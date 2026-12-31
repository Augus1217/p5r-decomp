#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
typedef struct appResrcEvtBody_tag
{
    u8 unk0[56]; ///< 0x0
    appResrcEvtParam *pParam; ///< 0x38
} appResrcEvtBody;
SIZE_ASSERT(appResrcEvtBody, 64);
OFFSET_ASSERT(appResrcEvtBody, unk0, 0);
OFFSET_ASSERT(appResrcEvtBody, pParam, 56);

/// Size 0x8.
typedef struct appResrcEvtParam_tag
{
    u8 flags[4]; ///< 0x0
    s32 index; ///< 0x4
} appResrcEvtParam;
SIZE_ASSERT(appResrcEvtParam, 8);
OFFSET_ASSERT(appResrcEvtParam, flags, 0);
OFFSET_ASSERT(appResrcEvtParam, index, 4);

/// Size 0x28.
typedef struct appResrcEvt_tag
{
    u8 header[32]; ///< 0x0
    appResrcEvtBody *pParam; ///< 0x20
} appResrcEvt;
SIZE_ASSERT(appResrcEvt, 40);
OFFSET_ASSERT(appResrcEvt, header, 0);
OFFSET_ASSERT(appResrcEvt, pParam, 32);

/// Size 0x50.
typedef struct evtCmdParam_tag
{
    s16 value; ///< 0x0
    s16 mode; ///< 0x2
    u8 paramA; ///< 0x4
    s8 camKind; ///< 0x5
    u8 paramB; ///< 0x6
    s8 camMode; ///< 0x7
    u8 paramC; ///< 0x8
    s8 camSub; ///< 0x9
    u8 paramD; ///< 0xA
    s8 camLevel; ///< 0xB
    s32 index; ///< 0xC
    s32 posX; ///< 0x10
    f32 posY; ///< 0x14
    s32 posZ; ///< 0x18
    s32 scaleX; ///< 0x1C
    s32 dofMode; ///< 0x20
    f32 dofNear; ///< 0x24
    s32 dofFar; ///< 0x28
    s32 dofFocusDist; ///< 0x2C
    s32 dofScale; ///< 0x30
    s32 subPosX; ///< 0x34
    s32 subPosY; ///< 0x38
    s32 subPosZ; ///< 0x3C
    s32 flagsA; ///< 0x40
    f32 scale; ///< 0x44
    s32 argMode; ///< 0x48
    s32 subMode; ///< 0x4C
} evtCmdParam;
SIZE_ASSERT(evtCmdParam, 80);
OFFSET_ASSERT(evtCmdParam, value, 0);
OFFSET_ASSERT(evtCmdParam, mode, 2);
OFFSET_ASSERT(evtCmdParam, paramA, 4);
OFFSET_ASSERT(evtCmdParam, camKind, 5);
OFFSET_ASSERT(evtCmdParam, paramB, 6);
OFFSET_ASSERT(evtCmdParam, camMode, 7);
OFFSET_ASSERT(evtCmdParam, paramC, 8);
OFFSET_ASSERT(evtCmdParam, camSub, 9);
OFFSET_ASSERT(evtCmdParam, paramD, 10);
OFFSET_ASSERT(evtCmdParam, camLevel, 11);
OFFSET_ASSERT(evtCmdParam, index, 12);
OFFSET_ASSERT(evtCmdParam, posX, 16);
OFFSET_ASSERT(evtCmdParam, posY, 20);
OFFSET_ASSERT(evtCmdParam, posZ, 24);
OFFSET_ASSERT(evtCmdParam, scaleX, 28);
OFFSET_ASSERT(evtCmdParam, dofMode, 32);
OFFSET_ASSERT(evtCmdParam, dofNear, 36);
OFFSET_ASSERT(evtCmdParam, dofFar, 40);
OFFSET_ASSERT(evtCmdParam, dofFocusDist, 44);
OFFSET_ASSERT(evtCmdParam, dofScale, 48);
OFFSET_ASSERT(evtCmdParam, subPosX, 52);
OFFSET_ASSERT(evtCmdParam, subPosY, 56);
OFFSET_ASSERT(evtCmdParam, subPosZ, 60);
OFFSET_ASSERT(evtCmdParam, flagsA, 64);
OFFSET_ASSERT(evtCmdParam, scale, 68);
OFFSET_ASSERT(evtCmdParam, argMode, 72);
OFFSET_ASSERT(evtCmdParam, subMode, 76);

