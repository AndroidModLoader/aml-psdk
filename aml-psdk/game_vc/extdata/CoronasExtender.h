#ifndef __AML_PSDK_VCCORONASEXTENDER_H
#define __AML_PSDK_VCCORONASEXTENDER_H

#include <aml-psdk/game_vc/Events.h>
#include <aml-psdk/game_vc/base/Timer.h>
#include <aml-psdk/game_vc/camera/Camera.h>
#include <aml-psdk/game_vc/engine/Sprite.h>
#include <aml-psdk/game_vc/engine/World.h>
#include <aml-psdk/game_vc/other/Coronas.h>
#include <aml-psdk/game_vc/other/Weather.h>
#include <aml-psdk/renderware/RwTexture.h>

#ifndef MAX_EXT_CORONAS_STORAGE
    #define MAX_EXT_CORONAS_STORAGE 16
#endif

struct CoronasExtender
{
    // Register each frame on the game thread. The extender keeps a texture reference until removal.
    static inline bool RegisterCorona(uptr id, eCoronaType textureType, CRGBA const& color,
        CVector const& position, float size, float range, bool checkObstacles = false)
    {
        if(textureType >= CORONATYPE_NONE) return false;
        return RegisterCorona(id, gpCoronaTexture[textureType], color, position, size, range, checkObstacles);
    }

    static inline bool RegisterCorona(uptr id, RwTexture* texture, CRGBA const& color,
        CVector const& position, float size, float range, bool checkObstacles = false)
    {
        if(!id || !texture || !RwTextureGetRaster(texture) ||
            !isfinite(size) || size <= 0.0f || !isfinite(range) || range <= 0.0f) return false;

        Corona* corona = NULL;
        for(auto& c : m_aCoronas)
        {
            if(c.m_dwId == id)
            {
                corona = &c;
                break;
            }
            if(!corona && !c.m_dwId) corona = &c;
        }
        if(!corona) return false;

        if(!m_bInjected)
        {
            Events::renderCoronasEvent.after += DrawExtCoronasCB;
            Events::updateCoronasEvent.after += UpdateExtCoronasCB;
            Events::restartGameEvent.before += Clear;
            Events::shutdownRwEvent.before += Clear;
            m_bInjected = true;
        }

        if(!corona->m_dwId) ++m_nCoronasNum;
        if(corona->m_pTexture != texture)
        {
            RwTextureAddRef(texture);
            if(corona->m_pTexture) RwTextureDestroy(corona->m_pTexture);
            corona->m_pTexture = texture;
        }
        corona->m_dwId = id;
        corona->m_Color = color;
        corona->m_vecPosition = position;
        corona->m_fSize = size;
        corona->m_fRange = range;
        corona->m_bCheckObstacles = checkObstacles;
        corona->m_bRegisteredThisFrame = true;
        return true;
    }

    static inline void RemoveCorona(uptr id)
    {
        if(!id) return;
        for(auto& c : m_aCoronas)
        {
            if(c.m_dwId == id)
            {
                Release(c);
                return;
            }
        }
    }

private:
    struct Corona
    {
        uptr m_dwId;
        RwTexture* m_pTexture;
        CRGBA m_Color;
        CVector m_vecPosition;
        float m_fSize;
        float m_fRange;
        float m_fFadeAlpha;
        bool m_bCheckObstacles;
        bool m_bRegisteredThisFrame;
    };

    static inline void Release(Corona& corona)
    {
        RwTextureDestroy(corona.m_pTexture);
        corona = {};
        --m_nCoronasNum;
    }

    static inline void Clear()
    {
        for(auto& c : m_aCoronas) if(c.m_dwId) Release(c);
    }

