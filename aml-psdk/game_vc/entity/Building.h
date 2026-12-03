#ifndef __AML_PSDK_VCBUILDING_H
#define __AML_PSDK_VCBUILDING_H

#include "Entity.h"

DECL_CLASS_BASED(CBuilding, CEntity)
    // Construct/Deconstruct functions
    DECL_CTORCALL(CBuilding, _ZN9CBuildingC2Ev);
    DECL_DTORCALL_VIRTUAL_SLOT(CBuilding, _ZN9CBuildingD2Ev, _ZN9CBuilding, _ZTV9CBuilding, 2);
    DECL_NEWCALL(CBuilding, BYBIT(_ZN9CBuildingnwEj, _ZN9CBuildingnwEm));
    DECL_DLCALL(CBuilding, _ZN9CBuildingdlEPv);
    CBuilding(CBuilding const&) = delete;
    CBuilding& operator=(CBuilding const&) = delete;

    // Virtual functions
    DECL_VIRTUALCALL_HEAD(CBuilding, GetIsATreadable, _ZTV9CBuilding, 18, bool)
    DECL_VIRTUALCALL_TAIL()

    // Member functions
    DECL_THISCALL_HEAD(ReplaceWithNewModel, _ZN9CBuilding19ReplaceWithNewModelEi, void, i32 modelIndex)
    DECL_THISCALL_TAIL(ReplaceWithNewModel, modelIndex)
DECL_CLASS_END()
CHECKSIZE(CBuilding, 0x68, 0x80);

DECL_CLASS_BASED(CTreadable, CBuilding)
    // Construct/Deconstruct functions
    DECL_CTORCALL(CTreadable, _ZN10CTreadableC2Ev);
    DECL_DTORCALL_VIRTUAL_SLOT(CTreadable, _ZN10CTreadableD2Ev, _ZN10CTreadable, _ZTV10CTreadable, 2);
    DECL_NEWCALL(CTreadable, BYBIT(_ZN10CTreadablenwEj, _ZN10CTreadablenwEm));
    DECL_DLCALL(CTreadable, _ZN10CTreadabledlEPv);

    // Virtual functions
    DECL_VIRTUALCALL_HEAD(CTreadable, GetIsATreadable, _ZTV10CTreadable, 18, bool)
    DECL_VIRTUALCALL_TAIL()
DECL_CLASS_END()
CHECKSIZE(CTreadable, 0x68, 0x80);

DECL_FASTCALL_SIMPLE_GLO(IsBuildingPointerValid, _Z22IsBuildingPointerValidP9CBuilding, bool, CBuilding* building);

#endif // __AML_PSDK_VCBUILDING_H
