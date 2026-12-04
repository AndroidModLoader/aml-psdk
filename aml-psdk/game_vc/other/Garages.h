#ifndef __AML_PSDK_VCGARAGES_H
#define __AML_PSDK_VCGARAGES_H

#include <aml-psdk/game_vc/plugin.h>
#include <aml-psdk/gta_base/Vector.h>

struct CEntity;
struct CVehicle;
struct CAutomobile;
struct CPed;
struct CPtrList;

enum eGarageState : u8
{
    GS_FULLYCLOSED = 0,
    GS_OPENED = 1,
    GS_CLOSING = 2,
    GS_OPENING = 3,
    GS_OPENEDCONTAINSCAR = 4,
    GS_CLOSEDCONTAINSCAR = 5,
    GS_AFTERDROPOFF = 6
};

enum eGarageType : u8
{
    GARAGE_NONE = 0,
    GARAGE_MISSION = 1,
    GARAGE_BOMBSHOP1 = 2,
    GARAGE_BOMBSHOP2 = 3,
    GARAGE_BOMBSHOP3 = 4,
    GARAGE_RESPRAY = 5,
    GARAGE_COLLECTORSITEMS = 6,
    GARAGE_COLLECTSPECIFICCARS = 7,
    GARAGE_COLLECTCARS_1 = 8,
    GARAGE_COLLECTCARS_2 = 9,
    GARAGE_COLLECTCARS_3 = 10,
    GARAGE_FORCARTOCOMEOUTOF = 11,
    GARAGE_60SECONDS = 12,
    GARAGE_CRUSHER = 13,
    GARAGE_MISSION_KEEPCAR = 14,
    GARAGE_FOR_SCRIPT_TO_OPEN = 15,
    GARAGE_HIDEOUT_ONE = 16,
    GARAGE_HIDEOUT_TWO = 17,
    GARAGE_HIDEOUT_THREE = 18,
    GARAGE_FOR_SCRIPT_TO_OPEN_AND_CLOSE = 19,
    GARAGE_KEEPS_OPENING_FOR_SPECIFIC_CAR = 20,
    GARAGE_MISSION_KEEPCAR_REMAINCLOSED = 21,
    GARAGE_COLLECTCARS_4 = 22,
    GARAGE_FOR_SCRIPT_TO_OPEN_FOR_CAR = 23,
    GARAGE_HIDEOUT_FOUR = 24,
    GARAGE_HIDEOUT_FIVE = 25,
    GARAGE_HIDEOUT_SIX = 26,
    GARAGE_HIDEOUT_SEVEN = 27,
    GARAGE_HIDEOUT_EIGHT = 28,
    GARAGE_HIDEOUT_NINE = 29,
    GARAGE_HIDEOUT_TEN = 30,
    GARAGE_HIDEOUT_ELEVEN = 31,
    GARAGE_HIDEOUT_TWELVE = 32
};

DECL_CLASS(CStoredCar)
    enum eStoredCarFlags : u32
    {
        FLAG_BULLETPROOF = 0x1,
        FLAG_FIREPROOF = 0x2,
        FLAG_EXPLOSIONPROOF = 0x4,
        FLAG_COLLISIONPROOF = 0x8,
        FLAG_MELEEPROOF = 0x10
    };

    // Member functions
    DECL_THISCALL_HEAD(StoreCar, _ZN10CStoredCar8StoreCarEP8CVehicle, void, CVehicle* vehicle)
    DECL_THISCALL_TAIL(StoreCar, vehicle)
    DECL_THISCALL_SIMPLE(RestoreCar, _ZN10CStoredCar10RestoreCarEv, CVehicle*);

    // Helper functions
    inline void Init() { m_nModelIndex = 0; }
    inline void Clear() { m_nModelIndex = 0; }
    inline bool HasCar() const { return m_nModelIndex != 0; }

    // Member values
    i32 m_nModelIndex;
    CVector m_vecPos;
    CVector m_vecAngle;
    u32 m_nFlags;
    u8 m_nPrimaryColor;
    u8 m_nSecondaryColor;
    u8 m_nRadioStation;
    i8 m_nVariationA;
    i8 m_nVariationB;
    u8 m_nCarBombType;
DECL_CLASS_END()
CHECKSIZE(CStoredCar, 0x28, 0x28);

