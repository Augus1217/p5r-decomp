#pragma once

#include "types.h"
#include "forward.h"

struct appResrcEvtBody_tag
{
    u8 unk0[56];
    appResrcEvtParam_tag *pParam;
};
SIZE_ASSERT(appResrcEvtBody_tag, 64);
OFFSET_ASSERT(appResrcEvtBody_tag, unk0, 0);
OFFSET_ASSERT(appResrcEvtBody_tag, pParam, 56);

struct appResrcEvtParam_tag
{
    u8 flags[4];
    s32 index;
};
SIZE_ASSERT(appResrcEvtParam_tag, 8);
OFFSET_ASSERT(appResrcEvtParam_tag, flags, 0);
OFFSET_ASSERT(appResrcEvtParam_tag, index, 4);

struct appResrcEvt_tag
{
    u8 header[32];
    appResrcEvtBody_tag *pParam;
};
SIZE_ASSERT(appResrcEvt_tag, 40);
OFFSET_ASSERT(appResrcEvt_tag, header, 0);
OFFSET_ASSERT(appResrcEvt_tag, pParam, 32);

struct evtCmdParam_tag
{
    u8 unk0[12];
    s32 index;
    s32 posX;
    f32 posY;
    s32 posZ;
    s32 scaleX;
    s32 dofMode;
    f32 dofNear;
    s32 dofFar;
    s32 dofFocusDist;
    s32 dofScale;
    s32 subPosX;
    s32 subPosY;
    s32 subPosZ;
    s32 flagsA;
    f32 scale;
    s32 argMode;
    s32 subMode;
};
SIZE_ASSERT(evtCmdParam_tag, 80);
OFFSET_ASSERT(evtCmdParam_tag, unk0, 0);
OFFSET_ASSERT(evtCmdParam_tag, index, 12);
OFFSET_ASSERT(evtCmdParam_tag, posX, 16);
OFFSET_ASSERT(evtCmdParam_tag, posY, 20);
OFFSET_ASSERT(evtCmdParam_tag, posZ, 24);
OFFSET_ASSERT(evtCmdParam_tag, scaleX, 28);
OFFSET_ASSERT(evtCmdParam_tag, dofMode, 32);
OFFSET_ASSERT(evtCmdParam_tag, dofNear, 36);
OFFSET_ASSERT(evtCmdParam_tag, dofFar, 40);
OFFSET_ASSERT(evtCmdParam_tag, dofFocusDist, 44);
OFFSET_ASSERT(evtCmdParam_tag, dofScale, 48);
OFFSET_ASSERT(evtCmdParam_tag, subPosX, 52);
OFFSET_ASSERT(evtCmdParam_tag, subPosY, 56);
OFFSET_ASSERT(evtCmdParam_tag, subPosZ, 60);
OFFSET_ASSERT(evtCmdParam_tag, flagsA, 64);
OFFSET_ASSERT(evtCmdParam_tag, scale, 68);
OFFSET_ASSERT(evtCmdParam_tag, argMode, 72);
OFFSET_ASSERT(evtCmdParam_tag, subMode, 76);

struct evtCmdWork_tag
{
    u8 unk0[8];
    s16 status;
    u8 unka[46];
    evtCmdParam_tag *pParam;
};
SIZE_ASSERT(evtCmdWork_tag, 64);
OFFSET_ASSERT(evtCmdWork_tag, unk0, 0);
OFFSET_ASSERT(evtCmdWork_tag, status, 8);
OFFSET_ASSERT(evtCmdWork_tag, unka, 10);
OFFSET_ASSERT(evtCmdWork_tag, pParam, 56);

struct evtCopyTarget_tag
{
    u8 unk0[480];
    s64 taskUid;
    s64 effectUid;
};
SIZE_ASSERT(evtCopyTarget_tag, 496);
OFFSET_ASSERT(evtCopyTarget_tag, unk0, 0);
OFFSET_ASSERT(evtCopyTarget_tag, taskUid, 480);
OFFSET_ASSERT(evtCopyTarget_tag, effectUid, 488);

