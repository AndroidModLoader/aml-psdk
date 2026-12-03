#ifndef __AML_PSDK_VCPEDMODELINFO_H
#define __AML_PSDK_VCPEDMODELINFO_H

#include "ClumpModelInfo.h"

struct RwTexture;

struct colModelNodeInfo
{
    char const* pName;
    i32 boneId;
    i32 nPieceType;
    float xOffset;
    float zOffset;
    float fRadius;
};
CHECKSIZE(colModelNodeInfo, 0x18, 0x20);

DECL_CLASS_BASED(CPedModelInfo, CClumpModelInfo)
    // Construct/Deconstruct functions
    CPedModelInfo() = delete;
    DECL_DTORCALL_VIRTUAL(CPedModelInfo, _ZN13CPedModelInfoD2Ev, _ZN13CPedModelInfo, _ZTV13CPedModelInfo);

    // Virtual functions
    DECL_VIRTUALCALL_HEAD(CPedModelInfo, DeleteRwObject, _ZTV13CPedModelInfo, 3, void)
    DECL_VIRTUALCALL_TAIL()
    DECL_VIRTUALCALL_HEAD(CPedModelInfo, SetClump, _ZTV13CPedModelInfo, 10, void, RpClump* clump)
    DECL_VIRTUALCALL_TAIL(clump)

    // Member functions
    DECL_THISCALL_HEAD(AddXtraAtomics, _ZN13CPedModelInfo14AddXtraAtomicsEP7RpClump, void, RpClump* clump)
    DECL_THISCALL_TAIL(AddXtraAtomics, clump)
    DECL_THISCALL_HEAD(SetFaceTexture, _ZN13CPedModelInfo14SetFaceTextureEP9RwTexture, void, RwTexture* texture)
    DECL_THISCALL_TAIL(SetFaceTexture, texture)
    DECL_THISCALL_HEAD(CreateHitColModelSkinned, _ZN13CPedModelInfo24CreateHitColModelSkinnedEP7RpClump, void, RpClump* clump)
    DECL_THISCALL_TAIL(CreateHitColModelSkinned, clump)
    DECL_THISCALL_HEAD(AnimatePedColModelSkinned, _ZN13CPedModelInfo25AnimatePedColModelSkinnedEP7RpClump, CColModel*, RpClump* clump)
    DECL_THISCALL_TAIL(AnimatePedColModelSkinned, clump)
    DECL_THISCALL_HEAD(AnimatePedColModelSkinnedWorld, _ZN13CPedModelInfo30AnimatePedColModelSkinnedWorldEP7RpClump, CColModel*, RpClump* clump)
    DECL_THISCALL_TAIL(AnimatePedColModelSkinnedWorld, clump)

    // Member values
    u32 m_nAnimGroupId;
    u32 m_nPedType;
    u32 m_nPedStatType;
    u32 m_nCarsCanDriveMask;
    CColModel* m_pHitColModel;
    i8 m_anPreferredRadioStations[2];
DECL_CLASS_END()
CHECKSIZE(CPedModelInfo, 0x6C, 0x88);

#endif // __AML_PSDK_VCPEDMODELINFO_H
