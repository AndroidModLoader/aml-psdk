#ifndef __AML_PSDK_RWMATRIX_H
#define __AML_PSDK_RWMATRIX_H

#include <aml-psdk/sdk_base.h>
#include "RwBase.h"
#include "RwVector.h"
#include "RwStream.h"

struct rwStreamMatrix
{
    RwV3d right;
    RwV3d up;
    RwV3d at;
    RwV3d pos;
    RwInt32 type;
};
typedef rwStreamMatrix RwMatrixChunkInfo;


struct RwMatrix
{
    RwV3d right;
    u32   flags;
    RwV3d up;
    u32   pad1;
    RwV3d at;
    u32   pad2;
    RwV3d pos;
    u32   pad3;
};

struct RwMatrixTolerance
{
    float Normal;
    float Orthogonal;
    float Identity;
};

struct RQMatrix
{
    #ifdef GTAVC
        DECL_OBJECT_PLT(RQMatrix, Identity, BYBIT(0x394360, 0x576828));
    #elif defined(GTASA)
        DECL_OBJECT_PLT(RQMatrix, Identity, BYBIT(0x678260, 0x84E4D8));
    #endif

    union
    {
        float v[16];
        float arr[16];
        struct
        {
            float f11, f21, f31, f41;
            float f12, f22, f32, f42;
            float f13, f23, f33, f43;
            float f14, f24, f34, f44;
        };
    };
    bool dirty;
};
CHECKSIZE(RQMatrix, 0x44, 0x44);

DECL_FASTCALL_SIMPLE_GLO(RwMatrixChunkInfoRead, _Z21RwMatrixChunkInfoReadP8RwStreamP14rwStreamMatrixPi, RwMatrixChunkInfo*, RwStream *stream, RwMatrixChunkInfo *matrixChunkInfo, RwInt32 *bytesRead);
DECL_FASTCALL_SIMPLE_GLO(RwMatrixCreate, _Z14RwMatrixCreatev, RwMatrix*);
DECL_FASTCALL_SIMPLE_GLO(RwMatrixDestroy, _Z15RwMatrixDestroyP11RwMatrixTag, RwBool, RwMatrix* matrix);
DECL_FASTCALL_SIMPLE_GLO(RwMatrixInvert, _Z14RwMatrixInvertP11RwMatrixTagPKS_, RwMatrix*, RwMatrix* dst, const RwMatrix* src);
DECL_FASTCALL_SIMPLE_GLO(RwMatrixMultiply, _Z16RwMatrixMultiplyP11RwMatrixTagPKS_S2_, RwMatrix*, RwMatrix *dst, const RwMatrix *src1, const RwMatrix *src2);
DECL_FASTCALL_SIMPLE_GLO(RwMatrixOptimize, _Z16RwMatrixOptimizeP11RwMatrixTagPK17RwMatrixTolerance, RwMatrix*, RwMatrix *matrix, const RwMatrixTolerance *tolerance);
DECL_FASTCALL_SIMPLE_GLO(RwMatrixOrthoNormalize, _Z22RwMatrixOrthoNormalizeP11RwMatrixTagPKS_, RwMatrix*, RwMatrix *dst, const RwMatrix *src);
DECL_FASTCALL_SIMPLE_GLO(RwMatrixQueryRotate, _Z19RwMatrixQueryRotatePK11RwMatrixTagP5RwV3dPfS3_, RwMatrix*, const RwMatrix *matrix, RwV3d *unitAxis, RwReal *angle, RwV3d *center);
DECL_FASTCALL_SIMPLE_GLO(RwMatrixRotate, _Z14RwMatrixRotateP11RwMatrixTagPK5RwV3df15RwOpCombineType, RwMatrix*, RwMatrix *matrix, const RwV3d *axis, RwReal angle, RwOpCombineType combineOp);
DECL_FASTCALL_SIMPLE_GLO(RwMatrixRotateOneMinusCosineSine, _Z32RwMatrixRotateOneMinusCosineSineP11RwMatrixTagPK5RwV3dff15RwOpCombineType, RwMatrix*, RwMatrix *matrix, const RwV3d *unitAxis, RwReal oneMinusCosine, RwReal sine, RwOpCombineType combineOp);
DECL_FASTCALL_SIMPLE_GLO(RwMatrixScale, _Z13RwMatrixScaleP11RwMatrixTagPK5RwV3d15RwOpCombineType, RwMatrix*, RwMatrix *matrix, const RwV3d *scale, RwOpCombineType combineOp);
DECL_FASTCALL_SIMPLE_GLO(RwMatrixSetFreeListCreateParams, _Z31RwMatrixSetFreeListCreateParamsii, void, RwInt32 blockSize, RwInt32 numBlocksToPrealloc);
DECL_FASTCALL_SIMPLE_GLO(RwMatrixStreamGetSize, _Z21RwMatrixStreamGetSizePK11RwMatrixTag, RwUInt32, const RwMatrix *matrix);
DECL_FASTCALL_SIMPLE_GLO(RwMatrixStreamRead, _Z18RwMatrixStreamReadP8RwStreamP11RwMatrixTag, RwMatrix*, RwStream *stream, RwMatrix *matrix);
DECL_FASTCALL_SIMPLE_GLO(RwMatrixStreamWrite, _Z19RwMatrixStreamWritePK11RwMatrixTagP8RwStream, RwMatrix*, const RwMatrix *matrix, RwStream *stream);
DECL_FASTCALL_SIMPLE_GLO(RwMatrixTransform, _Z17RwMatrixTransformP11RwMatrixTagPKS_15RwOpCombineType, RwMatrix*, RwMatrix *matrix, const RwMatrix *transform, RwOpCombineType combineOp);
DECL_FASTCALL_SIMPLE_GLO(RwMatrixTranslate, _Z17RwMatrixTranslateP11RwMatrixTagPK5RwV3d15RwOpCombineType, RwMatrix*, RwMatrix *matrix, const RwV3d *translation, RwOpCombineType combineOp);
DECL_FASTCALL_SIMPLE_GLO(RwMatrixUpdate, _Z14RwMatrixUpdateP11RwMatrixTag, RwMatrix*, RwMatrix *matrix);
#ifdef GTASA
    DECL_FASTCALL_SIMPLE_GLO(TestMatrix, _Z10TestMatrixP11RwMatrixTag, void, RwMatrix *pTempMatrix);
