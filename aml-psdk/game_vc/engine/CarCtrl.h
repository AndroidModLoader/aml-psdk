#ifndef __AML_PSDK_VCCARCTRL_H
#define __AML_PSDK_VCCARCTRL_H

#include <aml-psdk/game_vc/plugin.h>
#include <aml-psdk/gta_base/Vector.h>

struct CEntity;
struct CPhysical;
struct CVehicle;
struct CAutomobile;
struct CPtrList;
struct CZoneInfo;

DECL_CLASS(CCarCtrl)
    enum eCarClass : i32
    {
        NORMAL, POOR, RICH, EXEC, WORKER, BIG, TAXI, MOPED, MOTORBIKE,
        LEISUREBOAT, WORKERBOAT, COPS, CUBAN, HAITIAN, STREET, DIAZ,
        BIKER, SECURITY, PLAYER, GOLFERS, GANG9, COPS_BOAT
    };

    static constexpr i32 MAX_CAR_MODELS_IN_ARRAY = 25;
    typedef i32 tCarArray[MAX_CAR_MODELS_IN_ARRAY];

    // STATIC functions
    DECL_FASTCALL_SIMPLE(Init, _ZN8CCarCtrl4InitEv, void);
    DECL_FASTCALL_SIMPLE(ReInit, _ZN8CCarCtrl6ReInitEv, void);
    DECL_FASTCALL_SIMPLE(GenerateRandomCars, _ZN8CCarCtrl18GenerateRandomCarsEv, void);
    DECL_FASTCALL_SIMPLE(GenerateOneRandomCar, _ZN8CCarCtrl20GenerateOneRandomCarEv, void);
    DECL_FASTCALL_SIMPLE(GenerateEmergencyServicesCar, _ZN8CCarCtrl28GenerateEmergencyServicesCarEv, void);
    DECL_FASTCALL_SIMPLE(ChoosePoliceCarModel, _ZN8CCarCtrl20ChoosePoliceCarModelEv, i32);
    DECL_FASTCALL_SIMPLE(ChooseModel, _ZN8CCarCtrl11ChooseModelEP9CZoneInfoPi, i32, CZoneInfo* zoneInfo, i32* carClass);
    DECL_FASTCALL_SIMPLE(ChooseBoatRating, _ZN8CCarCtrl16ChooseBoatRatingEP9CZoneInfo, i32, CZoneInfo* zoneInfo);
    DECL_FASTCALL_SIMPLE(ChooseBoatModel, _ZN8CCarCtrl15ChooseBoatModelEi, i32, i32 rating);
    DECL_FASTCALL_SIMPLE(BoatWithTallMast, _ZN8CCarCtrl16BoatWithTallMastEj, bool, u32 modelId);
    DECL_FASTCALL_SIMPLE(ChooseCarRating, _ZN8CCarCtrl15ChooseCarRatingEP9CZoneInfo, i32, CZoneInfo* zoneInfo);
    DECL_FASTCALL_SIMPLE(ChooseGangCarModel, _ZN8CCarCtrl18ChooseGangCarModelEi, i32, i32 gang);
    DECL_FASTCALL_SIMPLE(ChooseCarModel, _ZN8CCarCtrl14ChooseCarModelEi, i32, i32 rating);
    DECL_FASTCALL_SIMPLE(ChooseCarModelToLoad, _ZN8CCarCtrl20ChooseCarModelToLoadEi, i32, i32 rating);
    DECL_FASTCALL_SIMPLE(AddToVehicleArray, _ZN8CCarCtrl17AddToVehicleArrayEii, void, i32 modelId, i32 rating);
    DECL_FASTCALL_SIMPLE(AddToLoadedVehicleArray, _ZN8CCarCtrl23AddToLoadedVehicleArrayEiii, void, i32 modelId, i32 rating, i32 frequency);
    DECL_FASTCALL_SIMPLE(RemoveFromLoadedVehicleArray, _ZN8CCarCtrl28RemoveFromLoadedVehicleArrayEii, void, i32 modelId, i32 rating);
    DECL_FASTCALL_SIMPLE(RemoveDistantCars, _ZN8CCarCtrl17RemoveDistantCarsEv, void);
    DECL_FASTCALL_SIMPLE(PossiblyRemoveVehicle, _ZN8CCarCtrl21PossiblyRemoveVehicleEP8CVehicle, void, CVehicle* vehicle);
    DECL_FASTCALL_SIMPLE(RemoveCarsIfThePoolGetsFull, _ZN8CCarCtrl27RemoveCarsIfThePoolGetsFullEv, void);
    DECL_FASTCALL_SIMPLE(IsThisVehicleInteresting, _ZN8CCarCtrl24IsThisVehicleInterestingEP8CVehicle, bool, CVehicle* vehicle);
    DECL_FASTCALL_SIMPLE(CountCarsOfType, _ZN8CCarCtrl15CountCarsOfTypeEi, i32, i32 modelId);
    DECL_FASTCALL_SIMPLE(UpdateCarOnRails, _ZN8CCarCtrl16UpdateCarOnRailsEP8CVehicle, void, CVehicle* vehicle);
    DECL_FASTCALL_SIMPLE(SlowCarOnRailsDownForTrafficAndLights, _ZN8CCarCtrl37SlowCarOnRailsDownForTrafficAndLightsEP8CVehicle, void, CVehicle* vehicle);
    DECL_FASTCALL_SIMPLE(PickNextNodeAccordingStrategy, _ZN8CCarCtrl29PickNextNodeAccordingStrategyEP8CVehicle, bool, CVehicle* vehicle);
    DECL_FASTCALL_SIMPLE(DragCarToPoint, _ZN8CCarCtrl14DragCarToPointEP8CVehicleP7CVector, void, CVehicle* vehicle, CVector* point);
    DECL_FASTCALL_SIMPLE(FindMaximumSpeedForThisCarInTraffic, _ZN8CCarCtrl35FindMaximumSpeedForThisCarInTrafficEP8CVehicle, float, CVehicle* vehicle);
    DECL_FASTCALL_SIMPLE(SlowCarDownForCarsSectorList, _ZN8CCarCtrl28SlowCarDownForCarsSectorListER8CPtrListP8CVehicleffffPff, void, CPtrList& list, CVehicle* vehicle, float minX, float minY, float maxX, float maxY, float* speed, float curSpeed);
    DECL_FASTCALL_SIMPLE(SlowCarDownForPedsSectorList, _ZN8CCarCtrl28SlowCarDownForPedsSectorListER8CPtrListP8CVehicleffffPff, void, CPtrList& list, CVehicle* vehicle, float minX, float minY, float maxX, float maxY, float* speed, float curSpeed);
    DECL_FASTCALL_SIMPLE(ScanForPedDanger, _ZN8CCarCtrl16ScanForPedDangerEP8CVehicle, void, CVehicle* vehicle);
    DECL_FASTCALL_SIMPLE(SlowCarDownForOtherCar, _ZN8CCarCtrl22SlowCarDownForOtherCarEP7CEntityP8CVehiclePff, void, CEntity* otherEntity, CVehicle* vehicle, float* speed, float curSpeed);
    DECL_FASTCALL_SIMPLE(TestCollisionBetween2MovingRects, _ZN8CCarCtrl32TestCollisionBetween2MovingRectsEP8CVehicleS1_ffP7CVectorS3_h, float, CVehicle* vehicleA, CVehicle* vehicleB, float projectionX, float projectionY, CVector* forwardA, CVector* forwardB, u8 id);
    DECL_FASTCALL_SIMPLE(SwitchVehicleToRealPhysics, _ZN8CCarCtrl26SwitchVehicleToRealPhysicsEP8CVehicle, void, CVehicle* vehicle);
    DECL_FASTCALL_SIMPLE(FindAngleToWeaveThroughTraffic, _ZN8CCarCtrl30FindAngleToWeaveThroughTrafficEP8CVehicleP9CPhysicalff, float, CVehicle* vehicle, CPhysical* target, float angleToTarget, float angleForward);
    DECL_FASTCALL_SIMPLE(WeaveThroughCarsSectorList, _ZN8CCarCtrl26WeaveThroughCarsSectorListER8CPtrListP8CVehicleP9CPhysicalffffPfS6_, void, CPtrList& list, CVehicle* vehicle, CPhysical* target, float minX, float minY, float maxX, float maxY, float* angleToWeaveLeft, float* angleToWeaveRight);
    DECL_FASTCALL_SIMPLE(WeaveThroughPedsSectorList, _ZN8CCarCtrl26WeaveThroughPedsSectorListER8CPtrListP8CVehicleP9CPhysicalffffPfS6_, void, CPtrList& list, CVehicle* vehicle, CPhysical* target, float minX, float minY, float maxX, float maxY, float* angleToWeaveLeft, float* angleToWeaveRight);
    DECL_FASTCALL_SIMPLE(WeaveThroughObjectsSectorList, _ZN8CCarCtrl29WeaveThroughObjectsSectorListER8CPtrListP8CVehicleffffPfS4_, void, CPtrList& list, CVehicle* vehicle, float minX, float minY, float maxX, float maxY, float* angleToWeaveLeft, float* angleToWeaveRight);
    DECL_FASTCALL_SIMPLE(PickNextNodeToChaseCar, _ZN8CCarCtrl22PickNextNodeToChaseCarEP8CVehicleffS1_, void, CVehicle* vehicle, float targetX, float targetY, CVehicle* target);
    DECL_FASTCALL_SIMPLE(PickNextNodeToFollowPath, _ZN8CCarCtrl24PickNextNodeToFollowPathEP8CVehicle, bool, CVehicle* vehicle);
    DECL_FASTCALL_SIMPLE(PickNextNodeRandomly, _ZN8CCarCtrl20PickNextNodeRandomlyEP8CVehicle, void, CVehicle* vehicle);
    DECL_FASTCALL_SIMPLE(FindPathDirection, _ZN8CCarCtrl17FindPathDirectionEiii, u8, i32 prevNode, i32 currentNode, i32 nextNode);
    DECL_FASTCALL_SIMPLE(ThisRoadObjectCouldMove, _ZN8CCarCtrl23ThisRoadObjectCouldMoveEj, bool, u32 modelId);
    DECL_FASTCALL_SIMPLE(FindSpeedMultiplier, _ZN8CCarCtrl19FindSpeedMultiplierEffff, float, float angleChange, float minAngle, float maxAngle, float coefficient);
    DECL_FASTCALL_SIMPLE(SteerAICarWithPhysics, _ZN8CCarCtrl21SteerAICarWithPhysicsEP8CVehicle, void, CVehicle* vehicle);
    DECL_FASTCALL_SIMPLE(SteerAICarWithPhysics_OnlyMission, _ZN8CCarCtrl33SteerAICarWithPhysics_OnlyMissionEP8CVehiclePfS2_S2_Pb, void, CVehicle* vehicle, float* swerve, float* accel, float* brake, bool* handbrake);
    DECL_FASTCALL_SIMPLE(SteerAICarWithPhysicsHeadingForTarget, _ZN8CCarCtrl37SteerAICarWithPhysicsHeadingForTargetEP8CVehicleP9CPhysicalffPfS4_S4_Pb, void, CVehicle* vehicle, CPhysical* target, float targetX, float targetY, float* swerve, float* accel, float* brake, bool* handbrake);
    DECL_FASTCALL_SIMPLE(SteerAICarWithPhysicsTryingToBlockTarget, _ZN8CCarCtrl40SteerAICarWithPhysicsTryingToBlockTargetEP8CVehicleffffPfS2_S2_Pb, void, CVehicle* vehicle, float targetX, float targetY, float targetSpeedX, float targetSpeedY, float* swerve, float* accel, float* brake, bool* handbrake);
    DECL_FASTCALL_SIMPLE(SteerAICarWithPhysicsTryingToBlockTarget_Stop, _ZN8CCarCtrl45SteerAICarWithPhysicsTryingToBlockTarget_StopEP8CVehicleffffPfS2_S2_Pb, void, CVehicle* vehicle, float targetX, float targetY, float targetSpeedX, float targetSpeedY, float* swerve, float* accel, float* brake, bool* handbrake);
    DECL_FASTCALL_SIMPLE(SteerAICarWithPhysicsFollowPath, _ZN8CCarCtrl31SteerAICarWithPhysicsFollowPathEP8CVehiclePfS2_S2_Pb, void, CVehicle* vehicle, float* swerve, float* accel, float* brake, bool* handbrake);
    DECL_FASTCALL_SIMPLE(SteerAIHeliTowardsTargetCoors, _ZN8CCarCtrl29SteerAIHeliTowardsTargetCoorsEP11CAutomobile, void, CAutomobile* heli);
    DECL_FASTCALL_SIMPLE(SteerAIPlaneTowardsTargetCoors, _ZN8CCarCtrl30SteerAIPlaneTowardsTargetCoorsEP11CAutomobile, void, CAutomobile* plane);
    DECL_FASTCALL_SIMPLE(SteerAIBoatWithPhysicsHeadingForTarget, _ZN8CCarCtrl38SteerAIBoatWithPhysicsHeadingForTargetEP8CVehicleffPfS2_S2_, void, CVehicle* vehicle, float targetX, float targetY, float* swerve, float* accel, float* brake);
    DECL_FASTCALL_SIMPLE(SteerAIBoatWithPhysicsAttackingPlayer, _ZN8CCarCtrl37SteerAIBoatWithPhysicsAttackingPlayerEP8CVehiclePfS2_S2_Pb, void, CVehicle* vehicle, float* swerve, float* accel, float* brake, bool* handbrake);
    DECL_FASTCALL_SIMPLE(SteerAICarBlockingPlayerForwardAndBack, _ZN8CCarCtrl38SteerAICarBlockingPlayerForwardAndBackEP8CVehiclePfS2_S2_Pb, void, CVehicle* vehicle, float* swerve, float* accel, float* brake, bool* handbrake);
    DECL_FASTCALL_SIMPLE(FindMaxSteerAngle, _ZN8CCarCtrl17FindMaxSteerAngleEP8CVehicle, float, CVehicle* vehicle);
    DECL_FASTCALL_SIMPLE(RegisterVehicleOfInterest, _ZN8CCarCtrl25RegisterVehicleOfInterestEP8CVehicle, void, CVehicle* vehicle);
    DECL_FASTCALL_SIMPLE(RemoveFromInterestingVehicleList, _ZN8CCarCtrl32RemoveFromInterestingVehicleListEP8CVehicle, void, CVehicle* vehicle);
    DECL_FASTCALL_SIMPLE(ClearInterestingVehicleList, _ZN8CCarCtrl27ClearInterestingVehicleListEv, void);
    DECL_FASTCALL_SIMPLE(IsThisVehicleOnRadar, _ZN8CCarCtrl20IsThisVehicleOnRadarEP8CVehiclePi, bool, CVehicle* vehicle, i32* flags);
    DECL_FASTCALL_SIMPLE(JoinCarWithRoadSystem, _ZN8CCarCtrl21JoinCarWithRoadSystemEP8CVehicle, void, CVehicle* vehicle);
    DECL_FASTCALL_SIMPLE(FindLinksToGoWithTheseNodes, _ZN8CCarCtrl27FindLinksToGoWithTheseNodesEP8CVehicle, void, CVehicle* vehicle);
    DECL_FASTCALL_SIMPLE(JoinCarWithRoadSystemGotoCoors, _ZN8CCarCtrl30JoinCarWithRoadSystemGotoCoorsEP8CVehicle7CVectorb, bool, CVehicle* vehicle, CVector target, bool isProperNow);
    DECL_FASTCALL_SIMPLE(GenerateOneEmergencyServicesCar, _ZN8CCarCtrl31GenerateOneEmergencyServicesCarEj7CVector, bool, u32 modelId, CVector position);
    DECL_FASTCALL_SIMPLE(UpdateCarCount, _ZN8CCarCtrl14UpdateCarCountEP8CVehicleh, void, CVehicle* vehicle, u8 remove);
    DECL_FASTCALL_SIMPLE(MapCouldMoveInThisArea, _ZN8CCarCtrl22MapCouldMoveInThisAreaEff, bool, float x, float y);
    DECL_FASTCALL_SIMPLE(WeaveForObject, _ZN8CCarCtrl14WeaveForObjectEP7CEntityP8CVehiclePfS4_, void, CEntity* otherEntity, CVehicle* vehicle, float* angleToWeaveLeft, float* angleToWeaveRight);

    // STATIC values
    DECL_VALUE_PLT_FLT(CarDensityMultiplier, BYBIT(0x396498, 0x57A928));
    DECL_VALUE_PLT_I32(MaxNumberOfCarsInUse, BYBIT(0x395484, 0x578970));
    DECL_VALUE_PLT_I32(NumRandomCars, BYBIT(0x394B74, 0x5777C0));
    DECL_VALUE_PLT_I32(NumLawEnforcerCars, BYBIT(0x39440C, 0x576970));
    DECL_VALUE_PLT_I32(NumMissionCars, BYBIT(0x396A8C, 0x57B528));
    DECL_VALUE_PLT_I32(NumParkedCars, BYBIT(0x396A04, 0x57B418));
    DECL_VALUE_PLT_I32(NumPermanentVehicles, BYBIT(0x3947B8, 0x5770A8));
    DECL_VALUE_PLT_I32(NumAmbulancesOnDuty, BYBIT(0x394364, 0x576830));
    DECL_VALUE_PLT_I32(NumFireTrucksOnDuty, BYBIT(0x394CD0, 0x577A70));
    DECL_VALUE_PLT_U32(LastTimeAmbulanceCreated, BYBIT(0x3966AC, 0x57AD68));
    DECL_VALUE_PLT_U32(LastTimeFireTruckCreated, BYBIT(0x3954A4, 0x5789B0));
    DECL_VALUE_PLT_U32(LastTimeLawEnforcerCreated, BYBIT(0x394B98, 0x577808));
    DECL_VALUE_PLT_U32(LastTimeMiamiViceGenerated, BYBIT(0x396DB0, 0x57BB58));
    DECL_VALUE_PLT_I32(MiamiViceCycle, BYBIT(0x394D8C, 0x577BB0));
    DECL_VALUE_PLT_I8(CountDownToCarsAtStart, BYBIT(0x3954D4, 0x578A08));
    DECL_VALUE_PLT_BOOL(bCarsGeneratedAroundCamera, BYBIT(0x3963A0, 0x57A740));
    DECL_VALUE_PLT_BOOL(bMadDriversCheat, BYBIT(0x3969F0, 0x57B3F8));
    DECL_OBJECT_ARRAY_PLT(i32, TotalNumOfCarsOfRating, BYBIT(0x395C38, 0x579888));
    DECL_OBJECT_ARRAY_PLT(i32, NumOfLoadedCarsOfRating, BYBIT(0x3966D4, 0x57ADB0));
    DECL_OBJECT_ARRAY_PLT(i32, NumRequestsOfCarRating, BYBIT(0x395D84, 0x579B38));
    DECL_OBJECT_ARRAY_PLT(tCarArray, CarArrays, BYBIT(0x396D94, 0x57BB28));
    DECL_OBJECT_ARRAY_PLT(tCarArray, LoadedCarArrays, BYBIT(0x3952DC, 0x578608));
    DECL_OBJECT_ARRAY_PLT(tCarArray, CarFreqArrays, BYBIT(0x396D5C, 0x57BAB8));
