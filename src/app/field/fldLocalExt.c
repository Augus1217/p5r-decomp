#include "include_asm.h"
#include "app/field/fldLocalExt.h"

sub_A4DC70_ret_t *fldLocalGetSubResrc(fldResrcHolder * pHolder)
{
    return pHolder->pData;
}

INCLUDE_ASM(fldLocalSearchBGHitArea);
INCLUDE_ASM(fldLocalCheckBGBits);
INCLUDE_ASM(fldLocalGetBGEntry);
