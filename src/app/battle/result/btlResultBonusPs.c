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

INCLUDE_ASM(btlResultBonusSetPhase);
INCLUDE_ASM(btlResultBonusIsHidden);
#ifdef NON_MATCHING
// 11/23 words differ
void btlResultBonusPsRender(void *a_pData, btlResultBonusPsRenderArg *pRender)
{
    gfdRect rect;

    if ((~pRender->flags & 0x14) == 0 && pRender->pDrawWork && shdResultChkReady()) {
        rect.x = 0.0f;
        rect.y = 0.0f;
        rect.w = 1280.0f;
        rect.h = 720.0f;
        btlResultRenderColorBoxEx(&rect, 0.0L, 0x500AC8FF);
    }
}

#else
#ifdef NON_MATCHING
// 15/24 words differ
void btlResultBonusPsRender(void *a_pData, btlResultBonusPsRenderArg *pRender)
{
    if ((~pRender->flags & 0x14) == 0 && pRender->pDrawWork != 0 && (shdResultChkReady() & 1))
    {
        gfdRect rect;
        rect.x = 0.0f;
        rect.y = 0.0f;
        rect.w = 1280.0f;
        rect.h = 720.0f;
        btlResultRenderColorBoxEx(&rect, 0.0f, 0x500AC8FF);
    }
}
#else
INCLUDE_ASM(btlResultBonusPsRender);
#endif

#endif

u32 *btlResultAddEvent(btlResultData_t *pData, s32 event)
{
    pData->event |= event;
    return &pData->event;
}
