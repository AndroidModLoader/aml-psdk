#ifndef __AML_PSDK_VCCLUMPMODELINFO_H
#define __AML_PSDK_VCCLUMPMODELINFO_H

#include "BaseModelInfo.h"

struct RpAtomic;
struct RpClump;
struct RwFrame;

struct RwObjectNameIdAssocation
{
    char const* m_pName;
    i32 m_dwHierarchyId;
    u32 m_dwFlags;
};
CHECKSIZE(RwObjectNameIdAssocation, 0xC, 0x10);

struct FrameSearchData
{
    char const* name;
    RwFrame* result;
};
CHECKSIZE(FrameSearchData, 0x8, 0x10);

DECL_CLASS_BASED(CClumpModelInfo, CBaseModelInfo)
    // Construct/Deconstruct functions
    CClumpModelInfo() = delete;
    DECL_DTORCALL_VIRTUAL_VTABLE(CClumpModelInfo, _ZN15CClumpModelInfo, _ZTV15CClumpModelInfo);

    // Virtual functions
    DECL_VIRTUALCALL_HEAD(CClumpModelInfo, DeleteRwObject, _ZTV15CClumpModelInfo, 3, void)
    DECL_VIRTUALCALL_TAIL()
    DECL_VIRTUALCALL_HEAD(CClumpModelInfo, CreateInstance, _ZTV15CClumpModelInfo, 4, RwObject*)
    DECL_VIRTUALCALL_TAIL()
    DECL_VIRTUALCALL_HEAD(CClumpModelInfo, CreateInstance, _ZTV15CClumpModelInfo, 5, RwObject*, RwMatrix* matrix)
    DECL_VIRTUALCALL_TAIL(matrix)
    DECL_VIRTUALCALL_HEAD(CClumpModelInfo, GetRwObject, _ZTV15CClumpModelInfo, 6, RwObject*)
    DECL_VIRTUALCALL_TAIL()
    DECL_VIRTUALCALL_HEAD(CClumpModelInfo, SetAnimFile, _ZTV15CClumpModelInfo, 7, void, char const* filename)
    DECL_VIRTUALCALL_TAIL(filename)
    DECL_VIRTUALCALL_HEAD(CClumpModelInfo, ConvertAnimFileIndex, _ZTV15CClumpModelInfo, 8, void)
    DECL_VIRTUALCALL_TAIL()
    DECL_VIRTUALCALL_HEAD(CClumpModelInfo, GetAnimFileIndex, _ZTV15CClumpModelInfo, 9, i32)
    DECL_VIRTUALCALL_TAIL()
    DECL_VIRTUALCALL_HEAD(CClumpModelInfo, SetClump, _ZTV15CClumpModelInfo, 10, void, RpClump* clump)
    DECL_VIRTUALCALL_TAIL(clump)

    // STATIC functions
    DECL_FASTCALL_SIMPLE(SetAtomicRendererCB, _ZN15CClumpModelInfo19SetAtomicRendererCBEP8RpAtomicPv, RpAtomic*, RpAtomic* atomic, void* data);
    DECL_FASTCALL_SIMPLE(FindFrameFromNameCB, _ZN15CClumpModelInfo19FindFrameFromNameCBEP7RwFramePv, RwFrame*, RwFrame* frame, void* data);
    DECL_FASTCALL_SIMPLE(FindFrameFromNameWithoutIdCB, _ZN15CClumpModelInfo28FindFrameFromNameWithoutIdCBEP7RwFramePv, RwFrame*, RwFrame* frame, void* data);
    DECL_FASTCALL_SIMPLE(FindFrameFromIdCB, _ZN15CClumpModelInfo17FindFrameFromIdCBEP7RwFramePv, RwFrame*, RwFrame* frame, void* data);
    DECL_FASTCALL_SIMPLE(FillFrameArrayCB, _ZN15CClumpModelInfo16FillFrameArrayCBEP7RwFramePv, RwFrame*, RwFrame* frame, void* data);
    DECL_FASTCALL_SIMPLE(GetFrameFromId, _ZN15CClumpModelInfo14GetFrameFromIdEP7RpClumpi, RwFrame*, RpClump* clump, i32 id);
    DECL_FASTCALL_SIMPLE(FillFrameArray, _ZN15CClumpModelInfo14FillFrameArrayEP7RpClumpPP7RwFrame, void, RpClump* clump, RwFrame** frames);

    // Member functions
    DECL_THISCALL_HEAD(SetFrameIds, _ZN15CClumpModelInfo11SetFrameIdsEP24RwObjectNameIdAssocation, void, RwObjectNameIdAssocation* associations)
    DECL_THISCALL_TAIL(SetFrameIds, associations)

    // Member values
    RpClump* m_pClump;
    union
    {
        char* m_pszAnimFileName;
        iptr m_nAnimFileIndex;
    };
DECL_CLASS_END()
CHECKSIZE(CClumpModelInfo, 0x54, 0x68);

#endif // __AML_PSDK_VCCLUMPMODELINFO_H
