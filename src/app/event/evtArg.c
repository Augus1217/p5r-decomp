#include "include_asm.h"
#include "app/event/evtArg.h"
#include "app/event/evtFileCommand.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/community/cmmCommunity.h"
#include "app/event/evtCommand_2.h"

INCLUDE_ASM(evtArgReadInt16s);
INCLUDE_ASM(evtArgWriteInt16s);
INCLUDE_ASM(evtImageLoadStep);
INCLUDE_ASM(evtImageWaitStep);

void evtCommandEmptyA(s64 arg)
{
}

INCLUDE_ASM(evtArgReset);
INCLUDE_ASM(evtArgReadStatus);
INCLUDE_ASM(evtMiscWriteOffsetRecord);
INCLUDE_ASM(evtSlotPairStep);
INCLUDE_ASM(evtTaskWaitStep);

void evtNoopTask(s64 arg)
{
}

void evtArgResetNegative(s64 a0, evtCmdWork *pWork)
{
    evtCmdParam *pParam = pWork->pParam;
    gfdDevMemSetZero(pParam, 16);
    pParam->value = 0;
    pParam->mode = 0;
    pParam->paramA = 0xFF;
    pParam->camKind = -1;
    pParam->paramB = 0xFF;
    pParam->camMode = -1;
    pWork->status = 0;
}

INCLUDE_ASM(evtArgReadMixValues);
INCLUDE_ASM(evtArgWriteMixValues);
INCLUDE_ASM(evtCldDispatch);
INCLUDE_ASM(evtCldWaitStep);

void evtNoopState(s64 arg)
{
}

INCLUDE_ASM(evtArgResetZero);
INCLUDE_ASM(evtArgReadStatusU16s);
INCLUDE_ASM(evtMiscWriteWaitRecord);
INCLUDE_ASM(evtNoopZero);
INCLUDE_ASM(evtCommunityStep);
#ifdef NON_MATCHING
// 2/22 words differ
gfdTask *evtTaskRelease(evtTask *pTask)
{
    evtTextureState *pTextureState = pTask->pShakeFrame->pTextureState;
    evtTaskState *pTaskState = pTask->pTaskState;
    gfdTask *result = *(gfdTask **)pTaskState;

    if (result != NULL)
    {
        result = cmmCommunitySetTaskFlag(result);
        *(gfdTask **)pTaskState = NULL;
    }
    if ((pTextureState->flags & 2) == 0)
    {
        pTask->pSceneWork->flags &= ~8;
    }
    return result;
}

#else
INCLUDE_ASM(evtTaskRelease);
#endif
