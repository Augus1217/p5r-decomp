#include "include_asm.h"
#include "app/battle/result/btlResultFriendPsLvUp.h"
#include "app/battle/result/btlResult.h"
#include "app/camp/cmpDrawEffect.h"

INCLUDE_ASM(btlResultFriendPsLvUpStart);
INCLUDE_ASM(btlResultFriendPsLvUpProc);
INCLUDE_ASM(btlResultFriendPsLvUpShutdown);
void btlResultFriendPsLvUpSetEndState(btlResultFriendPsLvUp *a0)
{
    a0->pData->lvUpType = 6;
}

s32 btlResultFriendPsLvUpCheckRun(btlResultFriendPsLvUp *a0)
{
    u16 *flags = (u16 *)a0->pData->unk0;
    return *flags & 1;
}

void btlResultFriendPsLvUpRenderCallback(void *pData, btlResultFriendPsLvUpRenderArg *a1)
{
    sub_677A50_ret_t *state = btlResultGetLvUpState((gfdTask *)a1->pTask);
    j_cmpDrawResetStateCurrentPrio((s64)state);
}

INCLUDE_ASM(btlResultIsUpdateSkipped);
