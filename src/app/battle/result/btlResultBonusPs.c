#include "include_asm.h"
#include "app/battle/result/btlResultBonusPs.h"
#include "app/battle/result/btlResultData.h"
#include "app/battle/result/btlResultRenderMisc.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(btlResultBonusPsStart);
INCLUDE_ASM(btlResultBonusPs_run_update);
void btlResultBonusPsFreeWork(gfdTask *pTask)
{
    gfdTask_tag_48_t *workData = pTask->workData;

    *(s32 *)&workData->pMesh = 4;
    gfdMemFree(workData);
}

void btlResultBonusSetPhase(btlResultBonusStateArg *pArg)
{
    btlResultBonusStateBlock *pState = pArg->pState;

    pState->phase = (pState->flags & 0x40) ? 12 : 13;
}

s32 btlResultBonusIsHidden(btlResultBonusStateArg *pArg)
{
    u8 flagsByte = *(u8 *)&pArg->pState->flags;

    return (flagsByte >> 4) & 1;
}


#ifdef NON_MATCHING
// 8/24 words differ
void btlResultBonusPsRender(void *a_pData, btlResultBonusPsRenderArg *pRender)
{
    gfdRect rect;

    if ((~pRender->flags & 0x14) == 0 && pRender->pDrawWork != 0 && shdResultChkReady()) {
        rect = btlResultRenderRect;
        btlResultRenderColorBoxEx(&rect, 0.0f, 0x500AC8FF);
    }
}

#else
INCLUDE_ASM(btlResultBonusPsRender);
#endif

u32 *btlResultAddEvent(btlResultData_t *pData, s32 event)
{
    pData->event |= event;
    return &pData->event;
}
