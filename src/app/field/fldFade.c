#include "include_asm.h"
#include "app/field/fldFade.h"

INCLUDE_ASM(fldInitScaled);
INCLUDE_ASM(fldResetScaled);
bool fldIsScaleUnset(fldInitState * a0)
{
    return (a0->flags & 2) == 0;
}

INCLUDE_ASM(fldFadeUpdate_1);
INCLUDE_ASM(fldFadeDraw_3);
INCLUDE_ASM(fldNop_0);
INCLUDE_ASM(fldFadeIsFinished);
