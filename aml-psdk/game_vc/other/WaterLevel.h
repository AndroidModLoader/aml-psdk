#ifndef __AML_PSDK_VCWATERLEVEL_H
#define __AML_PSDK_VCWATERLEVEL_H

#include <aml-psdk/game_vc/plugin.h>
#include <aml-psdk/gta_base/Vector.h>
#include <aml-psdk/gta_base/Rect.h>

struct ColData
{
    u8 SurfaceType;
    u8 PieceType;
};
CHECKSIZE(ColData, 0x2, 0x2);

DECL_CLASS(CWaterLevel)
    // STATIC functions
    DECL_FASTCALL_SIMPLE(GetWaterLevel, _ZN11CWaterLevel13GetWaterLevelEfffPfb, bool, float x, float y, float z, float* level, bool dontCheckZ);
    DECL_FASTCALL_SIMPLE(GetWaterLevelNoWaves, _ZN11CWaterLevel20GetWaterLevelNoWavesEfffPf, bool, float x, float y, float z, float* level);
    DECL_FASTCALL_SIMPLE(GetWaterWavesOnly, _ZN11CWaterLevel17GetWaterWavesOnlyEss, float, i16 x, i16 y);
    DECL_FASTCALL_SIMPLE(GetWaterNormal, _ZN11CWaterLevel14GetWaterNormalEff, CVector, float x, float y);
    DECL_FASTCALL_SIMPLE(CalcDistanceToWater, _ZN11CWaterLevel19CalcDistanceToWaterEff, float, float x, float y);
    DECL_FASTCALL_SIMPLE(GetGroundLevel, _ZN11CWaterLevel14GetGroundLevelERK7CVectorPfP7ColDataf, bool, CVector const& position, float* level, ColData* data, float distance);
    DECL_FASTCALL_SIMPLE(GetGroundLevel_WS, _ZN11CWaterLevel17GetGroundLevel_WSERK7CVectorPfP7ColDataf, bool, CVector const& position, float* level, ColData* data, float distance);
    DECL_FASTCALL_SIMPLE(IsLocationOutOfWorldBounds_WS, _ZN11CWaterLevel29IsLocationOutOfWorldBounds_WSERK7CVectori, bool, CVector const& position, i32 offset);
    DECL_FASTCALL_SIMPLE(GetWaterDepth, _ZN11CWaterLevel13GetWaterDepthERK7CVectorPfS3_S3_, bool, CVector const& position, float* depth, float* levelNoWaves, float* groundLevel);

    // STATIC values
    DECL_VALUE_PLT_I32(ms_nNoOfWaterLevels, BYBIT(0x39675C, 0x57AEB8));
    DECL_OBJECT_ARRAY_PLT(float, ms_aWaterZs, BYBIT(0x395B84, 0x579728));
    DECL_OBJECT_ARRAY_PLT(CRect, ms_aWaterRects, BYBIT(0x395054, 0x578118));
DECL_CLASS_END()

#define ms_nNoOfWaterLevels ms_nNoOfWaterLevels()
#define ms_aWaterZs ms_aWaterZs()
#define ms_aWaterRects ms_aWaterRects()

#endif // __AML_PSDK_VCWATERLEVEL_H