/// Size 0x40.
typedef struct evtCmdWork_tag
{
    u8 unk0[8]; ///< 0x0
    s16 status; ///< 0x8
    u8 unka[46]; ///< 0xA
    evtCmdParam *pParam; ///< 0x38
} evtCmdWork;
SIZE_ASSERT(evtCmdWork, 64);
OFFSET_ASSERT(evtCmdWork, unk0, 0);
OFFSET_ASSERT(evtCmdWork, status, 8);
OFFSET_ASSERT(evtCmdWork, unka, 10);
OFFSET_ASSERT(evtCmdWork, pParam, 56);

/// Size 0x30.
typedef struct evtFileCheckModelArg_tag
{
    u8 unk0[40]; ///< 0x0
    evtFileCheckTaskState *pState; ///< 0x28
} evtFileCheckModelArg;
SIZE_ASSERT(evtFileCheckModelArg, 48);
OFFSET_ASSERT(evtFileCheckModelArg, unk0, 0);
OFFSET_ASSERT(evtFileCheckModelArg, pState, 40);

/// Size 0x1E8.
typedef struct evtFileCheckTaskState_tag
{
    u8 unk0[480]; ///< 0x0
    s64 taskUid; ///< 0x1E0
} evtFileCheckTaskState;
SIZE_ASSERT(evtFileCheckTaskState, 488);
OFFSET_ASSERT(evtFileCheckTaskState, unk0, 0);
OFFSET_ASSERT(evtFileCheckTaskState, taskUid, 480);

/// Size 0x10.
typedef struct evtFileFloatParam_tag
{
    s32 startValue; ///< 0x0
    f32 scaleValue; ///< 0x4
    s32 endValue; ///< 0x8
    s32 stepValue; ///< 0xC
} evtFileFloatParam;
SIZE_ASSERT(evtFileFloatParam, 16);
OFFSET_ASSERT(evtFileFloatParam, startValue, 0);
OFFSET_ASSERT(evtFileFloatParam, scaleValue, 4);
OFFSET_ASSERT(evtFileFloatParam, endValue, 8);
OFFSET_ASSERT(evtFileFloatParam, stepValue, 12);

/// Size 0x40.
typedef struct evtFileIdWriteParam_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pValues; ///< 0x38
} evtFileIdWriteParam;
SIZE_ASSERT(evtFileIdWriteParam, 64);
OFFSET_ASSERT(evtFileIdWriteParam, unk0, 0);
OFFSET_ASSERT(evtFileIdWriteParam, pValues, 56);

/// Size 0x50.
typedef struct evtFileModelParam_tag
{
    u8 unk0[4]; ///< 0x0
    s16 dimX; ///< 0x4
    s16 dimY; ///< 0x6
    s32 stateId; ///< 0x8
    s32 mode; ///< 0xC
    s32 frameStart; ///< 0x10
    s32 frameEnd; ///< 0x14
    s32 frameIndex; ///< 0x18
    s32 keyIndex; ///< 0x1C
    s32 keyCount; ///< 0x20
    s32 duration; ///< 0x24
    s32 delay; ///< 0x28
    s32 easeMode; ///< 0x2C
    s32 blendMode; ///< 0x30
    s32 blendTime; ///< 0x34
    s32 flags; ///< 0x38
    s32 subFlags; ///< 0x3C
    s32 rangeMin; ///< 0x40
    s32 rangeMax; ///< 0x44
    s32 seed; ///< 0x48
    s32 maxCount; ///< 0x4C
} evtFileModelParam;
SIZE_ASSERT(evtFileModelParam, 80);
OFFSET_ASSERT(evtFileModelParam, unk0, 0);
OFFSET_ASSERT(evtFileModelParam, dimX, 4);
OFFSET_ASSERT(evtFileModelParam, dimY, 6);
OFFSET_ASSERT(evtFileModelParam, stateId, 8);
OFFSET_ASSERT(evtFileModelParam, mode, 12);
OFFSET_ASSERT(evtFileModelParam, frameStart, 16);
OFFSET_ASSERT(evtFileModelParam, frameEnd, 20);
OFFSET_ASSERT(evtFileModelParam, frameIndex, 24);
OFFSET_ASSERT(evtFileModelParam, keyIndex, 28);
OFFSET_ASSERT(evtFileModelParam, keyCount, 32);
OFFSET_ASSERT(evtFileModelParam, duration, 36);
OFFSET_ASSERT(evtFileModelParam, delay, 40);
OFFSET_ASSERT(evtFileModelParam, easeMode, 44);
OFFSET_ASSERT(evtFileModelParam, blendMode, 48);
OFFSET_ASSERT(evtFileModelParam, blendTime, 52);
OFFSET_ASSERT(evtFileModelParam, flags, 56);
OFFSET_ASSERT(evtFileModelParam, subFlags, 60);
OFFSET_ASSERT(evtFileModelParam, rangeMin, 64);
OFFSET_ASSERT(evtFileModelParam, rangeMax, 68);
OFFSET_ASSERT(evtFileModelParam, seed, 72);
OFFSET_ASSERT(evtFileModelParam, maxCount, 76);

