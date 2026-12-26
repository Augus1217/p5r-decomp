#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLBoard.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"
#include "target/core/src/utility/gfdStream.h"

INCLUDE_ASM(gfdEPLAngleSet);
INCLUDE_ASM(gfdEPLSpriteParamRead);
INCLUDE_ASM(gfdEPLSpriteParamWrite);
INCLUDE_ASM(gfdEPLSpinSet);
void gfdEPLBoardParamRead(gfdStream *pStream, gfdEPLBoardFile *pParams)
{
    gfdEPLCurve4StreamRead(pStream, (gfdCurve4 *)&pParams->curveX);
    gfdEPLCurve4StreamRead(pStream, (gfdCurve4 *)&pParams->curveY);
    gfdEPLCurve4StreamRead(pStream, (gfdCurve4 *)&pParams->curveZ);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pParams->sizeRange);
    pParams->lifeTime = gfdStreamReadFloat(pStream);
    pParams->fadeTime = gfdStreamReadFloat(pStream);
    pParams->flags = gfdStreamReadUInt32(pStream);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pParams->posRange);
    pParams->offsetX = gfdStreamReadFloat(pStream);
    pParams->offsetY = gfdStreamReadFloat(pStream);
}

INCLUDE_ASM(gfdEPLBoardParamWrite);
