#ifndef __AML_PSDK_VCCORONAS_H
#define __AML_PSDK_VCCORONAS_H

#include <aml-psdk/game_vc/plugin.h>
#include <aml-psdk/gta_base/Vector.h>
#include <aml-psdk/gta_base/RGBA.h>

struct RwTexture;

enum eCoronaType : u8
{
    CORONATYPE_SHINYSTAR,
    CORONATYPE_HEADLIGHT,
    CORONATYPE_MOON,
    CORONATYPE_REFLECTION,
    CORONATYPE_HEADLIGHTLINE,
    CORONATYPE_HEX,
    CORONATYPE_CIRCLE,
    CORONATYPE_RING,
    CORONATYPE_STREAK,
    CORONATYPE_NONE
};

enum eCoronaFlareType : u8
{
    FLARETYPE_NONE,
    FLARETYPE_SUN,
    FLARETYPE_HEADLIGHTS
};

struct CFlareDefinition
{
    float Position;
    float Size;
    i16 RedMult;
    i16 GreenMult;
    i16 BlueMult;
    i16 IntensityMult;
    i16 Sprite;
};
CHECKSIZE(CFlareDefinition, 0x14, 0x14);

DECL_CLASS(CRegisteredCorona)
    // Member functions
    DECL_THISCALL_SIMPLE(Update, _ZN17CRegisteredCorona6UpdateEv, void);

    // Member values
    CVector m_vPosn;
    u32 m_dwId;
    u32 m_nLastLOSCheck;
    RwTexture* m_pTexture;
    float m_fSize;
    float m_fAngle;
    float m_fFarClip;
    float m_fNearClip;
    float m_fHeightAboveGround;
    CRGBA m_Color;
    u8 m_nFadeState;
    bool m_bRegisteredThisFrame;
    eCoronaFlareType m_nFlareType;
    u8 m_bUsesReflection;
    u8 m_bCheckObstacles : 1;
    u8 m_bOffScreen : 1;
    u8 m_bJustCreated : 1;
    u8 m_bDrawStreak : 1;
    u8 m_bSightClear : 1;
    u8 m_bFlashWhileFading : 1;
    u8 m_bReflectionDelay : 1;
    i16 m_nPrevX[6];
    i16 m_nPrevY[6];
    u8 m_nPrevRed[6];
    u8 m_nPrevGreen[6];
    u8 m_nPrevBlue[6];
    bool m_bHasPrevValue[6];
DECL_CLASS_END()
CHECKSIZE(CRegisteredCorona, 0x68, 0x70);

DECL_CLASS(CCoronas)
    static constexpr int MAX_CORONAS = 56;

    // STATIC functions
    DECL_FASTCALL_SIMPLE(Init, _ZN8CCoronas4InitEv, void);
    DECL_FASTCALL_SIMPLE(Shutdown, _ZN8CCoronas8ShutdownEv, void);
    DECL_FASTCALL_SIMPLE(Update, _ZN8CCoronas6UpdateEv, void);
    DECL_FASTCALL_SIMPLE(Render, _ZN8CCoronas6RenderEv, void);
    DECL_FASTCALL_SIMPLE(RenderReflections, _ZN8CCoronas17RenderReflectionsEv, void);
    DECL_FASTCALL_SIMPLE(RenderSunReflection, _ZN8CCoronas19RenderSunReflectionEv, void);
    DECL_FASTCALL_SIMPLE(DoSunAndMoon, _ZN8CCoronas12DoSunAndMoonEv, void);
    DECL_FASTCALL_SIMPLE(UpdateCoronaCoors, _ZN8CCoronas17UpdateCoronaCoorsEjRK7CVectorff, void, u32 id, CVector const& position, float range, float angle);
    DECL_FASTCALL_SIMPLE(RegisterCorona1, _ZN8CCoronas14RegisterCoronaEjhhhhRK7CVectorffhhhhhfbf, void,
        u32 id, u8 red, u8 green, u8 blue, u8 alpha, CVector const& position, float size, float range,
        u8 textureType, u8 flareType, u8 reflection, u8 checkObstacles, u8 drawStreak, float angle, bool neonFade, float nearClip);
    DECL_FASTCALL_SIMPLE(RegisterCorona2, _ZN8CCoronas14RegisterCoronaEjhhhhRK7CVectorffP9RwTexturehhhhfbf, void,
        u32 id, u8 red, u8 green, u8 blue, u8 alpha, CVector const& position, float size, float range,
        RwTexture* texture, u8 flareType, u8 reflection, u8 checkObstacles, u8 drawStreak, float angle, bool neonFade, float nearClip);

    // Helper functions
    static inline void RegisterCorona(u32 id, u8 red, u8 green, u8 blue, u8 alpha, CVector const& position, float size, float range,
        eCoronaType textureType, eCoronaFlareType flareType, u8 reflection, u8 checkObstacles, u8 drawStreak, float angle, bool neonFade = false, float nearClip = 1.5f)
    {
        if(textureType >= CORONATYPE_NONE) return;
        RegisterCorona1(id, red, green, blue, alpha, position, size, range, textureType, flareType, reflection, checkObstacles, drawStreak, angle, neonFade, nearClip);
    }
    static inline void RegisterCorona(u32 id, u8 red, u8 green, u8 blue, u8 alpha, CVector const& position, float size, float range,
        RwTexture* texture, eCoronaFlareType flareType, u8 reflection, u8 checkObstacles, u8 drawStreak, float angle, bool neonFade = false, float nearClip = 1.5f)
    {
        RegisterCorona2(id, red, green, blue, alpha, position, size, range, texture, flareType, reflection, checkObstacles, drawStreak, angle, neonFade, nearClip);
    }

    // STATIC values
    DECL_VALUE_PLT_FLT(LightsMult, BYBIT(0x394BE8, 0x5778A8));
    DECL_VALUE_PLT_I32(MoonSize, BYBIT(0x396F74, 0x57BED8));
    DECL_VALUE_PLT_FLT(SunScreenX, BYBIT(0x394358, 0x576810));
    DECL_VALUE_PLT_FLT(SunScreenY, BYBIT(0x3969E0, 0x57B3D8));
    DECL_VALUE_PLT_BOOL(SunBlockedByClouds, BYBIT(0x39525C, 0x578508));
    DECL_VALUE_PLT_I32(bChangeBrightnessImmediately, BYBIT(0x395340, 0x5786D8));
    DECL_OBJECT_ARRAY_PLT(CRegisteredCorona, aCoronas, BYBIT(0x39690C, 0x57B200));
DECL_CLASS_END()

DECL_OBJECT_ARRAY_PLT_GLOBAL(RwTexture*, gpCoronaTexture, BYBIT(0x394508, 0x576B68));
DECL_OBJECT_ARRAY_PLT_GLOBAL(CFlareDefinition, SunFlareDef, BYBIT(0x395770, 0x578F58));
DECL_OBJECT_ARRAY_PLT_GLOBAL(CFlareDefinition, HeadLightsFlareDef, BYBIT(0x396894, 0x57B110));

#define LightsMult LightsMult()
#define MoonSize MoonSize()
#define SunScreenX SunScreenX()
#define SunScreenY SunScreenY()
#define SunBlockedByClouds SunBlockedByClouds()
#define bChangeBrightnessImmediately bChangeBrightnessImmediately()
#define aCoronas aCoronas()
#define gpCoronaTexture gpCoronaTexture()
#define SunFlareDef SunFlareDef()
#define HeadLightsFlareDef HeadLightsFlareDef()

#endif // __AML_PSDK_VCCORONAS_H