/// Size 0x30.
typedef struct evtFileModelTaskArg_tag
{
    u8 unk0[16]; ///< 0x0
    evtFileWork_s *pFile; ///< 0x10
    u8 unk18[8]; ///< 0x18
    evtFileModelTiming *pTiming; ///< 0x20
    evtFileSlotList *pSlotList; ///< 0x28
} evtFileModelTaskArg;
SIZE_ASSERT(evtFileModelTaskArg, 48);
OFFSET_ASSERT(evtFileModelTaskArg, unk0, 0);
OFFSET_ASSERT(evtFileModelTaskArg, pFile, 16);
OFFSET_ASSERT(evtFileModelTaskArg, unk18, 24);
OFFSET_ASSERT(evtFileModelTaskArg, pTiming, 32);
OFFSET_ASSERT(evtFileModelTaskArg, pSlotList, 40);

/// Size 0x40.
typedef struct evtFileModelTiming_tag
{
    u8 unk0[20]; ///< 0x0
    s32 startFrame; ///< 0x14
    s32 frameCount; ///< 0x18
    u8 unk1c[28]; ///< 0x1C
    evtFileModelParam *pParam; ///< 0x38
} evtFileModelTiming;
SIZE_ASSERT(evtFileModelTiming, 64);
OFFSET_ASSERT(evtFileModelTiming, unk0, 0);
OFFSET_ASSERT(evtFileModelTiming, startFrame, 20);
OFFSET_ASSERT(evtFileModelTiming, frameCount, 24);
OFFSET_ASSERT(evtFileModelTiming, unk1c, 28);
OFFSET_ASSERT(evtFileModelTiming, pParam, 56);

/// Size 0x40.
typedef struct evtFileModelWriteParam_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pParam; ///< 0x38
} evtFileModelWriteParam;
SIZE_ASSERT(evtFileModelWriteParam, 64);
OFFSET_ASSERT(evtFileModelWriteParam, unk0, 0);
OFFSET_ASSERT(evtFileModelWriteParam, pParam, 56);

/// Size 0x1E8.
typedef struct evtFileSlotList_tag
{
    u8 unk0[8]; ///< 0x0
    s32 slotFrames[68]; ///< 0x8
    s32 curFrame; ///< 0x118
    u8 unk11c[196]; ///< 0x11C
    s64 taskUid; ///< 0x1E0
} evtFileSlotList;
SIZE_ASSERT(evtFileSlotList, 488);
OFFSET_ASSERT(evtFileSlotList, unk0, 0);
OFFSET_ASSERT(evtFileSlotList, slotFrames, 8);
OFFSET_ASSERT(evtFileSlotList, curFrame, 280);
OFFSET_ASSERT(evtFileSlotList, unk11c, 284);
OFFSET_ASSERT(evtFileSlotList, taskUid, 480);

/// Size 0x30.
typedef struct evtFileTaskContext_tag
{
    u8 unk0[32]; ///< 0x0
    evtFileTaskParamBlock *pParamBlock; ///< 0x20
    evtCopyTarget *pTarget; ///< 0x28
} evtFileTaskContext;
SIZE_ASSERT(evtFileTaskContext, 48);
OFFSET_ASSERT(evtFileTaskContext, unk0, 0);
OFFSET_ASSERT(evtFileTaskContext, pParamBlock, 32);
OFFSET_ASSERT(evtFileTaskContext, pTarget, 40);

