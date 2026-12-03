#ifndef __AML_PSDK_VCVEHICLEMODELINFO_H
#define __AML_PSDK_VCVEHICLEMODELINFO_H

#include "ClumpModelInfo.h"
#include <aml-psdk/gta_base/Vector.h>
#include <aml-psdk/renderware/RwRGBA.h>

struct RpMaterial;
struct RwTexture;
struct RwObject;

DECL_CLASS_BASED(CVehicleModelInfo, CClumpModelInfo)
    // Construct/Deconstruct functions
    DECL_CTORCALL(CVehicleModelInfo, _ZN17CVehicleModelInfoC2Ev);
    DECL_DTORCALL_VIRTUAL_VTABLE(CVehicleModelInfo, _ZN17CVehicleModelInfo, _ZTV17CVehicleModelInfo);

    // Virtual functions
    DECL_VIRTUALCALL_HEAD(CVehicleModelInfo, DeleteRwObject, _ZTV17CVehicleModelInfo, 3, void)
    DECL_VIRTUALCALL_TAIL()
    DECL_VIRTUALCALL_HEAD(CVehicleModelInfo, CreateInstance, _ZTV17CVehicleModelInfo, 4, RwObject*)
    DECL_VIRTUALCALL_TAIL()
    DECL_VIRTUALCALL_HEAD(CVehicleModelInfo, CreateInstance, _ZTV17CVehicleModelInfo, 5, RwObject*, RwMatrix* matrix)
    DECL_VIRTUALCALL_TAIL(matrix)
    DECL_VIRTUALCALL_HEAD(CVehicleModelInfo, SetAnimFile, _ZTV17CVehicleModelInfo, 7, void, char const* filename)
    DECL_VIRTUALCALL_TAIL(filename)
    DECL_VIRTUALCALL_HEAD(CVehicleModelInfo, ConvertAnimFileIndex, _ZTV17CVehicleModelInfo, 8, void)
    DECL_VIRTUALCALL_TAIL()
    DECL_VIRTUALCALL_HEAD(CVehicleModelInfo, GetAnimFileIndex, _ZTV17CVehicleModelInfo, 9, i32)
    DECL_VIRTUALCALL_TAIL()
    DECL_VIRTUALCALL_HEAD(CVehicleModelInfo, SetClump, _ZTV17CVehicleModelInfo, 10, void, RpClump* clump)
    DECL_VIRTUALCALL_TAIL(clump)

    // STATIC functions
    DECL_FASTCALL_SIMPLE(LoadVehicleColours, _ZN17CVehicleModelInfo18LoadVehicleColoursEv, void);
    DECL_FASTCALL_SIMPLE(DeleteVehicleColourTextures, _ZN17CVehicleModelInfo27DeleteVehicleColourTexturesEv, void);
    DECL_FASTCALL_SIMPLE(LoadEnvironmentMaps, _ZN17CVehicleModelInfo19LoadEnvironmentMapsEv, void);
    DECL_FASTCALL_SIMPLE(ShutdownEnvironmentMaps, _ZN17CVehicleModelInfo23ShutdownEnvironmentMapsEv, void);
    DECL_FASTCALL_SIMPLE(GetMaximumNumberOfPassengersFromNumberOfDoors, _ZN17CVehicleModelInfo45GetMaximumNumberOfPassengersFromNumberOfDoorsEi, i32, i32 modelId);
    DECL_FASTCALL_SIMPLE(CollapseFramesCB, _ZN17CVehicleModelInfo16CollapseFramesCBEP7RwFramePv, RwFrame*, RwFrame* frame, void* data);
    DECL_FASTCALL_SIMPLE(MoveObjectsCB, _ZN17CVehicleModelInfo13MoveObjectsCBEP8RwObjectPv, RwObject*, RwObject* object, void* data);
    DECL_FASTCALL_SIMPLE(HideDamagedAtomicCB, _ZN17CVehicleModelInfo19HideDamagedAtomicCBEP8RpAtomicPv, RpAtomic*, RpAtomic* atomic, void* data);
    DECL_FASTCALL_SIMPLE(HideAllComponentsAtomicCB, _ZN17CVehicleModelInfo25HideAllComponentsAtomicCBEP8RpAtomicPv, RpAtomic*, RpAtomic* atomic, void* data);
    DECL_FASTCALL_SIMPLE(HasAlphaMaterialCB, _ZN17CVehicleModelInfo18HasAlphaMaterialCBEP10RpMaterialPv, RpMaterial*, RpMaterial* material, void* data);
    DECL_FASTCALL_SIMPLE(SetAtomicFlagCB, _ZN17CVehicleModelInfo15SetAtomicFlagCBEP8RwObjectPv, RwObject*, RwObject* object, void* data);
    DECL_FASTCALL_SIMPLE(ClearAtomicFlagCB, _ZN17CVehicleModelInfo17ClearAtomicFlagCBEP8RwObjectPv, RwObject*, RwObject* object, void* data);
    DECL_FASTCALL_SIMPLE(SetDefaultEnvironmentMapCB, _ZN17CVehicleModelInfo26SetDefaultEnvironmentMapCBEP10RpMaterialPv, RpMaterial*, RpMaterial* material, void* data);
    DECL_FASTCALL_SIMPLE(GetMatFXEffectMaterialCB, _ZN17CVehicleModelInfo24GetMatFXEffectMaterialCBEP10RpMaterialPv, RpMaterial*, RpMaterial* material, void* data);
    DECL_FASTCALL_SIMPLE(SetAtomicRendererCB, _ZN17CVehicleModelInfo19SetAtomicRendererCBEP8RpAtomicPv, RpAtomic*, RpAtomic* atomic, void* data);
    DECL_FASTCALL_SIMPLE(SetAtomicRendererCB_BigVehicle, _ZN17CVehicleModelInfo30SetAtomicRendererCB_BigVehicleEP8RpAtomicPv, RpAtomic*, RpAtomic* atomic, void* data);
    DECL_FASTCALL_SIMPLE(SetAtomicRendererCB_Train, _ZN17CVehicleModelInfo25SetAtomicRendererCB_TrainEP8RpAtomicPv, RpAtomic*, RpAtomic* atomic, void* data);
    DECL_FASTCALL_SIMPLE(SetAtomicRendererCB_Boat, _ZN17CVehicleModelInfo24SetAtomicRendererCB_BoatEP8RpAtomicPv, RpAtomic*, RpAtomic* atomic, void* data);
    DECL_FASTCALL_SIMPLE(SetAtomicRendererCB_Heli, _ZN17CVehicleModelInfo24SetAtomicRendererCB_HeliEP8RpAtomicPv, RpAtomic*, RpAtomic* atomic, void* data);
    DECL_FASTCALL_SIMPLE(SetAtomicRendererCB_RealHeli, _ZN17CVehicleModelInfo28SetAtomicRendererCB_RealHeliEP8RpAtomicPv, RpAtomic*, RpAtomic* atomic, void* data);
    DECL_FASTCALL_SIMPLE(GetEditableMaterialListCB1, _ZN17CVehicleModelInfo25GetEditableMaterialListCBEP8RpAtomicPv, RpAtomic*, RpAtomic* object, void* data);
    DECL_FASTCALL_SIMPLE(GetEditableMaterialListCB2, _ZN17CVehicleModelInfo25GetEditableMaterialListCBEP10RpMaterialPv, RpMaterial*, RpMaterial* object, void* data);
    DECL_FASTCALL_SIMPLE(SetEnvironmentMapCB1, _ZN17CVehicleModelInfo19SetEnvironmentMapCBEP8RpAtomicPv, RpAtomic*, RpAtomic* object, void* data);
    DECL_FASTCALL_SIMPLE(SetEnvironmentMapCB2, _ZN17CVehicleModelInfo19SetEnvironmentMapCBEP10RpMaterialPv, RpMaterial*, RpMaterial* object, void* data);

    // Member functions
    DECL_THISCALL_HEAD(AddXtraAtomics, _ZN17CVehicleModelInfo14AddXtraAtomicsEP7RpClump, void, RpClump* clump)
    DECL_THISCALL_TAIL(AddXtraAtomics, clump)
    DECL_THISCALL_SIMPLE(SetAtomicRenderCallbacks, _ZN17CVehicleModelInfo24SetAtomicRenderCallbacksEv, void);
    DECL_THISCALL_HEAD(SetVehicleComponentFlags, _ZN17CVehicleModelInfo24SetVehicleComponentFlagsEP7RwFramej, void, RwFrame* frame, u32 flags)
    DECL_THISCALL_TAIL(SetVehicleComponentFlags, frame, flags)
    DECL_THISCALL_SIMPLE(PreprocessHierarchy, _ZN17CVehicleModelInfo19PreprocessHierarchyEv, void);
    DECL_THISCALL_HEAD(GetWheelPosn, _ZN17CVehicleModelInfo12GetWheelPosnEiR7CVector, void, i32 wheel, CVector& position)
    DECL_THISCALL_TAIL(GetWheelPosn, wheel, position)
    DECL_THISCALL_SIMPLE(ChooseComponent, _ZN17CVehicleModelInfo15ChooseComponentEv, i32);
    DECL_THISCALL_SIMPLE(ChooseSecondComponent, _ZN17CVehicleModelInfo21ChooseSecondComponentEv, i32);
    DECL_THISCALL_SIMPLE(FindEditableMaterialList, _ZN17CVehicleModelInfo24FindEditableMaterialListEv, void);
    DECL_THISCALL_HEAD(SetVehicleColour, _ZN17CVehicleModelInfo16SetVehicleColourEhh, void, u8 primary, u8 secondary)
    DECL_THISCALL_TAIL(SetVehicleColour, primary, secondary)
    DECL_THISCALL_HEAD(ChooseVehicleColour, _ZN17CVehicleModelInfo19ChooseVehicleColourERhS0_, void, u8& primary, u8& secondary)
    DECL_THISCALL_TAIL(ChooseVehicleColour, primary, secondary)
    DECL_THISCALL_HEAD(AvoidSameVehicleColour, _ZN17CVehicleModelInfo22AvoidSameVehicleColourEPhS0_, void, u8* primary, u8* secondary)
    DECL_THISCALL_TAIL(AvoidSameVehicleColour, primary, secondary)
    DECL_THISCALL_SIMPLE(SetEnvironmentMap, _ZN17CVehicleModelInfo17SetEnvironmentMapEv, void);

    // STATIC values
    DECL_OBJECT_ARRAY_PLT(RwTexture*, ms_colourTextureTable, BYBIT(0x394958, 0x5773a0));
    DECL_OBJECT_ARRAY_PLT(RwRGBA, ms_vehicleColourTable, BYBIT(0x3953e0, 0x578820));
    DECL_OBJECT_ARRAY_PLT(i8, ms_compsUsed, BYBIT(0x396840, 0x57b068));
    DECL_OBJECT_ARRAY_PLT(i8, ms_compsToUse, BYBIT(0x396edc, 0x57bda8));
    DECL_OBJECT_PLT(RwTexture*, ms_pEnvironmentMaps, BYBIT(0x396d6c, 0x57bad8));
    DECL_OBJECT_ARRAY_PLT(RwObjectNameIdAssocation*, ms_vehicleDescs, BYBIT(0x3966b4, 0x57ad70));

    // Member values
    u8 m_nLastPrimaryColor;
    u8 m_nLastSecondaryColor;
    char m_szGameName[10];
    i32 m_nVehicleType;
    float m_fWheelSize;
    i16 m_nWheelModelIndex;
    i16 m_nHandlingId;
    u8 m_nNumDoors;
    u8 m_nVehicleClass;
    u8 m_nLvl;
    u8 m_nNumExtras;
    u16 m_nFrq;
    CVector m_avDummyPos[5];
    union
    {
        u32 m_nCompRules;
        struct
        {
            u32 nExtraA_comp1 : 4;
            u32 nExtraA_comp2 : 4;
            u32 nExtraA_comp3 : 4;
            u32 nExtraA_rule : 4;
            u32 nExtraB_comp1 : 4;
            u32 nExtraB_comp2 : 4;
            u32 nExtraB_comp3 : 4;
            u32 nExtraB_rule : 4;
        } m_nCompRulesBits;
    };
    float m_fBikeSteerAngle;
    RpMaterial* m_apMaterialsPrimary[24];
    RpMaterial* m_apMaterialsSecondary[20];
    u8 m_anPrimaryColors[8];
    u8 m_anSecondaryColors[8];
    u8 m_nNumColorVariations;
    u8 m_nLastColorVariation;
    u8 m_nCurrentPrimaryColor;
    u8 m_nCurrentSecondaryColor;
    RpAtomic* m_apExtras[6];
    union
    {
        char* m_pszAnimName;
        iptr m_nVehicleAnimFileIndex;
    };
DECL_CLASS_END()
CHECKSIZE(CVehicleModelInfo, 0x198, 0x280);

#define ms_colourTextureTable ms_colourTextureTable()
#define ms_vehicleColourTable ms_vehicleColourTable()
#define ms_compsUsed ms_compsUsed()
#define ms_compsToUse ms_compsToUse()
#define ms_pEnvironmentMaps ms_pEnvironmentMaps()
#define ms_vehicleDescs ms_vehicleDescs()

#endif // __AML_PSDK_VCVEHICLEMODELINFO_H
