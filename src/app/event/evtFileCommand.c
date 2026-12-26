#include "include_asm.h"
#include "app/event/evtFileCommand.h"
#include "app/event/evtMisc.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/event/evtWork.h"
#include "app/event/evtArg.h"
#include "app/event/evtCommand_2.h"
#include "app/event/evtCommandAnim.h"

INCLUDE_ASM(evtFileCommandReadSlotParam);
void evtMiscWriteMoveTarget(void *pBuffer, evtMiscMoveTargetParam *pParam, u8 endianType)
{
    evtMiscMoveRecord *pRecord = pParam->pRecord;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pRecord->moveId, endianType);
    evtMiscSetInt8(pBuffer, &index, pRecord->moveMode);
    evtMiscSetInt8(pBuffer, &index, pRecord->moveSub);
    evtMiscSetInt8(pBuffer, &index, pRecord->moveCount);
    evtMiscSetInt8(pBuffer, &index, pRecord->moveFlags);
    evtMiscSetUInt32(pBuffer, &index, pRecord->moveTime, endianType);
    evtMiscSetUInt32(pBuffer, &index, pRecord->moveValue, endianType);
}

INCLUDE_ASM(evtFileCreateModelTask);
#ifdef NON_MATCHING
// 2/14 words differ
bool evtFileCheckModelTaskExist(evtFileCheckModelArg *pFileCheckModelArg)
{
    gfdTask *task = gfdTaskFindByUID(pFileCheckModelArg->pState->taskUid);
    return !task || !(gfdTaskExist(task) & 1);
}

#else
bool evtFileCheckModelTaskExist(evtFileCheckModelArg *pArg)
{
    gfdTask *task = gfdTaskFindByUID(pArg->pState->taskUid);

    if (task != NULL && gfdTaskExist(task)) {
        return false;
    }
    return true;
}

#endif

INCLUDE_ASM(evtFileResetModelTask);
INCLUDE_ASM(evtFileInitFlashbackParam);
INCLUDE_ASM(evtFileCommandReadModelParam);
INCLUDE_ASM(evtFileCommandWriteModelParam);
INCLUDE_ASM(evtFileTaskSetWaitTime);
void evtFileCommandResetParam(s64 a0, evtCmdWork * pWork)
{
    evtCmdParam *pParam = pWork->pParam;

    gfdDevMemSetZero(pParam, 16);
    pParam->value = 0;
    pParam->mode = 0;
    pParam->paramA = 0;
    pParam->camKind = 0;
    pParam->paramB = 0;
    pParam->camMode = 0;
    pWork->status = 0;
}

INCLUDE_ASM(evtFileCommandReadFloatParam);
void evtFileCommandWriteFloatParam(void *pBuffer, evtFloatWriteParam *pFloatWriteParam, u8 endianType)
{
    evtFileFloatParam *pParam = pFloatWriteParam->pParam;
    u32 index = 0;
    evtMiscSetUInt32(pBuffer, &index, pParam->startValue, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->scaleValue, endianType);
    evtMiscSetUInt32(pBuffer, &index, pParam->endValue, endianType);
    evtMiscSetUInt32(pBuffer, &index, pParam->stepValue, endianType);
}

INCLUDE_ASM(evtFileAlertEffUpdate);
INCLUDE_ASM(evtFileCommandResetFlagParam);
INCLUDE_ASM(evtFileCommandReadFlagParam);
void evtMiscWriteGameRecord(void *pBuffer, evtMiscGameRecordParam *pParam, u8 endianType)
{
    evtMiscMoveRecord *pRecord = pParam->pRecord;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pRecord->moveId, endianType);
    evtMiscSetInt8(pBuffer, &index, pRecord->moveMode);
    evtMiscSetInt8(pBuffer, &index, pRecord->moveSub);
    evtMiscSetInt8(pBuffer, &index, pRecord->moveCount);
    evtMiscSetInt8(pBuffer, &index, pRecord->moveFlags);
    evtMiscSetUInt32(pBuffer, &index, pRecord->moveTime, endianType);
    evtMiscSetUInt32(pBuffer, &index, pRecord->moveValue, endianType);
}

INCLUDE_ASM(evtFileUpdateSlotList);
void evtFileCommandResetIdParam(s64 a0, evtCmdWork * pWork)
{
    evtCmdParam *pParam = pWork->pParam;

    gfdDevMemSetZero(pParam, 16);
    pParam->value = 0;
    pParam->mode = 0;
    pParam->paramA = 0;
    pParam->camKind = 0;
    pParam->paramB = 0;
    pParam->camMode = 0;
    pWork->status = 0;
}

