#ifndef __AML_PSDK_VCSHADOWS_H
#define __AML_PSDK_VCSHADOWS_H

#include <aml-psdk/game_vc/plugin.h>
#include <aml-psdk/gta_base/Vector.h>

struct CCutsceneShadow;
struct CVehicle;
struct RwTexture;

enum eShadowType : u8
{
    SHADOWTYPE_NONE = 0,
    SHADOWTYPE_DARK = 1,
    SHADOWTYPE_ADDITIVE = 2,
    SHADOWTYPE_INVCOLOR = 3
};

enum eShadowTextureType : u8
{
    SHADOWTEX_NONE = 0,
    SHADOWTEX_CAR = 1,
    SHADOWTEX_PED = 2,
    SHADOWTEX_EXPLOSION = 3,
    SHADOWTEX_HELI = 4,
    SHADOWTEX_HEADLIGHTS = 5,
    SHADOWTEX_BLOOD = 6
};

enum VEH_SHD_TYPE : u32
{
    VEH_SHD_TYPE_CAR = 0,
    VEH_SHD_TYPE_BIKE = 1,
    VEH_SHD_TYPE_HELI = 2,
    VEH_SHD_TYPE_SEAPLANE = 3,
    VEH_SHD_TYPE_RCPLANE = 4
};

struct CStoredShadow
{
    CVector m_vecPos;
    CVector2D m_vecFront;
    CVector2D m_vecSide;
    float m_fZDistance;
    float m_fScale;
    RwTexture* m_pTexture;
    CCutsceneShadow* m_pCutsceneShadow;
    i16 m_nIntensity;
    u8 m_ShadowType;
    u8 m_nRed;
    u8 m_nGreen;
    u8 m_nBlue;
    struct
    {
        u8 bDrawOnWater : 1;
        u8 bRendered : 1;
        u8 bDrawOnBuildings : 1;
    } m_nFlags;
};
CHECKSIZE(CStoredShadow, 0x34, 0x40);

struct CPolyBunch
{
    CVector m_aVerts[7];
    CPolyBunch* m_pNext;
    i16 m_nNumVerts;
    u8 m_aU[7];
    u8 m_aV[7];
};
CHECKSIZE(CPolyBunch, 0x68, 0x70);

DECL_CLASS(CStaticShadow)
    // Member functions
    DECL_THISCALL_SIMPLE(Free, _ZN13CStaticShadow4FreeEv, void);

    // Member values
    u32 m_nId;
    CPolyBunch* m_pPolyBunch;
    u32 m_nTimeCreated;
    CVector m_vecPosn;
    CVector2D m_vecFront;
    CVector2D m_vecSide;
    float m_fZDistance;
    float m_fScale;
    RwTexture* m_pTexture;
    i16 m_nIntensity;
    u8 m_nType;
    u8 m_nRed;
    u8 m_nGreen;
    u8 m_nBlue;
    bool m_bJustCreated;
    bool m_bRendered;
    bool m_bTemp;
DECL_CLASS_END()
CHECKSIZE(CStaticShadow, 0x40, 0x50);

struct CPermanentShadow
{
    CVector m_vecPos;
    CVector2D m_vecFront;
    CVector2D m_vecSide;
    float m_fZDistance;
    float m_fScale;
    u32 m_nTimeCreated;
    u32 m_nLifeTime;
    RwTexture* m_pTexture;
    i16 m_nIntensity;
    u8 m_nType;
    u8 m_nRed;
    u8 m_nGreen;
    u8 m_nBlue;
};
CHECKSIZE(CPermanentShadow, 0x38, 0x40);

