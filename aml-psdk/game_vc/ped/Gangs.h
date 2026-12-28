#ifndef __AML_PSDK_VCGANGS_H
#define __AML_PSDK_VCGANGS_H

#include "PedEnums.h"

enum eGangID : i16
{
    GANG_CUBAN = 0,
    GANG_HAITIAN = 1,
    GANG_STREET = 2,
    GANG_DIAZ = 3,
    GANG_SECURITY = 4,
    GANG_BIKER = 5,
    GANG_PLAYER = 6,
    GANG_GOLFER = 7,
    GANG_9 = 8,
    NUM_GANGS = 9
};

DECL_CLASS(CGangInfo)
    // Construct/Deconstruct functions
    DECL_CTORCALL(CGangInfo, _ZN9CGangInfoC2Ev);
    DECL_DTORCALL(CGangInfo, _ZN9CGangInfoD2Ev);

    // Member values
    i32 m_nVehicleMI;
    i32 m_nPedModel1MI;
    i32 m_nPedModel2MI;
    i8 m_nPedModelOverride;
    i32 m_Weapon1;
    i32 m_Weapon2;
DECL_CLASS_END()
CHECKSIZE(CGangInfo, 0x18, 0x18);

DECL_CLASS(CGangs)
    // STATIC functions
    DECL_FASTCALL_SIMPLE(Initialise, _ZN6CGangs10InitialiseEv, void);
    DECL_FASTCALL_SIMPLE(SetGangVehicleModel, _ZN6CGangs19SetGangVehicleModelEsi, void, i16 gang, i32 model);
    DECL_FASTCALL_SIMPLE(SetGangPedModels, _ZN6CGangs16SetGangPedModelsEsii, void, i16 gang, i32 model1, i32 model2);
    DECL_FASTCALL_SIMPLE(SetGangPedModelOverride, _ZN6CGangs23SetGangPedModelOverrideEsa, void, i16 gang, i8 model);
    DECL_FASTCALL_SIMPLE(ChooseGangPedModel, _ZN6CGangs18ChooseGangPedModelEs, i32, i16 gang);
    DECL_FASTCALL_SIMPLE(SetGangWeapons, _ZN6CGangs14SetGangWeaponsEsii, void, i16 gang, i32 weapon1, i32 weapon2);
    DECL_FASTCALL_SIMPLE(SetWillAttackPlayerWithCops, _ZN6CGangs27SetWillAttackPlayerWithCopsE8ePedTypeb, void, ePedType type, bool attack);
    DECL_FASTCALL_SIMPLE(GetWillAttackPlayerWithCops, _ZN6CGangs27GetWillAttackPlayerWithCopsE8ePedType, bool, ePedType type);
    DECL_FASTCALL_SIMPLE(SaveAllGangData, _ZN6CGangs15SaveAllGangDataEPhPj, void, u8* buffer, u32* size);
    DECL_FASTCALL_SIMPLE(LoadAllGangData, _ZN6CGangs15LoadAllGangDataEPhj, void, u8* buffer, u32 size);

    // STATIC values
    DECL_OBJECT_ARRAY_PLT(CGangInfo, Gang, BYBIT(0x3943E8, 0x576910));
    DECL_OBJECT_ARRAY_PLT(bool, GangAttackWithCops, BYBIT(0x394E70, 0x577D60));

    // Helper functions
    static CGangInfo* GetGangInfo(i32 gang) { return u32(gang) < NUM_GANGS ? &Gang[gang] : nullptr; }
    static i32 GetGangVehicleModel(i32 gang) { auto info = GetGangInfo(gang); return info ? info->m_nVehicleMI : -1; }
    static i32 GetGangPedModel1(i32 gang) { auto info = GetGangInfo(gang); return info ? info->m_nPedModel1MI : -1; }
    static i32 GetGangPedModel2(i32 gang) { auto info = GetGangInfo(gang); return info ? info->m_nPedModel2MI : -1; }
    static i8 GetGangPedModelOverride(i32 gang) { auto info = GetGangInfo(gang); return info ? info->m_nPedModelOverride : -1; }
DECL_CLASS_END()

#endif // __AML_PSDK_VCGANGS_H
