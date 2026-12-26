#include "include_asm.h"
#include "app/battle/result/btlResultHeroPsLvUp.h"
#include "app/battle/result/btlResult.h"

INCLUDE_ASM(btlResultHeroPsLvUpStart);
INCLUDE_ASM(btlResultHeroPsLvUpProc);
INCLUDE_ASM(btlResultHeroPsLvUpShutdown);
#ifdef NON_MATCHING
// 16/20 words differ
void btlResultExitItemBegin(btlResultExitItemContext *pCtx)
{
    btlResultExitItemState *pState = pCtx->pState;

    pState->timer = 0;
    if (pState->flags & 4) {
        btlResultExitFadeStart();
        pState->state = 6;
    } else {
        pState->state = 7;
    }
}

#else
#ifdef NON_MATCHING
// 16/20 words differ
void btlResultExitItemBegin(btlResultExitItemContext *pCtx)
{
    btlResultExitItemState *pState = pCtx->pState;

    pState->timer = 0;
    if (pState->flags & 4) {
        btlResultExitFadeStart();
        pState->state = 6;
    } else {
        pState->state = 7;
    }
}
#else
INCLUDE_ASM(btlResultExitItemBegin);
#endif

#endif

s32 btlResultIsFadeDone(btlResultFadeTask * a0)
{
    u16 *flags = (u16 *)a0->pState;
    return *flags & 1;
}

INCLUDE_ASM(j_j_cmpDrawResetStateCurrentPrio);
