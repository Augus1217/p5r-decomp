#include "include_asm.h"
#include "app/battle/result/btlResultHeroPsLvUp.h"
#include "app/battle/result/btlResult.h"

INCLUDE_ASM(btlResultHeroPsLvUpStart);
INCLUDE_ASM(btlResultHeroPsLvUpProc);
INCLUDE_ASM(btlResultHeroPsLvUpShutdown);
#ifdef NON_MATCHING
// 16/20 words differ
gfdTask *btlResultExitItemBegin(btlResultExitItemContext *a0)
{
    btlResultExitItemState *pState = a0->pState;

    pState->timer = 0;
    if (pState->flags & 4) {
        btlResultExitFadeStart();
        pState->state = 6;
    } else {
        pState->state = 7;
    }
    return (gfdTask *)a0;
}
#else
INCLUDE_ASM(btlResultExitItemBegin);
#endif

s32 btlResultIsFadeDone(btlResultFadeTask * a0)
{
    u16 *flags = (u16 *)a0->pState;
    return *flags & 1;
}

INCLUDE_ASM(j_j_cmpDrawResetStateCurrentPrio);
