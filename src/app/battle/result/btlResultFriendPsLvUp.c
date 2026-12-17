#include "include_asm.h"
#include "app/battle/result/btlResultFriendPsLvUp.h"

INCLUDE_ASM(btlResultFriendPsLvUpStart); // __int64 btlResultFriendPsLvUpStart(gfdTask *)
INCLUDE_ASM(btlResultFriendPsLvUpProc); // __int64 btlResultFriendPsLvUpProc(gfdTask *id, float deltaTime)
INCLUDE_ASM(btlResultFriendPsLvUpShutdown); // void btlResultFriendPsLvUpShutdown(gfdTask *proc)
INCLUDE_ASM(btlResultFriendPsLvUpSetEndState); // void btlResultFriendPsLvUpSetEndState(btlResultFriendPsLvUp *)
INCLUDE_ASM(btlResultFriendPsLvUpCheckRun); // __int64 btlResultFriendPsLvUpCheckRun(btlResultFriendPsLvUp *)
INCLUDE_ASM(btlResultFriendPsLvUpRenderCallback); // void btlResultFriendPsLvUpRenderCallback(void *pData, btlResultFriendPsLvUpRenderArg *)
INCLUDE_ASM(btlResultIsUpdateSkipped); // __int64 btlResultIsUpdateSkipped(btlResultUpdateSkipArg *)