DECL_CLASS(CShadows)
    // STATIC functions
    DECL_FASTCALL_SIMPLE(Init, _ZN8CShadows4InitEv, void);
    DECL_FASTCALL_SIMPLE(Shutdown, _ZN8CShadows8ShutdownEv, void);
    DECL_FASTCALL_SIMPLE(AddPermanentShadow, _ZN8CShadows18AddPermanentShadowEhP9RwTextureP7CVectorffffshhhfjf, void,
        u8 type, RwTexture* texture, CVector* position, float frontX, float frontY, float sideX, float sideY,
        i16 intensity, u8 red, u8 green, u8 blue, float zDistance, u32 lifeTime, float scale);
    DECL_FASTCALL_SIMPLE(StoreStaticShadow, _ZN8CShadows17StoreStaticShadowEjhP9RwTextureP7CVectorffffshhhfffbf, bool,
        u32 id, u8 type, RwTexture* texture, CVector* position, float frontX, float frontY, float sideX, float sideY,
        i16 intensity, u8 red, u8 green, u8 blue, float zDistance, float scale, float drawDistance, bool temporary, float upDistance);
    DECL_FASTCALL_SIMPLE(StoreShadowToBeRendered1, _ZN8CShadows23StoreShadowToBeRenderedEhP7CVectorffffshhh, void,
        u8 textureType, CVector* position, float frontX, float frontY, float sideX, float sideY, i16 intensity, u8 red, u8 green, u8 blue);
    DECL_FASTCALL_SIMPLE(StoreShadowToBeRendered2, _ZN8CShadows23StoreShadowToBeRenderedEhP9RwTextureP7CVectorffffshhhfbfP15CCutsceneShadowb, void,
        u8 type, RwTexture* texture, CVector* position, float frontX, float frontY, float sideX, float sideY,
        i16 intensity, u8 red, u8 green, u8 blue, float zDistance, bool drawOnWater, float scale, CCutsceneShadow* shadow, bool drawOnBuildings);
    DECL_FASTCALL_SIMPLE(StoreShadowForVehicle, _ZN8CShadows21StoreShadowForVehicleEP8CVehicle12VEH_SHD_TYPE, void,
        CVehicle* vehicle, VEH_SHD_TYPE type);
    DECL_FASTCALL_SIMPLE(RenderStoredShadows, _ZN8CShadows19RenderStoredShadowsEv, void);
    DECL_FASTCALL_SIMPLE(RenderStaticShadows, _ZN8CShadows19RenderStaticShadowsEv, void);
    DECL_FASTCALL_SIMPLE(UpdateStaticShadows, _ZN8CShadows19UpdateStaticShadowsEv, void);
    DECL_FASTCALL_SIMPLE(UpdatePermanentShadows, _ZN8CShadows22UpdatePermanentShadowsEv, void);
    DECL_FASTCALL_SIMPLE(TidyUpShadows, _ZN8CShadows13TidyUpShadowsEv, void);

    // STATIC values
    DECL_VALUE_PLT_U16(ShadowsStoredToBeRendered, BYBIT(0x396760, 0x57AEC0));
    DECL_OBJECT_ARRAY_PLT(CStoredShadow, asShadowsStored, BYBIT(0x396C98, 0x57B948));
    DECL_OBJECT_ARRAY_PLT(CPolyBunch, aPolyBunches, BYBIT(0x396FD8, 0x57BFA8));
    DECL_OBJECT_ARRAY_PLT(CStaticShadow, aStaticShadows, BYBIT(0x394750, 0x576FF0));
    DECL_OBJECT_PLT(CPolyBunch*, pEmptyBunchList, BYBIT(0x394F50, 0x577F10));
    DECL_OBJECT_ARRAY_PLT(CPermanentShadow, aPermanentShadows, BYBIT(0x396C60, 0x57B8D8));

    // Helper functions
    static inline void StoreShadowToBeRendered(u8 textureType, CVector* position, float frontX, float frontY, float sideX, float sideY,
        i16 intensity, u8 red, u8 green, u8 blue)
    {
        StoreShadowToBeRendered1(textureType, position, frontX, frontY, sideX, sideY, intensity, red, green, blue);
    }
    static inline void StoreShadowToBeRendered(u8 type, RwTexture* texture, CVector* position, float frontX, float frontY, float sideX, float sideY,
        i16 intensity, u8 red, u8 green, u8 blue, float zDistance, bool drawOnWater, float scale, CCutsceneShadow* shadow, bool drawOnBuildings)
    {
        StoreShadowToBeRendered2(type, texture, position, frontX, frontY, sideX, sideY, intensity, red, green, blue, zDistance, drawOnWater, scale, shadow, drawOnBuildings);
    }
DECL_CLASS_END()

#define ShadowsStoredToBeRendered ShadowsStoredToBeRendered()
#define asShadowsStored asShadowsStored()
#define aPolyBunches aPolyBunches()
#define aStaticShadows aStaticShadows()
#define pEmptyBunchList pEmptyBunchList()
#define aPermanentShadows aPermanentShadows()

#endif // __AML_PSDK_VCSHADOWS_H