DECL_CLASS_END()

DECL_OBJECT_ARRAY_PLT_GLOBAL(CVehicle*, apCarsToKeep, BYBIT(0x3956F0, 0x578E68));

#define CarDensityMultiplier CarDensityMultiplier()
#define MaxNumberOfCarsInUse MaxNumberOfCarsInUse()
#define NumRandomCars NumRandomCars()
#define NumLawEnforcerCars NumLawEnforcerCars()
#define NumMissionCars NumMissionCars()
#define NumParkedCars NumParkedCars()
#define NumPermanentVehicles NumPermanentVehicles()
#define NumAmbulancesOnDuty NumAmbulancesOnDuty()
#define NumFireTrucksOnDuty NumFireTrucksOnDuty()
#define LastTimeAmbulanceCreated LastTimeAmbulanceCreated()
#define LastTimeFireTruckCreated LastTimeFireTruckCreated()
#define LastTimeLawEnforcerCreated LastTimeLawEnforcerCreated()
#define LastTimeMiamiViceGenerated LastTimeMiamiViceGenerated()
#define MiamiViceCycle MiamiViceCycle()
#define CountDownToCarsAtStart CountDownToCarsAtStart()
#define bCarsGeneratedAroundCamera bCarsGeneratedAroundCamera()
#define bMadDriversCheat bMadDriversCheat()
#define TotalNumOfCarsOfRating TotalNumOfCarsOfRating()
#define NumOfLoadedCarsOfRating NumOfLoadedCarsOfRating()
#define NumRequestsOfCarRating NumRequestsOfCarRating()
#define CarArrays CarArrays()
#define LoadedCarArrays LoadedCarArrays()
#define CarFreqArrays CarFreqArrays()
#define apCarsToKeep apCarsToKeep()

#endif // __AML_PSDK_VCCARCTRL_H
