#ifndef __AML_PSDK_VCCUTSCENEOBJECT_H
#define __AML_PSDK_VCCUTSCENEOBJECT_H

#include "Object.h"

struct CCutsceneShadow;

DECL_CLASS_BASED(CCutsceneObject, CObject)
    // Construct/Deconstruct functions
    DECL_CTORCALL(CCutsceneObject, _ZN15CCutsceneObjectC2Ev);
    DECL_DTORCALL_VIRTUAL_SLOT(CCutsceneObject, _ZN15CCutsceneObjectD2Ev, _ZN15CCutsceneObject, _ZTV15CCutsceneObject, 2);
    DECL_NEWCALL(CCutsceneObject, BYBIT(_ZN7CObjectnwEj, _ZN7CObjectnwEm));

    // Virtual functions
    DECL_VIRTUALCALL_HEAD(CCutsceneObject, SetModelIndex, _ZTV15CCutsceneObject, 4, void, u32 modelIndex)
    DECL_VIRTUALCALL_TAIL(modelIndex)
    DECL_VIRTUALCALL_HEAD(CCutsceneObject, ProcessControl, _ZTV15CCutsceneObject, 9, void)
    DECL_VIRTUALCALL_TAIL()
    DECL_VIRTUALCALL_HEAD(CCutsceneObject, PreRender, _ZTV15CCutsceneObject, 13, void)
    DECL_VIRTUALCALL_TAIL()
    DECL_VIRTUALCALL_HEAD(CCutsceneObject, Render, _ZTV15CCutsceneObject, 14, void)
    DECL_VIRTUALCALL_TAIL()
    DECL_VIRTUALCALL_HEAD(CCutsceneObject, SetupLighting, _ZTV15CCutsceneObject, 15, bool)
    DECL_VIRTUALCALL_TAIL()
    DECL_VIRTUALCALL_HEAD(CCutsceneObject, RemoveLighting, _ZTV15CCutsceneObject, 16, void, bool resetWorldColors)
    DECL_VIRTUALCALL_TAIL(resetWorldColors)

    // Member functions
    DECL_THISCALL_SIMPLE(CreateShadow, _ZN15CCutsceneObject12CreateShadowEv, void);

    // Member values
    CCutsceneShadow* m_pCutsceneShadow;
    void* m_pAttachTo;
    CObject* m_pAttachmentObject;
DECL_CLASS_END()
CHECKSIZE(CCutsceneObject, 0x1A4, 0x208);

#endif // __AML_PSDK_VCCUTSCENEOBJECT_H
