#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonWind.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/ps3/src/job/gfdThreadJob.h"
#include "target/ps3/src/device/gfdDeviceJob.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/utility/gfdStream.h"

void gfdEPLPolygonWindTrailStreamRead(gfdStream *pStream, gfdEPLPolygonWindTrail *pTrail)
{
    gfdEPLCurveStreamRead(pStream, (gfdCurve *)&pTrail->curveX);
    gfdEPLCurveStreamRead(pStream, (gfdCurve *)&pTrail->curveY);
    gfdEPLCurveStreamRead(pStream, (gfdCurve *)&pTrail->curveZ);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pTrail->lifeMin);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pTrail->lifeMax);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pTrail->sizeMin);
    pTrail->sizeMax = gfdStreamReadFloat(pStream);
    pTrail->numSeg = gfdStreamReadUInt32(pStream);
    gfdEPLFadeStreamRead(pStream, (gfdEPLFadeRange *)(pTrail + 1));
}

INCLUDE_ASM(gfdEPLPolygonWindTrailStreamWrite);
INCLUDE_ASM(gfdEPLTrailInit);
#ifdef NON_MATCHING
// 19/33 words differ
void gfdEPLPolygonWindWaveStreamRead(gfdStream *pStream, gfdEPLPolygonWindWave *pWave)
{
    gfdEPLCurveStreamRead(pStream, &pWave->waveCurve);
    gfdEPLRangeStreamRead(pStream, &pWave->amplitudeRange);
    gfdEPLRangeStreamRead(pStream, &pWave->speedRange);
    pWave->amplitude = gfdStreamReadFloat(pStream);
    pWave->numWave = gfdStreamReadUInt32(pStream);
    if (pStream->header.version < 0x1104081)
    {
        pWave->pRange = NULL;
        return;
    }
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pWave->pRange);
}

#else
#ifdef NON_MATCHING
// 19/36 words differ
void gfdEPLPolygonWindWaveStreamRead(gfdStream *pStream, gfdEPLPolygonWindWave *pWave)
{
    gfdEPLCurveStreamRead(pStream, &pWave->waveCurve);
    gfdEPLRangeStreamRead(pStream, &pWave->amplitudeRange);
    gfdEPLRangeStreamRead(pStream, &pWave->speedRange);
    pWave->amplitude = gfdStreamReadFloat(pStream);
    pWave->numWave = gfdStreamReadUInt32(pStream);
    if (pStream->header.version <= 0x1104080)
    {
        pWave->pRange = NULL;
    }
    else
    {
        gfdEPLRangeStreamRead(pStream, (gfdRange *)&pWave->pRange);
    }
}

#else
INCLUDE_ASM(gfdEPLPolygonWindWaveStreamRead);
#endif

#endif

INCLUDE_ASM(gfdEPLPolygonWindWaveStreamWrite);
INCLUDE_ASM(gfdEPLLineInit);
void gfdEPLPolygonWindRingStreamRead(gfdStream *pStream, gfdEPLPolygonWindRing *pRing)
{
    gfdEPLCurveStreamRead(pStream, (gfdCurve *)&pRing->curveX);
    gfdEPLCurveStreamRead(pStream, (gfdCurve *)&pRing->curveY);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pRing->sizeMin);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pRing->sizeMax);
    pRing->sizeRate = gfdStreamReadFloat(pStream);
    pRing->numSeg = gfdStreamReadUInt32(pStream);
    gfdEPLFadeStreamRead(pStream, (gfdEPLFadeRange *)(pRing + 1));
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
#ifdef NON_MATCHING
// 10/44 words differ
gfdEPLPolygonWind *gfdEPLPolygonWindClone(gfdEPLPolygonWind *pSrc)
{
    gfdEPLPolygonWind *pClone;
    gfdEPLPolygonWind_tag_A0_t *pParams;

    pClone = gfdEPLPolygonWindAlloc(pSrc->type, (gfdEPLPolygonWindSetup *)pSrc->params->pParams);
    pParams = pSrc->params;
    pClone->params = pParams;
    gfdAtomicIncrement((s32 *)&pParams[1].pParams + 1);
    pClone->material = (gfdEPLPolygonWind_tag_70_t *)gfdEPLMaterialClone((gfdAsset **)pSrc->material, 0, NULL, 0);
    return pClone;
}
#else
INCLUDE_ASM(gfdEPLPolygonWindClone);
#endif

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
