#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonCircle.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonCircleRender.h"
#include "target/core/src/graphics/gfdResources.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/utility/gfdStream.h"

INCLUDE_ASM(gfdEPLPolygonCircleTrackStreamRead);
s32 gfdEPLPolygonCircleTrackStreamWrite(gfdStream *pStream, gfdEPLPolygonCircleTrackSaveData *a1)
{
    s32 size = gfdStreamWriteFloat(pStream, a1->posX);
    size += gfdStreamWriteFloat(pStream, a1->posY);
    size += gfdEPLCurve4StreamWrite(pStream, &a1->posCurve);
    size += gfdEPLCurve4StreamWrite(pStream, &a1->colorCurve);
    size += gfdStreamWriteFloat(pStream, a1->colorR);
    size += gfdStreamWriteFloat(pStream, a1->colorG);
    size += gfdStreamWriteFloat(pStream, a1->colorB);
    size += gfdStreamWriteFloat(pStream, a1->colorA);
    return size;
}

gfdEPLPolygonCircleWork *gfdEPLPolygonCircleSetFloat(gfdEPLPolygonCircleWork *a0, f32 a1)
{
    *(f32 *)a0->pAlpha = a1;
    return a0;
}

INCLUDE_ASM(gfdEPLPolygonCircleFillStreamRead);
INCLUDE_ASM(gfdEPLPolygonCircleFillStreamWrite);
void gfdEPLPolygonCircleHoopSeek(gfdEPLPolygonCircle *pPolyCircle, void *p, f32 time)
{
    *(f32 *)pPolyCircle->parts = time;
}

INCLUDE_ASM(gfdEPLPolygonCircleHoopStreamRead);
s32 gfdEPLPolygonCircleHoopStreamWrite(gfdStream *pStream, gfdEPLPolygonCircleHoopData *a1)
{
    s32 size = gfdStreamWriteFloat(pStream, a1->posX);
    size += gfdStreamWriteFloat(pStream, a1->posY);
    size += gfdStreamWriteFloat(pStream, a1->posZ);
    size += gfdEPLCurveStreamWrite(pStream, &a1->curve);
    size += gfdEPLFadeStreamWrite(pStream, &a1->fadeRange);
    size += gfdEPLCurve4StreamWrite(pStream, &a1->alphaCurve);
    size += gfdEPLCurve4StreamWrite(pStream, &a1->sizeCurve);
    size += gfdEPLCurve4StreamWrite(pStream, &a1->angleCurve);
    size += gfdStreamWriteFloat(pStream, a1->innerRadius);
    size += gfdStreamWriteFloat(pStream, a1->outerRadius);
    return size;
}

INCLUDE_ASM(gfdEPLPolygonCircleCreate);
INCLUDE_ASM(gfdEPLPolygonCircleAlloc);
#ifdef NON_MATCHING
// 3/22 words differ
void gfdEPLPolygonCircleRelease(gfdEPLPolygonCircle *pPolyCircle)
{
    if (pPolyCircle->jobData != NULL) {
        gfdEPLPolygonCircleReleaseNull();
    }
    gfdResourcesFree(pPolyCircle->command[0]);
    gfdResourcesFree(pPolyCircle->command[1]);
    gfdDeviceRenderReleaseVertexBuffer(pPolyCircle->vertexBuffer);
    gfdEPLPolygonCircle_tag_68_t *material = pPolyCircle->material;
    if (material != NULL) {
        gfdEPLMaterialRelease((gfdAsset **)material);
    }
    gfdEPLParameterRelease((gfdEPLParameter *)pPolyCircle->params);
    gfdMemFree(pPolyCircle);
}

#else
INCLUDE_ASM(gfdEPLPolygonCircleRelease);
#endif

INCLUDE_ASM(gfdEPLPolygonCircleClone);
INCLUDE_ASM(gfdEPLPolygonCircleUpdate);
INCLUDE_ASM(gfdEPLPolygonCircleRender);
#ifdef NON_MATCHING
// 85/88 words differ
void gfdEPLPolygonCircleSetTransform(gfdEPLPolygonCircle *pPolyCircle, _VmathMatrix4 *pMat)
{
    f32 invX = 1.0f / __builtin_sqrtf(__builtin_fmaxf(pMat->col0.x * pMat->col0.x + pMat->col0.y * pMat->col0.y + pMat->col0.z * pMat->col0.z, 0.0f));
    f32 invY = 1.0f / __builtin_sqrtf(__builtin_fmaxf(pMat->col1.x * pMat->col1.x + pMat->col1.y * pMat->col1.y + pMat->col1.z * pMat->col1.z, 0.0f));
    f32 invZ = 1.0f / __builtin_sqrtf(__builtin_fmaxf(pMat->col2.x * pMat->col2.x + pMat->col2.y * pMat->col2.y + pMat->col2.z * pMat->col2.z, 0.0f));

    pPolyCircle->transform.col0.x = invX * pMat->col0.x;
    pPolyCircle->transform.col0.y = invX * pMat->col0.y;
    pPolyCircle->transform.col0.z = invX * pMat->col0.z;
    pPolyCircle->transform.col0.w = invX * pMat->col0.w;
    pPolyCircle->transform.col1.x = invY * pMat->col1.x;
    pPolyCircle->transform.col1.y = invY * pMat->col1.y;
    pPolyCircle->transform.col1.z = invY * pMat->col1.z;
    pPolyCircle->transform.col1.w = invY * pMat->col1.w;
    pPolyCircle->transform.col2.x = invZ * pMat->col2.x;
    pPolyCircle->transform.col2.y = invZ * pMat->col2.y;
    pPolyCircle->transform.col2.z = invZ * pMat->col2.z;
    pPolyCircle->transform.col2.w = invZ * pMat->col2.w;
    pPolyCircle->transform.col3 = pMat->col3;
}

#else
INCLUDE_ASM(gfdEPLPolygonCircleSetTransform);
#endif

INCLUDE_ASM(gfdEPLPolygonCircleSetScale);
void gfdEPLPolygonCircleSetColor(gfdEPLPolygonCircle * pPolyFlash, u32 color)
{
    pPolyFlash->rgba = color;
}

INCLUDE_ASM(gfdEPLPolygonCircleReset);
u32 gfdEPLPolygonCircleGetTypeMax(void)
{
    return 5;
}

INCLUDE_ASM(gfdEPLPolygonCircleGetName);
INCLUDE_ASM(gfdEPLPolygonCircleSetAsset);
INCLUDE_ASM(gfdEPLPolygonCircleGetAsset);
INCLUDE_ASM(gfdEPLPolygonCircleStreamRead);
INCLUDE_ASM(gfdEPLPolygonCircleStreamWrite);
void gfdEPLPolygonCircleSetParameter(gfdEPLPolygonCircle *pPolyCircle, void *pParams)
{
    s32 size = gfdEPLParameterGetSize((gfdEPLParameter *)pPolyCircle->params);

    gfdEPLParameterRelease((gfdEPLParameter *)pPolyCircle->params);
    pPolyCircle->params = (gfdEPLPolygonCircle_tag_98_t *)gfdEPLParameterCreate(pParams, size);
}

INCLUDE_ASM(gfdEPLPolygonCircleGetParam);
INCLUDE_ASM(gfdEPLPolygonCircleApplyKey);
void gfdEPLPolygonCircleSetDirty(gfdEPLPolygonCircle * pPolyFlash)
{
    pPolyFlash->dirty |= 0x80000000;
}
