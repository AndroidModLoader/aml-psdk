#ifndef __AML_PSDK_VCPLANE_H
#define __AML_PSDK_VCPLANE_H

#include "Vehicle.h"

enum ePlaneNodes : u32
{
    PLANE_NODE_NONE = 0,
    PLANE_WHEEL_FRONT = 2,
    PLANE_WHEEL_REAR = 3,
    PLANE_NUM_NODES = 4
};

struct CPlaneNode
{
    CVector m_vecPosition;
    float m_fDistance;
    bool m_bOnGround;
};
CHECKSIZE(CPlaneNode, 0x14, 0x14);

struct CPlaneInterpolationLine
{
    u8 m_nType;
    float m_fTime;
    float m_fPosition;
    float m_fSpeed;
    float m_fAcceleration;
};
CHECKSIZE(CPlaneInterpolationLine, 0x14, 0x14);

DECL_CLASS_BASED(CPlane, CVehicle)
    // Construct/Deconstruct functions
    DECL_CTORCALL_ARG_HEAD(CPlane, _ZN6CPlaneC2Eih, i32 modelIndex, u8 createdBy)
    DECL_CTORCALL_ARG_TAIL(modelIndex, createdBy)
    DECL_DTORCALL_VIRTUAL_SLOT(CPlane, _ZN6CPlaneD2Ev, _ZN6CPlane, _ZTV6CPlane, 2);
    CPlane(CPlane const&) = delete;
    CPlane& operator=(CPlane const&) = delete;

    // Virtual functions
    DECL_VIRTUALCALL_HEAD(CPlane, SetModelIndex, _ZTV6CPlane, 4, void, u32 modelIndex)
    DECL_VIRTUALCALL_TAIL(modelIndex)
    DECL_VIRTUALCALL_HEAD(CPlane, DeleteRwObject, _ZTV6CPlane, 7, void)
    DECL_VIRTUALCALL_TAIL()
    DECL_VIRTUALCALL_HEAD(CPlane, ProcessControl, _ZTV6CPlane, 9, void)
    DECL_VIRTUALCALL_TAIL()
    DECL_VIRTUALCALL_HEAD(CPlane, PreRender, _ZTV6CPlane, 13, void)
    DECL_VIRTUALCALL_TAIL()
    DECL_VIRTUALCALL_HEAD(CPlane, Render, _ZTV6CPlane, 14, void)
    DECL_VIRTUALCALL_TAIL()
    DECL_VIRTUALCALL_HEAD(CPlane, FlagToDestroyWhenNextProcessed, _ZTV6CPlane, 17, void)
    DECL_VIRTUALCALL_TAIL()

    // STATIC functions
    DECL_FASTCALL_SIMPLE(InitPlanes, _ZN6CPlane10InitPlanesEv, void);
    DECL_FASTCALL_SIMPLE(Shutdown, _ZN6CPlane8ShutdownEv, void);
    DECL_FASTCALL_SIMPLE(UpdatePlanes, _ZN6CPlane12UpdatePlanesEv, void);
    DECL_FASTCALL_SIMPLE(LoadPath, _ZN6CPlane8LoadPathEPKcRiRfb, CPlaneNode*, char const* filename, i32& numNodes, float& totalLength, bool loop);
    DECL_FASTCALL_SIMPLE(RemoveTemporaryPlanes, _ZN6CPlane21RemoveTemporaryPlanesEv, void);
    DECL_FASTCALL_SIMPLE(TestRocketCollision, _ZN6CPlane19TestRocketCollisionEP7CVector, bool, CVector* rocketPosition);
    DECL_FASTCALL_SIMPLE(CreateDropOffCesna, _ZN6CPlane18CreateDropOffCesnaEv, void);
    DECL_FASTCALL_SIMPLE(FindDrugPlaneCoordinates, _ZN6CPlane24FindDrugPlaneCoordinatesEv, CVector);
    DECL_FASTCALL_SIMPLE(FindDropOffCesnaCoordinates, _ZN6CPlane27FindDropOffCesnaCoordinatesEv, CVector);
    DECL_FASTCALL_SIMPLE(HasCesnaLanded, _ZN6CPlane14HasCesnaLandedEv, bool);
    DECL_FASTCALL_SIMPLE(HasCesnaBeenDestroyed, _ZN6CPlane21HasCesnaBeenDestroyedEv, bool);
    DECL_FASTCALL_SIMPLE(HasDropOffCesnaBeenShotDown, _ZN6CPlane27HasDropOffCesnaBeenShotDownEv, bool);
    DECL_FASTCALL_SIMPLE(Load, _ZN6CPlane4LoadEv, void);
    DECL_FASTCALL_SIMPLE(Save, _ZN6CPlane4SaveEv, void);

    // Member values
    i16 m_nPlaneId;
    i16 m_nIsFarAway;
    i16 m_nCurPathNode;
    float m_fSpeed;
    u32 m_nFrameWhenHit;
    bool m_bHasBeenHit;
    bool m_bIsDrugRunCesna;
    bool m_bIsDropOffCesna;
    bool m_bTempPlane;
DECL_CLASS_END()
CHECKSIZE(CPlane, 0x2B8, 0x368);

DECL_FASTCALL_SIMPLE_GLO(CreateIncomingCesna, _Z19CreateIncomingCesnav, void);
DECL_VALUE_PLT_FLT_GLOBAL(LandingPoint, BYBIT(0x3947A0, 0x577080));
DECL_VALUE_PLT_FLT_GLOBAL(TakeOffPoint, BYBIT(0x394EB4, 0x577DE0));
DECL_OBJECT_PLT_GLOBAL(CPlaneNode*, pPathNodes, BYBIT(0x394B40, 0x577768));
DECL_VALUE_PLT_I32_GLOBAL(NumPathNodes, BYBIT(0x3957C4, 0x578FF0));
DECL_VALUE_PLT_FLT_GLOBAL(TotalLengthOfFlightPath, BYBIT(0x396460, 0x57A8A8));
DECL_OBJECT_ARRAY_PLT_GLOBAL(CPlaneInterpolationLine, aPlaneLineBits, BYBIT(0x395318, 0x578688));
DECL_OBJECT_ARRAY_PLT_GLOBAL(float, PlanePathPosition, BYBIT(0x3964DC, 0x57A9B0));
DECL_OBJECT_ARRAY_PLT_GLOBAL(float, OldPlanePathPosition, BYBIT(0x3948D8, 0x5772B8));
DECL_OBJECT_ARRAY_PLT_GLOBAL(float, PlanePathSpeed, BYBIT(0x396664, 0x57ACD0));
DECL_OBJECT_PLT_GLOBAL(CPlane*, pDrugRunCesna, BYBIT(0x396ED8, 0x57BDA0));
DECL_OBJECT_PLT_GLOBAL(CPlane*, pDropOffCesna, BYBIT(0x39613C, 0x57A288));
#define LandingPoint LandingPoint()
#define TakeOffPoint TakeOffPoint()
#define pPathNodes pPathNodes()
#define NumPathNodes NumPathNodes()
#define TotalLengthOfFlightPath TotalLengthOfFlightPath()
#define aPlaneLineBits aPlaneLineBits()
#define PlanePathPosition PlanePathPosition()
#define OldPlanePathPosition OldPlanePathPosition()
#define PlanePathSpeed PlanePathSpeed()
#define pDrugRunCesna pDrugRunCesna()
#define pDropOffCesna pDropOffCesna()

#endif // __AML_PSDK_VCPLANE_H
