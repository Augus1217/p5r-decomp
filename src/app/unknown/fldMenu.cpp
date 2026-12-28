#include "include_asm.h"
#include "app/unknown/fldMenu.h"
#include "app/utility/utlCallback.h"
#include "app/battle/btlAction_types.h"
#include "target/core/src/gfd.h"

INCLUDE_ASM(fldMenuTaskStart);
INCLUDE_ASM(fldNearEnemyHolderTaskEventProc);
INCLUDE_ASM(fldNearEnemyHolderTaskUpdate);
s32 fldMenuTaskIsClosed(fldMenuTaskState *pTask)
{
    return (pTask->flags >> 1) & 1;
}

s32 fldMenuTaskGetResult(fldMenuTaskResult * pTask)
{
    return pTask->result;
}

INCLUDE_ASM(sub_109F6F0);
INCLUDE_ASM(_ZN16appSaveDataWrite6UpdateEv);
INCLUDE_ASM(fldMenuChildCreate);
INCLUDE_ASM(fldMenuTaskEventProc);
INCLUDE_ASM(fldMenuChildTaskUpdate);
INCLUDE_ASM(fldMenuListTaskEventProc);
INCLUDE_ASM(_ZN22appSaveDataWriteThreadC1ElilPc);
INCLUDE_ASM(_ZN22appSaveDataWriteThreadD0Ev);
#ifdef NON_MATCHING
// 5/7 words differ
void *fldCallMemberFuncPtr(void *pObj, fldMemberFuncPtr *pFunc, void *pArg)
{
    char *pFn = (char *)pFunc->ptr;
    char *pThis = (char *)pObj + (pFunc->adj >> 1);
    if ((pFunc->adj & 1) != 0)
    {
        pFn = *(char **)(*(char **)pThis + (s64)pFn);
    }
    return ((void *(*)(void *, void *))pFn)(pThis, pArg);
}

#else
#ifdef NON_MATCHING
// 5/7 words differ
void *fldCallMemberFuncPtr(void *pObj, fldMemberFuncPtr *pFunc, void *pArg)
{
    s64 fn = pFunc->ptr;
    s64 adj = pFunc->adj;
    void *pThis = (char *)pObj + (adj >> 1);
    if ((adj & 1) != 0) {
        fn = **(s64 **)pThis + fn;
        fn = *(s64 *)fn;
    }
    return ((void *(*)(void *, void *))fn)(pThis, pArg);
}
#else
INCLUDE_ASM(fldCallMemberFuncPtr);
#endif

#endif

utlTaskResult fldTaskEventGetResult(void *pOwner, s32 *pEvent)
{
    s32 event = *pEvent;
    if (event == -3)
    {
        return utlTaskResultInitFinish();
    }
    if (event == -4)
    {
        return utlTaskResultInitFinish();
    }
    return utlTaskResultInitContinue();
}

INCLUDE_ASM(_ZN22appSaveDataRainTextureD1Ev);
INCLUDE_ASM(_ZN22appSaveDataRainTextureD0Ev);
