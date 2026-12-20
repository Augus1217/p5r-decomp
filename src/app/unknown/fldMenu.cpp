#include "include_asm.h"
#include "app/unknown/fldMenu.h"

INCLUDE_ASM(fldMenuTaskStart);
INCLUDE_ASM(fldNearEnemyHolderTaskEventProc);
INCLUDE_ASM(fldNearEnemyHolderTaskUpdate);
s32 fldMenuTaskIsClosed(fldMenuTaskState *a0)
{
    return (a0->flags >> 1) & 1;
}

s32 fldMenuTaskGetResult(fldMenuTaskResult * a0)
{
    return a0->result;
}

INCLUDE_ASM(sub_109F6F0);
INCLUDE_ASM(_ZN16appSaveDataWrite6UpdateEv);
INCLUDE_ASM(fldMenuChildCreate);
INCLUDE_ASM(fldMenuTaskEventProc);
INCLUDE_ASM(fldMenuChildTaskUpdate);
INCLUDE_ASM(fldMenuListTaskEventProc);
INCLUDE_ASM(_ZN22appSaveDataWriteThreadC1ElilPc);
INCLUDE_ASM(_ZN22appSaveDataWriteThreadD0Ev);
INCLUDE_ASM(fldCallMemberFuncPtr);
INCLUDE_ASM(fldTaskEventGetResult);
INCLUDE_ASM(_ZN22appSaveDataRainTextureD1Ev);
INCLUDE_ASM(_ZN22appSaveDataRainTextureD0Ev);
