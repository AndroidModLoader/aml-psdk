#ifndef __AML_PSDK_VCTHESCRIPTS_H
#define __AML_PSDK_VCTHESCRIPTS_H

#include "MissionCleanup.h"
#include "../vehicle/CarCheck.h"

struct CPed;
struct CPlayerInfo;
struct CObject;
struct CEntity;
struct CBuilding;
struct CRunningScript;

struct script_sphere_struct
{
    bool m_bInUse;
    u16 m_Index;
    u32 m_Id;
    CVector m_vecCenter;
    float m_fRadius;
};
CHECKSIZE(script_sphere_struct, 0x18, 0x18);

struct tBuildingSwap
{
    CBuilding* m_pBuilding;
    i32 m_nNewModel;
    i32 m_nOldModel;
};
CHECKSIZE(tBuildingSwap, 0xC, 0x10);

DECL_CLASS(CTheScripts)
    static constexpr i32 NUM_SCRIPT_SPHERES = 16;

    // STATIC functions
    DECL_FASTCALL_SIMPLE(Init, _ZN11CTheScripts4InitEv, void);
    DECL_FASTCALL_SIMPLE(Process, _ZN11CTheScripts7ProcessEv, void);
    DECL_FASTCALL_SIMPLE(StartNewScript, _ZN11CTheScripts14StartNewScriptEi, CRunningScript*, i32 startOffset);
    DECL_FASTCALL_SIMPLE(IsPlayerOnAMission, _ZN11CTheScripts18IsPlayerOnAMissionEv, bool);
    DECL_FASTCALL_SIMPLE(IsPlayerStopped, _ZN11CTheScripts15IsPlayerStoppedEP11CPlayerInfo, bool, CPlayerInfo* player);
    DECL_FASTCALL_SIMPLE(IsPedStopped, _ZN11CTheScripts12IsPedStoppedEP4CPed, bool, CPed* ped);
    DECL_FASTCALL_SIMPLE(IsVehicleStopped, _ZN11CTheScripts16IsVehicleStoppedEP8CVehicle, bool, CVehicle* vehicle);
    DECL_FASTCALL_SIMPLE(ClearSpaceForMissionEntity, _ZN11CTheScripts26ClearSpaceForMissionEntityERK7CVectorP7CEntity, void, CVector const& position, CEntity* entity);
    DECL_FASTCALL_SIMPLE(CleanUpThisVehicle, _ZN11CTheScripts18CleanUpThisVehicleEP8CVehicle, void, CVehicle* vehicle);
    DECL_FASTCALL_SIMPLE(CleanUpThisPed, _ZN11CTheScripts14CleanUpThisPedEP4CPed, void, CPed* ped);
    DECL_FASTCALL_SIMPLE(CleanUpThisObject, _ZN11CTheScripts17CleanUpThisObjectEP7CObject, void, CObject* object);
    DECL_FASTCALL_SIMPLE(RemoveThisPed, _ZN11CTheScripts13RemoveThisPedEP4CPed, void, CPed* ped);
    DECL_FASTCALL_SIMPLE(AddToBuildingSwapArray, _ZN11CTheScripts22AddToBuildingSwapArrayEP9CBuildingii, void, CBuilding* building, i32 oldModel, i32 newModel);
    DECL_FASTCALL_SIMPLE(UndoBuildingSwaps, _ZN11CTheScripts17UndoBuildingSwapsEv, void);
    DECL_FASTCALL_SIMPLE(AddToInvisibilitySwapArray, _ZN11CTheScripts26AddToInvisibilitySwapArrayEP7CEntityb, void, CEntity* entity, bool remove);
    DECL_FASTCALL_SIMPLE(UndoEntityInvisibilitySettings, _ZN11CTheScripts30UndoEntityInvisibilitySettingsEv, void);
    DECL_FASTCALL_SIMPLE(AddScriptSphere, _ZN11CTheScripts15AddScriptSphereEj7CVectorf, i32, u32 baseId, CVector position, float radius);
    DECL_FASTCALL_SIMPLE(RemoveScriptSphere, _ZN11CTheScripts18RemoveScriptSphereEi, void, i32 handle);
    DECL_FASTCALL_SIMPLE(GetActualScriptSphereIndex, _ZN11CTheScripts26GetActualScriptSphereIndexEi, i32, i32 handle);
    DECL_FASTCALL_SIMPLE(GetNewUniqueScriptSphereIndex, _ZN11CTheScripts29GetNewUniqueScriptSphereIndexEi, i32, i32 index);
    DECL_FASTCALL_SIMPLE(DrawScriptSpheres, _ZN11CTheScripts17DrawScriptSpheresEv, void);
    DECL_FASTCALL_SIMPLE(SaveAllScripts, _ZN11CTheScripts14SaveAllScriptsEPhPj, void, u8* buffer, u32* size);
    DECL_FASTCALL_SIMPLE(LoadAllScripts, _ZN11CTheScripts14LoadAllScriptsEPhj, void, u8* buffer, u32 size);

    // STATIC values
    DECL_OBJECT_PLT(CMissionCleanup, MissionCleanUp, BYBIT(0x395DBC, 0x579BA8));
    DECL_OBJECT_PLT(CUpsideDownCarCheck, UpsideDownCars, BYBIT(0x396138, 0x57A280));
    DECL_OBJECT_PLT(CStuckCarCheck, StuckCars, BYBIT(0x3968F0, 0x57B1C8));
    DECL_OBJECT_ARRAY_PLT(script_sphere_struct, ScriptSphereArray, BYBIT(0x3957B0, 0x578FD0));
    DECL_OBJECT_ARRAY_PLT(tBuildingSwap, BuildingSwapArray, BYBIT(0x394EE4, 0x577E48));
    DECL_OBJECT_ARRAY_PLT(CEntity*, InvisibilitySettingArray, BYBIT(0x396F80, 0x57BEF0));
    DECL_OBJECT_ARRAY_PLT(u8, ScriptSpace, BYBIT(0x3949F0, 0x5774D0));
    DECL_OBJECT_ARRAY_PLT(i32, MultiScriptArray, BYBIT(0x394920, 0x577340));
    DECL_OBJECT_PLT(CRunningScript*, pIdleScripts, BYBIT(0x395108, 0x578270));
    DECL_OBJECT_PLT(CRunningScript*, pActiveScripts, BYBIT(0x395DEC, 0x579C08));
    DECL_VALUE_PLT_U32(MainScriptSize, BYBIT(0x396934, 0x57B250));
    DECL_VALUE_PLT_U32(OnAMissionFlag, BYBIT(0x3951B0, 0x5783B8));
    DECL_VALUE_PLT_U32(LargestMissionScriptSize, BYBIT(0x39636C, 0x57A6D8));
    DECL_VALUE_PLT_U32(LastMissionPassedTime, BYBIT(0x3950A8, 0x5781B8));
    DECL_VALUE_PLT_I32(StoreVehicleIndex, BYBIT(0x396140, 0x57A290));
    DECL_VALUE_PLT_I32(LastRandomPedId, BYBIT(0x3959F4, 0x579420));
    DECL_VALUE_PLT_U16(NumberOfMissionScripts, BYBIT(0x396678, 0x57AD00));
    DECL_VALUE_PLT_U16(NumberOfExclusiveMissionScripts, BYBIT(0x3946A8, 0x576EB8));
    DECL_VALUE_PLT_U16(ScriptsUpdated, BYBIT(0x3964F0, 0x57A9D0));
    DECL_VALUE_PLT_U16(CommandsExecuted, BYBIT(0x3964CC, 0x57A990));
    DECL_VALUE_PLT_U8(FailCurrentMission, BYBIT(0x3946BC, 0x576EE0));
    DECL_VALUE_PLT_U8(RiotIntensity, BYBIT(0x395818, 0x579088));
    DECL_VALUE_PLT_BOOL(StoreVehicleWasRandom, BYBIT(0x3943FC, 0x576950));
    DECL_VALUE_PLT_BOOL(bAlreadyRunningAMissionScript, BYBIT(0x396CF0, 0x57B9F0));
    DECL_VALUE_PLT_BOOL(bUsingAMultiScriptFile, BYBIT(0x394B78, 0x5777C8));
    DECL_VALUE_PLT_BOOL(bPlayerIsInTheStadium, BYBIT(0x395360, 0x578718));

    static i32 TryAddScriptSphere(u32 baseId, CVector position, float radius)
    {
        for(i32 i = 0; i < NUM_SCRIPT_SPHERES; ++i)
            if(!ScriptSphereArray[i].m_bInUse)
                return AddScriptSphere(baseId, position, radius);
        return -1;
    }
