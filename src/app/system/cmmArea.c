#include "include_asm.h"
#include "app/system/cmmArea.h"

s32 itfMesManagerIsReady()
{
    return (itfMesBusyFlags & 1) == 0;
}

INCLUDE_ASM(cmmAreaNameDispStart);
INCLUDE_ASM(itfCharPickTaskUpdate);
INCLUDE_ASM(cmmAreaNameDispEnd);
INCLUDE_ASM(itfCharPickDraw);
