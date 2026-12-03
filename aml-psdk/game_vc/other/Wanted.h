#ifndef __AML_PSDK_VCWANTED_H
#define __AML_PSDK_VCWANTED_H

#include <aml-psdk/game_vc/plugin.h>
#include <aml-psdk/gta_base/Vector.h>

struct CCopPed;

enum eCrimeType : u32
{
    CRIME_NONE = 0,
    CRIME_POSSESSION_GUN = 1,
    CRIME_HIT_PED = 2,
    CRIME_HIT_COP = 3,
    CRIME_SHOOT_PED = 4,
    CRIME_SHOOT_COP = 5,
    CRIME_STEAL_CAR = 6,
    CRIME_RUN_REDLIGHT = 7,
    CRIME_RECKLESS_DRIVING = 8,
    CRIME_SPEEDING = 9,
    CRIME_RUNOVER_PED = 10,
    CRIME_RUNOVER_COP = 11,
    CRIME_SHOOT_HELI = 12,
    CRIME_PED_BURNED = 13,
    CRIME_COP_BURNED = 14,
    CRIME_VEHICLE_BURNED = 15,
    CRIME_DESTROYED_CESSNA = 16,
    CRIME_EXPLOSION = 17,
    CRIME_HIT_PED_NASTYWEAPON = 18,
    CRIME_HIT_COP_NASTYWEAPON = 19
};

DECL_CLASS(CCrimeBeingQd)
    // Member values
    eCrimeType m_nCrimeType;
    i32 m_nId;
    u32 m_nStartTime;
    CVector m_vecCoors;
    bool m_bAlreadyReported;
    bool m_bPoliceDontReallyCare;
DECL_CLASS_END()
CHECKSIZE(CCrimeBeingQd, 0x1C, 0x1C);

