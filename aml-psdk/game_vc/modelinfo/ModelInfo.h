#ifndef __AML_PSDK_VCMODELINFO_H
#define __AML_PSDK_VCMODELINFO_H

#include "SimpleModelInfo.h"
#include "TimeModelInfo.h"
#include "WeaponModelInfo.h"
#include "ClumpModelInfo.h"
#include "PedModelInfo.h"
#include "VehicleModelInfo.h"
#include "HandModelInfo.h"

DECL_CLASS(CModelInfo)
    // STATIC functions
    DECL_FASTCALL_SIMPLE(Initialise, _ZN10CModelInfo10InitialiseEv, void);
    DECL_FASTCALL_SIMPLE(ShutDown, _ZN10CModelInfo8ShutDownEv, void);
    DECL_FASTCALL_SIMPLE(ReInit2dEffects, _ZN10CModelInfo15ReInit2dEffectsEv, void);
    DECL_FASTCALL_SIMPLE(Tidy, _ZN10CModelInfo4TidyEv, void);
    DECL_FASTCALL_SIMPLE(AddSimpleModel, _ZN10CModelInfo14AddSimpleModelEi, CSimpleModelInfo*, i32 modelId);
    DECL_FASTCALL_SIMPLE(AddTimeModel, _ZN10CModelInfo12AddTimeModelEi, CTimeModelInfo*, i32 modelId);
    DECL_FASTCALL_SIMPLE(AddWeaponModel, _ZN10CModelInfo14AddWeaponModelEi, CWeaponModelInfo*, i32 modelId);
    DECL_FASTCALL_SIMPLE(AddClumpModel, _ZN10CModelInfo13AddClumpModelEi, CClumpModelInfo*, i32 modelId);
    DECL_FASTCALL_SIMPLE(AddVehicleModel, _ZN10CModelInfo15AddVehicleModelEi, CVehicleModelInfo*, i32 modelId);
    DECL_FASTCALL_SIMPLE(AddPedModel, _ZN10CModelInfo11AddPedModelEi, CPedModelInfo*, i32 modelId);
    DECL_FASTCALL_SIMPLE(AddHandModel, _ZN10CModelInfo12AddHandModelEi, HandModelInfo*, i32 modelId);
    DECL_FASTCALL_SIMPLE(Get2dEffectStore, _ZN10CModelInfo16Get2dEffectStoreEv, void*);
    DECL_FASTCALL_SIMPLE(IsBoatModel, _ZN10CModelInfo11IsBoatModelEi, bool, i32 modelId);
    DECL_FASTCALL_SIMPLE(IsCarModel, _ZN10CModelInfo10IsCarModelEi, bool, i32 modelId);
    DECL_FASTCALL_SIMPLE(IsTrainModel, _ZN10CModelInfo12IsTrainModelEi, bool, i32 modelId);
    DECL_FASTCALL_SIMPLE(IsHeliModel, _ZN10CModelInfo11IsHeliModelEi, bool, i32 modelId);
    DECL_FASTCALL_SIMPLE(IsPlaneModel, _ZN10CModelInfo12IsPlaneModelEi, bool, i32 modelId);
    DECL_FASTCALL_SIMPLE(IsBikeModel, _ZN10CModelInfo11IsBikeModelEi, bool, i32 modelId);
    DECL_FASTCALL_SIMPLE(GetModelInfo1, _ZN10CModelInfo12GetModelInfoEPKcPi, CBaseModelInfo*, char const* name, i32* modelId);
    DECL_FASTCALL_SIMPLE(GetModelInfo2, _ZN10CModelInfo12GetModelInfoEPKcii, CBaseModelInfo*, char const* name, i32 first, i32 last);

    // STATIC values
    DECL_OBJECT_ARRAY_PLT(CBaseModelInfo*, ms_modelInfoPtrs, BYBIT(0x394d94, 0x577bc0));
    DECL_OBJECT_ARRAY_PLT(u32, ms_modelInfoHashes, BYBIT(0x396394, 0x57a728));

    // Helper functions
    static inline CBaseModelInfo* GetModelInfo(i32 modelId) { return modelId < 0 ? nullptr : ms_modelInfoPtrs()[modelId]; }
    static inline CBaseModelInfo* GetModelInfo(char const* name, i32* modelId) { return name ? GetModelInfo1(name, modelId) : nullptr; }
    template<class T>
    static inline CBaseModelInfo* GetModelInfo(T* name) { return GetModelInfo(name, nullptr); }
    static inline CBaseModelInfo* GetModelInfo(char const* name, i32 first, i32 last) { return GetModelInfo2(name, first, last); }
    static inline CColModel* GetColModel(i32 modelId) { auto* info = GetModelInfo(modelId); return info ? info->m_pColModel : nullptr; }
DECL_CLASS_END()

#define ms_modelInfoPtrs ms_modelInfoPtrs()
#define ms_modelInfoHashes ms_modelInfoHashes()

#endif // __AML_PSDK_VCMODELINFO_H
