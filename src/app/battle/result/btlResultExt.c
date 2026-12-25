#include "include_asm.h"
#include "app/battle/result/btlResultExt.h"

INCLUDE_ASM(btlResultExitBegin);
s32 btlResultIsAnimDone(btlResultAnimTask *pTask)
{
    u16 *flags = (u16 *)pTask->pState;
    return *flags & 1;
}

INCLUDE_ASM(btlResultFadeUpdate);
