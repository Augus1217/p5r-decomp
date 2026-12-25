#include "include_asm.h"
#include "app/event/evtFileCommand.h"
#include "app/event/evtMisc.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/event/evtWork.h"
#include "app/event/evtArg.h"
#include "app/event/evtCommand_2.h"

INCLUDE_ASM(evtFileCommandReadSlotParam);
INCLUDE_ASM(evtMiscWriteMoveTarget);
INCLUDE_ASM(evtFileCreateModelTask);
#ifdef NON_MATCHING
// 2/14 words differ
bool evtFileCheckModelTaskExist(evtFileCheckModelArg *a0)
{
    gfdTask *task = gfdTaskFindByUID(a0->pState->taskUid);
    return !task || !(gfdTaskExist(task) & 1);
}

#else
INCLUDE_ASM(evtFileCheckModelTaskExist);
#endif

INCLUDE_ASM(evtFileResetModelTask);
INCLUDE_ASM(evtFileInitFlashbackParam);
INCLUDE_ASM(evtFileCommandReadModelParam);
INCLUDE_ASM(evtFileCommandWriteModelParam);
INCLUDE_ASM(evtFileTaskSetWaitTime);
void evtFileCommandResetParam(s64 a0, evtCmdWork * a1)
{
    evtCmdParam *pParam = a1->pParam;

    gfdDevMemSetZero(pParam, 16);
    pParam->value = 0;
    pParam->mode = 0;
    pParam->paramA = 0;
    pParam->camKind = 0;
    pParam->paramB = 0;
    pParam->camMode = 0;
    a1->status = 0;
}

INCLUDE_ASM(evtFileCommandReadFloatParam);
void evtFileCommandWriteFloatParam(void *a0, evtFloatWriteParam *a1, u8 a2)
{
    evtFileFloatParam *pParam = a1->pParam;
    u32 index = 0;
    evtMiscSetUInt32(a0, &index, pParam->startValue, a2);
    evtMiscSetFloat_(a0, &index, pParam->scaleValue, a2);
    evtMiscSetUInt32(a0, &index, pParam->endValue, a2);
    evtMiscSetUInt32(a0, &index, pParam->stepValue, a2);
}

INCLUDE_ASM(evtFileAlertEffUpdate);
INCLUDE_ASM(evtFileCommandResetFlagParam);
INCLUDE_ASM(evtFileCommandReadFlagParam);
INCLUDE_ASM(evtMiscWriteGameRecord);
INCLUDE_ASM(evtFileUpdateSlotList);
void evtFileCommandResetIdParam(s64 a0, evtCmdWork * a1)
{
    evtCmdParam *pParam = a1->pParam;

    gfdDevMemSetZero(pParam, 16);
    pParam->value = 0;
    pParam->mode = 0;
    pParam->paramA = 0;
    pParam->camKind = 0;
    pParam->paramB = 0;
    pParam->camMode = 0;
    a1->status = 0;
}

INCLUDE_ASM(evtFileCommandReadIdParam);
void evtFileCommandWriteIdParam(void *a0, evtFileIdWriteParam *a1, u8 a2)
{
    evtArgValues *pValues = (evtArgValues *)a1->pValues;
    u32 index = 0;

    evtMiscSetUInt32(a0, &index, pValues->field_0, a2);
    evtMiscSetUInt32(a0, &index, pValues->first, a2);
    evtMiscSetUInt32(a0, &index, pValues->second, a2);
    evtMiscSetUInt32(a0, &index, pValues->third, a2);
}

INCLUDE_ASM(appResrcCmdFieldUnitSetState);
void evtFileCommandResetDefaultParam(s64 a0, evtCmdWork * a1)
{
    evtCmdParam *pParam = a1->pParam;
    gfdDevMemSetZero(pParam, 16);
    pParam->value = 0;
    pParam->mode = 0;
    pParam->paramA = 0xFF;
    pParam->camKind = -1;
    pParam->paramB = 0xFF;
    pParam->camMode = -1;
    a1->status = 0;
}