#pragma pack(push, 4)
DECL_CLASS(CGarage)
    // Member functions
    DECL_THISCALL_SIMPLE(OpenThisGarage, _ZN7CGarage14OpenThisGarageEv, void);
    DECL_THISCALL_SIMPLE(CloseThisGarage, _ZN7CGarage15CloseThisGarageEv, void);
    DECL_THISCALL_SIMPLE(Update, _ZN7CGarage6UpdateEv, void);
    DECL_THISCALL_SIMPLE(TidyUpGarage, _ZN7CGarage12TidyUpGarageEv, void);
    DECL_THISCALL_SIMPLE(TidyUpGarageClose, _ZN7CGarage17TidyUpGarageCloseEv, void);
    DECL_THISCALL_HEAD(RefreshDoorPointers, _ZN7CGarage19RefreshDoorPointersEb, void, bool create)
    DECL_THISCALL_TAIL(RefreshDoorPointers, create)
    DECL_THISCALL_SIMPLE(UpdateCrusherAngle, _ZN7CGarage18UpdateCrusherAngleEv, void);
    DECL_THISCALL_SIMPLE(UpdateDoorsHeight, _ZN7CGarage17UpdateDoorsHeightEv, void);
    DECL_THISCALL_HEAD(IsEntityEntirelyInside3D, _ZN7CGarage24IsEntityEntirelyInside3DEP7CEntityf, bool, CEntity* entity, float margin)
    DECL_THISCALL_TAIL(IsEntityEntirelyInside3D, entity, margin)
    DECL_THISCALL_HEAD(IsEntityEntirelyOutside, _ZN7CGarage23IsEntityEntirelyOutsideEP7CEntityf, bool, CEntity* entity, float margin)
    DECL_THISCALL_TAIL(IsEntityEntirelyOutside, entity, margin)
    DECL_THISCALL_HEAD(CalcDistToGarageRectangleSquared, _ZN7CGarage32CalcDistToGarageRectangleSquaredEff, float, float x, float y)
    DECL_THISCALL_TAIL(CalcDistToGarageRectangleSquared, x, y)
    DECL_THISCALL_HEAD(CalcSmallestDistToGarageDoorSquared, _ZN7CGarage35CalcSmallestDistToGarageDoorSquaredEff, float, float x, float y)
    DECL_THISCALL_TAIL(CalcSmallestDistToGarageDoorSquared, x, y)
    DECL_THISCALL_HEAD(IsAnyOtherCarTouchingGarage, _ZN7CGarage27IsAnyOtherCarTouchingGarageEP8CVehicle, bool, CVehicle* exceptVehicle)
    DECL_THISCALL_TAIL(IsAnyOtherCarTouchingGarage, exceptVehicle)
    DECL_THISCALL_SIMPLE(IsStaticPlayerCarEntirelyInside, _ZN7CGarage31IsStaticPlayerCarEntirelyInsideEv, bool);
    DECL_THISCALL_SIMPLE(IsPlayerOutsideGarage, _ZN7CGarage21IsPlayerOutsideGarageEv, bool);
    DECL_THISCALL_SIMPLE(IsAnyCarBlockingDoor, _ZN7CGarage20IsAnyCarBlockingDoorEv, bool);
    DECL_THISCALL_HEAD(CenterCarInGarage, _ZN7CGarage17CenterCarInGarageEP8CVehicle, void, CVehicle* vehicle)
    DECL_THISCALL_TAIL(CenterCarInGarage, vehicle)
    DECL_THISCALL_HEAD(ThrowCarsNearDoorOutOfGarage, _ZN7CGarage28ThrowCarsNearDoorOutOfGarageEP8CVehicle, void, CVehicle* exceptVehicle)
    DECL_THISCALL_TAIL(ThrowCarsNearDoorOutOfGarage, exceptVehicle)
    DECL_THISCALL_HEAD(DoesCraigNeedThisCar, _ZN7CGarage20DoesCraigNeedThisCarEi, bool, i32 modelId)
    DECL_THISCALL_TAIL(DoesCraigNeedThisCar, modelId)
    DECL_THISCALL_HEAD(MarkThisCarAsCollectedForCraig, _ZN7CGarage30MarkThisCarAsCollectedForCraigEi, bool, i32 modelId)
    DECL_THISCALL_TAIL(MarkThisCarAsCollectedForCraig, modelId)
    DECL_THISCALL_HEAD(HasCraigCollectedThisCar, _ZN7CGarage24HasCraigCollectedThisCarEi, bool, i32 modelId)
    DECL_THISCALL_TAIL(HasCraigCollectedThisCar, modelId)
    DECL_THISCALL_SIMPLE(IsGarageEmpty, _ZN7CGarage13IsGarageEmptyEv, bool);
    DECL_THISCALL_HEAD(UpdateCrusherShake, _ZN7CGarage18UpdateCrusherShakeEff, void, float x, float y)
    DECL_THISCALL_TAIL(UpdateCrusherShake, x, y)
    DECL_THISCALL_HEAD(CountCarsWithCenterPointWithinGarage, _ZN7CGarage36CountCarsWithCenterPointWithinGarageEP7CEntity, i32, CEntity* exceptEntity)
    DECL_THISCALL_TAIL(CountCarsWithCenterPointWithinGarage, exceptEntity)
    DECL_THISCALL_SIMPLE(RemoveCarsBlockingDoorNotInside, _ZN7CGarage31RemoveCarsBlockingDoorNotInsideEv, void);
    DECL_THISCALL_HEAD(StoreAndRemoveCarsForThisHideOut, _ZN7CGarage32StoreAndRemoveCarsForThisHideOutEP10CStoredCari, void, CStoredCar* storedCars, i32 maxStored)
    DECL_THISCALL_TAIL(StoreAndRemoveCarsForThisHideOut, storedCars, maxStored)
    DECL_THISCALL_HEAD(RestoreCarsForThisHideOut, _ZN7CGarage25RestoreCarsForThisHideOutEP10CStoredCar, bool, CStoredCar* storedCars)
    DECL_THISCALL_TAIL(RestoreCarsForThisHideOut, storedCars)
    DECL_THISCALL_HEAD(IsEntityTouching3D, _ZN7CGarage18IsEntityTouching3DEP7CEntity, bool, CEntity* entity)
    DECL_THISCALL_TAIL(IsEntityTouching3D, entity)
    DECL_THISCALL_HEAD(EntityHasASphereWayOutsideGarage, _ZN7CGarage32EntityHasASphereWayOutsideGarageEP7CEntityf, bool, CEntity* entity, float margin)
    DECL_THISCALL_TAIL(EntityHasASphereWayOutsideGarage, entity, margin)
    DECL_THISCALL_HEAD(IsAnyOtherPedTouchingGarage, _ZN7CGarage27IsAnyOtherPedTouchingGarageEP4CPed, bool, CPed* exceptPed)
    DECL_THISCALL_TAIL(IsAnyOtherPedTouchingGarage, exceptPed)
    DECL_THISCALL_HEAD(BuildRotatedDoorMatrix, _ZN7CGarage22BuildRotatedDoorMatrixEP7CEntityf, void, CEntity* door, float rotation)
    DECL_THISCALL_TAIL(BuildRotatedDoorMatrix, door, rotation)
    DECL_THISCALL_SIMPLE(FindDoorsEntities, _ZN7CGarage17FindDoorsEntitiesEv, void);
    DECL_THISCALL_HEAD(FindDoorsEntitiesSectorList, _ZN7CGarage27FindDoorsEntitiesSectorListER8CPtrListb, void, CPtrList& list, bool dummy)
    DECL_THISCALL_TAIL(FindDoorsEntitiesSectorList, list, dummy)
    DECL_THISCALL_SIMPLE(PlayerArrestedOrDied, _ZN7CGarage20PlayerArrestedOrDiedEv, void);
    DECL_THISCALL_HEAD(Does60SecondsNeedThisCarAtAll, _ZN7CGarage29Does60SecondsNeedThisCarAtAllEi, bool, i32 modelId)
    DECL_THISCALL_TAIL(Does60SecondsNeedThisCarAtAll, modelId)
    DECL_THISCALL_HEAD(Does60SecondsNeedThisCar, _ZN7CGarage24Does60SecondsNeedThisCarEi, bool, i32 modelId)
    DECL_THISCALL_TAIL(Does60SecondsNeedThisCar, modelId)
    DECL_THISCALL_HEAD(MarkThisCarAsCollectedFor60Seconds, _ZN7CGarage34MarkThisCarAsCollectedFor60SecondsEi, void, i32 modelId)
    DECL_THISCALL_TAIL(MarkThisCarAsCollectedFor60Seconds, modelId)
    DECL_THISCALL_SIMPLE(IsPlayerEntirelyInsideGarage, _ZN7CGarage28IsPlayerEntirelyInsideGarageEv, bool);
    DECL_THISCALL_SIMPLE(FindMaxNumStoredCarsForGarage, _ZN7CGarage29FindMaxNumStoredCarsForGarageEv, i32);
    DECL_THISCALL_HEAD(IsPointInsideGarage, _ZN7CGarage19IsPointInsideGarageE7CVectorf, bool, CVector point, float margin)
    DECL_THISCALL_TAIL(IsPointInsideGarage, point, margin)
    DECL_THISCALL_NAMED_HEAD(IsPointInsideGarage1, IsPointInsideGarage, _ZN7CGarage19IsPointInsideGarageE7CVector, bool, CVector point)
    DECL_THISCALL_TAIL(IsPointInsideGarage1, point)

    // Helper functions
    inline bool IsOpen() const { return m_eGarageState == GS_OPENED || m_eGarageState == GS_OPENEDCONTAINSCAR; }
    inline bool IsClosed() const { return m_eGarageState == GS_FULLYCLOSED; }
    inline bool IsUsed() const { return m_eGarageType != GARAGE_NONE; }

    // Member values
    eGarageType m_eGarageType;
    eGarageState m_eGarageState;
    u8 m_nMaxStoredCars;
    u8 : 8;
    bool m_bClosingWithoutTargetCar;
    bool m_bDeactivated;
    bool m_bResprayHappened;
    i32 m_nTargetModelIndex;
    CEntity* m_pDoor1;
    CEntity* m_pDoor2;
    u8 m_bDoor1PoolIndex;
    u8 m_bDoor2PoolIndex;
    bool m_bDoor1IsDummy;
    bool m_bDoor2IsDummy;
    bool m_bRecreateDoorOnNextRefresh;
    bool m_bRotatedDoor;
    bool m_bCameraFollowsPlayer;
    CVector2D m_vecCorner1;
    float m_fInfZ;
    CVector2D m_vDir1;
    CVector2D m_vDir2;
    float m_fSupZ;
    float m_fDir1Len;
    float m_fDir2Len;
    float m_fInfX;
    float m_fSupX;
    float m_fInfY;
    float m_fSupY;
    float m_fDoorPos;
    float m_fDoorHeight;
    float m_fDoor1X;
    float m_fDoor1Y;
    float m_fDoor2X;
    float m_fDoor2Y;
    float m_fDoor1Z;
    float m_fDoor2Z;
    u32 m_nTimeToStartAction;
    u8 m_bCollectedCarsState;
    CVehicle* m_pTarget;
    CStoredCar m_sStoredCar;
