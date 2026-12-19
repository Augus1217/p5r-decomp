#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonWindStream.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"
#include "target/core/src/utility/gfdStream.h"

INCLUDE_ASM(gfdEPLPolygonWindSparkEmit);
#ifdef NON_MATCHING
// 1/34 words differ
void gfdEPLPolygonWindSparkStreamRead(gfdStream *a0, gfdEPLPolygonWindSpark *a1)
{
    gfdEPLCurveStreamRead(a0, &a1->sparkCurve);
    gfdEPLCurveStreamRead(a0, (gfdCurve *)&a1->curveType);
    gfdEPLRangeStreamRead(a0, &a1->lifeRange);
    gfdEPLRangeStreamRead(a0, &a1->speedRange);
    gfdEPLRangeStreamRead(a0, &a1->scaleRange);
    a1->scale = gfdStreamReadFloat(a0);
    if (a0->header.version <= 0x1104280) {
        a1->numPart = 0;
        a1->numTrail = 0;
        a1->curveType = 3;
    }
}
#else
INCLUDE_ASM(gfdEPLPolygonWindSparkStreamRead);
#endif

INCLUDE_ASM(gfdEPLPolygonWindSparkStreamWrite);
INCLUDE_ASM(gfdEPLBoardAnimInit);
#ifdef NON_MATCHING
// 4/33 words differ
s64 gfdEPLPolygonWindSphereStreamRead(gfdStream *a0, gfdEPLPolygonWindSphere *a1)
{
    s64 result;

    gfdEPLCurveStreamRead(a0, (gfdCurve *)&a1->curveX);
    gfdEPLRangeStreamRead(a0, (gfdRange *)&a1->radiusMin);
    gfdEPLRangeStreamRead(a0, (gfdRange *)&a1->radiusMax);
    gfdEPLRangeStreamRead(a0, (gfdRange *)&a1->heightMin);
    a1->heightMax = gfdStreamReadFloat(a0);
    gfdEPLRangeStreamRead(a0, (gfdRange *)&a1->speedMin);
    a1->speedMax = gfdStreamReadFloat(a0);
    result = gfdStreamReadUInt32(a0);
    a1->numSeg = result;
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