INCLUDE_ASM(evtCommandInputParamA);
void evtParamSaveValuesWrite(void *a0, evtParamSaveParam *a1, u8 a2)
{
    evtParamSaveValues *pValues = a1->pValues;
    u32 index = 0;
    evtMiscSetUInt32(a0, &index, pValues->slot, a2);
    evtMiscSetInt32_(a0, &index, pValues->mode, a2);
    evtMiscSetUInt32(a0, &index, pValues->count, a2);
    evtMiscSetUInt32(a0, &index, pValues->index, a2);
}

INCLUDE_ASM(evtTimeScaleApply);
INCLUDE_ASM(evtTimerInit);
INCLUDE_ASM(evtCommandInputParamB);
void evtParamStore(void *a0, evtParamStoreParam *a1, u8 a2)
{
    evtParamStoreValues *pValues = a1->pValues;
    u32 index = 0;
    evtMiscSetUInt32(a0, &index, pValues->slot, a2);
    evtMiscSetInt32_(a0, &index, pValues->mode, a2);
    evtMiscSetUInt32(a0, &index, pValues->count, a2);
    evtMiscSetUInt32(a0, &index, pValues->index, a2);
}

INCLUDE_ASM(evtFadeStop);
#ifdef NON_MATCHING
// 20/28 words differ
bool evtWaitTick(evtTask *a0)
{
    evtTaskState *pTaskState = a0->pTaskState;

    if (!pTaskState->isActive)
    {
        return a0->pSceneWork->frame > a0->pShakeFrame->startFrame + a0->pShakeFrame->frameCount - 1;
    }
    s32 timer = *(s32 *)&pTaskState->timer;
    s32 count = *(s32 *)&pTaskState->taskHandle + 1;
    *(s32 *)&pTaskState->taskHandle = count;
    if (count < timer)
    {
        return false;
    }
    *(u32 *)a0->pSceneWork->unk0 |= 2;
    pTaskState->isActive = 0;
    return false;
}

#else
#ifdef NON_MATCHING
// 4/28 words differ
bool evtWaitTick(evtTask *a0)
{
    evtTaskState *state = a0->pTaskState;
    if (!state->isActive) {
        s32 last = (u32)a0->pShakeFrame->startFrame + (u32)a0->pShakeFrame->frameCount - 1;
        return a0->pSceneWork->frame > last;
    }
    s32 limit = *(s32 *)&state->timer;
    s32 tick = *(s32 *)&state->taskHandle + 1;
    *(s32 *)&state->taskHandle = tick;
    if (tick < limit) {
        return false;
    }
    *(u32 *)a0->pSceneWork->unk0 |= 2;
    state->isActive = 0;
    return false;
}

#else
bool evtWaitTick(evtTask *a0)
{
    evtTaskState *state = a0->pTaskState;

    if (!state->isActive)
    {
        s32 last = (u32)a0->pShakeFrame->startFrame + (u32)a0->pShakeFrame->frameCount - 1;
        return a0->pSceneWork->frame > last;
    }
    s32 *pTick = (s32 *)&state->taskHandle;
    s32 tick = pTick[0] + 1;
    s32 limit = pTick[1];
    pTick[0] = tick;
    if (tick < limit)
    {
        return false;
    }
    *(u32 *)a0->pSceneWork->unk0 |= 2;
    state->isActive = 0;
    return false;
}

#endif

#endif

void evtNop(s64 arg)
{
}

void evtTimerClear(s64 a0, evtCmdWork *a1)
{
    gfdDevMemSetZero(a1->pParam, 16);
    a1->status = 0;
}

INCLUDE_ASM(evtParamRead);
void evtParamFlush(void *a0, evtParamFlushParam *a1, u8 a2)
{
    evtParamFlushValues *pValues = a1->pValues;
    u32 index = 0;
    evtMiscSetUInt32(a0, &index, pValues->valueA, a2);
    evtMiscSetInt32_(a0, &index, pValues->valueB, a2);
    evtMiscSetUInt32(a0, &index, pValues->valueC, a2);
    evtMiscSetUInt32(a0, &index, pValues->valueD, a2);
}
