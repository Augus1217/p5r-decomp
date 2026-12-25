#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonWind.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/ps3/src/job/gfdThreadJob.h"
#include "target/ps3/src/device/gfdDeviceJob.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/utility/gfdStream.h"

void gfdEPLPolygonWindTrailStreamRead(gfdStream *a0, gfdEPLPolygonWindTrail *a1)
{
    gfdEPLCurveStreamRead(a0, (gfdCurve *)&a1->curveX);
    gfdEPLCurveStreamRead(a0, (gfdCurve *)&a1->curveY);
    gfdEPLCurveStreamRead(a0, (gfdCurve *)&a1->curveZ);
    gfdEPLRangeStreamRead(a0, (gfdRange *)&a1->lifeMin);
    gfdEPLRangeStreamRead(a0, (gfdRange *)&a1->lifeMax);
    gfdEPLRangeStreamRead(a0, (gfdRange *)&a1->sizeMin);
    a1->sizeMax = gfdStreamReadFloat(a0);
    a1->numSeg = gfdStreamReadUInt32(a0);
    gfdEPLFadeStreamRead(a0, (gfdEPLFadeRange *)(a1 + 1));
}

INCLUDE_ASM(gfdEPLPolygonWindTrailStreamWrite);
INCLUDE_ASM(gfdEPLTrailInit);
#ifdef NON_MATCHING
// 19/33 words differ
void gfdEPLPolygonWindWaveStreamRead(gfdStream *a0, gfdEPLPolygonWindWave *a1)
{
    gfdEPLCurveStreamRead(a0, &a1->waveCurve);
    gfdEPLRangeStreamRead(a0, &a1->amplitudeRange);
    gfdEPLRangeStreamRead(a0, &a1->speedRange);
    a1->amplitude = gfdStreamReadFloat(a0);
    a1->numWave = gfdStreamReadUInt32(a0);
    if (a0->header.version < 0x1104081)
    {
        a1->pRange = NULL;
        return;
    }
    gfdEPLRangeStreamRead(a0, (gfdRange *)&a1->pRange);
}

#else
#ifdef NON_MATCHING
// 19/36 words differ
void gfdEPLPolygonWindWaveStreamRead(gfdStream *a0, gfdEPLPolygonWindWave *a1)
{
    gfdEPLCurveStreamRead(a0, &a1->waveCurve);
    gfdEPLRangeStreamRead(a0, &a1->amplitudeRange);
    gfdEPLRangeStreamRead(a0, &a1->speedRange);
    a1->amplitude = gfdStreamReadFloat(a0);
    a1->numWave = gfdStreamReadUInt32(a0);
    if (a0->header.version <= 0x1104080)
    {
        a1->pRange = NULL;
    }
    else
    {
        gfdEPLRangeStreamRead(a0, (gfdRange *)&a1->pRange);
    }
}
#else
INCLUDE_ASM(gfdEPLPolygonWindWaveStreamRead);
#endif

#endif

INCLUDE_ASM(gfdEPLPolygonWindWaveStreamWrite);
INCLUDE_ASM(gfdEPLLineInit);
void gfdEPLPolygonWindRingStreamRead(gfdStream *a0, gfdEPLPolygonWindRing *a1)
{
    gfdEPLCurveStreamRead(a0, (gfdCurve *)&a1->curveX);
    gfdEPLCurveStreamRead(a0, (gfdCurve *)&a1->curveY);
    gfdEPLRangeStreamRead(a0, (gfdRange *)&a1->sizeMin);
    gfdEPLRangeStreamRead(a0, (gfdRange *)&a1->sizeMax);
    a1->sizeRate = gfdStreamReadFloat(a0);
    a1->numSeg = gfdStreamReadUInt32(a0);
    gfdEPLFadeStreamRead(a0, (gfdEPLFadeRange *)(a1 + 1));
}

INCLUDE_ASM(gfdEPLPolygonWindRingStreamWrite);
INCLUDE_ASM(gfdEPLPolygonWindCreate);
INCLUDE_ASM(gfdEPLPolygonWindAlloc);
INCLUDE_ASM(gfdEPLPolygonWindRelease);
#ifdef NON_MATCHING
// 9/23 words differ
gfdEPLPolygonWind *gfdEPLPolygonWindClone(gfdEPLPolygonWind *pSrc)
{
    gfdEPLPolygonWind *pClone = gfdEPLPolygonWindAlloc(pSrc->type, (gfdEPLPolygonWindSetup *)((gfdEPLParameter *)pSrc->params)->data);
    gfdEPLParameter *pParams = (gfdEPLParameter *)pSrc->params;

    pClone->params = (gfdEPLPolygonWind_tag_A0_t *)pParams;
    gfdAtomicIncrement(&pParams->ref.count);
    pClone->material = (gfdEPLPolygonWind_tag_70_t *)gfdEPLMaterialClone((gfdAsset **)pSrc->material, 0, NULL, 0);
    return pClone;
}

#else
INCLUDE_ASM(gfdEPLPolygonWindClone);
#endif

INCLUDE_ASM(gfdEPLPolygonWindUpdate);
INCLUDE_ASM(gfdEPLPolygonWindRender);
INCLUDE_ASM(gfdEPLPolygonWindSetTransform);
INCLUDE_ASM(gfdEPLPolygonWindSetScale);
void gfdEPLPolygonWindSetColor(gfdEPLPolygonWind * pPolyFlash, u32 color)
{
    pPolyFlash->rgba = color;
}

INCLUDE_ASM(gfdEPLPolygonWindReset);
u32 gfdEPLPolygonWindGetTypeMax()
{
    return 4;
}

INCLUDE_ASM(gfdEPLPolygonWindGetName);
void gfdEPLPolygonWindSetAsset(gfdEPLPolygonWind *pPolyWind, gfdAsset *pAsset, u32 slot)
{
    if (pPolyWind->material)
    {
        gfdEPLMaterialRelease(pPolyWind->material);
        pPolyWind->material = NULL;
    }
    if (pAsset)
    {
        pPolyWind->material = gfdEPLMaterialCreate(pAsset);
    }
}

INCLUDE_ASM(gfdEPLPolygonWindGetAsset);
INCLUDE_ASM(gfdEPLPolygonWindStreamRead);
INCLUDE_ASM(gfdEPLPolygonWindStreamWrite);
void gfdEPLPolygonWindSetParameter(gfdEPLPolygonWind *pPolyWind, void *pParams)
{
    s32 size = gfdEPLParameterGetSize(pPolyWind->params);

    gfdEPLParameterRelease(pPolyWind->params);
    pPolyWind->params = gfdEPLParameterCreate(pParams, size);
}

INCLUDE_ASM(gfdEPLPolygonWindGetParam);
INCLUDE_ASM(gfdEPLPolygonWindApplyKey);
void gfdEPLPolygonWindSetDirty(gfdEPLPolygonWind * pPolyFlash)
{
    pPolyFlash->dirty |= 0x80000000;
}
