#ifndef __AML_PSDK_VCANIMBLENDCLUMPDATA_H
#define __AML_PSDK_VCANIMBLENDCLUMPDATA_H

#include "AnimBlendAssociation.h"
#include "AnimBlendFrameData.h"
#include <aml-psdk/gta_base/Vector.h>

typedef void (*AnimBlendFrameCallback)(AnimBlendFrameData*, void*);

DECL_CLASS(CAnimBlendClumpData)
    // Construct/Deconstruct functions
    DECL_CTORCALL(CAnimBlendClumpData, _ZN19CAnimBlendClumpDataC2Ev);
    DECL_DTORCALL(CAnimBlendClumpData, _ZN19CAnimBlendClumpDataD2Ev);
    CAnimBlendClumpData(CAnimBlendClumpData const&) = delete;
    CAnimBlendClumpData& operator=(CAnimBlendClumpData const&) = delete;

    // Member functions
    DECL_THISCALL_HEAD(SetNumberOfBones, _ZN19CAnimBlendClumpData16SetNumberOfBonesEi, void, i32 count)
    DECL_THISCALL_TAIL(SetNumberOfBones, count)
    DECL_THISCALL_HEAD(ForAllFrames, _ZN19CAnimBlendClumpData12ForAllFramesEPFvP18AnimBlendFrameDataPvES2_, void, AnimBlendFrameCallback callback, void* data)
    DECL_THISCALL_TAIL(ForAllFrames, callback, data)

    // Member values
    RwLLLink m_associationsList;
    i32 m_nNumFrames;
    union
    {
        CVector2D* m_pVelocity2D;
        CVector* m_pVelocity3D;
    };
    AnimBlendFrameData* m_pFrames;
DECL_CLASS_END()
CHECKSIZE(CAnimBlendClumpData, 0x14, 0x28);

DECL_FASTCALL_SIMPLE_GLO(RpAnimBlendPluginAttach, _Z23RpAnimBlendPluginAttachv, bool);
DECL_FASTCALL_SIMPLE_GLO(RpAnimBlendAllocateData, _Z23RpAnimBlendAllocateDataP7RpClump, void, RpClump* clump);
DECL_FASTCALL_SIMPLE_GLO(RpAnimBlendClumpInit, _Z20RpAnimBlendClumpInitP7RpClump, void, RpClump* clump);
DECL_FASTCALL_SIMPLE_GLO(RpAnimBlendClumpIsInitialized, _Z29RpAnimBlendClumpIsInitializedP7RpClump, bool, RpClump* clump);
DECL_FASTCALL_SIMPLE_GLO(RpAnimBlendClumpFindFrame, _Z25RpAnimBlendClumpFindFrameP7RpClumpPKc, AnimBlendFrameData*, RpClump* clump, char const* name);
DECL_FASTCALL_SIMPLE_GLO(RpAnimBlendClumpFindBone, _Z24RpAnimBlendClumpFindBoneP7RpClumpj, AnimBlendFrameData*, RpClump* clump, u32 boneTag);
DECL_FASTCALL_SIMPLE_GLO(RpAnimBlendClumpFillFrameArray, _Z30RpAnimBlendClumpFillFrameArrayP7RpClumpPP18AnimBlendFrameData, void, RpClump* clump, AnimBlendFrameData** frames);
DECL_FASTCALL_SIMPLE_GLO(RpAnimBlendClumpAddAssociation, _Z30RpAnimBlendClumpAddAssociationP7RpClumpP21CAnimBlendAssociationjff,
    CAnimBlendAssociation*, RpClump* clump, CAnimBlendAssociation* association, u32 flags, float time, float blendAmount);
DECL_FASTCALL_SIMPLE_GLO(RpAnimBlendClumpRemoveAllAssociations, _Z37RpAnimBlendClumpRemoveAllAssociationsP7RpClump, void, RpClump* clump);
DECL_FASTCALL_SIMPLE_GLO(RpAnimBlendClumpRemoveAssociations, _Z34RpAnimBlendClumpRemoveAssociationsP7RpClumpj, void, RpClump* clump, u32 flags);
DECL_FASTCALL_SIMPLE_GLO(RpAnimBlendClumpSetBlendDeltas, _Z30RpAnimBlendClumpSetBlendDeltasP7RpClumpjf, void, RpClump* clump, u32 flags, float delta);
DECL_FASTCALL_SIMPLE_GLO(RpAnimBlendClumpUpdateAnimations, _Z32RpAnimBlendClumpUpdateAnimationsP7RpClumpfb, void, RpClump* clump, float timeStep, bool doRender);
DECL_FASTCALL_SIMPLE_GLO(RpAnimBlendClumpPauseAllAnimations, _Z34RpAnimBlendClumpPauseAllAnimationsP7RpClump, void, RpClump* clump);
DECL_FASTCALL_SIMPLE_GLO(RpAnimBlendClumpUnPauseAllAnimations, _Z36RpAnimBlendClumpUnPauseAllAnimationsP7RpClump, void, RpClump* clump);
DECL_FASTCALL_SIMPLE_GLO(RpAnimBlendClumpGetNumAssociations, _Z34RpAnimBlendClumpGetNumAssociationsP7RpClump, i32, RpClump* clump);
DECL_FASTCALL_SIMPLE_GLO(RpAnimBlendClumpGetNumPartialAssociations, _Z41RpAnimBlendClumpGetNumPartialAssociationsP7RpClump, i32, RpClump* clump);
DECL_FASTCALL_SIMPLE_GLO(RpAnimBlendClumpGetNumNonPartialAssociations, _Z44RpAnimBlendClumpGetNumNonPartialAssociationsP7RpClump, i32, RpClump* clump);
DECL_FASTCALL_SIMPLE_GLO(RpAnimBlendClumpGetMainAssociation, _Z34RpAnimBlendClumpGetMainAssociationP7RpClumpPP21CAnimBlendAssociationPf,
    CAnimBlendAssociation*, RpClump* clump, CAnimBlendAssociation** outAssociation, float* outBlend);
