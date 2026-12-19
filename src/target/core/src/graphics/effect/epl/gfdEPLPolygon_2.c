#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygon_2.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/core/src/graphics/effect/epl/gfdEPLRandom.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPostEffect.h"

INCLUDE_ASM(gfdEPLSpriteInit);
#ifdef NON_MATCHING
// 3/32 words differ
s64 gfdEPLPolygonRangeStreamRead(gfdStream *pStream, gfdEPLPolygonRangeParams *pParams)
{
    pParams->numKeys = gfdStreamReadUInt32(pStream);
    pParams->blendMode = gfdStreamReadUInt32(pStream);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pParams->lifeMin);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pParams->speedMin);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pParams->scaleMin);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pParams->rotMin);
    pParams->alpha = gfdStreamReadFloat(pStream);
    pParams->priority = gfdStreamReadUInt32(pStream);
    return pParams->priority;
}
#else
INCLUDE_ASM(gfdEPLPolygonRangeStreamRead);
#endif

s64 gfdEPLPolygonRangeStreamWrite(gfdStream *pStream, gfdEPLPolygonRangeParams *pParams)
{
    s32 size = gfdStreamWriteUInt32(pStream, pParams->numKeys);

    size += gfdStreamWriteUInt32(pStream, pParams->blendMode);
    size += gfdEPLRangeStreamWrite(pStream, (gfdRange *)&pParams->lifeMin);
    size += gfdEPLRangeStreamWrite(pStream, (gfdRange *)&pParams->speedMin);
    size += gfdEPLRangeStreamWrite(pStream, (gfdRange *)&pParams->scaleMin);
    size += gfdEPLRangeStreamWrite(pStream, (gfdRange *)&pParams->rotMin);
    size += gfdStreamWriteFloat(pStream, pParams->alpha);
    return (u32)(size + gfdStreamWriteUInt32(pStream, pParams->priority));
}

INCLUDE_ASM(gfdEPLPolygonSpawnInit);
void gfdEPLPolygonParamStreamRead(gfdStream *pStream, gfdEPLPolygonParams *pParams)
{
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pParams->lifeMin);
    pParams->numFrames = gfdStreamReadUInt32(pStream);
    pParams->numKeys = gfdStreamReadUInt32(pStream);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pParams->speedMin);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pParams->scaleMin);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pParams->rotMin);
    pParams->alpha = gfdStreamReadFloat(pStream);
}

s64 gfdEPLPolygonParamStreamWrite(gfdStream *pStream, gfdEPLPolygonParams *pParams)
{
    s32 size = gfdEPLRangeStreamWrite(pStream, (gfdRange *)&pParams->lifeMin);

    size += gfdStreamWriteUInt32(pStream, pParams->numFrames);
    size += gfdStreamWriteUInt32(pStream, pParams->numKeys);
    size += gfdEPLRangeStreamWrite(pStream, (gfdRange *)&pParams->speedMin);
    size += gfdEPLRangeStreamWrite(pStream, (gfdRange *)&pParams->scaleMin);
    size += gfdEPLRangeStreamWrite(pStream, (gfdRange *)&pParams->rotMin);
    return (u32)(size + gfdStreamWriteFloat(pStream, pParams->alpha));
}

INCLUDE_ASM(gfdEPLSpriteAnimInit);
#ifdef NON_MATCHING
// 4/47 words differ
s64 gfdEPLPolygonCircleParamsStreamRead(gfdStream *pStream, gfdEPLPolygonCircleParams *pParams)
{
    gfdEPLCurveStreamRead(pStream, &pParams->pointCurve);
    gfdEPLCurveStreamRead(pStream, (gfdCurve *)&pParams->curve);
    pParams->numPoints = gfdStreamReadUInt32(pStream);
    pParams->numSegs = gfdStreamReadUInt32(pStream);
    gfdEPLRangeStreamRead(pStream, &pParams->posRange);
    gfdEPLRangeStreamRead(pStream, &pParams->sizeRange);
    gfdEPLRangeStreamRead(pStream, &pParams->angleRange);
    gfdEPLRangeStreamRead(pStream, &pParams->alphaRange);
    pParams->scale = gfdStreamReadFloat(pStream);
    pParams->shapeId = gfdStreamReadUInt32(pStream);
    if (pStream->header.version <= 0x1104280) {
        pParams->mode = 0;
        pParams->flags = 0;
        pParams->curve = 3;
    }
    return pParams->shapeId;
}
#else
INCLUDE_ASM(gfdEPLPolygonCircleParamsStreamRead);
#endif

INCLUDE_ASM(gfdEPLPolygonCircleParamsStreamWrite);
INCLUDE_ASM(gfdEPLPolygonEntryInit);
