#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonWindStream_2.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/core/src/utility/gfdStreamWrite.h"

void gfdEPLPolygonWindSubRangeStreamRead(gfdStream *stream, s64 obj)
{
    gfdEPLRangeStreamRead(stream, (gfdRange *)(obj + 100));
}

s32 gfdEPLPolygonWindSubRangeStreamWrite(gfdStream *stream, s64 obj)
{
    return gfdEPLRangeStreamWrite(stream, (gfdRange *)(obj + 100));
}

INCLUDE_ASM(gfdEPLMeshAnimInit);
void gfdEPLPolygonWindSpiralStreamRead(gfdStream *pStream, gfdEPLPolygonWindSpiral *pSpiral)
{
    gfdEPLCurveStreamRead(pStream, (gfdCurve *)&pSpiral->curveX);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pSpiral->radiusMin);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pSpiral->radiusMax);
    pSpiral->heightMin = gfdStreamReadFloat(pStream);
    pSpiral->numSeg = gfdStreamReadUInt32(pStream);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pSpiral->speedMin);
    pSpiral->speedMax = gfdStreamReadFloat(pStream);
    pSpiral->numPart = gfdStreamReadUInt32(pStream);
}

s32 gfdEPLPolygonWindSpiralStreamWrite(gfdStream *pStream, gfdEPLPolygonWindSpiral *pSpiral)
{
    s32 total;

    total = gfdEPLCurveStreamWrite(pStream, (gfdCurve *)&pSpiral->curveX);
    total += gfdEPLRangeStreamWrite(pStream, (gfdRange *)&pSpiral->radiusMin);
    total += gfdEPLRangeStreamWrite(pStream, (gfdRange *)&pSpiral->radiusMax);
    total += gfdStreamWriteFloat(pStream, pSpiral->heightMin);
    total += gfdStreamWriteUInt32(pStream, pSpiral->numSeg);
    total += gfdEPLRangeStreamWrite(pStream, (gfdRange *)&pSpiral->speedMin);
    total += gfdStreamWriteFloat(pStream, pSpiral->speedMax);
    total += gfdStreamWriteUInt32(pStream, pSpiral->numPart);
    return total;
}
