#ifndef __AML_PSDK_SAANIMBLENDASSOCIATION_H
#define __AML_PSDK_SAANIMBLENDASSOCIATION_H

/*
    Plugin-SDK (Grand Theft Auto San Andreas) header file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/

#include "../plugin.h"
#include "AnimBlendStaticAssociation.h"
#include "AnimBlendNode.h"
#include "AnimBlendClumpData.h"
struct CAnimBlendAssociation;
typedef void(*AnimBlendCallback)(CAnimBlendAssociation*, void*);
enum eAnimationFlags
{
    ANIMATION_STARTED = 0x1,
    ANIMATION_LOOPED = 0x2,
    ANIMATION_FREEZE_LAST_FRAME = 0x4,
    ANIMATION_UNLOCK_LAST_FRAME = 0x8,
    ANIMATION_BLEND_AUTO_REMOVE = 0x4,
    ANIMATION_FINISH_AUTO_REMOVE = 0x8,
    ANIMATION_PARTIAL = 0x10,
    ANIMATION_MOVEMENT = 0x20,
    ANIMATION_TRANLSATE_X = 0x40,
    ANIMATION_TRANLSATE_Y = 0x80,
    ANIMATION_UNUSED_1 = 0x100,
    ANIMATION_UNUSED_2 = 0x200,
    ANIMATION_ADD_TO_BLEND = 0x400,
    ANIMATION_UNUSED_3 = 0x800,
    ANIMATION_UNUSED_4 = 0x1000,
    ANIMATION_FREEZE_TRANSLATION = 0x2000,
    ANIMATION_BLOCK_REFERENCED = 0x4000,
    ANIMATION_INDESTRUCTIBLE = 0x8000
};

enum AnimBlendCallbackType
{
    ABCB_NONE = 0,
    ABCB_FINISH = 1,
    ABCB_DELETE = 2,
};

DECL_CLASS(CAnimBlendAssociation)
    // Construct/Deconstruct functions
    DECL_CTORCALL(CAnimBlendAssociation, _ZN21CAnimBlendAssociationC2Ev);
    DECL_DTORCALL(CAnimBlendAssociation, _ZN21CAnimBlendAssociationD2Ev);
    DECL_CTORCALL_NAMED_ARG_HEAD(CAnimBlendAssociation1, CAnimBlendAssociation, _ZN21CAnimBlendAssociationC2EP7RpClumpP19CAnimBlendHierarchy, RpClump* clump, CAnimBlendHierarchy* hierarchy)
    DECL_CTORCALL_ARG_TAIL(clump, hierarchy)
    DECL_CTORCALL_NAMED_ARG_HEAD(CAnimBlendAssociation2, CAnimBlendAssociation, _ZN21CAnimBlendAssociationC2ERS_, CAnimBlendAssociation& source)
    DECL_CTORCALL_ARG_TAIL(source)
    DECL_CTORCALL_NAMED_ARG_HEAD(CAnimBlendAssociation3, CAnimBlendAssociation, _ZN21CAnimBlendAssociationC2ER27CAnimBlendStaticAssociation, CAnimBlendStaticAssociation& source)
    DECL_CTORCALL_ARG_TAIL(source)

    // Member functions
    DECL_THISCALL_SIMPLE(Delete, _ZN21CAnimBlendAssociationD0Ev, void);
    DECL_THISCALL_NAMED_HEAD(Init1, Init, _ZN21CAnimBlendAssociation4InitEP7RpClumpP19CAnimBlendHierarchy, void, RpClump* clump, CAnimBlendHierarchy* hierarchy)
    DECL_THISCALL_TAIL(Init1, clump, hierarchy)
    DECL_THISCALL_NAMED_HEAD(Init2, Init, _ZN21CAnimBlendAssociation4InitERS_, void, CAnimBlendAssociation& source)
    DECL_THISCALL_TAIL(Init2, source)
    DECL_THISCALL_NAMED_HEAD(Init3, Init, _ZN21CAnimBlendAssociation4InitER27CAnimBlendStaticAssociation, void, CAnimBlendStaticAssociation& source)
    DECL_THISCALL_TAIL(Init3, source)
    DECL_THISCALL_SIMPLE(AllocateAnimBlendNodeArray, _ZN21CAnimBlendAssociation26AllocateAnimBlendNodeArrayEi, void, (i32 numNodes), (numNodes));
    DECL_THISCALL_SIMPLE(FreeAnimBlendNodeArray, _ZN21CAnimBlendAssociation22FreeAnimBlendNodeArrayEv, void);
    DECL_THISCALL_SIMPLE(ReferenceAnimBlock, _ZN21CAnimBlendAssociation18ReferenceAnimBlockEv, void);
    DECL_THISCALL_SIMPLE(SetCurrentTime, _ZN21CAnimBlendAssociation14SetCurrentTimeEf, void, (float time), (time));
    DECL_THISCALL_SIMPLE(SyncAnimation, _ZN21CAnimBlendAssociation13SyncAnimationEPS_, void, (CAnimBlendAssociation* association), (association));
    DECL_THISCALL_SIMPLE(GetNode, _ZN21CAnimBlendAssociation7GetNodeEi, CAnimBlendNode*, (i32 nodeIndex), (nodeIndex));
    DECL_THISCALL_SIMPLE(SetBlend, _ZN21CAnimBlendAssociation8SetBlendEff, void, (float blendAmount, float blendDelta), (blendAmount, blendDelta));
    DECL_THISCALL_SIMPLE(SetBlendTo, _ZN21CAnimBlendAssociation10SetBlendToEff, void, (float blendAmount, float blendDelta), (blendAmount, blendDelta));
    DECL_THISCALL_SIMPLE(Start, _ZN21CAnimBlendAssociation5StartEf, void, (float time), (time));
    DECL_THISCALL_SIMPLE(UpdateBlend, _ZN21CAnimBlendAssociation11UpdateBlendEf, bool, (float blendDeltaMult), (blendDeltaMult));
    DECL_THISCALL_SIMPLE(UpdateTime, _ZN21CAnimBlendAssociation10UpdateTimeEff, bool, (float unused1, float unused2), (unused1, unused2));
    DECL_THISCALL_SIMPLE(UpdateTimeStep, _ZN21CAnimBlendAssociation14UpdateTimeStepEff, void, (float speedMult, float timeMult), (speedMult, timeMult));
    DECL_THISCALL_SIMPLE(SetFinishCallback, _ZN21CAnimBlendAssociation17SetFinishCallbackEPFvPS_PvES1_, void, (AnimBlendCallback callback, void* data), (callback, data));
    DECL_THISCALL_SIMPLE(SetDeleteCallback, _ZN21CAnimBlendAssociation17SetDeleteCallbackEPFvPS_PvES1_, void, (AnimBlendCallback callback, void* data), (callback, data));

    // Member values
    void *vtable;
    ListLink m_link;
    i16 m_nNumBlendNodes;
    i16 m_nAnimGroup;
    CAnimBlendNode *m_pNodeArray;
    CAnimBlendHierarchy *m_pHierarchy;
    float m_fBlendAmount;
    float m_fBlendDelta;
    float m_fCurrentTime;
    float m_fSpeed;
    float fTimeStep;
    i16 m_nAnimId;
    u16 m_nFlags;
    AnimBlendCallbackType m_nCallbackType;
    AnimBlendCallback m_pCallbackFunc;
    void *m_pCallbackData;
DECL_CLASS_END()
CHECKSIZE(CAnimBlendAssociation, 0x3C, 0x60);

#endif // __AML_PSDK_SAANIMBLENDASSOCIATION_H
