#include "include_asm.h"
#include "app/battle/result/btlResultItem.h"

INCLUDE_ASM(btlResultItemStart);
INCLUDE_ASM(btlResultItemUpdate);
INCLUDE_ASM(btlResultItemShutdown);
INCLUDE_ASM(btlResultItemUpdateMode);
s32 btlResultItemIsActive(btlResultItemStruct *a0)
{
    return (a0->pState->isUsable >> 4) & 1;
}

INCLUDE_ASM(btlResultItemRender);
