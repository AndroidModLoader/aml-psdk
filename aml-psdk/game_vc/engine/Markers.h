#ifndef __AML_PSDK_VCMARKERS_H
#define __AML_PSDK_VCMARKERS_H

#include <aml-psdk/game_vc/base/Matrix.h>
#include <aml-psdk/gta_base/RGBA.h>

struct RpAtomic;
struct RpClump;
struct RpMaterial;

enum e3dMarkerType : u16
{
    MARKERTYPE_ARROW = 1,
    MARKERTYPE_CYLINDER = 4,
    MARKERTYPE_INVALID = 0x101
};

DECL_CLASS(C3dMarker)
    // Member functions
    DECL_THISCALL_HEAD(AddMarker, _ZN9C3dMarker9AddMarkerEjtfhhhhtfs, bool, u32 id, u16 type, float size, u8 red, u8 green, u8 blue, u8 alpha, u16 pulsePeriod, float pulseFraction, i16 rotateRate)
    DECL_THISCALL_TAIL(AddMarker, id, type, size, red, green, blue, alpha, pulsePeriod, pulseFraction, rotateRate)
    DECL_THISCALL_SIMPLE(DeleteMarkerObject, _ZN9C3dMarker18DeleteMarkerObjectEv, void);
    DECL_THISCALL_SIMPLE(Render, _ZN9C3dMarker6RenderEv, void);

    // Member values
    CMatrix m_Matrix;
    RpAtomic* m_pAtomic;
    RpMaterial* m_pMaterial;
    u16 m_nType;
    bool m_bIsUsed;
    bool m_bFindZOnNextPlacement;
    u32 m_nIdentifier;
    CRGBA m_colour;
    u16 m_nPulsePeriod;
    i16 m_nRotateRate;
    u32 m_nStartTime;
    float m_fPulseFraction;
    float m_fStdSize;
    float m_fSize;
    float m_fBrightness;
    float m_fCameraRange;
DECL_CLASS_END()
CHECKSIZE(C3dMarker, 0x78, 0x88);

DECL_CLASS(C3dMarkers)
    // STATIC functions
    DECL_FASTCALL_SIMPLE(Init, _ZN10C3dMarkers4InitEv, void);
    DECL_FASTCALL_SIMPLE(Shutdown, _ZN10C3dMarkers8ShutdownEv, void);
    DECL_FASTCALL_SIMPLE(Update, _ZN10C3dMarkers6UpdateEv, void);
    DECL_FASTCALL_SIMPLE(Render, _ZN10C3dMarkers6RenderEv, void);
    DECL_FASTCALL_SIMPLE(PlaceMarker, _ZN10C3dMarkers11PlaceMarkerEjtR7CVectorfhhhhtfs, C3dMarker*, u32 id, u16 type, CVector& position, float size, u8 red, u8 green, u8 blue, u8 alpha, u16 pulsePeriod, float pulseFraction, i16 rotateRate);
    DECL_FASTCALL_SIMPLE(PlaceMarkerSet, _ZN10C3dMarkers14PlaceMarkerSetEjtR7CVectorfhhhhtfs, C3dMarker*, u32 id, u16 type, CVector& position, float size, u8 red, u8 green, u8 blue, u8 alpha, u16 pulsePeriod, float pulseFraction, i16 rotateRate);

    // STATIC values
    DECL_OBJECT_ARRAY_PLT(C3dMarker, m_aMarkerArray, BYBIT(0x396794, 0x57AF28));
    DECL_OBJECT_ARRAY_PLT(RpClump*, m_pRpClumpArray, BYBIT(0x39629C, 0x57A540));
    DECL_VALUE_PLT_I32(NumActiveMarkers, BYBIT(0x394B34, 0x577750));
DECL_CLASS_END()

#endif // __AML_PSDK_VCMARKERS_H
