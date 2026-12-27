#include "include_asm.h"
#include "app/event/evtArg.h"
#include "app/event/evtFileCommand.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/community/cmmCommunity.h"
#include "app/event/evtCommand_2.h"
#include "app/event/evtLetterBoxFade.h"
#include "app/event/evtMisc.h"

INCLUDE_ASM(evtArgReadInt16s);
void evtArgWriteInt16s(void *pBuffer, evtWriteArgs *pArgs, u8 endianType)
{
    s16 *pValues = pArgs->pInt16Values;
    u32 index = 0;
    evtMiscSetInt16_(pBuffer, &index, pValues[0], endianType);
    evtMiscSetInt16_(pBuffer, &index, pValues[1], endianType);
    evtMiscSetInt16_(pBuffer, &index, pValues[2], endianType);
    evtMiscSetInt16_(pBuffer, &index, pValues[3], endianType);
    evtMiscSetInt16_(pBuffer, &index, pValues[4], endianType);
    evtMiscSetInt16_(pBuffer, &index, pValues[5], endianType);
    evtMiscSetInt16_(pBuffer, &index, pValues[6], endianType);
    evtMiscSetInt16_(pBuffer, &index, pValues[7], endianType);
}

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
void evtArgWriteMixValues(void *pBuffer, evtWriteMixArgs *pArgs, u8 endianType)
{
    evtMixValues *pValues = pArgs->pMixValues;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pValues->mixId, endianType);
    evtMiscSetInt16_(pBuffer, &index, pValues->mixStart, endianType);
    evtMiscSetInt16_(pBuffer, &index, pValues->mixEnd, endianType);
    evtMiscSetUInt32(pBuffer, &index, pValues->mixTime, endianType);
    evtMiscSetUInt32(pBuffer, &index, pValues->mixMode, endianType);
}

INCLUDE_ASM(evtCldDispatch);
INCLUDE_ASM(evtCldWaitStep);

void evtNoopState(s64 arg)
{
}

INCLUDE_ASM(evtArgResetZero);
INCLUDE_ASM(evtArgReadStatusU16s);
void evtMiscWriteWaitRecord(void *pBuffer, evtMiscWaitRecordTarget *pTarget, char bBigEndian)
{
    evtMiscTimedRecord *pRecord = (evtMiscTimedRecord *)pTarget->pRecord;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pRecord->timedId, bBigEndian);
    evtMiscSetInt8(pBuffer, &index, pRecord->timedType);
    evtMiscSetInt8(pBuffer, &index, pRecord->timedFlags);
    evtMiscWriteInt16Swap(pBuffer, &index, pRecord->timedStart, bBigEndian);
    evtMiscSetUInt32(pBuffer, &index, (u16)pRecord->timedEnd, bBigEndian);
    evtMiscSetUInt32(pBuffer, &index, (u16)pRecord->timedStep, bBigEndian);
}

INCLUDE_ASM(evtNoopZero);
INCLUDE_ASM(evtCommunityStep);
#ifdef NON_MATCHING
// 2/22 words differ
void evtTaskRelease(evtTask *pTask)
{
    evtTextureState *pTextureState = pTask->pShakeFrame->pTextureState;
    evtTaskState *pTaskState = pTask->pTaskState;
    gfdTask *pCommunityTask = *(gfdTask **)pTaskState;

    if (pCommunityTask != NULL)
    {
        cmmCommunitySetTaskFlag(pCommunityTask);
        *(gfdTask **)pTaskState = NULL;
    }
    if ((pTextureState->flags & 2) == 0)
    {
        pTask->pSceneWork->flags &= ~8;
    }
}

#else
INCLUDE_ASM(evtTaskRelease);
#endif
