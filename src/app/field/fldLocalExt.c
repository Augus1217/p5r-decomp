#include "include_asm.h"
#include "app/field/fldLocalExt.h"

sub_A4DC70_ret_t *fldLocalGetSubResrc(fldResrcHolder * a0)
{
    return a0->pData;
}

INCLUDE_ASM(fldLocalSearchBGHitArea);
INCLUDE_ASM(fldLocalCheckBGBits);
INCLUDE_ASM(fldLocalGetBGEntry);
