#ifndef __AML_PSDK_VCPLAYERINFO_H
#define __AML_PSDK_VCPLAYERINFO_H

#include <aml-psdk/game_vc/plugin.h>
#include <aml-psdk/gta_base/Vector.h>
#include "../base/ColModel.h"

struct CPlayerPed;
struct CVehicle;
struct CEntity;
struct CPed;
struct CPtrList;
struct RwTexture;

enum ePlayerState : u8
{
    PLAYERSTATE_PLAYING = 0,
    PLAYERSTATE_HASDIED = 1,
    PLAYERSTATE_HASBEENARRESTED = 2,
    PLAYERSTATE_FAILEDMISSION = 3
};

enum eBustedAudioState : u8
{
    BUSTEDAUDIO_NONE = 0,
    BUSTEDAUDIO_LOADING = 1,
    BUSTEDAUDIO_DONE = 2
};

DECL_CLASS(CPlayerInfo)
    // Construct/Deconstruct functions
    DECL_DTORCALL(CPlayerInfo, _ZN11CPlayerInfoD2Ev);

    // Member functions
    DECL_THISCALL_SIMPLE(Clear, _ZN11CPlayerInfo5ClearEv, void);
    DECL_THISCALL_SIMPLE(Process, _ZN11CPlayerInfo7ProcessEv, void);
    DECL_THISCALL_SIMPLE(GetPos, _ZN11CPlayerInfo6GetPosEv, CVector);
    DECL_THISCALL_SIMPLE(GetSpeed, _ZN11CPlayerInfo8GetSpeedEv, CVector);
    DECL_THISCALL_SIMPLE(IsVehicleNearby, _ZN11CPlayerInfo15IsVehicleNearbyEv, bool);
    DECL_THISCALL_SIMPLE(IsPlayerInRemoteMode, _ZN11CPlayerInfo20IsPlayerInRemoteModeEv, bool);
    DECL_THISCALL_HEAD(FindClosestCarSectorList, _ZN11CPlayerInfo24FindClosestCarSectorListER8CPtrListP4CPedffffPfPP8CVehicle, void, CPtrList& list, CPed* ped, float minX, float minY, float maxX, float maxY, float* bestScore, CVehicle** closestCar)
    DECL_THISCALL_TAIL(FindClosestCarSectorList, list, ped, minX, minY, maxX, maxY, bestScore, closestCar)
    DECL_THISCALL_HEAD(EvaluateCarPosition, _ZN11CPlayerInfo19EvaluateCarPositionEP7CEntityP4CPedfPfPP8CVehicle, void, CEntity* car, CPed* ped, float distance, float* bestScore, CVehicle** closestCar)
    DECL_THISCALL_TAIL(EvaluateCarPosition, car, ped, distance, bestScore, closestCar)
    DECL_THISCALL_HEAD(CancelPlayerEnteringCars, _ZN11CPlayerInfo24CancelPlayerEnteringCarsEP8CVehicle, void, CVehicle* vehicle)
    DECL_THISCALL_TAIL(CancelPlayerEnteringCars, vehicle)
    DECL_THISCALL_HEAD(BlowUpRCBuggy, _ZN11CPlayerInfo13BlowUpRCBuggyEb, void, bool blowUp)
    DECL_THISCALL_TAIL(BlowUpRCBuggy, blowUp)
    DECL_THISCALL_HEAD(MakePlayerSafe, _ZN11CPlayerInfo14MakePlayerSafeEb, void, bool safe)
    DECL_THISCALL_TAIL(MakePlayerSafe, safe)
    DECL_THISCALL_SIMPLE(IsRestartingAfterDeath, _ZN11CPlayerInfo22IsRestartingAfterDeathEv, bool);
    DECL_THISCALL_SIMPLE(IsRestartingAfterArrest, _ZN11CPlayerInfo23IsRestartingAfterArrestEv, bool);
    DECL_THISCALL_SIMPLE(IsRestartingAfterMissionFailed, _ZN11CPlayerInfo30IsRestartingAfterMissionFailedEv, bool);
    DECL_THISCALL_SIMPLE(KillPlayer, _ZN11CPlayerInfo10KillPlayerEv, void);
    DECL_THISCALL_SIMPLE(ArrestPlayer, _ZN11CPlayerInfo12ArrestPlayerEv, void);
    DECL_THISCALL_SIMPLE(PlayerFailedCriticalMission, _ZN11CPlayerInfo27PlayerFailedCriticalMissionEv, void);
    DECL_THISCALL_HEAD(SetPlayerSkin, _ZN11CPlayerInfo13SetPlayerSkinEPKc, void, char const* skinName)
    DECL_THISCALL_TAIL(SetPlayerSkin, skinName)
    DECL_THISCALL_SIMPLE(LoadPlayerSkin, _ZN11CPlayerInfo14LoadPlayerSkinEv, void);
    DECL_THISCALL_SIMPLE(DeletePlayerSkin, _ZN11CPlayerInfo16DeletePlayerSkinEv, void);
    DECL_THISCALL_HEAD(SavePlayerInfo, _ZN11CPlayerInfo14SavePlayerInfoEPhPj, void, u8* buffer, u32* size)
    DECL_THISCALL_TAIL(SavePlayerInfo, buffer, size)
    DECL_THISCALL_HEAD(LoadPlayerInfo, _ZN11CPlayerInfo14LoadPlayerInfoEPhj, void, u8* buffer, u32 size)
    DECL_THISCALL_TAIL(LoadPlayerInfo, buffer, size)

    // Member values
    CPlayerPed* m_pPed = nullptr;
    CVehicle* m_pRemoteVehicle = nullptr;
    CColModel m_ColModel;
    CVehicle* m_pVehicleEx = nullptr;
    char m_aszPlayerName[70];
    i32 m_nMoney;
    i32 m_nDisplayMoney;
    i32 m_nCollectablesCollected;
    i32 m_nCollectablesTotal;
    u32 m_nLastBumpPlayerCarTimer;
    u32 m_nTaxiTimer;
    bool m_bTaxiTimerScore;
    u32 m_nHookerTimer;
    u32 m_nHookerMoneyTimer;
    i32 m_nHookerTime;
    CPed* m_pHooker = nullptr;
    ePlayerState m_nPlayerState;
    u32 m_nDeathFadeTimer;
    bool m_bInRemoteMode;
    bool m_bCreateRemoteVehicleExplosion;
    bool m_bFadeAfterRemoteVehicleExplosion;
    u32 m_nTimeLostRemoteCar;
    u32 m_nLastTimeEnergyLost;
    u32 m_nLastTimeArmourLost;
    u32 m_nLastTimeBigGunFired;
    u32 m_nTimesUpsideDownInARow;
    u32 m_nTimesStuckInARow;
    u32 m_nVehicleTimeOnTwoWheels;
    float m_fVehicleDistanceOnTwoWheels;
    u32 m_nVehicleTimeInAir;
    u32 m_nTimeSpentOnWheelie;
    float m_fDistanceTravelledOnWheelie;
    u32 m_nTimeSpentOnStoppie;
    float m_fDistanceTravelledOnStoppie;
    u32 m_nCancelWheelStuntTimer;
    u32 m_nLastTimeCarSpentOnTwoWheels;
    float m_fLastDistanceCarTravelledOnTwoWheels;
    u32 m_nLastTimeSpentOnWheelie;
    float m_fLastDistanceTravelledOnWheelie;
    u32 m_nLastTimeSpentOnStoppie;
    float m_fLastDistanceTravelledOnStoppie;
    i16 m_nCarDensityForCurrentZone;
    float m_fRoadDensityAroundPlayer;
    u32 m_nTimeOfLastCarExplosionCaused;
    i32 m_nExplosionMultiplier;
    i32 m_nHavocCaused;
    float m_fMediaAttention;
    bool m_bInfiniteSprint;
    bool m_bFastReload;
    bool m_bFireProof;
    u8 m_nMaxHealth;
    u8 m_nMaxArmour;
    bool m_bGetOutOfJailFree;
    bool m_bGetOutOfHospitalFree;
    bool m_bCanDoDriveBy;
    eBustedAudioState m_nBustedAudioStatus;
    u16 m_nLastBustMessageNumber;
    char m_szSkinName[32];
    RwTexture* m_pSkinTexture = nullptr;
    CVehicle* m_pNearbyVehicle = nullptr;
