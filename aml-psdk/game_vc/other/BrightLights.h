#ifndef __AML_PSDK_VCBRIGHTLIGHTS_H
#define __AML_PSDK_VCBRIGHTLIGHTS_H

#include <aml-psdk/game_vc/plugin.h>
#include <aml-psdk/gta_base/Vector.h>

enum eBrightLightType : u8
{
    BRIGHTLIGHT_INVALID = 0,
    BRIGHTLIGHT_TRAFFIC_GREEN = 1,
    BRIGHTLIGHT_TRAFFIC_YELLOW = 2,
    BRIGHTLIGHT_TRAFFIC_RED = 3,
    BRIGHTLIGHT_FRONT_LONG = 4,
    BRIGHTLIGHT_FRONT_SMALL = 5,
    BRIGHTLIGHT_FRONT_BIG = 6,
    BRIGHTLIGHT_FRONT_TALL = 7,
    BRIGHTLIGHT_REAR_LONG = 8,
    BRIGHTLIGHT_REAR_SMALL = 9,
    BRIGHTLIGHT_REAR_BIG = 10,
    BRIGHTLIGHT_REAR_TALL = 11,
    BRIGHTLIGHT_SIREN = 12,

    BRIGHTLIGHT_FRONT = BRIGHTLIGHT_FRONT_LONG,
    BRIGHTLIGHT_REAR = BRIGHTLIGHT_REAR_LONG
};

struct CBrightLight
{
    CVector m_vecPosition;
    CVector m_vecUp;
    CVector m_vecSide;
    CVector m_vecFront;
    float m_fDistanceToCamera;
    u8 m_nType;
    u8 m_nRed;
    u8 m_nGreen;
    u8 m_nBlue;
};
CHECKSIZE(CBrightLight, 0x38, 0x38);

DECL_CLASS(CBrightLights)
    // STATIC functions
    DECL_FASTCALL_SIMPLE(Init, _ZN13CBrightLights4InitEv, void);
    DECL_FASTCALL_SIMPLE(Render, _ZN13CBrightLights6RenderEv, void);
    DECL_FASTCALL_SIMPLE(RenderOutGeometryBuffer, _ZN13CBrightLights23RenderOutGeometryBufferEv, void);
    DECL_FASTCALL_SIMPLE(RegisterOne, _ZN13CBrightLights11RegisterOneE7CVectorS0_S0_S0_hhhh, void, CVector position, CVector up, CVector side, CVector front, u8 type, u8 red, u8 green, u8 blue);

    // STATIC values
    DECL_OBJECT_ARRAY_PLT(CBrightLight, aBrightLights, BYBIT(0x394D80, 0x577B98));
    DECL_VALUE_PLT_I32(NumBrightLights, BYBIT(0x3949F4, 0x5774D8));
DECL_CLASS_END()

#define aBrightLights aBrightLights()
#define NumBrightLights NumBrightLights()

#endif // __AML_PSDK_VCBRIGHTLIGHTS_H
