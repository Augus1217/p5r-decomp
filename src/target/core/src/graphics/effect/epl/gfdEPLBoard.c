#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLBoard.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"
#include "target/core/src/utility/gfdStream.h"

INCLUDE_ASM(gfdEPLAngleSet);
INCLUDE_ASM(gfdEPLSpriteParamRead);
INCLUDE_ASM(gfdEPLSpriteParamWrite);
INCLUDE_ASM(gfdEPLSpinSet);
void gfdEPLBoardParamRead(gfdStream *a0, gfdEPLBoardFile *a1)
{
    gfdEPLCurve4StreamRead(a0, (gfdCurve4 *)&a1->curveX);
    gfdEPLCurve4StreamRead(a0, (gfdCurve4 *)&a1->curveY);
    gfdEPLCurve4StreamRead(a0, (gfdCurve4 *)&a1->curveZ);
    gfdEPLRangeStreamRead(a0, (gfdRange *)&a1->sizeRange);
    a1->lifeTime = gfdStreamReadFloat(a0);
    a1->fadeTime = gfdStreamReadFloat(a0);
    a1->flags = gfdStreamReadUInt32(a0);
    gfdEPLRangeStreamRead(a0, (gfdRange *)&a1->posRange);
    a1->offsetX = gfdStreamReadFloat(a0);
    a1->offsetY = gfdStreamReadFloat(a0);
}

INCLUDE_ASM(gfdEPLBoardParamWrite);
