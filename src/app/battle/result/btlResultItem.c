#include "include_asm.h"
#include "app/battle/result/btlResultItem.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(btlResultItemStart);
INCLUDE_ASM(btlResultItemUpdate);
void btlResultItemShutdown(gfdTask *id)
{
    gfdTask_tag_48_t *work = id->workData;

    *(s32 *)&work->pRes = 4;
    gfdMemFree(work);
}

INCLUDE_ASM(btlResultItemUpdateMode);
s32 btlResultItemIsActive(btlResultItemStruct *pItem)
{
    return (pItem->pState->isUsable >> 4) & 1;
}

INCLUDE_ASM(btlResultItemRender);