DECL_CLASS_END()
CHECKSIZE(CPlayerInfo, 0x174, 0x1A8);

DECL_FASTCALL_SIMPLE_GLO(FindPlayerPed, _Z13FindPlayerPedv, CPlayerPed*);
DECL_FASTCALL_SIMPLE_GLO(FindPlayerVehicle, _Z17FindPlayerVehiclev, CVehicle*);
DECL_FASTCALL_SIMPLE_GLO(FindPlayerTrain, _Z15FindPlayerTrainv, CVehicle*);
DECL_FASTCALL_SIMPLE_GLO(FindPlayerEntity, _Z16FindPlayerEntityv, CEntity*);
DECL_FASTCALL_SIMPLE_GLO(FindPlayerCoors, _Z15FindPlayerCoorsv, CVector);
DECL_FASTCALL_SIMPLE_GLO(FindPlayerSpeed, _Z15FindPlayerSpeedv, CVector&);
DECL_FASTCALL_SIMPLE_GLO(FindPlayerHeading, _Z17FindPlayerHeadingv, float);
DECL_FASTCALL_SIMPLE_GLO(FindPlayerHeight, _Z16FindPlayerHeightv, float);
DECL_FASTCALL_SIMPLE_GLO(FindPlayerCentreOfWorld, _Z23FindPlayerCentreOfWorldi, CVector&, i32 playerId);
DECL_FASTCALL_SIMPLE_GLO(FindPlayerCentreOfWorld_NoSniperShift, _Z37FindPlayerCentreOfWorld_NoSniperShiftv, CVector&);

#endif // __AML_PSDK_VCPLAYERINFO_H
