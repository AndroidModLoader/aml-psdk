#ifndef __AML_PSDK_VCWEAPONMODELINFO_H
#define __AML_PSDK_VCWEAPONMODELINFO_H

#include "SimpleModelInfo.h"

DECL_CLASS_BASED(CWeaponModelInfo, CSimpleModelInfo)
    // Construct/Deconstruct functions
    CWeaponModelInfo() = delete;
    DECL_DTORCALL_VIRTUAL_VTABLE(CWeaponModelInfo, _ZN16CWeaponModelInfo, _ZTV16CWeaponModelInfo);

    // Virtual functions
    DECL_VIRTUALCALL_HEAD(CWeaponModelInfo, SetAnimFile, _ZTV16CWeaponModelInfo, 7, void, char const* filename)
    DECL_VIRTUALCALL_TAIL(filename)
    DECL_VIRTUALCALL_HEAD(CWeaponModelInfo, ConvertAnimFileIndex, _ZTV16CWeaponModelInfo, 8, void)
    DECL_VIRTUALCALL_TAIL()
    DECL_VIRTUALCALL_HEAD(CWeaponModelInfo, GetAnimFileIndex, _ZTV16CWeaponModelInfo, 9, i32)
    DECL_VIRTUALCALL_TAIL()
    DECL_VIRTUALCALL_HEAD(CWeaponModelInfo, SetAtomic, _ZTV16CWeaponModelInfo, 10, void, i32 index, RpAtomic* atomic)
    DECL_VIRTUALCALL_TAIL(index, atomic)

    // Member functions
    DECL_THISCALL_SIMPLE(Init, _ZN16CWeaponModelInfo4InitEv, void);
    DECL_THISCALL_HEAD(SetWeaponInfo, _ZN16CWeaponModelInfo13SetWeaponInfoEi, void, i32 weaponType)
    DECL_THISCALL_TAIL(SetWeaponInfo, weaponType)
    DECL_THISCALL_SIMPLE(GetWeaponInfo, _ZN16CWeaponModelInfo13GetWeaponInfoEv, i32);

    // Member values
    union
    {
        char* m_pszAnimFileName;
        iptr m_nAnimFileIndex;
    };
DECL_CLASS_END()
CHECKSIZE(CWeaponModelInfo, 0x6C, 0x88);

#endif // __AML_PSDK_VCWEAPONMODELINFO_H
