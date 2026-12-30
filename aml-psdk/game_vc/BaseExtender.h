#ifndef __AML_PSDK_VCBASEEXTENDER_H
#define __AML_PSDK_VCBASEEXTENDER_H

#include "other/Pools.h"
#include <cassert>
#include <memory>
#include <vector>

template <typename Entity>
struct ExtenderInterface
{
    virtual void AllocateBlocks() = 0;
    virtual void OnConstructor(Entity* object) = 0;
    virtual void OnDestructor(Entity* object) = 0;
    virtual void ClearBlocks() = 0;
};

template <typename Entity>
struct ExtendersHandler
{
    static void Allocate()
    {
        PoolsActive() = true;
        for(auto* extender : GetExtenders()) extender->AllocateBlocks();
    }

    static void Constructor(Entity* object)
    {
        if(!PoolsActive()) return;
        for(auto* extender : GetExtenders()) extender->OnConstructor(object);
    }

    static void Destructor(Entity* object)
    {
        if(!PoolsActive()) return;
        for(auto* extender : GetExtenders()) extender->OnDestructor(object);
    }

    static void Clear()
    {
        PoolsActive() = false;
        for(auto* extender : GetExtenders()) extender->ClearBlocks();
    }

    static void Remove(ExtenderInterface<Entity>* extender)
    {
        auto& extenders = GetExtenders();
        for(auto it = extenders.begin(); it != extenders.end(); ++it)
        {
            if(*it != extender) continue;
            extenders.erase(it);
            return;
        }
    }

    static bool& PoolsActive()
    {
        static bool active = true;
        return active;
    }

protected:
    static bool Register(ExtenderInterface<Entity>* extender)
    {
        static bool injected = false;
        GetExtenders().push_back(extender);
        if(injected) return false;
        injected = true;
        return true;
    }

private:
    static std::vector<ExtenderInterface<Entity>*>& GetExtenders()
    {
        static std::vector<ExtenderInterface<Entity>*> extenders;
        return extenders;
    }
};

// Access extended data on the game thread. T(object) can run before derived members are initialized.
// Read the entity in the destructor event's before phase. It may be gone by the time ~T() runs.
template <typename T, typename Handler, typename Entity>
struct EntityExtendedData : ExtenderInterface<Entity>
{
    EntityExtendedData() { Handler::Add(this); }
    ~EntityExtendedData() { Handler::Remove(this); }
    EntityExtendedData(const EntityExtendedData&) = delete;
    EntityExtendedData& operator=(const EntityExtendedData&) = delete;

    // The entity must be in a live pool slot. Use TryGet when that is uncertain.
    T& Get(Entity* object)
    {
        T* data = TryGet(object);
        assert(data);
        return *data;
    }

    // Also creates data on first access to an entity that predates the extender.
    T* TryGet(Entity* object)
    {
        i32 index = GetIndex(object);
        if(index < 0 || m_byteMap[index].bEmpty) return nullptr;

        Block& block = m_blocks[index];
        u8 generation = m_byteMap[index].nId;
        if(!block.data || block.generation != generation)
        {
            block.data.reset(new T(object));
            block.generation = generation;
        }
        return block.data.get();
    }

private:
    struct Block
    {
        std::unique_ptr<T> data;
        u8 generation = 0;
    };

    std::vector<Block> m_blocks;
    uptr m_objects = 0;
    const tPoolObjectFlags* m_byteMap = nullptr;

    i32 GetIndex(Entity* object)
    {
        if(!object || !Handler::PoolsActive()) return -1;

        AllocateBlocks();
        uptr address = reinterpret_cast<uptr>(object);
        if(!m_objects || address < m_objects) return -1;

        uptr offset = address - m_objects;
        uptr index = offset / Handler::SlotSize;
        if(index >= m_blocks.size() || offset % Handler::SlotSize) return -1;
        return static_cast<i32>(index);
    }

    void AllocateBlocks() override
    {
        const auto* pool = Handler::GetPool();
        if(!pool || !pool->m_pObjects || !pool->m_byteMap || pool->m_nSize <= 0)
        {
            ClearBlocks();
            return;
        }

        uptr objects = reinterpret_cast<uptr>(pool->m_pObjects);
        if(objects != m_objects || pool->m_byteMap != m_byteMap || size_t(pool->m_nSize) != m_blocks.size())
        {
            ClearBlocks();
            m_blocks.resize(pool->m_nSize);
            m_objects = objects;
            m_byteMap = pool->m_byteMap;
        }
    }

    void OnConstructor(Entity* object) override { TryGet(object); }

    void OnDestructor(Entity* object) override
    {
        i32 index = GetIndex(object);
        if(index >= 0) m_blocks[index].data.reset();
    }

    void ClearBlocks() override
    {
        m_objects = 0;
        m_byteMap = nullptr;
        m_blocks.clear();
    }
};

#endif // __AML_PSDK_VCBASEEXTENDER_H
