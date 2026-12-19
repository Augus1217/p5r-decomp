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
s64 gfdEPLPolygonFlashParamsStreamWrite(gfdStream *a0, gfdEPLPolygonFlashParamsOut *a1)
{
    s32 size = gfdEPLCurveStreamWrite(a0, &a1->curveA);

    size += gfdEPLCurveStreamWrite(a0, &a1->curveB);
    size += gfdStreamWriteUInt32(a0, a1->numPoints);
    size += gfdStreamWriteUInt32(a0, a1->numSegs);
    size += gfdEPLRangeStreamWrite(a0, &a1->rangeA);
    size += gfdEPLRangeStreamWrite(a0, &a1->rangeB);
    size += gfdEPLRangeStreamWrite(a0, &a1->rangeC);
    size += gfdEPLRangeStreamWrite(a0, &a1->rangeD);
    size += gfdStreamWriteFloat(a0, a1->scale);
    return size;
}

#else
INCLUDE_ASM(gfdEPLPolygonFlashParamsStreamWrite);
#endif

INCLUDE_ASM(gfdEPLBoardInit);
INCLUDE_ASM(gfdEPLPolygonFlashCylinderStreamRead);
s32 gfdEPLPolygonFlashCylinderStreamWrite(gfdStream *pStream, gfdEPLPolygonFlashCylinderSaveData *a1)
{
    s32 size = gfdEPLCurveStreamWrite(pStream, &a1->pointCurve);

    size += gfdEPLCurve4StreamWrite(pStream, &a1->radiusCurve);
    size += gfdEPLRangeStreamWrite(pStream, &a1->angleRange);
    size += gfdEPLRangeStreamWrite(pStream, &a1->sizeRange);
    size += gfdEPLRangeStreamWrite(pStream, &a1->alphaRange);
    size += gfdStreamWriteFloat(pStream, a1->radius);
    size += gfdEPLRangeStreamWrite(pStream, &a1->offsetRange);
    size += gfdStreamWriteFloat(pStream, a1->height);
    size += gfdStreamWriteUInt32(pStream, a1->numSegs);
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