struct evtFileCheckModelArg_tag
{
    u8 unk0[40];
    evtFileCheckTaskState_tag *pState;
};
SIZE_ASSERT(evtFileCheckModelArg_tag, 48);
OFFSET_ASSERT(evtFileCheckModelArg_tag, unk0, 0);
OFFSET_ASSERT(evtFileCheckModelArg_tag, pState, 40);

struct evtFileCheckTaskState_tag
{
    u8 unk0[480];
    s64 taskUid;
};
SIZE_ASSERT(evtFileCheckTaskState_tag, 488);
OFFSET_ASSERT(evtFileCheckTaskState_tag, unk0, 0);
OFFSET_ASSERT(evtFileCheckTaskState_tag, taskUid, 480);

struct evtFileFloatParam_tag
{
    s32 startValue;
    f32 scaleValue;
    s32 endValue;
    s32 stepValue;
};
SIZE_ASSERT(evtFileFloatParam_tag, 16);
OFFSET_ASSERT(evtFileFloatParam_tag, startValue, 0);
OFFSET_ASSERT(evtFileFloatParam_tag, scaleValue, 4);
OFFSET_ASSERT(evtFileFloatParam_tag, endValue, 8);
OFFSET_ASSERT(evtFileFloatParam_tag, stepValue, 12);

struct evtFileIdWriteParam_tag
{
    u8 unk0[56];
    s64 pValues;
};
SIZE_ASSERT(evtFileIdWriteParam_tag, 64);
OFFSET_ASSERT(evtFileIdWriteParam_tag, unk0, 0);
OFFSET_ASSERT(evtFileIdWriteParam_tag, pValues, 56);

struct evtFileModelTaskArg_tag
{
    u8 unk0[16];
    s64 pFile;
    u8 unk18[8];
    evtFileModelTiming_tag *pTiming;
    evtFileSlotList_tag *pSlotList;
};
SIZE_ASSERT(evtFileModelTaskArg_tag, 48);
OFFSET_ASSERT(evtFileModelTaskArg_tag, unk0, 0);
OFFSET_ASSERT(evtFileModelTaskArg_tag, pFile, 16);
OFFSET_ASSERT(evtFileModelTaskArg_tag, unk18, 24);
OFFSET_ASSERT(evtFileModelTaskArg_tag, pTiming, 32);
OFFSET_ASSERT(evtFileModelTaskArg_tag, pSlotList, 40);

struct evtFileModelTiming_tag
{
    u8 unk0[20];
    s32 startFrame;
    s32 frameCount;
    u8 unk1c[28];
    s64 pParam;
};
SIZE_ASSERT(evtFileModelTiming_tag, 64);
OFFSET_ASSERT(evtFileModelTiming_tag, unk0, 0);
OFFSET_ASSERT(evtFileModelTiming_tag, startFrame, 20);
OFFSET_ASSERT(evtFileModelTiming_tag, frameCount, 24);
OFFSET_ASSERT(evtFileModelTiming_tag, unk1c, 28);
OFFSET_ASSERT(evtFileModelTiming_tag, pParam, 56);

struct evtFileModelWriteParam_tag
{
    u8 unk0[56];
    s64 pParam;
};
SIZE_ASSERT(evtFileModelWriteParam_tag, 64);
OFFSET_ASSERT(evtFileModelWriteParam_tag, unk0, 0);
OFFSET_ASSERT(evtFileModelWriteParam_tag, pParam, 56);

struct evtFileSlotList_tag
{
    u8 unk0[280];
    s32 curFrame;
    u8 unk11c[196];
    s64 taskUid;
};
SIZE_ASSERT(evtFileSlotList_tag, 488);
OFFSET_ASSERT(evtFileSlotList_tag, unk0, 0);
OFFSET_ASSERT(evtFileSlotList_tag, curFrame, 280);
OFFSET_ASSERT(evtFileSlotList_tag, unk11c, 284);
OFFSET_ASSERT(evtFileSlotList_tag, taskUid, 480);

