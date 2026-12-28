#ifndef __AML_PSDK_VCPEDTYPE_H
#define __AML_PSDK_VCPEDTYPE_H

#include "PedEnums.h"

enum ePedTypeFlag : u32
{
    PED_FLAG_PLAYER1 = 1u << 0,
    PED_FLAG_PLAYER2 = 1u << 1,
    PED_FLAG_PLAYER3 = 1u << 2,
    PED_FLAG_PLAYER4 = 1u << 3,
    PED_FLAG_CIVMALE = 1u << 4,
    PED_FLAG_CIVFEMALE = 1u << 5,
    PED_FLAG_COP = 1u << 6,
    PED_FLAG_GANG1 = 1u << 7,
    PED_FLAG_GANG2 = 1u << 8,
    PED_FLAG_GANG3 = 1u << 9,
    PED_FLAG_GANG4 = 1u << 10,
    PED_FLAG_GANG5 = 1u << 11,
    PED_FLAG_GANG6 = 1u << 12,
    PED_FLAG_GANG7 = 1u << 13,
    PED_FLAG_GANG8 = 1u << 14,
    PED_FLAG_GANG9 = 1u << 15,
    PED_FLAG_EMERGENCY = 1u << 16,
    PED_FLAG_PROSTITUTE = 1u << 17,
    PED_FLAG_CRIMINAL = 1u << 18,
    PED_FLAG_SPECIAL = 1u << 19,
    PED_FLAG_GUN = 1u << 20,
    PED_FLAG_COP_CAR = 1u << 21,
    PED_FLAG_FAST_CAR = 1u << 22,
    PED_FLAG_EXPLOSION = 1u << 23,
    PED_FLAG_FIREMAN = 1u << 24,
    PED_FLAG_DEADPEDS = 1u << 25
};

DECL_CLASS(CPedType)
    static constexpr i32 NUM_PEDTYPES = 23;

    // STATIC functions
    DECL_FASTCALL_SIMPLE(Initialise, _ZN8CPedType10InitialiseEv, void);
    DECL_FASTCALL_SIMPLE(Shutdown, _ZN8CPedType8ShutdownEv, void);
    DECL_FASTCALL_SIMPLE(LoadPedData, _ZN8CPedType11LoadPedDataEv, void);
    DECL_FASTCALL_SIMPLE(FindPedType, _ZN8CPedType11FindPedTypeEPc, ePedType, char* name);
    DECL_FASTCALL_SIMPLE(FindPedFlag, _ZN8CPedType11FindPedFlagEPc, u32, char* name);
    DECL_FASTCALL_SIMPLE(Save, _ZN8CPedType4SaveEPhPj, void, u8* buffer, u32* size);
    DECL_FASTCALL_SIMPLE(Load, _ZN8CPedType4LoadEPhj, void, u8* buffer, u32 size);

    // STATIC values
    DECL_OBJECT_ARRAY_PLT(CPedType*, ms_apPedType, BYBIT(0x396D40, 0x57BA88));

    // Helper functions
    static CPedType* GetPedType(i32 type) { return u32(type) < NUM_PEDTYPES ? ms_apPedType[type] : nullptr; }
    static u32 GetFlag(i32 type) { auto ped = GetPedType(type); return ped ? ped->m_Type : 0; }
    static u32 GetAvoid(i32 type) { auto ped = GetPedType(type); return ped ? ped->m_Avoid : 0; }
    static u32 GetThreats(i32 type) { auto ped = GetPedType(type); return ped ? ped->m_Threat : 0; }
    static bool IsThreat(i32 type, u32 threat) { return (GetThreats(type) & threat) != 0; }
    static void SetThreats(i32 type, u32 threat) { if(auto ped = GetPedType(type)) ped->m_Threat = threat; }
    static void AddThreat(i32 type, u32 threat) { if(auto ped = GetPedType(type)) ped->m_Threat |= threat; }
    static void RemoveThreat(i32 type, u32 threat) { if(auto ped = GetPedType(type)) ped->m_Threat &= ~threat; }

    // Member values
    u32 m_Type;
    float m_afPedData[5];
    u32 m_Threat;
    u32 m_Avoid;
DECL_CLASS_END()
CHECKSIZE(CPedType, 0x20, 0x20);

#define ms_apPedType ms_apPedType()

#endif // __AML_PSDK_VCPEDTYPE_H
