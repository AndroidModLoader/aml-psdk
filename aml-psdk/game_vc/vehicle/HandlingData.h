#ifndef __AML_PSDK_VCHANDLINGDATA_H
#define __AML_PSDK_VCHANDLINGDATA_H

#include <aml-psdk/game_vc/plugin.h>
#include <aml-psdk/gta_base/Vector.h>

struct CVehicle;

enum tVehicleType : u32
{
    HANDLING_LANDSTAL = 0,
    HANDLING_IDAHO = 1,
    HANDLING_STINGER = 2,
    HANDLING_LINERUN = 3,
    HANDLING_PEREN = 4,
    HANDLING_SENTINEL = 5,
    HANDLING_PATRIOT = 6,
    HANDLING_FIRETRUK = 7,
    HANDLING_TRASH = 8,
    HANDLING_STRETCH = 9,
    HANDLING_MANANA = 10,
    HANDLING_INFERNUS = 11,
    HANDLING_PONY = 12,
    HANDLING_MULE = 13,
    HANDLING_CHEETAH = 14,
    HANDLING_AMBULAN = 15,
    HANDLING_FBICAR = 16,
    HANDLING_MOONBEAM = 17,
    HANDLING_ESPERANT = 18,
    HANDLING_TAXI = 19,
    HANDLING_KURUMA = 20,
    HANDLING_BOBCAT = 21,
    HANDLING_MRWHOOP = 22,
    HANDLING_BFINJECT = 23,
    HANDLING_POLICE = 24,
    HANDLING_ENFORCER = 25,
    HANDLING_SECURICA = 26,
    HANDLING_BANSHEE = 27,
    HANDLING_BUS = 28,
    HANDLING_RHINO = 29,
    HANDLING_BARRACKS = 30,
    HANDLING_TRAIN = 31,
    HANDLING_HELI = 32,
    HANDLING_DODO = 33,
    HANDLING_COACH = 34,
    HANDLING_CABBIE = 35,
    HANDLING_STALLION = 36,
    HANDLING_RUMPO = 37,
    HANDLING_RCBANDIT = 38,
    HANDLING_MAFIA = 39,
    HANDLING_AIRTRAIN = 40,
    HANDLING_DEADDODO = 41,
    HANDLING_FLATBED = 42,
    HANDLING_YANKEE = 43,
    HANDLING_GOLFCART = 44,
    HANDLING_VOODOO = 45,
    HANDLING_WASHING = 46,
    HANDLING_CUBAN = 47,
    HANDLING_ROMERO = 48,
    HANDLING_PACKER = 49,
    HANDLING_ADMIRAL = 50,
    HANDLING_GANGBUR = 51,
    HANDLING_ZEBRA = 52,
    HANDLING_TOPFUN = 53,
    HANDLING_GLENDALE = 54,
    HANDLING_OCEANIC = 55,
    HANDLING_HERMES = 56,
    HANDLING_SABRE1 = 57,
    HANDLING_SABRETUR = 58,
    HANDLING_PHEONIX = 59,
    HANDLING_WALTON = 60,
    HANDLING_REGINA = 61,
    HANDLING_COMET = 62,
    HANDLING_DELUXO = 63,
    HANDLING_BURRITO = 64,
    HANDLING_SPAND = 65,
    HANDLING_BAGGAGE = 66,
    HANDLING_KAUFMAN = 67,
    HANDLING_RANCHER = 68,
    HANDLING_FBIRANCH = 69,
    HANDLING_VIRGO = 70,
    HANDLING_GREENWOO = 71,
    HANDLING_HOTRING = 72,
    HANDLING_SANDKING = 73,
    HANDLING_BLISTAC = 74,
    HANDLING_BOXVILLE = 75,
    HANDLING_BENSON = 76,
    HANDLING_DESPERAD = 77,
    HANDLING_LOVEFIST = 78,
    HANDLING_BLOODRA = 79,
    HANDLING_BLOODRB = 80,
    HANDLING_BIKE = 81,
    HANDLING_MOPED = 82,
    HANDLING_DIRTBIKE = 83,
    HANDLING_ANGEL = 84,
    HANDLING_FREEWAY = 85,
    HANDLING_PREDATOR = 86,
    HANDLING_SPEEDER = 87,
    HANDLING_REEFER = 88,
    HANDLING_RIO = 89,
    HANDLING_SQUALO = 90,
    HANDLING_TROPIC = 91,
    HANDLING_COASTGRD = 92,
    HANDLING_DINGHY = 93,
    HANDLING_MARQUIS = 94,
    HANDLING_CUPBOAT = 95,
    HANDLING_SEAPLANE = 96,
    HANDLING_SPARROW = 97,
    HANDLING_SEASPAR = 98,
    HANDLING_MAVERICK = 99,
    HANDLING_COASTMAV = 100,
    HANDLING_POLMAV = 101,
    HANDLING_HUNTER = 102,
    HANDLING_RCBARON = 103,
    HANDLING_RCGOBLIN = 104,
    HANDLING_RCCOPTER = 105,
    NUMHANDLINGS = 106,
    NUMBIKEHANDLINGS = 5,
    NUMFLYINGHANDLINGS = 10,
    NUMBOATHANDLINGS = 11
};

