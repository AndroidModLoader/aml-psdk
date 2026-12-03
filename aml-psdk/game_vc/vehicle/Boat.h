#ifndef __AML_PSDK_VCBOAT_H
#define __AML_PSDK_VCBOAT_H

#include "Vehicle.h"
#include "Door.h"

struct RwFrame;
struct tBoatHandlingData;

enum eBoatNodes : u32
{
    BOAT_NODE_NONE = 0,
    BOAT_MOVING = 1,
    BOAT_WINDSCREEN = 2,
    BOAT_RUDDER = 3,
    BOAT_FLAP_LEFT = 4,
    BOAT_FLAP_RIGHT = 5,
    BOAT_REARFLAP_LEFT = 6,
    BOAT_REARFLAP_RIGHT = 7,
    BOAT_NUM_NODES = 8
};

DECL_CLASS_BASED(CBoat, CVehicle)
    // Construct/Deconstruct functions
    DECL_CTORCALL_ARG_HEAD(CBoat, _ZN5CBoatC2Eih, i32 modelIndex, u8 createdBy)
    DECL_CTORCALL_ARG_TAIL(modelIndex, createdBy)
    DECL_DTORCALL_VIRTUAL_SLOT(CBoat, _ZN5CBoatD2Ev, _ZN5CBoat, _ZTV5CBoat, 2);
    CBoat(CBoat const&) = delete;
    CBoat& operator=(CBoat const&) = delete;

    // Virtual functions
    DECL_VIRTUALCALL_HEAD(CBoat, SetModelIndex, _ZTV5CBoat, 4, void, u32 modelIndex)
    DECL_VIRTUALCALL_TAIL(modelIndex)
    DECL_VIRTUALCALL_HEAD(CBoat, ProcessControl, _ZTV5CBoat, 9, void)
    DECL_VIRTUALCALL_TAIL()
    DECL_VIRTUALCALL_HEAD(CBoat, Teleport, _ZTV5CBoat, 12, void, CVector position)
    DECL_VIRTUALCALL_TAIL(position)
    DECL_VIRTUALCALL_HEAD(CBoat, PreRender, _ZTV5CBoat, 13, void)
    DECL_VIRTUALCALL_TAIL()
    DECL_VIRTUALCALL_HEAD(CBoat, Render, _ZTV5CBoat, 14, void)
    DECL_VIRTUALCALL_TAIL()
    DECL_VIRTUALCALL_HEAD(CBoat, ProcessControlInputs, _ZTV5CBoat, 19, void, u8 playerNum)
    DECL_VIRTUALCALL_TAIL(playerNum)
    DECL_VIRTUALCALL_HEAD(CBoat, GetComponentWorldPosition, _ZTV5CBoat, 20, void, i32 component, CVector& position)
    DECL_VIRTUALCALL_TAIL(component, position)
    DECL_VIRTUALCALL_HEAD(CBoat, IsComponentPresent, _ZTV5CBoat, 21, bool, i32 component)
    DECL_VIRTUALCALL_TAIL(component)
    DECL_VIRTUALCALL_HEAD(CBoat, BlowUpCar, _ZTV5CBoat, 33, void, CEntity* damager)
    DECL_VIRTUALCALL_TAIL(damager)

    // STATIC functions
    DECL_FASTCALL_SIMPLE(FillBoatList, _ZN5CBoat12FillBoatListEv, void);
    DECL_FASTCALL_SIMPLE(IsSectorAffectedByWake, _ZN5CBoat22IsSectorAffectedByWakeE9CVector2DfPPS_, bool, CVector2D sector, float size, CBoat** boats);
    DECL_FASTCALL_SIMPLE(IsVertexAffectedByWake, _ZN5CBoat22IsVertexAffectedByWakeE7CVectorPS_sb, float, CVector vertex, CBoat* boat, i16 boatIndex, bool reset);
    DECL_FASTCALL_SIMPLE(CheckForSkippingCalculations, _ZN5CBoat28CheckForSkippingCalculationsEv, void);

    // STATIC values
    DECL_VALUE_PLT_FLT(WAKE_LIFETIME, BYBIT(0x395C0C, 0x579830));
    DECL_VALUE_PLT_FLT(MIN_WAKE_INTERVAL, BYBIT(0x396230, 0x57A478));
    DECL_OBJECT_SYM(float, MAX_WAKE_LENGTH, _ZN5CBoat15MAX_WAKE_LENGTHE);
    DECL_OBJECT_ARRAY_PLT(CBoat*, apFrameWakeGeneratingBoats, BYBIT(0x394DC8, 0x577C20));

    // Member functions
    DECL_THISCALL_SIMPLE(DoDriveByShootings, _ZN5CBoat18DoDriveByShootingsEv, void);
    DECL_THISCALL_SIMPLE(ApplyWaterResistance, _ZN5CBoat20ApplyWaterResistanceEv, void);
    DECL_THISCALL_SIMPLE(SetupModelNodes, _ZN5CBoat15SetupModelNodesEv, void);
    DECL_THISCALL_SIMPLE(PruneWakeTrail, _ZN5CBoat14PruneWakeTrailEv, void);
    DECL_THISCALL_SIMPLE(DebugCode, _ZN5CBoat9DebugCodeEv, void);
    DECL_THISCALL_SIMPLE(DisplayHandlingData, _ZN5CBoat19DisplayHandlingDataEv, void);
    DECL_THISCALL_HEAD(AddWakePoint, _ZN5CBoat12AddWakePointE7CVector, void, CVector position)
    DECL_THISCALL_TAIL(AddWakePoint, position)
    DECL_THISCALL_HEAD(ModifyHandlingValue, _ZN5CBoat19ModifyHandlingValueERKb, void, bool const& increase)
    DECL_THISCALL_TAIL(ModifyHandlingValue, increase)

    // Member values
    float m_fPropRotation;
    float m_fPropSpeed;
    i32 m_nUnknownBoatValue1;
    RwFrame* m_aBoatNodes[BOAT_NUM_NODES];
    CDoor m_boatDoor;
    tBoatHandlingData* m_pBoatHandling;
    union
    {
        u8 m_nBoatFlags;
        struct
        {
            u8 bIsBoatInWater : 1;
            u8 bIsPropellerInWater : 1;
        };
    };
    bool m_bIsAnchored;
    float m_fForcedZRotation;
    u32 m_nAttackPlayerTime;
    i32 m_nUnknownBoatValue2;
    float m_fBurningTimer;
    CEntity* m_pWhoDestroyedMe;
    float m_fSkimmerTimer;
    u8 m_nHandlingField;
    float m_fBoatGasPedal;
    float m_fBoatBrakePedal;
    float m_fBoatSteeringLeftRight;
    u8 m_nPadNumber;
    i32 m_nUnknownBoatValue3;
    float m_fVolumeUnderWater;
    CVector m_vecBuoyancyPoint;
    float m_fPrevVolumeUnderWater;
    i16 m_nDeltaVolumeUnderWater;
    u16 m_nNumWaterTrailPoints;
    CVector2D m_avecWakePoints[32];
    float m_afWakePointLifeTime[32];
DECL_CLASS_END()
CHECKSIZE(CBoat, 0x4C4, 0x5A8);

#define WAKE_LIFETIME WAKE_LIFETIME()
#define MIN_WAKE_INTERVAL MIN_WAKE_INTERVAL()
#define MAX_WAKE_LENGTH MAX_WAKE_LENGTH()
#define apFrameWakeGeneratingBoats apFrameWakeGeneratingBoats()

#endif // __AML_PSDK_VCBOAT_H