/// Size 0x40.
typedef struct evtFileTaskParamBlock_tag
{
    u8 unk0[56]; ///< 0x0
    evtFileTaskParam *pParam; ///< 0x38
} evtFileTaskParamBlock;
SIZE_ASSERT(evtFileTaskParamBlock, 64);
OFFSET_ASSERT(evtFileTaskParamBlock, unk0, 0);
OFFSET_ASSERT(evtFileTaskParamBlock, pParam, 56);

typedef struct evtFileTaskParam_tag
{
} evtFileTaskParam;

/// Size 0x40.
typedef struct evtFloatWriteParam_tag
{
    u8 unk0[56]; ///< 0x0
    evtFileFloatParam *pParam; ///< 0x38
} evtFloatWriteParam;
SIZE_ASSERT(evtFloatWriteParam, 64);
OFFSET_ASSERT(evtFloatWriteParam, unk0, 0);
OFFSET_ASSERT(evtFloatWriteParam, pParam, 56);

/// Size 0x40.
typedef struct evtMiscGameRecordParam_tag
{
    u8 unk0[56]; ///< 0x0
    evtMiscMoveRecord *pRecord; ///< 0x38
} evtMiscGameRecordParam;
SIZE_ASSERT(evtMiscGameRecordParam, 64);
OFFSET_ASSERT(evtMiscGameRecordParam, unk0, 0);
OFFSET_ASSERT(evtMiscGameRecordParam, pRecord, 56);

/// Size 0x40.
typedef struct evtMiscMoveTargetParam_tag
{
    u8 unk0[56]; ///< 0x0
    evtMiscMoveRecord *pRecord; ///< 0x38
} evtMiscMoveTargetParam;
SIZE_ASSERT(evtMiscMoveTargetParam, 64);
OFFSET_ASSERT(evtMiscMoveTargetParam, unk0, 0);
OFFSET_ASSERT(evtMiscMoveTargetParam, pRecord, 56);

/// Size 0x40.
typedef struct evtParamFlushParam_tag
{
    u8 unk0[56]; ///< 0x0
    evtParamFlushValues *pValues; ///< 0x38
} evtParamFlushParam;
SIZE_ASSERT(evtParamFlushParam, 64);
OFFSET_ASSERT(evtParamFlushParam, unk0, 0);
OFFSET_ASSERT(evtParamFlushParam, pValues, 56);

/// Size 0x10.
typedef struct evtParamFlushValues_tag
{
    s32 valueA; ///< 0x0
    s32 valueB; ///< 0x4
    s32 valueC; ///< 0x8
    s32 valueD; ///< 0xC
} evtParamFlushValues;
SIZE_ASSERT(evtParamFlushValues, 16);
OFFSET_ASSERT(evtParamFlushValues, valueA, 0);
OFFSET_ASSERT(evtParamFlushValues, valueB, 4);
OFFSET_ASSERT(evtParamFlushValues, valueC, 8);
OFFSET_ASSERT(evtParamFlushValues, valueD, 12);

/// Size 0x40.
typedef struct evtParamSaveParam_tag
{
    u8 unk0[56]; ///< 0x0
    evtParamSaveValues *pValues; ///< 0x38
} evtParamSaveParam;
SIZE_ASSERT(evtParamSaveParam, 64);
OFFSET_ASSERT(evtParamSaveParam, unk0, 0);
OFFSET_ASSERT(evtParamSaveParam, pValues, 56);

/// Size 0x10.
typedef struct evtParamSaveValues_tag
{
    s32 slot; ///< 0x0
    s32 mode; ///< 0x4
    s32 count; ///< 0x8
    s32 index; ///< 0xC
} evtParamSaveValues;
SIZE_ASSERT(evtParamSaveValues, 16);
OFFSET_ASSERT(evtParamSaveValues, slot, 0);
OFFSET_ASSERT(evtParamSaveValues, mode, 4);
OFFSET_ASSERT(evtParamSaveValues, count, 8);
OFFSET_ASSERT(evtParamSaveValues, index, 12);