enum tField : u32;

enum eVehicleLightsSize : u8
{
    LIGHTS_LONG = 0,
    LIGHTS_SMALL = 1,
    LIGHTS_BIG = 2,
    LIGHTS_TALL = 3
};

enum eVehicleFlags : u32
{
    VEHICLE_FLAGS_1G_BOOST = 0x1,
    VEHICLE_FLAGS_2G_BOOST = 0x2,
    VEHICLE_FLAGS_REV_BONNET = 0x4,
    VEHICLE_FLAGS_HANGING_BOOT = 0x8,
    VEHICLE_FLAGS_NO_DOORS = 0x10,
    VEHICLE_FLAGS_IS_VAN = 0x20,
    VEHICLE_FLAGS_IS_BUS = 0x40,
    VEHICLE_FLAGS_IS_LOW = 0x80,
    VEHICLE_FLAGS_DBL_EXHAUST = 0x100,
    VEHICLE_FLAGS_TAILGATE_BOOT = 0x200,
    VEHICLE_FLAGS_NOSWING_BOOT = 0x400,
    VEHICLE_FLAGS_NONPLAYER_STABILISER = 0x800,
    VEHICLE_FLAGS_NEUTRALHANDLING = 0x1000,
    VEHICLE_FLAGS_HAS_NO_ROOF = 0x2000,
    VEHICLE_FLAGS_IS_BIG = 0x4000,
    VEHICLE_FLAGS_HALOGEN_LIGHTS = 0x8000,
    VEHICLE_FLAGS_IS_BIKE = 0x10000,
    VEHICLE_FLAGS_IS_HELI = 0x20000,
    VEHICLE_FLAGS_IS_PLANE = 0x40000,
    VEHICLE_FLAGS_IS_BOAT = 0x80000,
    VEHICLE_FLAGS_NO_EXHAUST = 0x100000,
    VEHICLE_FLAGS_REARWHEEL_1ST = 0x200000,
    VEHICLE_FLAGS_HANDBRAKE_TYRE = 0x400000,
    VEHICLE_FLAGS_SIT_IN_BOAT = 0x800000,
    VEHICLE_FLAGS_FAT_REARW = 0x1000000,
    VEHICLE_FLAGS_NARROW_FRONTW = 0x2000000,
    VEHICLE_FLAGS_GOOD_INSAND = 0x4000000
};

struct tTransmissionGear
{
    float m_fMaxVelocity;
    float m_fChangeUpVelocity;
    float m_fChangeDownVelocity;
};
CHECKSIZE(tTransmissionGear, 0xC, 0xC);

