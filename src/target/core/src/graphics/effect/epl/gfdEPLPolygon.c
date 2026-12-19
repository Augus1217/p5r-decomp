#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygon.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"
#include "target/core/src/utility/gfdStream.h"

gfdEPLPolygonWork *gfdEPLPolygonSetFloat(gfdEPLPolygonWork *a0, f32 a1)
{
    *(f32 *)a0->pValue = a1;
    return a0;
}

#ifdef NON_MATCHING
// 2/29 words differ
s64 gfdEPLPolygonCurveStreamRead(gfdStream *pStream, gfdEPLPolygonCurveParams *pParams)
{
    pParams->lifeTime = gfdStreamReadFloat(pStream);
    gfdEPLCurveStreamRead(pStream, &pParams->curve);
    gfdEPLCurveStreamRead(pStream, &pParams->scaleCurve);
    gfdEPLFadeStreamRead(pStream, &pParams->fadeRange);
    pParams->mode = gfdStreamReadUInt32(pStream);
    pParams->loopNum = gfdStreamReadUInt32(pStream);
    pParams->keyNum = gfdStreamReadUInt32(pStream);
    return (u32)pParams->keyNum;
}

#else
INCLUDE_ASM(gfdEPLPolygonCurveStreamRead);
#endif

s64 gfdEPLPolygonCurveStreamWrite(gfdStream *pStream, gfdEPLPolygonCurveParams *pParams)
{
    s32 written = gfdStreamWriteFloat(pStream, pParams->lifeTime);

    written += gfdEPLCurveStreamWrite(pStream, &pParams->curve);
    written += gfdEPLCurveStreamWrite(pStream, &pParams->scaleCurve);
    written += gfdEPLFadeStreamWrite(pStream, &pParams->fadeRange);
    written += gfdStreamWriteUInt32(pStream, pParams->mode);
    written += gfdStreamWriteUInt32(pStream, pParams->loopNum);
    written += gfdStreamWriteUInt32(pStream, pParams->keyNum);
    return (u32)written;
}

gfdEPLPolygonWorkSlot *gfdEPLPolygonSetFloatSlot(gfdEPLPolygonWorkSlot *a0, f32 a1)
{
    *(f32 *)a0->pValue = a1;
    return a0;
}
