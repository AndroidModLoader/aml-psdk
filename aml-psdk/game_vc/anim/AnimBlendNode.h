#ifndef __AML_PSDK_VCANIMBLENDNODE_H
#define __AML_PSDK_VCANIMBLENDNODE_H

#include <aml-psdk/game_vc/plugin.h>
#include "AnimBlendSequence.h"

struct CAnimBlendAssociation;

DECL_CLASS(CAnimBlendNode)
    // Member functions
    DECL_THISCALL_SIMPLE(Init, _ZN14CAnimBlendNode4InitEv, void);
    DECL_THISCALL_SIMPLE(FindKeyFrame, _ZN14CAnimBlendNode12FindKeyFrameEf, bool, (float time), (time));
    DECL_THISCALL_SIMPLE(GetEndTranslation, _ZN14CAnimBlendNode17GetEndTranslationER7CVectorf, void, (CVector& translation, float blendWeight), (translation, blendWeight));
    DECL_THISCALL_SIMPLE(GetCurrentTranslation, _ZN14CAnimBlendNode21GetCurrentTranslationER7CVectorf, void, (CVector& translation, float blendWeight), (translation, blendWeight));
    DECL_THISCALL_SIMPLE(Update, _ZN14CAnimBlendNode6UpdateER7CVectorR11CQuaternionf, bool, (CVector& translation, CQuaternion& rotation, float blendWeight), (translation, rotation, blendWeight));
    DECL_THISCALL_SIMPLE(UpdateTime, _ZN14CAnimBlendNode10UpdateTimeEv, bool);
    DECL_THISCALL_SIMPLE(CalcDeltas, _ZN14CAnimBlendNode10CalcDeltasEv, void);
    DECL_THISCALL_SIMPLE(UpdateCompressed, _ZN14CAnimBlendNode16UpdateCompressedER7CVectorR11CQuaternionf, bool, (CVector& translation, CQuaternion& rotation, float blendWeight), (translation, rotation, blendWeight));
    DECL_THISCALL_SIMPLE(CalcDeltasCompressed, _ZN14CAnimBlendNode20CalcDeltasCompressedEv, void);
    DECL_THISCALL_SIMPLE(GetEndTranslationCompressed, _ZN14CAnimBlendNode27GetEndTranslationCompressedER7CVectorf, void, (CVector& translation, float blendWeight), (translation, blendWeight));
    DECL_THISCALL_SIMPLE(GetCurrentTranslationCompressed, _ZN14CAnimBlendNode31GetCurrentTranslationCompressedER7CVectorf, void, (CVector& translation, float blendWeight), (translation, blendWeight));
    DECL_THISCALL_SIMPLE(SetupKeyFrameCompressed, _ZN14CAnimBlendNode23SetupKeyFrameCompressedEv, bool);
    DECL_THISCALL_SIMPLE(NextKeyFrame, _ZN14CAnimBlendNode12NextKeyFrameEv, bool);
    DECL_THISCALL_SIMPLE(NextKeyFrameNoCalc, _ZN14CAnimBlendNode18NextKeyFrameNoCalcEv, bool);
    DECL_THISCALL_SIMPLE(NextKeyFrameCompressed, _ZN14CAnimBlendNode22NextKeyFrameCompressedEv, bool);

    // Member values
    float m_fTheta;
    float m_fOOSinTheta;
    i32 m_nCurrentFrame;
    i32 m_nPreviousFrame;
    float m_fTimeRemaining;
    CAnimBlendSequence* m_pSequence;
    CAnimBlendAssociation* m_pAnimBlendAssociation;
DECL_CLASS_END()
CHECKSIZE(CAnimBlendNode, 0x1C, 0x28);

#endif // __AML_PSDK_VCANIMBLENDNODE_H