INCLUDE_ASM(evtFileCommandReadIdParam);
void evtFileCommandWriteIdParam(void *pBuffer, evtFileIdWriteParam *pFileIdWriteParam, u8 endianType)
{
    evtArgValues *pValues = (evtArgValues *)pFileIdWriteParam->pValues;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pValues->field_0, endianType);
    evtMiscSetUInt32(pBuffer, &index, pValues->first, endianType);
    evtMiscSetUInt32(pBuffer, &index, pValues->second, endianType);
    evtMiscSetUInt32(pBuffer, &index, pValues->third, endianType);
}

INCLUDE_ASM(appResrcCmdFieldUnitSetState);
void evtFileCommandResetDefaultParam(s64 a0, evtCmdWork * pWork)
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

INCLUDE_ASM(evtCommandInputParamA);
void evtParamSaveValuesWrite(void *pBuffer, evtParamSaveParam *pParamSaveParam, u8 endianType)
{
    evtParamSaveValues *pValues = pParamSaveParam->pValues;
    u32 index = 0;
    evtMiscSetUInt32(pBuffer, &index, pValues->slot, endianType);
    evtMiscSetInt32_(pBuffer, &index, pValues->mode, endianType);
    evtMiscSetUInt32(pBuffer, &index, pValues->count, endianType);
    evtMiscSetUInt32(pBuffer, &index, pValues->index, endianType);
}

INCLUDE_ASM(evtTimeScaleApply);
INCLUDE_ASM(evtTimerInit);
INCLUDE_ASM(evtCommandInputParamB);
void evtParamStore(void *pBuffer, evtParamStoreParam *pParamStoreParam, u8 endianType)
{
    evtParamStoreValues *pValues = pParamStoreParam->pValues;
    u32 index = 0;
    evtMiscSetUInt32(pBuffer, &index, pValues->slot, endianType);
    evtMiscSetInt32_(pBuffer, &index, pValues->mode, endianType);
    evtMiscSetUInt32(pBuffer, &index, pValues->count, endianType);
    evtMiscSetUInt32(pBuffer, &index, pValues->index, endianType);
}

INCLUDE_ASM(evtFadeStop);
#ifdef NON_MATCHING
// 20/28 words differ
bool evtWaitTick(evtTask *pTask)
{
    evtTaskState *pTaskState = pTask->pTaskState;

    if (!pTaskState->isActive)
    {
        return pTask->pSceneWork->frame > pTask->pShakeFrame->startFrame + pTask->pShakeFrame->frameCount - 1;
    }
    s32 timer = *(s32 *)&pTaskState->timer;
    s32 count = *(s32 *)&pTaskState->taskHandle + 1;
    *(s32 *)&pTaskState->taskHandle = count;
    if (count < timer)
    {
        return false;
    }
    *(u32 *)pTask->pSceneWork->unk0 |= 2;
    pTaskState->isActive = 0;
    return false;
}

#else
#ifdef NON_MATCHING
// 4/28 words differ
bool evtWaitTick(evtTask *pTask)
{
    evtTaskState *state = pTask->pTaskState;
    if (!state->isActive) {
        s32 last = (u32)pTask->pShakeFrame->startFrame + (u32)pTask->pShakeFrame->frameCount - 1;
        return pTask->pSceneWork->frame > last;
    }
    s32 limit = *(s32 *)&state->timer;
    s32 tick = *(s32 *)&state->taskHandle + 1;
    *(s32 *)&state->taskHandle = tick;
    if (tick < limit) {
        return false;
    }
    *(u32 *)pTask->pSceneWork->unk0 |= 2;
    state->isActive = 0;
    return false;
}

#else
bool evtWaitTick(evtTask *pTask)
{
    evtTaskState *state = pTask->pTaskState;

    if (!state->isActive)
    {
        s32 last = (u32)pTask->pShakeFrame->startFrame + (u32)pTask->pShakeFrame->frameCount - 1;
        return pTask->pSceneWork->frame > last;
    }
    s32 *pTick = (s32 *)&state->taskHandle;
    s32 tick = pTick[0] + 1;
    s32 limit = pTick[1];
    pTick[0] = tick;
    if (tick < limit)
    {
        return false;
    }
    *(u32 *)pTask->pSceneWork->unk0 |= 2;
    state->isActive = 0;
    return false;
}

#endif

#endif

void evtNop(s64 arg)
{
}

void evtTimerClear(s64 a0, evtCmdWork *pWork)
{
    gfdDevMemSetZero(pWork->pParam, 16);
    pWork->status = 0;
}

INCLUDE_ASM(evtParamRead);
void evtParamFlush(void *pBuffer, evtParamFlushParam *pParamFlushParam, u8 endianType)
{
    evtParamFlushValues *pValues = pParamFlushParam->pValues;
    u32 index = 0;
    evtMiscSetUInt32(pBuffer, &index, pValues->valueA, endianType);
    evtMiscSetInt32_(pBuffer, &index, pValues->valueB, endianType);
    evtMiscSetUInt32(pBuffer, &index, pValues->valueC, endianType);
    evtMiscSetUInt32(pBuffer, &index, pValues->valueD, endianType);
}
