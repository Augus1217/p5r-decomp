#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonWindStream.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"
#include "target/core/src/utility/gfdStream.h"

INCLUDE_ASM(gfdEPLPolygonWindSparkEmit);
void gfdEPLPolygonWindSparkStreamRead(gfdStream *pStream, gfdEPLPolygonWindSpark *pSpark)
{
    gfdEPLCurveStreamRead(pStream, &pSpark->sparkCurve);
    gfdEPLCurveStreamRead(pStream, (gfdCurve *)&pSpark->curveType);
    gfdEPLRangeStreamRead(pStream, &pSpark->lifeRange);
    gfdEPLRangeStreamRead(pStream, &pSpark->speedRange);
    gfdEPLRangeStreamRead(pStream, &pSpark->scaleRange);
    pSpark->scale = gfdStreamReadFloat(pStream);
    if (pStream->header.version <= 0x1104280) {
        pSpark->numPart = 0;
        pSpark->numTrail = 0;
        pSpark->curveType = 3;
    }
}

INCLUDE_ASM(gfdEPLPolygonWindSparkStreamWrite);
INCLUDE_ASM(gfdEPLBoardAnimInit);
#ifdef NON_MATCHING
// 4/33 words differ
s64 gfdEPLPolygonWindSphereStreamRead(gfdStream *pStream, gfdEPLPolygonWindSphere *pSphere)
{
    s64 result;

    gfdEPLCurveStreamRead(pStream, (gfdCurve *)&pSphere->curveX);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pSphere->radiusMin);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pSphere->radiusMax);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pSphere->heightMin);
    pSphere->heightMax = gfdStreamReadFloat(pStream);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pSphere->speedMin);
    pSphere->speedMax = gfdStreamReadFloat(pStream);
    result = gfdStreamReadUInt32(pStream);
    pSphere->numSeg = result;
    return result;
}

#else
INCLUDE_ASM(gfdEPLPolygonWindSphereStreamRead);
#endif

INCLUDE_ASM(gfdEPLPolygonWindSphereStreamWrite);
INCLUDE_ASM(gfdEPLPolygonWindSpiralEmit);
void gfdEPLPolygonWindTailStreamRead(gfdStream *stream, gfdRange *obj)
{
    gfdEPLCurveStreamRead(stream, (gfdCurve *)&obj[42].range);
    gfdEPLRangeStreamRead(stream, &obj[53]);
    gfdEPLRangeStreamRead(stream, &obj[54]);
    gfdEPLRangeStreamRead(stream, &obj[55]);
    obj[56].datums = gfdStreamReadFloat(stream);
}

INCLUDE_ASM(gfdEPLPolygonWindTailStreamWrite);
