#include "include_asm.h"
#include "app/battle/result/btlResultFriendPsLvUp.h"
#include "app/battle/result/btlResult.h"
#include "app/camp/cmpDrawEffect.h"
#include "app/shared/shdPersona.h"
#include "app/battle/battle.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(btlResultFriendPsLvUpStart);
INCLUDE_ASM(btlResultFriendPsLvUpProc);
void btlResultFriendPsLvUpShutdown(gfdTask *proc)
{
    gfdTask_tag_48_t *workData = proc->workData;

    if (workData->pMesh)
    {
        shdPersonaStatusEnd((gfdTask *)workData->pMesh);
        btlSetTaskFlag(1);
        workData->pMesh = NULL;
    }
    gfdMemFree(workData);
}

void btlResultFriendPsLvUpSetEndState(btlResultFriendPsLvUp *pLvUp)
{
    pLvUp->pData->lvUpType = 6;
}

s32 btlResultFriendPsLvUpCheckRun(btlResultFriendPsLvUp *pLvUp)
{
    u16 *flags = (u16 *)pLvUp->pData->unk0;
    return *flags & 1;
}

void btlResultFriendPsLvUpRenderCallback(void *pData, btlResultFriendPsLvUpRenderArg *pRender)
{
    sub_677A50_ret_t *state = btlResultGetLvUpState(pRender->pTask);
    j_cmpDrawResetStateCurrentPrio((s64)state);
}

s32 btlResultIsUpdateSkipped(btlResultUpdateSkipArg *pResult)
{
    return (pResult->pState->flags >> 4) & 1;
}
