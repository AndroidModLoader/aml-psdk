#ifndef __AML_PSDK_VCOBJECTEXTENDER_H
#define __AML_PSDK_VCOBJECTEXTENDER_H

#include "../other/Pools.h"
#include "../BaseExtender.h"
#include "../Events.h"

struct ObjectExtendersHandler : public ExtendersHandler<CObject>
{
    static constexpr uptr SlotSize = BYBIT(0x1A4, 0x208);
    static CObjectPool* GetPool() { return CPools::ms_pObjectPool; }

    static void Add(ExtenderInterface<CObject>* extender)
    {
        if(!Register(extender)) return;

        Events::initPoolsEvent.after += Allocate;
        Events::shutdownPoolsEvent.before += Clear;
        Events::objectCtorEvent.after += Constructor;
        Events::objectModelCtorEvent.after += ConstructorWithModel;
        Events::objectDummyCtorEvent.after += ConstructorWithDummy;
        Events::objectDtorEvent.before += Destructor;
        Events::objectDeletingDtorEvent.before += Destructor;
    }

private:
    static void ConstructorWithModel(CObject* object, i32, bool) { Constructor(object); }
    static void ConstructorWithDummy(CObject* object, CDummyObject*) { Constructor(object); }
};

template <typename T>
using ObjectExtendedData = EntityExtendedData<T, ObjectExtendersHandler, CObject>;

#endif // __AML_PSDK_VCOBJECTEXTENDER_H