struct evtFileTaskContext_tag
{
    u8 unk0[32];
    evtFileTaskParamBlock_tag *pParamBlock;
    evtCopyTarget_tag *pTarget;
};
SIZE_ASSERT(evtFileTaskContext_tag, 48);
OFFSET_ASSERT(evtFileTaskContext_tag, unk0, 0);
OFFSET_ASSERT(evtFileTaskContext_tag, pParamBlock, 32);
OFFSET_ASSERT(evtFileTaskContext_tag, pTarget, 40);

struct evtFileTaskParamBlock_tag
{
    u8 unk0[56];
    evtFileTaskParam_tag *pParam;
};
SIZE_ASSERT(evtFileTaskParamBlock_tag, 64);
OFFSET_ASSERT(evtFileTaskParamBlock_tag, unk0, 0);
OFFSET_ASSERT(evtFileTaskParamBlock_tag, pParam, 56);

struct evtFileTaskParam_tag
{
};

struct evtFloatWriteParam_tag
{
    u8 unk0[56];
    evtFileFloatParam_tag *pParam;
};
SIZE_ASSERT(evtFloatWriteParam_tag, 64);
OFFSET_ASSERT(evtFloatWriteParam_tag, unk0, 0);
OFFSET_ASSERT(evtFloatWriteParam_tag, pParam, 56);

struct evtMiscGameRecordParam_tag
{
    u8 unk0[56];
    s64 pRecord;
};
SIZE_ASSERT(evtMiscGameRecordParam_tag, 64);
OFFSET_ASSERT(evtMiscGameRecordParam_tag, unk0, 0);
OFFSET_ASSERT(evtMiscGameRecordParam_tag, pRecord, 56);

struct evtMiscMoveTargetParam_tag
{
    u8 unk0[56];
    s64 pRecord;
};
SIZE_ASSERT(evtMiscMoveTargetParam_tag, 64);
OFFSET_ASSERT(evtMiscMoveTargetParam_tag, unk0, 0);
OFFSET_ASSERT(evtMiscMoveTargetParam_tag, pRecord, 56);

struct evtParamFlushParam_tag
{
    u8 unk0[56];
    evtParamFlushValues_tag *pValues;
};
SIZE_ASSERT(evtParamFlushParam_tag, 64);
OFFSET_ASSERT(evtParamFlushParam_tag, unk0, 0);
OFFSET_ASSERT(evtParamFlushParam_tag, pValues, 56);

struct evtParamFlushValues_tag
{
    s32 valueA;
    s32 valueB;
    s32 valueC;
    s32 valueD;
};
SIZE_ASSERT(evtParamFlushValues_tag, 16);
OFFSET_ASSERT(evtParamFlushValues_tag, valueA, 0);
OFFSET_ASSERT(evtParamFlushValues_tag, valueB, 4);
OFFSET_ASSERT(evtParamFlushValues_tag, valueC, 8);
OFFSET_ASSERT(evtParamFlushValues_tag, valueD, 12);

struct evtParamSaveParam_tag
{
    u8 unk0[56];
    evtParamSaveValues_tag *pValues;
};
SIZE_ASSERT(evtParamSaveParam_tag, 64);
OFFSET_ASSERT(evtParamSaveParam_tag, unk0, 0);
OFFSET_ASSERT(evtParamSaveParam_tag, pValues, 56);

struct evtParamSaveValues_tag
{
    s32 slot;
    s32 mode;
    s32 count;
    s32 index;
};
SIZE_ASSERT(evtParamSaveValues_tag, 16);
OFFSET_ASSERT(evtParamSaveValues_tag, slot, 0);
OFFSET_ASSERT(evtParamSaveValues_tag, mode, 4);
OFFSET_ASSERT(evtParamSaveValues_tag, count, 8);
OFFSET_ASSERT(evtParamSaveValues_tag, index, 12);