DECL_CLASS(CWanted)
    // STATIC functions
    DECL_FASTCALL_SIMPLE(SetMaximumWantedLevel, _ZN7CWanted21SetMaximumWantedLevelEi, void, i32 level);
    DECL_FASTCALL_SIMPLE(WorkOutPolicePresence, _ZN7CWanted21WorkOutPolicePresenceE7CVectorf, i32, CVector position, float radius);

    // STATIC values
    DECL_VALUE_PLT_I32(MaximumWantedLevel, BYBIT(0x396E8C, 0x57BD18));
    DECL_VALUE_PLT_I32(nMaximumWantedLevel, BYBIT(0x3945DC, 0x576D18));

    // Member functions
    DECL_THISCALL_SIMPLE(Initialise, _ZN7CWanted10InitialiseEv, void);
    DECL_THISCALL_SIMPLE(Reset, _ZN7CWanted5ResetEv, void);
    DECL_THISCALL_SIMPLE(ResetPolicePursuit, _ZN7CWanted18ResetPolicePursuitEv, void);
    DECL_THISCALL_SIMPLE(ClearQdCrimes, _ZN7CWanted13ClearQdCrimesEv, void);
    DECL_THISCALL_SIMPLE(UpdateCrimesQ, _ZN7CWanted13UpdateCrimesQEv, void);
    DECL_THISCALL_SIMPLE(UpdateWantedLevel, _ZN7CWanted17UpdateWantedLevelEv, void);
    DECL_THISCALL_SIMPLE(Update, _ZN7CWanted6UpdateEv, void);
    DECL_THISCALL_SIMPLE(AreMiamiViceRequired, _ZN7CWanted20AreMiamiViceRequiredEv, bool);
    DECL_THISCALL_SIMPLE(AreSwatRequired, _ZN7CWanted15AreSwatRequiredEv, bool);
    DECL_THISCALL_SIMPLE(AreFbiRequired, _ZN7CWanted14AreFbiRequiredEv, bool);
    DECL_THISCALL_SIMPLE(AreArmyRequired, _ZN7CWanted15AreArmyRequiredEv, bool);
    DECL_THISCALL_SIMPLE(NumOfHelisRequired, _ZN7CWanted18NumOfHelisRequiredEv, i32);
    DECL_THISCALL_HEAD(CheatWantedLevel, _ZN7CWanted16CheatWantedLevelEi, void, i32 level)
    DECL_THISCALL_TAIL(CheatWantedLevel, level)
    DECL_THISCALL_HEAD(SetWantedLevel, _ZN7CWanted14SetWantedLevelEi, void, i32 level)
    DECL_THISCALL_TAIL(SetWantedLevel, level)
    DECL_THISCALL_HEAD(SetWantedLevelNoDrop, _ZN7CWanted20SetWantedLevelNoDropEi, void, i32 level)
    DECL_THISCALL_TAIL(SetWantedLevelNoDrop, level)
    DECL_THISCALL_HEAD(RemovePursuitCop, _ZN7CWanted16RemovePursuitCopEP7CCopPed, void, CCopPed* cop)
    DECL_THISCALL_TAIL(RemovePursuitCop, cop)
    DECL_THISCALL_HEAD(AddCrimeToQ, _ZN7CWanted11AddCrimeToQE10eCrimeTypeiRK7CVectorbb, bool, eCrimeType crimeType, i32 id, CVector const& position, bool reported, bool policeDoesntCare)
    DECL_THISCALL_TAIL(AddCrimeToQ, crimeType, id, position, reported, policeDoesntCare)
    DECL_THISCALL_HEAD(RegisterCrime, _ZN7CWanted13RegisterCrimeE10eCrimeTypeRK7CVectorjb, void, eCrimeType crimeType, CVector const& position, u32 id, bool policeDoesntCare)
    DECL_THISCALL_TAIL(RegisterCrime, crimeType, position, id, policeDoesntCare)
    DECL_THISCALL_HEAD(RegisterCrime_Immediately, _ZN7CWanted25RegisterCrime_ImmediatelyE10eCrimeTypeRK7CVectorjb, void, eCrimeType crimeType, CVector const& position, u32 id, bool policeDoesntCare)
    DECL_THISCALL_TAIL(RegisterCrime_Immediately, crimeType, position, id, policeDoesntCare)
    DECL_THISCALL_HEAD(ReportCrimeNow, _ZN7CWanted14ReportCrimeNowE10eCrimeTypeRK7CVectorb, void, eCrimeType crimeType, CVector const& position, bool policeDoesntCare)
    DECL_THISCALL_TAIL(ReportCrimeNow, crimeType, position, policeDoesntCare)

    // Helper functions
    inline i32 GetWantedLevel() const { return m_nWantedLevel; }
    inline bool IsIgnored() const { return m_bIgnoredByCops || m_bIgnoredByEveryone; }

    // Member values
    i32 m_nChaosLevel;
    i32 m_nChaosLevelBeforeParole;
    u32 m_nLastTimeWantedDecreased;
    u32 m_nLastTimeWantedLevelChanged;
    u32 m_dwTimeOfParole;
    float m_fMultiplier;
    u8 m_nCopsInPursuit;
    u8 m_nMaxCopsInPursuit;
    u8 m_nMaxCopCarsInPursuit;
    u8 m_nCopsBeatingSuspect;
    u16 m_nChanceOnRoadBlock;
    union
    {
        u8 m_nWantedFlags;
        struct
        {
            u8 m_bIgnoredByCops : 1;
            u8 m_bIgnoredByEveryone : 1;
            u8 m_bSwatRequired : 1;
            u8 m_bFbiRequired : 1;
            u8 m_bArmyRequired : 1;
        };
    };
    i32 m_nWantedLevel;
    i32 m_nWantedLevelBeforeParole;
    CCrimeBeingQd m_asCrimesBeingQd[16];
    CCopPed* m_apCopsInPursuit[10];
DECL_CLASS_END()
CHECKSIZE(CWanted, 0x210, 0x238);

#endif // __AML_PSDK_VCWANTED_H