DECL_CLASS_END()

#define MissionCleanUp MissionCleanUp()
#define UpsideDownCars UpsideDownCars()
#define StuckCars StuckCars()
#define ScriptSphereArray ScriptSphereArray()
#define BuildingSwapArray BuildingSwapArray()
#define InvisibilitySettingArray InvisibilitySettingArray()
#define ScriptSpace ScriptSpace()
#define MultiScriptArray MultiScriptArray()
#define pIdleScripts pIdleScripts()
#define pActiveScripts pActiveScripts()
#define MainScriptSize MainScriptSize()
#define OnAMissionFlag OnAMissionFlag()
#define LargestMissionScriptSize LargestMissionScriptSize()
#define LastMissionPassedTime LastMissionPassedTime()
#define StoreVehicleIndex StoreVehicleIndex()
#define LastRandomPedId LastRandomPedId()
#define NumberOfMissionScripts NumberOfMissionScripts()
#define NumberOfExclusiveMissionScripts NumberOfExclusiveMissionScripts()
#define ScriptsUpdated ScriptsUpdated()
#define CommandsExecuted CommandsExecuted()
#define FailCurrentMission FailCurrentMission()
#define RiotIntensity RiotIntensity()
#define StoreVehicleWasRandom StoreVehicleWasRandom()
#define bAlreadyRunningAMissionScript bAlreadyRunningAMissionScript()
#define bUsingAMultiScriptFile bUsingAMultiScriptFile()
#define bPlayerIsInTheStadium bPlayerIsInTheStadium()

#endif // __AML_PSDK_VCTHESCRIPTS_H
