#ifndef __AML_PSDK_VCBASEMODELINFO_H
#define __AML_PSDK_VCBASEMODELINFO_H

#include <aml-psdk/game_vc/plugin.h>
#include <aml-psdk/renderware/RwMatrix.h>
#include "2dEffect.h"

struct CColModel;
struct RwObject;

enum ModelInfoType : i32
{
    MODEL_INFO_NONE = 0,
    MODEL_INFO_SIMPLE = 1,
    MODEL_INFO_MLO = 2,
    MODEL_INFO_TIME = 3,
    MODEL_INFO_WEAPON = 4,
    MODEL_INFO_CLUMP = 5,
    MODEL_INFO_VEHICLE = 6,
    MODEL_INFO_PED = 7,
    MODEL_INFO_XTRACOMPS = 8,
    MODEL_INFO_HAND = 9
};

DECL_CLASS_VTABLE(CBaseModelInfo)
    // Construct/Deconstruct functions
    DECL_CTORCALL_ARG_HEAD(CBaseModelInfo, _ZN14CBaseModelInfoC2E13ModelInfoType, ModelInfoType type)
    DECL_CTORCALL_ARG_TAIL(type)
    virtual ~CBaseModelInfo() {}
    CBaseModelInfo(CBaseModelInfo const&) = delete;
    CBaseModelInfo& operator=(CBaseModelInfo const&) = delete;

    // Virtual functions
    DECL_VIRTUALCALL_HEAD(CBaseModelInfo, Shutdown, _ZTV14CBaseModelInfo, 2, void)
    DECL_VIRTUALCALL_TAIL()
    virtual void DeleteRwObject() = 0;
    virtual RwObject* CreateInstance() = 0;
    virtual RwObject* CreateInstance(RwMatrix* matrix) = 0;
    virtual RwObject* GetRwObject() = 0;
    DECL_VIRTUALCALL_HEAD(CBaseModelInfo, SetAnimFile, _ZTV14CBaseModelInfo, 7, void, char const* filename)
    DECL_VIRTUALCALL_TAIL(filename)
    DECL_VIRTUALCALL_HEAD(CBaseModelInfo, ConvertAnimFileIndex, _ZTV14CBaseModelInfo, 8, void)
    DECL_VIRTUALCALL_TAIL()
    DECL_VIRTUALCALL_HEAD(CBaseModelInfo, GetAnimFileIndex, _ZTV14CBaseModelInfo, 9, i32)
    DECL_VIRTUALCALL_TAIL()

    // Member functions
    DECL_THISCALL_SIMPLE(DeleteCollisionModel, _ZN14CBaseModelInfo20DeleteCollisionModelEv, void);
    DECL_THISCALL_SIMPLE(AddRef, _ZN14CBaseModelInfo6AddRefEv, void);
    DECL_THISCALL_SIMPLE(RemoveRef, _ZN14CBaseModelInfo9RemoveRefEv, void);
    DECL_THISCALL_SIMPLE(Init2dEffects, _ZN14CBaseModelInfo13Init2dEffectsEv, void);
    DECL_THISCALL_HEAD(Get2dEffect, _ZN14CBaseModelInfo11Get2dEffectEi, C2dEffect*, i32 index)
    DECL_THISCALL_TAIL(Get2dEffect, index)
    DECL_THISCALL_HEAD(Add2dEffect, _ZN14CBaseModelInfo11Add2dEffectEP9C2dEffect, void, C2dEffect* effect)
    DECL_THISCALL_TAIL(Add2dEffect, effect)

    // Helper functions
    inline ModelInfoType GetModelType() const { return static_cast<ModelInfoType>(m_nType); }
    inline char* GetModelName() { return m_szName; }
    inline CColModel* GetColModel() const { return m_pColModel; }
    inline void SetColModel(CColModel* colModel, bool owns = false) { m_pColModel = colModel; m_bDoWeOwnTheColModel = owns; }
    inline u16 GetNumRefs() const { return m_nRefCount; }
    inline u8 GetNum2dEffects() const { return m_nNum2dEffects; }
    inline i16 GetTxdSlot() const { return m_nTxdIndex; }
    inline void ClearTexDictionary() { m_nTxdIndex = -1; }

    // Member values
    char m_szName[24];
    u32 m_nKey;
    char m_szTxdName[24];
    u8 m_nType;
    u8 m_nNum2dEffects;
    bool m_bDoWeOwnTheColModel;
    CColModel* m_pColModel;
    i16 m_n2dEffectIndex;
    i16 m_nObjectDataIndex;
    u16 m_nRefCount;
    i16 m_nTxdIndex;
    bool m_bDrawBackfaces;
    u8 : 8;
    bool m_bShaded;
    u8 : 8;
DECL_CLASS_END()
CHECKSIZE(CBaseModelInfo, 0x4C, 0x58);

#endif // __AML_PSDK_VCBASEMODELINFO_H
