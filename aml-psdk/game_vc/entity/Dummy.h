#ifndef __AML_PSDK_VCDUMMY_H
#define __AML_PSDK_VCDUMMY_H

#include "Entity.h"
#include "../base/Lists.h"

struct CObject;

DECL_CLASS_BASED(CDummy, CEntity)
    // Construct/Deconstruct functions
    DECL_CTORCALL(CDummy, _ZN6CDummyC2Ev);
    DECL_DTORCALL_VIRTUAL_SLOT(CDummy, _ZN6CDummyD2Ev, _ZN6CDummy, _ZTV6CDummy, 2);
    DECL_NEWCALL(CDummy, BYBIT(_ZN6CDummynwEj, _ZN6CDummynwEm));
    DECL_DLCALL(CDummy, _ZN6CDummydlEPv);
    CDummy(CDummy const&) = delete;
    CDummy& operator=(CDummy const&) = delete;

    // Virtual functions
    DECL_VIRTUALCALL_HEAD(CDummy, Add, _ZTV6CDummy, 0, void)
    DECL_VIRTUALCALL_TAIL()
    DECL_VIRTUALCALL_HEAD(CDummy, Remove, _ZTV6CDummy, 1, void)
    DECL_VIRTUALCALL_TAIL()

    // Member values
    CEntryInfoList m_collisionList;
DECL_CLASS_END()
CHECKSIZE(CDummy, 0x6C, 0x88);

DECL_CLASS_BASED(CDummyObject, CDummy)
    // Construct/Deconstruct functions
    DECL_CTORCALL(CDummyObject, _ZN12CDummyObjectC2Ev);
    DECL_CTORCALL_NAMED_ARG_HEAD(CDummyObject1, CDummyObject, _ZN12CDummyObjectC2EP7CObject, CObject* object)
    DECL_CTORCALL_ARG_TAIL(object)
    DECL_DTORCALL_VIRTUAL_SLOT(CDummyObject, _ZN12CDummyObjectD2Ev, _ZN12CDummyObject, _ZTV12CDummyObject, 2);
    DECL_NEWCALL(CDummyObject, BYBIT(_ZN6CDummynwEj, _ZN6CDummynwEm));
DECL_CLASS_END()
CHECKSIZE(CDummyObject, 0x6C, 0x88);

DECL_FASTCALL_SIMPLE_GLO(IsDummyPointerValid, _Z19IsDummyPointerValidP6CDummy, bool, CDummy* dummy);
DECL_FASTCALL_SIMPLE_GLO(IsDummyPointerValid_NotInWorld, _Z30IsDummyPointerValid_NotInWorldP6CDummy, bool, CDummy* dummy);

#endif // __AML_PSDK_VCDUMMY_H
