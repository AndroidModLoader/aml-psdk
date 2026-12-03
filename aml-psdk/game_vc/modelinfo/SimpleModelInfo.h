#ifndef __AML_PSDK_VCSIMPLEMODELINFO_H
#define __AML_PSDK_VCSIMPLEMODELINFO_H

#include "BaseModelInfo.h"

struct RpAtomic;

DECL_CLASS_BASED(CSimpleModelInfo, CBaseModelInfo)
    // Construct/Deconstruct functions
    CSimpleModelInfo() = delete;
    DECL_DTORCALL_VIRTUAL_VTABLE(CSimpleModelInfo, _ZN16CSimpleModelInfo, _ZTV16CSimpleModelInfo);

    // Virtual functions
    DECL_VIRTUALCALL_HEAD(CSimpleModelInfo, DeleteRwObject, _ZTV16CSimpleModelInfo, 3, void)
    DECL_VIRTUALCALL_TAIL()
    DECL_VIRTUALCALL_HEAD(CSimpleModelInfo, CreateInstance, _ZTV16CSimpleModelInfo, 4, RwObject*)
    DECL_VIRTUALCALL_TAIL()
    DECL_VIRTUALCALL_HEAD(CSimpleModelInfo, CreateInstance, _ZTV16CSimpleModelInfo, 5, RwObject*, RwMatrix* matrix)
    DECL_VIRTUALCALL_TAIL(matrix)
    DECL_VIRTUALCALL_HEAD(CSimpleModelInfo, GetRwObject, _ZTV16CSimpleModelInfo, 6, RwObject*)
    DECL_VIRTUALCALL_TAIL()
    DECL_VIRTUALCALL_HEAD(CSimpleModelInfo, SetAtomic, _ZTV16CSimpleModelInfo, 10, void, i32 index, RpAtomic* atomic)
    DECL_VIRTUALCALL_TAIL(index, atomic)

    // Member functions
    DECL_THISCALL_SIMPLE(Init, _ZN16CSimpleModelInfo4InitEv, void);
    DECL_THISCALL_HEAD(SetLodDistances, _ZN16CSimpleModelInfo15SetLodDistancesEPf, void, float* distances)
    DECL_THISCALL_TAIL(SetLodDistances, distances)
    DECL_THISCALL_HEAD(GetLodDistance, _ZN16CSimpleModelInfo14GetLodDistanceEi, float, i32 index)
    DECL_THISCALL_TAIL(GetLodDistance, index)
    DECL_THISCALL_SIMPLE(GetLargestLodDistance, _ZN16CSimpleModelInfo21GetLargestLodDistanceEv, float);
    DECL_THISCALL_HEAD(GetAtomicFromDistance, _ZN16CSimpleModelInfo21GetAtomicFromDistanceEf, RpAtomic*, float distance)
    DECL_THISCALL_TAIL(GetAtomicFromDistance, distance)
    DECL_THISCALL_SIMPLE(GetLastAtomic, _ZN16CSimpleModelInfo13GetLastAtomicEv, RpAtomic*);
    DECL_THISCALL_NAMED_HEAD(GetLastAtomic1, GetLastAtomic, _ZN16CSimpleModelInfo13GetLastAtomicEf, RpAtomic*, float distance)
    DECL_THISCALL_TAIL(GetLastAtomic1, distance)
    DECL_THISCALL_HEAD(FindRelatedModel, _ZN16CSimpleModelInfo16FindRelatedModelEii, void, i32 first, i32 last)
    DECL_THISCALL_TAIL(FindRelatedModel, first, last)
    DECL_THISCALL_HEAD(SetupBigBuilding, _ZN16CSimpleModelInfo16SetupBigBuildingEii, void, i32 first, i32 last)
    DECL_THISCALL_TAIL(SetupBigBuilding, first, last)

    // Member values
    RpAtomic* m_apAtomics[2];
    union
    {
        CSimpleModelInfo* m_pLodModelInfo;
        iptr m_nWeaponType;
    };
    float m_afLodDistances[2];
    float m_fLodModelDistance;
    u8 m_nNumAtomics;
    u8 m_nVisibility;
    struct
    {
        u16 nMainAtomic : 2;
        u16 bIsRoad : 1;
        u16 bIsDamaged : 1;
        u16 bIsBigBuilding : 1;
        u16 bDoNotFade : 1;
        u16 bDrawLast : 1;
        u16 bAdditiveRender : 1;
        u16 bIsSubway : 1;
        u16 bIgnoreLighting : 1;
        u16 bNoZbufferWrite : 1;
        u16 bDoNotReceiveShadows : 1;
        u16 bIgnoreDrawDistance : 1;
        u16 bIsCodeGlass : 1;
        u16 bIsArtistGlass : 1;
    } m_nFlags;
DECL_CLASS_END()
CHECKSIZE(CSimpleModelInfo, 0x68, 0x80);

#endif // __AML_PSDK_VCSIMPLEMODELINFO_H