DECL_FASTCALL_SIMPLE_GLO(RpAnimBlendClumpGetMainPartialAssociation, _Z41RpAnimBlendClumpGetMainPartialAssociationP7RpClump, CAnimBlendAssociation*, RpClump* clump);
DECL_FASTCALL_SIMPLE_GLO(RpAnimBlendClumpGetMainAssociation_N, _Z36RpAnimBlendClumpGetMainAssociation_NP7RpClumpi, CAnimBlendAssociation*, RpClump* clump, i32 index);
DECL_FASTCALL_SIMPLE_GLO(RpAnimBlendClumpGetMainPartialAssociation_N, _Z43RpAnimBlendClumpGetMainPartialAssociation_NP7RpClumpi, CAnimBlendAssociation*, RpClump* clump, i32 index);

inline CAnimBlendAssociation* RpAnimBlendClumpGetAssociation(RpClump* clump, u32 id)
{
    static auto native = GetMainLibrarySymbol<CAnimBlendAssociation*(*)(RpClump*, u32)>("_Z30RpAnimBlendClumpGetAssociationP7RpClumpj");
    return native(clump, id);
}

template<class T>
inline std::enable_if_t<std::is_integral_v<T>, CAnimBlendAssociation*> RpAnimBlendClumpGetAssociation(RpClump* clump, T id)
{
    return RpAnimBlendClumpGetAssociation(clump, u32(id));
}

inline CAnimBlendAssociation* RpAnimBlendClumpGetAssociation(RpClump* clump, char const* name)
{
    static auto native = GetMainLibrarySymbol<CAnimBlendAssociation*(*)(RpClump*, char const*)>("_Z30RpAnimBlendClumpGetAssociationP7RpClumpPKc");
    return native(clump, name);
}

inline CAnimBlendAssociation* RpAnimBlendClumpGetFirstAssociation(RpClump* clump)
{
    static auto native = GetMainLibrarySymbol<CAnimBlendAssociation*(*)(RpClump*)>("_Z35RpAnimBlendClumpGetFirstAssociationP7RpClump");
    return native(clump);
}

inline CAnimBlendAssociation* RpAnimBlendClumpGetFirstAssociation(RpClump* clump, u32 flags)
{
    static auto native = GetMainLibrarySymbol<CAnimBlendAssociation*(*)(RpClump*, u32)>("_Z35RpAnimBlendClumpGetFirstAssociationP7RpClumpj");
    return native(clump, flags);
}

inline CAnimBlendAssociation* RpAnimBlendGetNextAssociation(CAnimBlendAssociation* association)
{
    static auto native = GetMainLibrarySymbol<CAnimBlendAssociation*(*)(CAnimBlendAssociation*)>("_Z29RpAnimBlendGetNextAssociationP21CAnimBlendAssociation");
    return native(association);
}

inline CAnimBlendAssociation* RpAnimBlendGetNextAssociation(CAnimBlendAssociation* association, u32 flags)
{
    static auto native = GetMainLibrarySymbol<CAnimBlendAssociation*(*)(CAnimBlendAssociation*, u32)>("_Z29RpAnimBlendGetNextAssociationP21CAnimBlendAssociationj");
    return native(association, flags);
}

DECL_VALUE_PLT_I32_GLOBAL(ClumpOffset, BYBIT(0x395B24, 0x579668));
#define ClumpOffset ClumpOffset()

inline CAnimBlendClumpData* RpAnimBlendClumpGetData(RpClump* clump)
{
    if(!clump) return nullptr;

    i32 offset = ClumpOffset;
    return offset > 0 ? *reinterpret_cast<CAnimBlendClumpData**>(reinterpret_cast<u8*>(clump) + offset) : nullptr;
}

#endif // __AML_PSDK_VCANIMBLENDCLUMPDATA_H
