#ifndef __AML_PSDK_VCHELI_H
#define __AML_PSDK_VCHELI_H

#include "Vehicle.h"

struct RwFrame;
struct CObject;

enum eHeliNodes : u32
{
    HELI_NODE_NONE = 0,
    HELI_CHASSIS = 1,
    HELI_TOPROTOR = 2,
    HELI_BACKROTOR = 3,
    HELI_TAIL = 4,
    HELI_TOPKNOT = 5,
    HELI_SKID_LEFT = 6,
    HELI_SKID_RIGHT = 7,
    HELI_NUM_NODES = 8
};

DECL_CLASS_BASED(CHeli, CVehicle)
    // Construct/Deconstruct functions
    DECL_CTORCALL_ARG_HEAD(CHeli, _ZN5CHeliC2Eih, i32 modelIndex, u8 createdBy)
    DECL_CTORCALL_ARG_TAIL(modelIndex, createdBy)
    DECL_DTORCALL_VIRTUAL_SLOT(CHeli, _ZN5CHeliD2Ev, _ZN5CHeli, _ZTV5CHeli, 2);
    CHeli(CHeli const&) = delete;
    CHeli& operator=(CHeli const&) = delete;

    // Virtual functions
    DECL_VIRTUALCALL_HEAD(CHeli, SetModelIndex, _ZTV5CHeli, 4, void, u32 modelIndex)
    DECL_VIRTUALCALL_TAIL(modelIndex)
    DECL_VIRTUALCALL_HEAD(CHeli, ProcessControl, _ZTV5CHeli, 9, void)
    DECL_VIRTUALCALL_TAIL()
    DECL_VIRTUALCALL_HEAD(CHeli, PreRender, _ZTV5CHeli, 13, void)
    DECL_VIRTUALCALL_TAIL()
    DECL_VIRTUALCALL_HEAD(CHeli, Render, _ZTV5CHeli, 14, void)
    DECL_VIRTUALCALL_TAIL()

    // STATIC functions
    DECL_FASTCALL_SIMPLE(InitHelis, _ZN5CHeli9InitHelisEv, void);
    DECL_FASTCALL_SIMPLE(UpdateHelis, _ZN5CHeli11UpdateHelisEv, void);
    DECL_FASTCALL_SIMPLE(SpecialHeliPreRender, _ZN5CHeli20SpecialHeliPreRenderEv, void);
    DECL_FASTCALL_SIMPLE(TestRocketCollision, _ZN5CHeli19TestRocketCollisionEP7CVector, bool, CVector* rocketPosition);
    DECL_FASTCALL_SIMPLE(TestBulletCollision, _ZN5CHeli19TestBulletCollisionEP7CVectorS1_S1_i, bool, CVector* start, CVector* end, CVector* bulletPosition, i32 damage);
    DECL_FASTCALL_SIMPLE(TestSniperCollision, _ZN5CHeli19TestSniperCollisionEP7CVectorS1_, bool, CVector* start, CVector* end);
    DECL_FASTCALL_SIMPLE(FindSwatPositionRelativeToHeli, _ZN5CHeli30FindSwatPositionRelativeToHeliEi, CVector, i32 index);
    DECL_FASTCALL_SIMPLE(RemoveCatalinaHeli, _ZN5CHeli18RemoveCatalinaHeliEv, void);
    DECL_FASTCALL_SIMPLE(FindPointerToCatalinasHeli, _ZN5CHeli26FindPointerToCatalinasHeliEv, CHeli*);
    DECL_FASTCALL_SIMPLE(CatalinaTakeOff, _ZN5CHeli15CatalinaTakeOffEv, void);
    DECL_FASTCALL_SIMPLE(MakeCatalinaHeliFlyAway, _ZN5CHeli23MakeCatalinaHeliFlyAwayEv, void);
    DECL_FASTCALL_SIMPLE(HasCatalinaBeenShotDown, _ZN5CHeli23HasCatalinaBeenShotDownEv, bool);
    DECL_FASTCALL_SIMPLE(ActivateHeli, _ZN5CHeli12ActivateHeliEb, void, bool enabled);

    // STATIC values
    DECL_OBJECT_ARRAY_PLT(CHeli*, pHelis, BYBIT(0x394F98, 0x577FB0));
    DECL_VALUE_PLT_I16(NumRandomHelis, BYBIT(0x395A88, 0x579530));
    DECL_VALUE_PLT_U32(TestForNewRandomHelisTimer, BYBIT(0x3962E8, 0x57A5E0));
    DECL_VALUE_PLT_BOOL(CatalinaHeliOn, BYBIT(0x39519C, 0x578390));
    DECL_VALUE_PLT_BOOL(CatalinaHasBeenShotDown, BYBIT(0x395954, 0x5792F0));
    DECL_VALUE_PLT_BOOL(ScriptHeliOn, BYBIT(0x3944AC, 0x576AB0));

    // Member functions
    DECL_THISCALL_SIMPLE(PreRenderAlways, _ZN5CHeli15PreRenderAlwaysEv, void);
    DECL_THISCALL_SIMPLE(SendDownSwat, _ZN5CHeli12SendDownSwatEv, bool);
    DECL_THISCALL_HEAD(SpawnFlyingComponent, _ZN5CHeli20SpawnFlyingComponentEi, CObject*, i32 component)
    DECL_THISCALL_TAIL(SpawnFlyingComponent, component)

    // Member values
    RwFrame* m_apModelNodes[HELI_NUM_NODES];
    i8 m_nHeliState;
    float m_fSearchLightX;
    float m_fSearchLightY;
    u32 m_nExplosionTime;
    float m_fRotation;
    float m_fAngularSpeed;
    float m_fHeliForcedZ;
    float m_fSearchLightIntensity;
    i8 m_nHeliNumber;
    i8 m_nHeliType;
    i8 m_nHeliDestinationPoint;
    u8 m_nNumSwatPassengers;
    u8 m_anRopeLifeTime[4];
    float m_afLastXPositions[6];
    float m_afLastYPositions[6];
    u32 m_nSearchLightTimer;
    u32 m_nShootTimer;
    u32 m_nLastShotTime;
    u32 m_nDamagePoints;
    float m_fRotorAngle;
    float m_afHeliDustZ[8];
    u8 m_anUnknownHeliValues[8];
    u32 m_nPoliceShoutTimer;
    float m_fTargetOffset;
    bool m_bTestRight;
DECL_CLASS_END()
CHECKSIZE(CHeli, 0x364, 0x438);

DECL_FASTCALL_SIMPLE_GLO(GenerateHeli, _Z12GenerateHelib, CHeli*, bool catalina);
DECL_FASTCALL_SIMPLE_GLO(StartCatalinaFlyBy, _Z18StartCatalinaFlyByv, void);
#define pHelis pHelis()
#define NumRandomHelis NumRandomHelis()
#define TestForNewRandomHelisTimer TestForNewRandomHelisTimer()
#define CatalinaHeliOn CatalinaHeliOn()
#define CatalinaHasBeenShotDown CatalinaHasBeenShotDown()
#define ScriptHeliOn ScriptHeliOn()

#endif // __AML_PSDK_VCHELI_H
