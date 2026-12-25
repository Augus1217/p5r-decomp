#include "include_asm.h"
#include "app/battle/result/btlResultHeroPsLvUp.h"

INCLUDE_ASM(btlResultHeroPsLvUpStart);
INCLUDE_ASM(btlResultHeroPsLvUpProc);
INCLUDE_ASM(btlResultHeroPsLvUpShutdown);
INCLUDE_ASM(btlResultExitItemBegin);
s32 btlResultIsFadeDone(btlResultFadeTask * a0)
{
    u16 *flags = (u16 *)a0->pState;
    return *flags & 1;
}

INCLUDE_ASM(j_j_cmpDrawResetStateCurrentPrio);
