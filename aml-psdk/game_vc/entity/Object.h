#ifndef __AML_PSDK_VCOBJECT_H
#define __AML_PSDK_VCOBJECT_H

#include "Physical.h"
#include "../other/ObjectData.h"

struct CDummyObject;

enum eObjectType
{
    OBJECT_NA = 0,
    OBJECT_MAP = 1,
    OBJECT_MISSION = 2,
    OBJECT_TEMPORARY = 3,
    OBJECT_CUTSCENE = 4,
    OBJECT_STINGER = 5
};

DECL_CLASS_BASED(CObject, CPhysical)
    // Construct/Deconstruct functions
    DECL_CTORCALL(CObject, _ZN7CObjectC2Ev);
    DECL_CTORCALL_NAMED_ARG_HEAD(CObject1, CObject, _ZN7CObjectC2Eib, i32 modelIndex, bool createRwObject)
    DECL_CTORCALL_ARG_TAIL(modelIndex, createRwObject)
    DECL_CTORCALL_NAMED_ARG_HEAD(CObject2, CObject, _ZN7CObjectC2EP12CDummyObject, CDummyObject* dummy)
    DECL_CTORCALL_ARG_TAIL(dummy)
    DECL_DTORCALL_VIRTUAL_SLOT(CObject, _ZN7CObjectD2Ev, _ZN7CObject, _ZTV7CObject, 2);
    DECL_NEWCALL(CObject, BYBIT(_ZN7CObjectnwEj, _ZN7CObjectnwEm));
    DECL_DLCALL(CObject, _ZN7CObjectdlEPv);
    CObject(CObject const&) = delete;
    CObject& operator=(CObject const&) = delete;

    inline static void* operator new(size_t size, i32 poolRef) noexcept
    {
        static auto func = GetMainLibrarySymbol<void*(*)(size_t, i32)>(PSDK_STRINGIFY(BYBIT(_ZN7CObjectnwEji, _ZN7CObjectnwEmi)));
        return func(size, poolRef);
    }
    inline static void operator delete(void* memory, i32 poolRef) noexcept
    {
        static auto func = GetMainLibrarySymbol<void(*)(void*, i32)>("_ZN7CObjectdlEPvi");
        func(memory, poolRef);
    }

    // Virtual functions
    DECL_VIRTUALCALL_HEAD(CObject, ProcessControl, _ZTV7CObject, 9, void)
    DECL_VIRTUALCALL_TAIL()
    DECL_VIRTUALCALL_HEAD(CObject, Teleport, _ZTV7CObject, 12, void, CVector position)
    DECL_VIRTUALCALL_TAIL(position)
    DECL_VIRTUALCALL_HEAD(CObject, Render, _ZTV7CObject, 14, void)
    DECL_VIRTUALCALL_TAIL()
    DECL_VIRTUALCALL_HEAD(CObject, SetupLighting, _ZTV7CObject, 15, bool)
    DECL_VIRTUALCALL_TAIL()
    DECL_VIRTUALCALL_HEAD(CObject, RemoveLighting, _ZTV7CObject, 16, void, bool resetWorldColors)
    DECL_VIRTUALCALL_TAIL(resetWorldColors)

    // STATIC functions
    DECL_FASTCALL_SIMPLE(DeleteAllMissionObjects, _ZN7CObject23DeleteAllMissionObjectsEv, void);
    DECL_FASTCALL_SIMPLE(DeleteAllTempObjects, _ZN7CObject20DeleteAllTempObjectsEv, void);
    DECL_FASTCALL_SIMPLE(DeleteAllTempObjectsInArea, _ZN7CObject26DeleteAllTempObjectsInAreaE7CVectorf, void, CVector position, float radius);

    // Member functions
    DECL_THISCALL_SIMPLE(Init, _ZN7CObject4InitEv, void);
    DECL_THISCALL_SIMPLE(CanBeDeleted, _ZN7CObject12CanBeDeletedEv, bool);
    DECL_THISCALL_HEAD(ObjectDamage, _ZN7CObject12ObjectDamageEf, void, float damage)
    DECL_THISCALL_TAIL(ObjectDamage, damage)
    DECL_THISCALL_HEAD(RefModelInfo, _ZN7CObject12RefModelInfoEi, void, i32 modelIndex)
    DECL_THISCALL_TAIL(RefModelInfo, modelIndex)

    // Helper functions
    inline eObjectType GetObjectType() const { return static_cast<eObjectType>(m_nObjectType); }
    inline void SetObjectType(eObjectType type) { m_nObjectType = static_cast<u8>(type); }

    // STATIC values
    DECL_VALUE_PLT_I16(nNoTempObjects, BYBIT(0x3965DC, 0x57ABB0));
    DECL_VALUE_PLT_FLT(fDistToNearestTree, BYBIT(0x395FD0, 0x579FB8));

    // Member values
    CMatrix m_matDummyInitial;
    float m_fAttachForce;
    u8 m_nObjectType;
    struct
    {
        u8 bIsPickupObject : 1;
        u8 bDoCircleEffect : 1;
        u8 bRenderPickupQuantity : 1;
        u8 bRenderPickupAvailability : 1;
        u8 bWindowMinorCollisionDamage : 1;
        u8 bHasWindowBeenBrokenByMelee : 1;
        u8 bHasObjectExplosionTriggered : 1;
        u8 bIsVehicleComponent : 1;
        u8 bSpecialLighting : 1;
        u8 bNoVehicleCollisionWhenDetached : 1;
    } m_nObjectFlags;
    u8 m_nBonusValue;
    u16 m_wCostValue;
    float m_fDamageMultiplier;
    u8 m_CollisionDamageType;
    u8 m_nSpecialCollisionType;
    bool m_bCameraAvoids;
    u8 m_nBounceScore;
    u32 : 32;
    u32 m_dwObjectTimer;
    i16 m_wRefModelId;
    CEntity* m_pInitialSurface;
    CPhysical* m_pContactPhysical;
    u8 m_nCarColor[2];
DECL_CLASS_END()
CHECKSIZE(CObject, 0x198, 0x1F0);

DECL_FASTCALL_SIMPLE_GLO(IsObjectPointerValid, _Z20IsObjectPointerValidP7CObject, bool, CObject* object);
DECL_FASTCALL_SIMPLE_GLO(IsObjectPointerValid_NotInWorld, _Z31IsObjectPointerValid_NotInWorldP7CObject, bool, CObject* object);

#endif // __AML_PSDK_VCOBJECT_H
