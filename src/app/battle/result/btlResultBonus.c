#include "include_asm.h"
#include "app/battle/result/btlResultBonus.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(btlResultBonusStart);
INCLUDE_ASM(btlResultBonusUpdate);
void btlResultBonusShutdown(gfdTask *task)
{
    gfdTask_tag_48_t *work = task->workData;

    *(s32 *)&work->pNode = 4;
    gfdMemFree(work);
}

INCLUDE_ASM(btlResultBonusRender);
