#ifndef __AML_PSDK_VCHANDMODELINFO_H
#define __AML_PSDK_VCHANDMODELINFO_H

#include "BaseModelInfo.h"

struct RpClump;

DECL_CLASS_BASED(HandModelInfo, CBaseModelInfo)
    // Construct/Deconstruct functions
    HandModelInfo() = delete;
    DECL_DTORCALL_VIRTUAL_VTABLE(HandModelInfo, _ZN13HandModelInfo, _ZTV13HandModelInfo);

    // Virtual functions
    DECL_VIRTUALCALL_HEAD(HandModelInfo, DeleteRwObject, _ZTV13HandModelInfo, 3, void)
    DECL_VIRTUALCALL_TAIL()
    DECL_VIRTUALCALL_HEAD(HandModelInfo, CreateInstance, _ZTV13HandModelInfo, 4, RwObject*)
    DECL_VIRTUALCALL_TAIL()
    DECL_VIRTUALCALL_HEAD(HandModelInfo, GetRwObject, _ZTV13HandModelInfo, 6, RwObject*)
    DECL_VIRTUALCALL_TAIL()
    DECL_VIRTUALCALL_HEAD(HandModelInfo, SetClump, _ZTV13HandModelInfo, 10, void, RpClump* clump)
    DECL_VIRTUALCALL_TAIL(clump)

    // Member functions
    DECL_THISCALL_SIMPLE(Init, _ZN13HandModelInfo4InitEv, void);

    // Member values
    RpClump* m_pClump;
    u32 : 32;
DECL_CLASS_END()
CHECKSIZE(HandModelInfo, 0x54, 0x68);

#endif // __AML_PSDK_VCHANDMODELINFO_H
