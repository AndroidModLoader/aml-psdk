#ifndef __AML_PSDK_VCRESTART_H
#define __AML_PSDK_VCRESTART_H

#include <aml-psdk/game_vc/plugin.h>
#include <aml-psdk/gta_base/Vector.h>

DECL_CLASS(CRestart)
    static constexpr int NUM_RESTART_POINTS = 8;

    // STATIC functions
    DECL_FASTCALL_SIMPLE(Initialise, _ZN8CRestart10InitialiseEv, void);
    DECL_FASTCALL_SIMPLE(AddHospitalRestartPoint, _ZN8CRestart23AddHospitalRestartPointERK7CVectorf, void, CVector const& position, float heading);
    DECL_FASTCALL_SIMPLE(AddPoliceRestartPoint, _ZN8CRestart21AddPoliceRestartPointERK7CVectorf, void, CVector const& position, float heading);
    DECL_FASTCALL_SIMPLE(FindClosestHospitalRestartPoint, _ZN8CRestart31FindClosestHospitalRestartPointERK7CVectorPS0_Pf, void, CVector const& position, CVector* outPosition, float* outHeading);
    DECL_FASTCALL_SIMPLE(FindClosestPoliceRestartPoint, _ZN8CRestart29FindClosestPoliceRestartPointERK7CVectorPS0_Pf, void, CVector const& position, CVector* outPosition, float* outHeading);
    DECL_FASTCALL_SIMPLE(OverrideNextRestart, _ZN8CRestart19OverrideNextRestartERK7CVectorf, void, CVector const& position, float heading);
    DECL_FASTCALL_SIMPLE(CancelOverrideRestart, _ZN8CRestart21CancelOverrideRestartEv, void);
    DECL_FASTCALL_SIMPLE(SaveAllRestartPoints, _ZN8CRestart20SaveAllRestartPointsEPhPj, void, u8* buffer, u32* size);
    DECL_FASTCALL_SIMPLE(LoadAllRestartPoints, _ZN8CRestart20LoadAllRestartPointsEPhj, void, u8* buffer, u32 size);

    // STATIC values
    DECL_OBJECT_ARRAY_PLT(CVector, HospitalRestartPoints, BYBIT(0x3966F8, 0x57AE00));
    DECL_OBJECT_ARRAY_PLT(float, HospitalRestartHeadings, BYBIT(0x395004, 0x578080));
    DECL_VALUE_PLT_U16(NumberOfHospitalRestarts, BYBIT(0x394674, 0x576E48));
    DECL_OBJECT_ARRAY_PLT(CVector, PoliceRestartPoints, BYBIT(0x3952B0, 0x5785B0));
    DECL_OBJECT_ARRAY_PLT(float, PoliceRestartHeadings, BYBIT(0x394C28, 0x577920));
    DECL_VALUE_PLT_U16(NumberOfPoliceRestarts, BYBIT(0x3945BC, 0x576CD8));
    DECL_VALUE_PLT_BOOL(bFadeInAfterNextDeath, BYBIT(0x395040, 0x5780F0));
    DECL_VALUE_PLT_BOOL(bFadeInAfterNextArrest, BYBIT(0x396418, 0x57A818));
    DECL_VALUE_PLT_BOOL(bOverrideRestart, BYBIT(0x395178, 0x578350));
    DECL_OBJECT_PLT(CVector, OverridePosition, BYBIT(0x395228, 0x5784B0));
    DECL_VALUE_PLT_FLT(OverrideHeading, BYBIT(0x396950, 0x57B288));
    DECL_VALUE_PLT_U8(OverrideHospitalLevel, BYBIT(0x39526C, 0x578528));
    DECL_VALUE_PLT_U8(OverridePoliceStationLevel, BYBIT(0x395404, 0x578860));
DECL_CLASS_END()

#define HospitalRestartPoints HospitalRestartPoints()
#define HospitalRestartHeadings HospitalRestartHeadings()
#define NumberOfHospitalRestarts NumberOfHospitalRestarts()
#define PoliceRestartPoints PoliceRestartPoints()
#define PoliceRestartHeadings PoliceRestartHeadings()
#define NumberOfPoliceRestarts NumberOfPoliceRestarts()
#define bFadeInAfterNextDeath bFadeInAfterNextDeath()
#define bFadeInAfterNextArrest bFadeInAfterNextArrest()
#define bOverrideRestart bOverrideRestart()
#define OverridePosition OverridePosition()
#define OverrideHeading OverrideHeading()
#define OverrideHospitalLevel OverrideHospitalLevel()
#define OverridePoliceStationLevel OverridePoliceStationLevel()

#endif // __AML_PSDK_VCRESTART_H
