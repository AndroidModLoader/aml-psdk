#ifndef __AML_PSDK_VCPLAYERSKIN_H
#define __AML_PSDK_VCPLAYERSKIN_H

#include <aml-psdk/game_vc/plugin.h>

struct RwTexture;

DECL_CLASS(CPlayerSkin)
    // STATIC functions
    DECL_FASTCALL_SIMPLE(Initialise, _ZN11CPlayerSkin10InitialiseEv, void);
    DECL_FASTCALL_SIMPLE(Shutdown, _ZN11CPlayerSkin8ShutdownEv, void);
    DECL_FASTCALL_SIMPLE(GetSkinTexture, _ZN11CPlayerSkin14GetSkinTextureEPKc, RwTexture*, char const* textureName);
    DECL_FASTCALL_SIMPLE(BeginFrontendSkinEdit, _ZN11CPlayerSkin21BeginFrontendSkinEditEv, void);
    DECL_FASTCALL_SIMPLE(EndFrontendSkinEdit, _ZN11CPlayerSkin19EndFrontendSkinEditEv, void);
    DECL_FASTCALL_SIMPLE(RenderFrontendSkinEdit, _ZN11CPlayerSkin22RenderFrontendSkinEditEv, void);

    // STATIC values
    DECL_VALUE_PLT_I32(m_txdSlot, BYBIT(0x396C90, 0x57B938));
DECL_CLASS_END()

#define m_txdSlot m_txdSlot()

#endif // __AML_PSDK_VCPLAYERSKIN_H