    static inline void UpdateExtCoronasCB()
    {
        if(!m_nCoronasNum) return;
        const float fadeStep = 15.0f * CTimer::GetTimeStep();
        for(auto& c : m_aCoronas)
        {
            if(!c.m_dwId) continue;

            float alpha = c.m_bRegisteredThisFrame ? c.m_Color.a : 0.0f;
            if(alpha > 0.0f && c.m_bCheckObstacles &&
                !CWorld::GetIsLineOfSightClear(c.m_vecPosition, TheCamera.GetPosition(),
                    true, false, false, false, false, false, false)) alpha = 0.0f;

            if(c.m_fFadeAlpha < alpha)
                c.m_fFadeAlpha = fminf(alpha, c.m_fFadeAlpha + fadeStep);
            else
                c.m_fFadeAlpha = fmaxf(alpha, c.m_fFadeAlpha - fadeStep);

            if(!c.m_bRegisteredThisFrame && c.m_fFadeAlpha == 0.0f) Release(c);
            else c.m_bRegisteredThisFrame = false;
        }
    }

    static inline void DrawExtCoronasCB()
    {
        if(!m_nCoronasNum) return;

        RwRaster* raster;
        RwBool zTest, zWrite, vertexAlpha;
        RwBlendFunction srcBlend, dstBlend;
        if(!RwRenderStateGet(rwRENDERSTATETEXTURERASTER, &raster) ||
            !RwRenderStateGet(rwRENDERSTATEZTESTENABLE, &zTest) ||
            !RwRenderStateGet(rwRENDERSTATEZWRITEENABLE, &zWrite) ||
            !RwRenderStateGet(rwRENDERSTATEVERTEXALPHAENABLE, &vertexAlpha) ||
            !RwRenderStateGet(rwRENDERSTATESRCBLEND, &srcBlend) ||
            !RwRenderStateGet(rwRENDERSTATEDESTBLEND, &dstBlend)) return;

        RwRenderStateSet(rwRENDERSTATEZWRITEENABLE, (void*)false);
        RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE, (void*)true);
        RwRenderStateSet(rwRENDERSTATESRCBLEND, (void*)rwBLENDONE);
        RwRenderStateSet(rwRENDERSTATEDESTBLEND, (void*)rwBLENDONE);

        for(auto const& c : m_aCoronas)
        {
            if(!c.m_dwId || c.m_fFadeAlpha <= 0.0f) continue;
            RwRaster* coronaRaster = RwTextureGetRaster(c.m_pTexture);
            if(!coronaRaster) continue;

            CVector screen;
            float width, height;
            if(!CSprite::CalcScreenCoors(c.m_vecPosition, &screen, &width, &height, true) ||
                screen.z <= 0.0f || screen.z >= c.m_fRange) continue;

            const float distanceFade = fminf(1.0f, 2.0f * (1.0f - screen.z / c.m_fRange));
            const i16 intensity = (i16)(c.m_fFadeAlpha * distanceFade);
            if(!intensity) continue;

            const float fogScale = 1.0f + CWeather::Foggyness * fminf(40.0f, screen.z) / 40.0f;
            RwRenderStateSet(rwRENDERSTATEZTESTENABLE, (void*)(uptr)!c.m_bCheckObstacles);
            RwRenderStateSet(rwRENDERSTATETEXTURERASTER, coronaRaster);
            const float recipZ = 1.0f / screen.z;
            CSprite::RenderOneXLUSprite_Rotate_Aspect(screen.x, screen.y, screen.z, width * c.m_fSize * fogScale,
                height * c.m_fSize * fogScale, c.m_Color.r / fogScale, c.m_Color.g / fogScale,
                c.m_Color.b / fogScale, intensity, recipZ, 20.0f * recipZ, 255);
        }

        RwRenderStateSet(rwRENDERSTATETEXTURERASTER, raster);
        RwRenderStateSet(rwRENDERSTATEZTESTENABLE, (void*)(uptr)zTest);
        RwRenderStateSet(rwRENDERSTATEZWRITEENABLE, (void*)(uptr)zWrite);
        RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE, (void*)(uptr)vertexAlpha);
        RwRenderStateSet(rwRENDERSTATESRCBLEND, (void*)(uptr)srcBlend);
        RwRenderStateSet(rwRENDERSTATEDESTBLEND, (void*)(uptr)dstBlend);
    }

    static inline Corona m_aCoronas[MAX_EXT_CORONAS_STORAGE] {};
    static inline int m_nCoronasNum = 0;
    static inline bool m_bInjected = false;
};

#endif // __AML_PSDK_VCCORONASEXTENDER_H
