#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonFlash.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/core/src/graphics/gfdResources.h"
#include "target/ps3/src/gfdEpl.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(gfdEPLPolygonFlashParamsStreamRead);
#ifdef NON_MATCHING
// 4/46 words differ
s64 gfdEPLPolygonFlashParamsStreamWrite(gfdStream *pStream, gfdEPLPolygonFlashParamsOut *pParams)
{
    s32 size = gfdEPLCurveStreamWrite(pStream, &pParams->curveA);

    size += gfdEPLCurveStreamWrite(pStream, &pParams->curveB);
    size += gfdStreamWriteUInt32(pStream, pParams->numPoints);
    size += gfdStreamWriteUInt32(pStream, pParams->numSegs);
    size += gfdEPLRangeStreamWrite(pStream, &pParams->rangeA);
    size += gfdEPLRangeStreamWrite(pStream, &pParams->rangeB);
    size += gfdEPLRangeStreamWrite(pStream, &pParams->rangeC);
    size += gfdEPLRangeStreamWrite(pStream, &pParams->rangeD);
    size += gfdStreamWriteFloat(pStream, pParams->scale);
    return size;
}

#else
INCLUDE_ASM(gfdEPLPolygonFlashParamsStreamWrite);
#endif

INCLUDE_ASM(gfdEPLBoardInit);
INCLUDE_ASM(gfdEPLPolygonFlashCylinderStreamRead);
s32 gfdEPLPolygonFlashCylinderStreamWrite(gfdStream *pStream, gfdEPLPolygonFlashCylinderSaveData *pData)
{
    s32 size = gfdEPLCurveStreamWrite(pStream, &pData->pointCurve);

    size += gfdEPLCurve4StreamWrite(pStream, &pData->radiusCurve);
    size += gfdEPLRangeStreamWrite(pStream, &pData->angleRange);
    size += gfdEPLRangeStreamWrite(pStream, &pData->sizeRange);
    size += gfdEPLRangeStreamWrite(pStream, &pData->alphaRange);
    size += gfdStreamWriteFloat(pStream, pData->radius);
    size += gfdEPLRangeStreamWrite(pStream, &pData->offsetRange);
    size += gfdStreamWriteFloat(pStream, pData->height);
    size += gfdStreamWriteUInt32(pStream, pData->numSegs);
    return size;
}

INCLUDE_ASM(gfdEPLPolygonFlashCreate);
INCLUDE_ASM(gfdEPLPolygonFlashAlloc);
INCLUDE_ASM(gfdEPLPolygonFlashRelease);
INCLUDE_ASM(gfdEPLPolygonFlashClone);
INCLUDE_ASM(gfdEPLPolygonFlashUpdate);
INCLUDE_ASM(gfdEPLPolygonFlashRender);
INCLUDE_ASM(gfdEPLPolygonFlashSetTransform);
INCLUDE_ASM(gfdEPLPolygonFlashSetScale);
void gfdEPLPolygonFlashSetColor(gfdEPLPolygonFlash *pPolyFlash, u32 color)
{
    pPolyFlash->rgba = color;
}

INCLUDE_ASM(gfdEPLPolygonGlitterReset);
u32 gfdEPLPolygonFlashGetTypeMax(void)
{
    return 6;
}

INCLUDE_ASM(gfdEPLPolygonFlashGetName);
INCLUDE_ASM(gfdEPLPolygonFlashSetAsset);
INCLUDE_ASM(gfdEPLPolygonFlashGetAsset);
INCLUDE_ASM(gfdEPLPolygonFlashStreamRead);
INCLUDE_ASM(gfdEPLPolygonFlashStreamWrite);
void gfdEPLPolygonFlashSetParameter(gfdEPLPolygonFlash *pPolyFlash, void *pParams)
{
    s32 size = gfdEPLParameterGetSize(pPolyFlash->params);

    gfdEPLParameterRelease(pPolyFlash->params);
    pPolyFlash->params = gfdEPLParameterCreate(pParams, size);
}

INCLUDE_ASM(gfdEPLPolygonFlashGetParam);
INCLUDE_ASM(gfdEPLPolygonFlashApplyKey);
void gfdEPLPolygonFlashSetDirty(gfdEPLPolygonFlash *pPolyFlash)
{
    pPolyFlash->dirty |= 0x80000000;
}

INCLUDE_ASM(gfdEPLPolygonItemInit);
INCLUDE_ASM(gfdEPLPolygonFlashRangeStreamRead);
#ifdef NON_MATCHING
// 4/30 words differ
s64 gfdEPLPolygonFlashRangeStreamWrite(gfdStream *stream, gfdEPLPolygonFlashRangeParamsOut *params)
{
    s32 size = gfdEPLRangeStreamWrite(stream, &params->rangeA);

    size += gfdEPLRangeStreamWrite(stream, &params->rangeB);
    size += gfdEPLRangeStreamWrite(stream, &params->rangeC);
    size += gfdEPLRangeStreamWrite(stream, &params->rangeD);
    size += gfdStreamWriteFloat(stream, params->range);
    return size;
}

#else
INCLUDE_ASM(gfdEPLPolygonFlashRangeStreamWrite);
#endif
