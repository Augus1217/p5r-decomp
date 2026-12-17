#include "include_asm.h"
#include "app/battle/result/btlResultFriendPsLvUp.h"

INCLUDE_ASM(btlResultFriendPsLvUpStart); // __int64 btlResultFriendPsLvUpStart(gfdTask_tag *)
INCLUDE_ASM(btlResultFriendPsLvUpProc); // __int64 btlResultFriendPsLvUpProc(gfdTask_tag *id, float deltaTime)
INCLUDE_ASM(btlResultFriendPsLvUpShutdown); // void btlResultFriendPsLvUpShutdown(gfdTask_tag *proc)
INCLUDE_ASM(btlResultFriendPsLvUpSetEndState); // void btlResultFriendPsLvUpSetEndState(btlResultFriendPsLvUp_tag *)
INCLUDE_ASM(btlResultFriendPsLvUpCheckRun); // __int64 btlResultFriendPsLvUpCheckRun(btlResultFriendPsLvUp_tag *)
INCLUDE_ASM(btlResultFriendPsLvUpRenderCallback); // void btlResultFriendPsLvUpRenderCallback(void *pData, btlResultFriendPsLvUpRenderArg_tag *)
INCLUDE_ASM(btlResultIsUpdateSkipped); // __int64 btlResultIsUpdateSkipped(btlResultUpdateSkipArg_tag *)