DECL_CLASS(cTransmission)
    // Construct/Deconstruct functions
    DECL_CTORCALL(cTransmission, _ZN13cTransmissionC2Ev);

    // Member functions
    DECL_THISCALL_SIMPLE(DisplayGearRatios, _ZN13cTransmission17DisplayGearRatiosEv, void);
    DECL_THISCALL_SIMPLE(InitGearRatios, _ZN13cTransmission14InitGearRatiosEv, void);
    DECL_THISCALL_HEAD(CalculateGearForSimpleCar, _ZN13cTransmission25CalculateGearForSimpleCarEfRh, void, float velocity, u8& currentGear)
    DECL_THISCALL_TAIL(CalculateGearForSimpleCar, velocity, currentGear)
    DECL_THISCALL_HEAD(CalculateDriveAcceleration, _ZN13cTransmission26CalculateDriveAccelerationERKfRhRfS1_b, float, float const& gasPedal, u8& currentGear, float& gearChangeTime, float const& velocity, bool cheat)
    DECL_THISCALL_TAIL(CalculateDriveAcceleration, gasPedal, currentGear, gearChangeTime, velocity, cheat)

    // Member values
    tTransmissionGear m_aGears[6];
    u8 m_nDriveType;
    u8 m_nEngineType;
    u8 m_nNumberOfGears;
    u8 m_nHandlingFlags;
    float m_fEngineAcceleration;
    float m_fMaxGearVelocity;
    float m_fMaxSpeed;
    float m_fMinGearVelocity;
    float m_fCurrentSpeed;
DECL_CLASS_END()
CHECKSIZE(cTransmission, 0x60, 0x60);

struct tHandlingData
{
    i32 m_dwVehicleId;
    float fMass;
    float fMassInverted;
    float fTurnMass;
    CVector m_vDimensions;
    CVector m_vecCentreOfMass;
    u8 nPercentSubmerged;
    float fBuoyancyForce;
    float fTractionMultiplier;
    cTransmission m_transmissionData;
    float fBrakeDeceleration;
    float fBrakeBias;
    bool bABS;
    float fSteeringLock;
    float fTractionLoss;
    float fTractionBias;
    float fUnused;
    float fSuspensionForceLevel;
    float fSuspensionDampingLevel;
    float fSuspUpperLimit;
    float fSuspLowerLimit;
    float fSuspBias;
    float fSuspAntiDiveMultiplier;
    float fCollisionDamageMultiplier;
    u32 uFlags;
    float fSeatOffsetDistance;
    i32 nMonetaryValue;
    eVehicleLightsSize bFrontLights;
    eVehicleLightsSize bRearLights;
};
CHECKSIZE(tHandlingData, 0xDC, 0xDC);

struct tBikeHandlingData
{
    i32 m_dwVehicleId;
    float m_fLeanFwdCOM;
    float m_fLeanFwdForce;
    float m_fLeanBakCOM;
    float m_fLeanBakForce;
    float m_fMaxLean;
    float m_fFullAnimLean;
    float m_fDesLean;
    float m_fSpeedSteer;
    float m_fSlipSteer;
    float m_fNoPlayerCOMz;
    float m_fWheelieAng;
    float m_fStoppieAng;
    float m_fWheelieSteer;
    float m_fWheelieStabMult;
    float m_fStoppieStabMult;
};
CHECKSIZE(tBikeHandlingData, 0x40, 0x40);

struct tBoatHandlingData
{
    i32 m_dwVehicleId;
    float m_fThrustY;
    float m_fThrustZ;
    float m_fThrustAppZ;
    float m_fAqPlaneForce;
    float m_fAqPlaneLimit;
    float m_fAqPlaneOffset;
    float m_fWaveAudioMult;
    float m_fLookLRBehindCamHeight;
    CVector m_vMoveRes;
    CVector m_vTurnRes;
};
CHECKSIZE(tBoatHandlingData, 0x3C, 0x3C);

struct tFlyingHandlingData
{
    i32 m_dwVehicleId;
    float fThrust;
    float fThrustFallOff;
    float fYaw;
    float fYawStab;
    float fSideSlip;
    float fRoll;
    float fRollStab;
    float fPitch;
    float fPitchStab;
    float fFormLift;
    float fAttackLift;
    float fMoveRes;
    CVector vecTurnRes;
    CVector vecSpeedRes;
};
CHECKSIZE(tFlyingHandlingData, 0x4C, 0x4C);