struct evtParamStoreParam_tag
{
    u8 unk0[56];
    evtParamStoreValues_tag *pValues;
};
SIZE_ASSERT(evtParamStoreParam_tag, 64);
OFFSET_ASSERT(evtParamStoreParam_tag, unk0, 0);
OFFSET_ASSERT(evtParamStoreParam_tag, pValues, 56);

struct evtParamStoreValues_tag
{
    s32 slot;
    s32 mode;
    s32 count;
    s32 index;
};
SIZE_ASSERT(evtParamStoreValues_tag, 16);
OFFSET_ASSERT(evtParamStoreValues_tag, slot, 0);
OFFSET_ASSERT(evtParamStoreValues_tag, mode, 4);
OFFSET_ASSERT(evtParamStoreValues_tag, count, 8);
OFFSET_ASSERT(evtParamStoreValues_tag, index, 12);

#ifdef __cplusplus
extern "C" {
#endif
s64 evtFileCommandReadSlotParam(evtCmdWork_tag *a0, void *a1, s64 a2);
void evtMiscWriteMoveTarget(void *a0, evtMiscMoveTargetParam_tag *a1, u8 a2);
gfdTask_tag *evtFileCreateModelTask(evtFileModelTaskArg_tag *a0);
bool evtFileCheckModelTaskExist(evtFileCheckModelArg_tag *a0);
s64 evtFileResetModelTask(evtFileModelTaskArg_tag *a0);
void evtFileInitFlashbackParam(s64 a0, evtCmdWork_tag *a1);
s64 evtFileCommandReadModelParam(evtCmdWork_tag *a0, void *a1, s64 a2);
void evtFileCommandWriteModelParam(void *a0, evtFileModelWriteParam_tag *a1, u8 a2);
s64 evtFileTaskSetWaitTime(evtFileTaskContext_tag *a0);
void evtFileCommandResetParam(s64 a0, evtCmdWork_tag *a1);
s64 evtFileCommandReadFloatParam(evtCmdWork_tag *a0, void *a1, s64 a2);
void evtFileCommandWriteFloatParam(void *a0, evtFloatWriteParam_tag *a1, u8 a2);
s64 evtFileAlertEffUpdate(evtFileTaskContext_tag *a0);
void evtFileCommandResetFlagParam(s64 a0, evtCmdWork_tag *a1);
s64 evtFileCommandReadFlagParam(evtCmdWork_tag *a0, void *a1, s64 a2);
void evtMiscWriteGameRecord(void *a0, evtMiscGameRecordParam_tag *a1, u8 a2);
s64 evtFileUpdateSlotList(evtFileModelTaskArg_tag *a0);
void evtFileCommandResetIdParam(s64 a0, evtCmdWork_tag *a1);
s64 evtFileCommandReadIdParam(evtCmdWork_tag *a0, void *a1, s64 a2);
void evtFileCommandWriteIdParam(void *a0, evtFileIdWriteParam_tag *a1, u8 a2);
s64 appResrcCmdFieldUnitSetState(appResrcEvt_tag *a0);
void evtFileCommandResetDefaultParam(s64 a0, evtCmdWork_tag *a1);
s64 evtCommandInputParamA(evtCmdWork_tag *a0, void *a1, s64 a2);
void evtParamSaveValuesWrite(void *a0, evtParamSaveParam_tag *a1, u8 a2);
s64 evtTimeScaleApply(evtModelCommand_tag *a0);
void evtTimerInit(s64 a0, evtCmdWork_tag *a1);
s64 evtCommandInputParamB(evtCmdWork_tag *a0, void *a1, s64 a2);
void evtParamStore(void *a0, evtParamStoreParam_tag *a1, u8 a2);
s64 evtFadeStop(evtMoverTaskContext_tag *a0);
bool evtWaitTick(evtTask_tag *a0);
void evtNop(s64 a0);
void evtTimerClear(s64 a0, evtCmdWork_tag *a1);
s64 evtParamRead(evtCmdWork_tag *a0, void *a1, s64 a2);
void evtParamFlush(void *a0, evtParamFlushParam_tag *a1, u8 a2);
#ifdef __cplusplus
}
#endif
