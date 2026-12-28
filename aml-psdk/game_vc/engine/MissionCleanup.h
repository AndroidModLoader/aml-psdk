#ifndef __AML_PSDK_VCMISSIONCLEANUP_H
#define __AML_PSDK_VCMISSIONCLEANUP_H

#include <aml-psdk/game_vc/plugin.h>

enum eMissionCleanupType : u8
{
    CLEANUP_UNUSED = 0,
    CLEANUP_CAR = 1,
    CLEANUP_CHAR = 2,
    CLEANUP_OBJECT = 3
};

struct cleanup_entity_struct
{
    u8 type;
    i32 id;
};
CHECKSIZE(cleanup_entity_struct, 0x8, 0x8);

DECL_CLASS(CMissionCleanup)
    // Construct/Deconstruct functions
    DECL_CTORCALL(CMissionCleanup, _ZN15CMissionCleanupC2Ev);

    // Member functions
    DECL_THISCALL_SIMPLE(Init, _ZN15CMissionCleanup4InitEv, void);
    DECL_THISCALL_SIMPLE(FindFree, _ZN15CMissionCleanup8FindFreeEv, cleanup_entity_struct*);
    DECL_THISCALL_HEAD(AddEntityToList, _ZN15CMissionCleanup15AddEntityToListEih, void, i32 id, u8 type)
    DECL_THISCALL_TAIL(AddEntityToList, id, type)
    DECL_THISCALL_HEAD(RemoveEntityFromList, _ZN15CMissionCleanup20RemoveEntityFromListEih, void, i32 id, u8 type)
    DECL_THISCALL_TAIL(RemoveEntityFromList, id, type)
    DECL_THISCALL_SIMPLE(Process, _ZN15CMissionCleanup7ProcessEv, void);
    DECL_THISCALL_SIMPLE(CheckIfCollisionHasLoadedForMissionObjects, _ZN15CMissionCleanup42CheckIfCollisionHasLoadedForMissionObjectsEv, void);

    // Member values
    cleanup_entity_struct m_sEntities[50];
    u8 m_nCount;
DECL_CLASS_END()
CHECKSIZE(CMissionCleanup, 0x194, 0x194);

#endif // __AML_PSDK_VCMISSIONCLEANUP_H