DECL_CLASS(cHandlingDataMgr)
    // Construct/Deconstruct functions
    DECL_CTORCALL(cHandlingDataMgr, _ZN16cHandlingDataMgrC2Ev);

    // Member functions
    DECL_THISCALL_SIMPLE(Initialise, _ZN16cHandlingDataMgr10InitialiseEv, void);
    DECL_THISCALL_SIMPLE(LoadHandlingData, _ZN16cHandlingDataMgr16LoadHandlingDataEv, void);
    DECL_THISCALL_HEAD(FindExactWord, _ZN16cHandlingDataMgr13FindExactWordEPcS0_ii, i32, char* word, char* words, i32 wordLength, i32 wordCount)
    DECL_THISCALL_TAIL(FindExactWord, word, words, wordLength, wordCount)
    DECL_THISCALL_HEAD(GetHandlingId, _ZN16cHandlingDataMgr13GetHandlingIdEPKc, i32, char const* name)
    DECL_THISCALL_TAIL(GetHandlingId, name)
    DECL_THISCALL_HEAD(ConvertDataToWorldUnits, _ZN16cHandlingDataMgr23ConvertDataToWorldUnitsEP13tHandlingData, void, tHandlingData* handling)
    DECL_THISCALL_TAIL(ConvertDataToWorldUnits, handling)
    DECL_THISCALL_HEAD(ConvertDataToGameUnits, _ZN16cHandlingDataMgr22ConvertDataToGameUnitsEP13tHandlingData, void, tHandlingData* handling)
    DECL_THISCALL_TAIL(ConvertDataToGameUnits, handling)
    DECL_THISCALL_HEAD(ConvertBikeDataToWorldUnits, _ZN16cHandlingDataMgr27ConvertBikeDataToWorldUnitsEP17tBikeHandlingData, void, tBikeHandlingData* handling)
    DECL_THISCALL_TAIL(ConvertBikeDataToWorldUnits, handling)
    DECL_THISCALL_HEAD(ConvertBikeDataToGameUnits, _ZN16cHandlingDataMgr26ConvertBikeDataToGameUnitsEP17tBikeHandlingData, void, tBikeHandlingData* handling)
    DECL_THISCALL_TAIL(ConvertBikeDataToGameUnits, handling)
    DECL_THISCALL_HEAD(GetFlyingPointer, _ZN16cHandlingDataMgr16GetFlyingPointerEh, tFlyingHandlingData*, u8 handlingId)
    DECL_THISCALL_TAIL(GetFlyingPointer, handlingId)
    DECL_THISCALL_HEAD(GetBoatPointer, _ZN16cHandlingDataMgr14GetBoatPointerEh, tBoatHandlingData*, u8 handlingId)
    DECL_THISCALL_TAIL(GetBoatPointer, handlingId)
    DECL_THISCALL_HEAD(RangeCheck, _ZN16cHandlingDataMgr10RangeCheckEP13tHandlingData, void, tHandlingData* handling)
    DECL_THISCALL_TAIL(RangeCheck, handling)
    DECL_THISCALL_HEAD(DisplayHandlingData, _ZN16cHandlingDataMgr19DisplayHandlingDataEP8CVehicleP13tHandlingDatahb, void, CVehicle* vehicle, tHandlingData* handling, u8 handlingId, bool displayAll)
    DECL_THISCALL_TAIL(DisplayHandlingData, vehicle, handling, handlingId, displayAll)
    DECL_THISCALL_HEAD(ModifyHandlingValue, _ZN16cHandlingDataMgr19ModifyHandlingValueEP8CVehicleRK12tVehicleTypeRK6tFieldRKb, void, CVehicle* vehicle, tVehicleType const& handlingId, tField const& field, bool const& increase)
    DECL_THISCALL_TAIL(ModifyHandlingValue, vehicle, handlingId, field, increase)

    // Member values
    float m_fCoefficientOfRestitution;
    float m_fWheelFriction;
    float m_aResistanceTable[3];
    tHandlingData m_aVehicleHandling[106];
    tBikeHandlingData m_aBikeHandling[5];
    tFlyingHandlingData m_aFlyingHandling[10];
    tBoatHandlingData m_aBoatHandling[11];
    u8 m_nCurrentVehicleId;
    i8 m_nCurrentField;
DECL_CLASS_END()
CHECKSIZE(cHandlingDataMgr, 0x61FC, 0x61FC);

DECL_OBJECT_PLT_GLOBAL(cHandlingDataMgr, mod_HandlingManager, BYBIT(0x3956B4, 0x578DE8));
#define mod_HandlingManager mod_HandlingManager()

#endif // __AML_PSDK_VCHANDLINGDATA_H