#endif
DECL_FASTCALL_SIMPLE_GLO(RwEngineGetMatrixTolerances, _Z27RwEngineGetMatrixTolerancesP17RwMatrixTolerance, RwBool, RwMatrixTolerance *const tolerance);
DECL_FASTCALL_SIMPLE_GLO(RwEngineSetMatrixTolerances, _Z27RwEngineSetMatrixTolerancesPK17RwMatrixTolerance, RwBool, const RwMatrixTolerance *const tolerance);

enum RwMatrixType : RwInt32
{
    rwMATRIXTYPENORMAL = 0x1,
    rwMATRIXTYPEORTHOGONAL = 0x2,
    rwMATRIXTYPEORTHONORMAL = 0x3,
    rwMATRIXTYPEMASK = 0x3,
    rwMATRIXINTERNALIDENTITY = 0x20000
};

inline RwV3d* RwMatrixGetRight(RwMatrix* matrix) { return &matrix->right; }
inline RwV3d const* RwMatrixGetRight(RwMatrix const* matrix) { return &matrix->right; }
inline RwV3d* RwMatrixGetUp(RwMatrix* matrix) { return &matrix->up; }
inline RwV3d const* RwMatrixGetUp(RwMatrix const* matrix) { return &matrix->up; }
inline RwV3d* RwMatrixGetAt(RwMatrix* matrix) { return &matrix->at; }
inline RwV3d const* RwMatrixGetAt(RwMatrix const* matrix) { return &matrix->at; }
inline RwV3d* RwMatrixGetPos(RwMatrix* matrix) { return &matrix->pos; }
inline RwV3d const* RwMatrixGetPos(RwMatrix const* matrix) { return &matrix->pos; }
inline void RwMatrixCopy(RwMatrix* out, RwMatrix const* in) { *out = *in; }
inline void RwMatrixSetIdentity(RwMatrix* matrix)
{
    matrix->right.Set(1.0f, 0.0f, 0.0f);
    matrix->up.Set(0.0f, 1.0f, 0.0f);
    matrix->at.Set(0.0f, 0.0f, 1.0f);
    matrix->pos.Set(0.0f);
    matrix->flags |= rwMATRIXINTERNALIDENTITY | rwMATRIXTYPEORTHONORMAL;
}
#endif // __AML_PSDK_RWMATRIX_H
