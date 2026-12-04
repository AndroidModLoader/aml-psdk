#ifndef __AML_PSDK_VC2DEFFECT_H
#define __AML_PSDK_VC2DEFFECT_H

#include <aml-psdk/game_vc/plugin.h>
#include <aml-psdk/gta_base/Vector.h>
#include <aml-psdk/renderware/RwRGBA.h>
#include <aml-psdk/renderware/RwTexture.h>

enum e2dEffectType : u8
{
    EFFECT_LIGHT = 0,
    EFFECT_PARTICLE = 1,
    EFFECT_ATTRACTOR = 2,
    EFFECT_PED_ATTRACTOR = 3,
    EFFECT_SUNGLARE = 4
};

enum e2dEffectLightFlash : u8
{
    LIGHT_ON = 0,
    LIGHT_ON_NIGHT = 1,
    LIGHT_FLICKER = 2,
    LIGHT_FLICKER_NIGHT = 3,
    LIGHT_FLASH1 = 4,
    LIGHT_FLASH1_NIGHT = 5,
    LIGHT_FLASH2 = 6,
    LIGHT_FLASH2_NIGHT = 7,
    LIGHT_FLASH3 = 8,
    LIGHT_FLASH3_NIGHT = 9,
    LIGHT_RANDOM_FLICKER = 10,
    LIGHT_RANDOM_FLICKER_NIGHT = 11,
    LIGHT_SPECIAL = 12,
    LIGHT_BRIDGE_FLASH1 = 13,
    LIGHT_BRIDGE_FLASH2 = 14
};

enum e2dEffectLightFlags : u8
{
    LIGHTFLAG_LOSCHECK = 1,
    LIGHTFLAG_FOG_NORMAL = 2,
    LIGHTFLAG_FOG_ALWAYS = 4,
    LIGHTFLAG_HIDE_OBJECT = 8,
    LIGHTFLAG_LONG_DIST = 16
};

enum e2dEffectAttractorType : i8
{
    ATTRACTORTYPE_ICECREAM = 0,
    ATTRACTORTYPE_STARE = 1
};

enum ePedAttractorType : i8
{
    ATTRACTOR_ATM = 0,
    ATTRACTOR_SEAT = 1,
    ATTRACTOR_STOP = 2,
    ATTRACTOR_PIZZA = 3,
    ATTRACTOR_SHELTER = 4,
    ATTRACTOR_ICECREAM = 5
};

struct tEffectLight
{
    float m_fCoronaFarClip;
    float m_fPointlightRange;
    float m_fCoronaSize;
    float m_fShadowSize;
    u8 m_nCoronaFlashType;
    u8 m_bCoronaEnableReflection;
    u8 m_nCoronaFlareType;
    u8 m_nShadowColorMultiplier;
    u8 m_nFlags;
    RwTexture* m_pCoronaTex;
    RwTexture* m_pShadowTex;
};
CHECKSIZE(tEffectLight, 0x20, 0x28);

struct tEffectParticle
{
    i32 m_nParticleType;
    RwV3d m_vecDirection;
    float m_fScale;
};
CHECKSIZE(tEffectParticle, 0x14, 0x14);

struct tEffectAttractor
{
    RwV3d m_vecDirection;
    i8 m_nAttractorType;
    u8 m_nPedExistingProbability;
};
CHECKSIZE(tEffectAttractor, 0x10, 0x10);

struct tEffectPedAttractor
{
    RwV3d m_vecQueueDir;
    RwV3d m_vecUseDir;
    i8 m_nAttractorType;
};
CHECKSIZE(tEffectPedAttractor, 0x1C, 0x1C);

DECL_CLASS(C2dEffect)
    // Construct/Deconstruct functions
    C2dEffect() {}

    // Member functions
    inline void Shutdown()
    {
        if(m_nType == EFFECT_LIGHT)
        {
            if(light.m_pCoronaTex) RwTextureDestroy(light.m_pCoronaTex);
            light.m_pCoronaTex = nullptr;
            if(light.m_pShadowTex) RwTextureDestroy(light.m_pShadowTex);
            light.m_pShadowTex = nullptr;
        }
    }

    // Member values
    CVector m_vecPosn;
    RwRGBA m_color;
    u8 m_nType;
    union
    {
        tEffectLight light;
        tEffectParticle particle;
        tEffectAttractor attractor;
        tEffectPedAttractor pedAttractor;
    };
DECL_CLASS_END()
CHECKSIZE(C2dEffect, 0x34, 0x40);

#endif // __AML_PSDK_VC2DEFFECT_H