/// Size 0x40.
typedef struct evtParamStoreParam_tag
{
    u8 unk0[56]; ///< 0x0
    evtParamStoreValues *pValues; ///< 0x38
} evtParamStoreParam;
SIZE_ASSERT(evtParamStoreParam, 64);
OFFSET_ASSERT(evtParamStoreParam, unk0, 0);
OFFSET_ASSERT(evtParamStoreParam, pValues, 56);

/// Size 0x10.
typedef struct evtParamStoreValues_tag
{
    s32 slot; ///< 0x0
    s32 mode; ///< 0x4
    s32 count; ///< 0x8
    s32 index; ///< 0xC
} evtParamStoreValues;
SIZE_ASSERT(evtParamStoreValues, 16);
OFFSET_ASSERT(evtParamStoreValues, slot, 0);
OFFSET_ASSERT(evtParamStoreValues, mode, 4);
OFFSET_ASSERT(evtParamStoreValues, count, 8);
OFFSET_ASSERT(evtParamStoreValues, index, 12);

#ifdef __cplusplus
extern "C" {
#endif
s64 evtFileCommandReadSlotParam(evtCmdWork *a0, void *a1, s64 a2);
void evtMiscWriteMoveTarget(void *pBuffer, evtMiscMoveTargetParam *pParam, u8 endianType);
gfdTask *evtFileCreateModelTask(evtFileModelTaskArg *a0);
bool evtFileCheckModelTaskExist(evtFileCheckModelArg *pFileCheckModelArg);
s64 evtFileResetModelTask(evtFileModelTaskArg *a0);
void evtFileInitFlashbackParam(s64 a0, evtCmdWork *a1);
s64 evtFileCommandReadModelParam(evtCmdWork *a0, void *a1, s64 a2);
void evtFileCommandWriteModelParam(void *a0, evtFileModelWriteParam *a1, u8 a2);
s64 evtFileTaskSetWaitTime(evtFileTaskContext *a0);
void evtFileCommandResetParam(s64 a0, evtCmdWork *pWork);
s64 evtFileCommandReadFloatParam(evtCmdWork *a0, void *a1, s64 a2);
void evtFileCommandWriteFloatParam(void *pBuffer, evtFloatWriteParam *pFloatWriteParam, u8 endianType);
s64 evtFileAlertEffUpdate(evtFileTaskContext *a0);
void evtFileCommandResetFlagParam(s64 a0, evtCmdWork *a1);
s64 evtFileCommandReadFlagParam(evtCmdWork *a0, void *a1, s64 a2);
void evtMiscWriteGameRecord(void *pBuffer, evtMiscGameRecordParam *pParam, u8 endianType);
s64 evtFileUpdateSlotList(evtFileModelTaskArg *a0);
void evtFileCommandResetIdParam(s64 a0, evtCmdWork *pWork);
s64 evtFileCommandReadIdParam(evtCmdWork *a0, void *a1, s64 a2);
void evtFileCommandWriteIdParam(void *pBuffer, evtFileIdWriteParam *pFileIdWriteParam, u8 endianType);
s64 appResrcCmdFieldUnitSetState(appResrcEvt *a0);
void evtFileCommandResetDefaultParam(s64 a0, evtCmdWork *pWork);
s64 evtCommandInputParamA(evtCmdWork *a0, void *a1, s64 a2);
void evtParamSaveValuesWrite(void *pBuffer, evtParamSaveParam *pParamSaveParam, u8 endianType);
s64 evtTimeScaleApply(evtModelCommand *a0);
void evtTimerInit(s64 a0, evtCmdWork *a1);
s64 evtCommandInputParamB(evtCmdWork *a0, void *a1, s64 a2);
void evtParamStore(void *pBuffer, evtParamStoreParam *pParamStoreParam, u8 endianType);
s64 evtFadeStop(evtMoverTaskContext *a0);
bool evtWaitTick(evtTask *pTask);
void evtNop(s64 a0);
void evtTimerClear(s64 a0, evtCmdWork *pWork);
s64 evtParamRead(evtCmdWork *a0, void *a1, s64 a2);
void evtParamFlush(void *pBuffer, evtParamFlushParam *pParamFlushParam, u8 endianType);
#ifdef __cplusplus
}
#endif