DECL_CLASS_END()
#pragma pack(pop)
CHECKSIZE(CGarage, 0xA8, 0xB4);

DECL_CLASS(CGarages)
    // STATIC functions
    DECL_FASTCALL_SIMPLE(Init, _ZN8CGarages4InitEv, void);
    DECL_FASTCALL_SIMPLE(Shutdown, _ZN8CGarages8ShutdownEv, void);
    DECL_FASTCALL_SIMPLE(Update, _ZN8CGarages6UpdateEv, void);
    DECL_FASTCALL_SIMPLE(AddOne, _ZN8CGarages6AddOneEffffffffhj, i16, float x1, float y1, float z1, float x2, float y2, float x3, float y3, float z2, u8 type, u32 targetModelId);
    DECL_FASTCALL_SIMPLE(ChangeGarageType, _ZN8CGarages16ChangeGarageTypeEshj, void, i16 garageId, u8 type, u32 targetModelId);
    DECL_FASTCALL_SIMPLE(PrintMessages, _ZN8CGarages13PrintMessagesEv, void);
    DECL_FASTCALL_SIMPLE(TriggerMessage, _ZN8CGarages14TriggerMessageEPcsts, void, char* text, i16 number, u16 duration, i16 number2);
    DECL_FASTCALL_SIMPLE(SetTargetCarForMissionGarage, _ZN8CGarages28SetTargetCarForMissionGarageEsP11CAutomobile, void, i16 garageId, CAutomobile* vehicle);
    DECL_FASTCALL_SIMPLE(HasCarBeenDroppedOffYet, _ZN8CGarages23HasCarBeenDroppedOffYetEs, bool, i16 garageId);
    DECL_FASTCALL_SIMPLE(DeActivateGarage, _ZN8CGarages16DeActivateGarageEs, void, i16 garageId);
    DECL_FASTCALL_SIMPLE(ActivateGarage, _ZN8CGarages14ActivateGarageEs, void, i16 garageId);
    DECL_FASTCALL_SIMPLE(QueryCarsCollected, _ZN8CGarages18QueryCarsCollectedEs, i32, i16 garageId);
    DECL_FASTCALL_SIMPLE(HasImportExportGarageCollectedThisCar, _ZN8CGarages37HasImportExportGarageCollectedThisCarEsi, bool, i16 garageId, i32 carId);
    DECL_FASTCALL_SIMPLE(IsGarageOpen, _ZN8CGarages12IsGarageOpenEs, bool, i16 garageId);
    DECL_FASTCALL_SIMPLE(IsGarageClosed, _ZN8CGarages14IsGarageClosedEs, bool, i16 garageId);
    DECL_FASTCALL_SIMPLE(HasThisCarBeenCollected, _ZN8CGarages23HasThisCarBeenCollectedEsi, bool, i16 garageId, i32 carId);
    DECL_FASTCALL_SIMPLE(HasResprayHappened, _ZN8CGarages18HasResprayHappenedEs, bool, i16 garageId);
    DECL_FASTCALL_SIMPLE(SetGarageDoorToRotate, _ZN8CGarages21SetGarageDoorToRotateEs, void, i16 garageId);
    DECL_FASTCALL_SIMPLE(SetLeaveCameraForThisGarage, _ZN8CGarages27SetLeaveCameraForThisGarageEs, void, i16 garageId);
    DECL_FASTCALL_SIMPLE(IsThisCarWithinGarageArea, _ZN8CGarages25IsThisCarWithinGarageAreaEsP7CEntity, bool, i16 garageId, CEntity* entity);
    DECL_FASTCALL_SIMPLE(HasCarBeenCrushed, _ZN8CGarages17HasCarBeenCrushedEi, bool, i32 carId);
    DECL_FASTCALL_SIMPLE(IsPointInAGarageCameraZone, _ZN8CGarages26IsPointInAGarageCameraZoneE7CVector, bool, CVector point);
    DECL_FASTCALL_SIMPLE(CameraShouldBeOutside, _ZN8CGarages21CameraShouldBeOutsideEv, bool);
    DECL_FASTCALL_SIMPLE(GivePlayerDetonator, _ZN8CGarages19GivePlayerDetonatorEv, void);
    DECL_FASTCALL_SIMPLE(PlayerArrestedOrDied, _ZN8CGarages20PlayerArrestedOrDiedEv, void);
    DECL_FASTCALL_SIMPLE(IsPointWithinHideOutGarage, _ZN8CGarages26IsPointWithinHideOutGarageER7CVector, bool, CVector& point);
    DECL_FASTCALL_SIMPLE(IsPointWithinAnyGarage, _ZN8CGarages22IsPointWithinAnyGarageER7CVector, bool, CVector& point);
    DECL_FASTCALL_SIMPLE(SetAllDoorsBackToOriginalHeight, _ZN8CGarages31SetAllDoorsBackToOriginalHeightEv, void);
    DECL_FASTCALL_SIMPLE(Save, _ZN8CGarages4SaveEPhPj, void, u8* buffer, u32* size);
    DECL_FASTCALL_SIMPLE(Load, _ZN8CGarages4LoadEPhj, void, u8* buffer, u32 size);
    DECL_FASTCALL_SIMPLE(IsModelIndexADoor, _ZN8CGarages17IsModelIndexADoorEj, bool, u32 modelId);
    DECL_FASTCALL_SIMPLE(StopCarFromBlowingUp, _ZN8CGarages20StopCarFromBlowingUpEP11CAutomobile, void, CAutomobile* vehicle);
    DECL_FASTCALL_SIMPLE(IsCarSprayable, _ZN8CGarages14IsCarSprayableEP11CAutomobile, bool, CAutomobile* vehicle);
    DECL_FASTCALL_SIMPLE(FindDoorHeightForMI, _ZN8CGarages19FindDoorHeightForMIEj, float, u32 modelId);
    DECL_FASTCALL_SIMPLE(CloseHideOutGaragesBeforeSave, _ZN8CGarages29CloseHideOutGaragesBeforeSaveEv, void);
    DECL_FASTCALL_SIMPLE(CountCarsInHideoutGarage, _ZN8CGarages24CountCarsInHideoutGarageEh, i32, u8 garageType);
    DECL_FASTCALL_SIMPLE(FindSafeHouseIndexForGarageType, _ZN8CGarages31FindSafeHouseIndexForGarageTypeEi, i32, i32 garageType);

    // STATIC values
    typedef CStoredCar taCarsInSafeHouse_row[4];
    DECL_OBJECT_ARRAY_PLT(CGarage, aGarages, BYBIT(0x394A74, 0x5775D0));
    DECL_OBJECT_ARRAY_PLT(taCarsInSafeHouse_row, aCarsInSafeHouse, BYBIT(0x394B48, 0x577778));
    DECL_OBJECT_ARRAY_PLT(i32, CarTypesCollected, BYBIT(0x394C1C, 0x577900));
    DECL_OBJECT_ARRAY_PLT(char, MessageIDString, BYBIT(0x396F30, 0x57BE58));
    DECL_VALUE_PLT_I32(PoliceCarsCollected, BYBIT(0x3946B8, 0x576ED8));
    DECL_VALUE_PLT_BOOL(RespraysAreFree, BYBIT(0x3949A8, 0x577438));
    DECL_VALUE_PLT_I32(CrushedCarId, BYBIT(0x3949D0, 0x577488));
    DECL_VALUE_PLT_U32(LastTimeHelpMessage, BYBIT(0x394DD8, 0x577C38));
    DECL_VALUE_PLT_I32(MessageNumberInString2, BYBIT(0x394EB0, 0x577DD8));
    DECL_VALUE_PLT_U32(NumGarages, BYBIT(0x395660, 0x578D28));
    DECL_VALUE_PLT_I32(MessageNumberInString, BYBIT(0x3957A8, 0x578FC0));
    DECL_VALUE_PLT_BOOL(bCamShouldBeOutside, BYBIT(0x395F74, 0x579F08));
    DECL_VALUE_PLT_I32(BankVansCollected, BYBIT(0x396130, 0x57A270));
    DECL_VALUE_PLT_U32(MessageStartTime, BYBIT(0x396374, 0x57A6E8));
    DECL_VALUE_PLT_BOOL(PlayerInGarage, BYBIT(0x396864, 0x57B0B0));
    DECL_VALUE_PLT_U32(MessageEndTime, BYBIT(0x3969E4, 0x57B3E0));
    DECL_VALUE_PLT_BOOL(BombsAreFree, BYBIT(0x396A0C, 0x57B428));
    DECL_VALUE_PLT_I32(CarsCollected, BYBIT(0x396BB0, 0x57B768));
DECL_CLASS_END()

#define aGarages aGarages()
#define aCarsInSafeHouse aCarsInSafeHouse()
#define CarTypesCollected CarTypesCollected()
#define MessageIDString MessageIDString()
#define PoliceCarsCollected PoliceCarsCollected()
#define RespraysAreFree RespraysAreFree()
#define CrushedCarId CrushedCarId()
#define LastTimeHelpMessage LastTimeHelpMessage()
#define MessageNumberInString2 MessageNumberInString2()
#define NumGarages NumGarages()
#define MessageNumberInString MessageNumberInString()
#define bCamShouldBeOutside bCamShouldBeOutside()
#define BankVansCollected BankVansCollected()
#define MessageStartTime MessageStartTime()
#define PlayerInGarage PlayerInGarage()
#define MessageEndTime MessageEndTime()
#define BombsAreFree BombsAreFree()
#define CarsCollected CarsCollected()

#endif // __AML_PSDK_VCGARAGES_H
