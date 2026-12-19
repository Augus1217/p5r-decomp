#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonWindStream_2.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/core/src/utility/gfdStreamWrite.h"

void gfdEPLPolygonWindSubRangeStreamRead(gfdStream *stream, s64 obj)
{
    gfdEPLRangeStreamRead(stream, (gfdRange *)(obj + 100));
}

#ifdef NON_MATCHING
// 7/7 words differ
s64 gfdEPLPolygonWindSubRangeStreamWrite(gfdStream *stream, s64 obj)
{
    return gfdEPLRangeStreamWrite(stream, (gfdRange *)(obj + 100));
}
#else
INCLUDE_ASM(gfdEPLPolygonWindSubRangeStreamWrite);
#endif

INCLUDE_ASM(gfdEPLMeshAnimInit);
#ifdef NON_MATCHING
// 3/32 words differ
s64 gfdEPLPolygonWindSpiralStreamRead(gfdStream *a0, gfdEPLPolygonWindSpiral *a1)
{
    gfdEPLCurveStreamRead(a0, (gfdCurve *)&a1->curveX);
    gfdEPLRangeStreamRead(a0, (gfdRange *)&a1->radiusMin);
    gfdEPLRangeStreamRead(a0, (gfdRange *)&a1->radiusMax);
    a1->heightMin = gfdStreamReadFloat(a0);
    a1->numSeg = gfdStreamReadUInt32(a0);
    gfdEPLRangeStreamRead(a0, (gfdRange *)&a1->speedMin);
    a1->speedMax = gfdStreamReadFloat(a0);
    a1->numPart = gfdStreamReadUInt32(a0);
    return a1->numPart;
}
#else
INCLUDE_ASM(gfdEPLPolygonWindSpiralStreamRead);
#endif

#ifdef NON_MATCHING
// 4/42 words differ
s64 gfdEPLPolygonWindSpiralStreamWrite(gfdStream *a0, gfdEPLPolygonWindSpiral *a1)
{
    s32 total;

    total = gfdEPLCurveStreamWrite(a0, (gfdCurve *)&a1->curveX);
    total += gfdEPLRangeStreamWrite(a0, (gfdRange *)&a1->radiusMin);
    total += gfdEPLRangeStreamWrite(a0, (gfdRange *)&a1->radiusMax);
    total += gfdStreamWriteFloat(a0, a1->heightMin);
    total += gfdStreamWriteUInt32(a0, a1->numSeg);
    total += gfdEPLRangeStreamWrite(a0, (gfdRange *)&a1->speedMin);
    total += gfdStreamWriteFloat(a0, a1->speedMax);
    total += gfdStreamWriteUInt32(a0, a1->numPart);
    return total;
}
#else
INCLUDE_ASM(gfdEPLPolygonWindSpiralStreamWrite);
#endif
