#ifndef __AML_PSDK_VCANIMBLENDASSOCGROUP_H
#define __AML_PSDK_VCANIMBLENDASSOCGROUP_H

#include "AnimBlendAssociation.h"
#include "AnimBlock.h"

DECL_CLASS(CAnimBlendAssocGroup)
    // Construct/Deconstruct functions
    DECL_CTORCALL(CAnimBlendAssocGroup, _ZN20CAnimBlendAssocGroupC2Ev);
    DECL_DTORCALL(CAnimBlendAssocGroup, _ZN20CAnimBlendAssocGroupD2Ev);
    CAnimBlendAssocGroup(CAnimBlendAssocGroup const&) = delete;
    CAnimBlendAssocGroup& operator=(CAnimBlendAssocGroup const&) = delete;

    // Member functions
    DECL_THISCALL_SIMPLE(DestroyAssociations, _ZN20CAnimBlendAssocGroup19DestroyAssociationsEv, void);
    DECL_THISCALL_NAMED_HEAD(CreateAssociations1, CreateAssociations, _ZN20CAnimBlendAssocGroup18CreateAssociationsEPKc, void, char const* blockName)
    DECL_THISCALL_TAIL(CreateAssociations1, blockName)
    DECL_THISCALL_NAMED_HEAD(CreateAssociations2, CreateAssociations, _ZN20CAnimBlendAssocGroup18CreateAssociationsEPKcP7RpClump, void, char const* blockName, RpClump* clump)
    DECL_THISCALL_TAIL(CreateAssociations2, blockName, clump)
    DECL_THISCALL_NAMED_HEAD(CreateAssociations3, CreateAssociations, _ZN20CAnimBlendAssocGroup18CreateAssociationsEPKcP7RpClumpPPci, void,
        char const* blockName, RpClump* clump, char** animations, i32 count)
    DECL_THISCALL_TAIL(CreateAssociations3, blockName, clump, animations, count)
    DECL_THISCALL_HEAD(SetRequiredAnimations, _ZN20CAnimBlendAssocGroup21SetRequiredAnimationsEPPci, void, char** animations, i32 count)
    DECL_THISCALL_TAIL(SetRequiredAnimations, animations, count)
    DECL_THISCALL_NAMED_HEAD(GetAnimation1, GetAnimation, _ZN20CAnimBlendAssocGroup12GetAnimationEPKc, CAnimBlendAssociation*, char const* name)
    DECL_THISCALL_TAIL(GetAnimation1, name)
    DECL_THISCALL_NAMED_HEAD(GetAnimation2, GetAnimation, _ZN20CAnimBlendAssocGroup12GetAnimationEj, CAnimBlendAssociation*, u32 id)
        if(!IsValidAnimationId(id)) return nullptr;
    DECL_THISCALL_TAIL(GetAnimation2, id)
    DECL_THISCALL_NAMED_HEAD(CopyAnimation1, CopyAnimation, _ZN20CAnimBlendAssocGroup13CopyAnimationEPKc, CAnimBlendAssociation*, char const* name)
    DECL_THISCALL_TAIL(CopyAnimation1, name)
    DECL_THISCALL_NAMED_HEAD(CopyAnimation2, CopyAnimation, _ZN20CAnimBlendAssocGroup13CopyAnimationEj, CAnimBlendAssociation*, u32 id)
        if(!IsValidAnimationId(id)) return nullptr;
    DECL_THISCALL_TAIL(CopyAnimation2, id)
    DECL_THISCALL_HEAD(GetAnimationId, _ZN20CAnimBlendAssocGroup14GetAnimationIdEPKc, i32, char const* name)
    DECL_THISCALL_TAIL(GetAnimationId, name)

    // Helper functions
    inline bool IsValidAnimationId(u32 id) const
    {
        return m_pAssociations && m_nNumAnimations > 0 && id - u32(m_nIdOffset) < u32(m_nNumAnimations);
    }
    template<class T>
    inline std::enable_if_t<std::is_integral_v<T>, CAnimBlendAssociation*> GetAnimation(T id) { return GetAnimation(u32(id)); }
    template<class T>
    inline std::enable_if_t<std::is_integral_v<T>, CAnimBlendAssociation*> CopyAnimation(T id) { return CopyAnimation(u32(id)); }

    // Member values
    CAnimBlock* m_pAnimBlock;
    CAnimBlendAssociation* m_pAssociations;
    i32 m_nNumAnimations;
    i32 m_nIdOffset;
    i32 m_nGroupID;
DECL_CLASS_END()
CHECKSIZE(CAnimBlendAssocGroup, 0x14, 0x20);

#endif // __AML_PSDK_VCANIMBLENDASSOCGROUP_H
