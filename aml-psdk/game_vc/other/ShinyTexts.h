#ifndef __AML_PSDK_VCSHINYTEXTS_H
#define __AML_PSDK_VCSHINYTEXTS_H

#include <aml-psdk/game_vc/plugin.h>
#include <aml-psdk/gta_base/Vector.h>
#include <aml-psdk/renderware/RpGeometry.h>

struct RwTexture;

enum eShinyTextType : u8
{
    SHINYTEXT_WALK = 1,
    SHINYTEXT_FLAT = 2
};

struct CShinyText
{
    CVector m_vecCornerAA;
    CVector m_vecCornerAB;
    CVector m_vecCornerBA;
    CVector m_vecCornerBB;
    RwTexCoords m_texCoorsAA;
    RwTexCoords m_texCoorsAB;
    RwTexCoords m_texCoorsBA;
    RwTexCoords m_texCoorsBB;
    float m_fDistanceToCamera;
    u8 m_nType;
    u8 m_nRed;
    u8 m_nGreen;
    u8 m_nBlue;
};
CHECKSIZE(CShinyText, 0x58, 0x58);

DECL_CLASS(CShinyTexts)
    // STATIC functions
    DECL_FASTCALL_SIMPLE(Init, _ZN11CShinyTexts4InitEv, void);
    DECL_FASTCALL_SIMPLE(Render, _ZN11CShinyTexts6RenderEv, void);
    DECL_FASTCALL_SIMPLE(RenderOutGeometryBuffer, _ZN11CShinyTexts23RenderOutGeometryBufferEv, void);
    DECL_FASTCALL_SIMPLE(RegisterOne, _ZN11CShinyTexts11RegisterOneE7CVectorS0_S0_S0_ffffffffhhhhf, void, CVector coors1, CVector coors2, CVector coors3, CVector coors4, float u1, float v1, float u2, float v2, float u3, float v3, float u4, float v4, u8 type, u8 red, u8 green, u8 blue, float range);

    // STATIC values
    DECL_OBJECT_ARRAY_PLT(CShinyText, aShinyTexts, BYBIT(0x395970, 0x579320));
    DECL_VALUE_PLT_I32(NumShinyTexts, BYBIT(0x394C4C, 0x577970));
DECL_CLASS_END()

DECL_OBJECT_PLT_GLOBAL(RwTexture*, gpWalkDontTex, BYBIT(0x3956A0, 0x578DB8));

#define aShinyTexts aShinyTexts()
#define NumShinyTexts NumShinyTexts()
#define gpWalkDontTex gpWalkDontTex()

#endif // __AML_PSDK_VCSHINYTEXTS_H
