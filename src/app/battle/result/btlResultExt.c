#include "include_asm.h"
#include "app/battle/result/btlResultExt.h"
#include "app/battle/result/btlResult.h"

#ifdef NON_MATCHING
// 16/20 words differ
void btlResultExitBegin(btlResultExitContext *pCtx)
{
    btlResultExitState *pState = pCtx->pState;

    pState->timer = 0;
    if (pState->flags & 4) {
        btlResultExitFadeStart();
        pState->state = 4;
    } else {
        pState->state = 5;
    }
}
#else
INCLUDE_ASM(btlResultExitBegin);
#endif

s32 btlResultIsAnimDone(btlResultAnimTask *pTask)
{
    u16 *flags = (u16 *)pTask->pState;
    return *flags & 1;
}

INCLUDE_ASM(btlResultFadeUpdate);
