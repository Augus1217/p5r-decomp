#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
typedef struct evtCamShakeFrame_tag
{
    u8 unk0[20]; ///< 0x0
    s32 startFrame; ///< 0x14
    s32 frameCount; ///< 0x18
    u8 unk1c[28]; ///< 0x1C
    evtTextureState *pTextureState; ///< 0x38
} evtCamShakeFrame;
SIZE_ASSERT(evtCamShakeFrame, 64);
OFFSET_ASSERT(evtCamShakeFrame, unk0, 0);
OFFSET_ASSERT(evtCamShakeFrame, startFrame, 20);
OFFSET_ASSERT(evtCamShakeFrame, frameCount, 24);
OFFSET_ASSERT(evtCamShakeFrame, unk1c, 28);
OFFSET_ASSERT(evtCamShakeFrame, pTextureState, 56);

/// Size 0x40.
typedef struct evtMiscOffsetRecordTarget_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pRecord; ///< 0x38
} evtMiscOffsetRecordTarget;
SIZE_ASSERT(evtMiscOffsetRecordTarget, 64);
OFFSET_ASSERT(evtMiscOffsetRecordTarget, unk0, 0);
OFFSET_ASSERT(evtMiscOffsetRecordTarget, pRecord, 56);

/// Size 0x40.
typedef struct evtMiscWaitRecordTarget_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pRecord; ///< 0x38
} evtMiscWaitRecordTarget;
SIZE_ASSERT(evtMiscWaitRecordTarget, 64);
OFFSET_ASSERT(evtMiscWaitRecordTarget, unk0, 0);
OFFSET_ASSERT(evtMiscWaitRecordTarget, pRecord, 56);

/// Size 0x10.
typedef struct evtMixValues_tag
{
    s32 mixId; ///< 0x0
    s16 mixStart; ///< 0x4
    s16 mixEnd; ///< 0x6
    s32 mixTime; ///< 0x8
    s32 mixMode; ///< 0xC
} evtMixValues;
SIZE_ASSERT(evtMixValues, 16);
OFFSET_ASSERT(evtMixValues, mixId, 0);
OFFSET_ASSERT(evtMixValues, mixStart, 4);
OFFSET_ASSERT(evtMixValues, mixEnd, 6);
OFFSET_ASSERT(evtMixValues, mixTime, 8);
OFFSET_ASSERT(evtMixValues, mixMode, 12);

/// Size 0x90.
typedef struct evtTaskState_tag
{
    f32 taskHandle; ///< 0x0
    f32 timer; ///< 0x4
    u8 isActive; ///< 0x8
    s8 isInited; ///< 0x9
    s8 mode; ///< 0xA
    s8 state; ///< 0xB
    u8 tickCount; ///< 0xC
    s8 flags; ///< 0xD
    u8 unke[2]; ///< 0xE
    f32 calcStart; ///< 0x10
    f32 texAttrB; ///< 0x14
    f32 fromA; ///< 0x18
    f32 fromB; ///< 0x1C
    f32 texAttrC; ///< 0x20
    f32 fromD; ///< 0x24
    f32 valueBuf; ///< 0x28
    f32 texAttrD; ///< 0x2C
    f32 toA; ///< 0x30
    f32 toB; ///< 0x34
    f32 toC; ///< 0x38
    f32 toD; ///< 0x3C
    f32 calcRatio; ///< 0x40
    s32 calcType; ///< 0x44
    s32 calcFlags; ///< 0x48
    u8 unk4c[56]; ///< 0x4C
    f32 speed; ///< 0x84
    s64 moverHandle; ///< 0x88
} evtTaskState;
SIZE_ASSERT(evtTaskState, 144);
OFFSET_ASSERT(evtTaskState, taskHandle, 0);
OFFSET_ASSERT(evtTaskState, timer, 4);
OFFSET_ASSERT(evtTaskState, isActive, 8);
OFFSET_ASSERT(evtTaskState, isInited, 9);
OFFSET_ASSERT(evtTaskState, mode, 10);
OFFSET_ASSERT(evtTaskState, state, 11);
OFFSET_ASSERT(evtTaskState, tickCount, 12);
OFFSET_ASSERT(evtTaskState, flags, 13);
OFFSET_ASSERT(evtTaskState, unke, 14);
OFFSET_ASSERT(evtTaskState, calcStart, 16);
OFFSET_ASSERT(evtTaskState, texAttrB, 20);
OFFSET_ASSERT(evtTaskState, fromA, 24);
OFFSET_ASSERT(evtTaskState, fromB, 28);
OFFSET_ASSERT(evtTaskState, texAttrC, 32);
OFFSET_ASSERT(evtTaskState, fromD, 36);
OFFSET_ASSERT(evtTaskState, valueBuf, 40);
OFFSET_ASSERT(evtTaskState, texAttrD, 44);
OFFSET_ASSERT(evtTaskState, toA, 48);
OFFSET_ASSERT(evtTaskState, toB, 52);
OFFSET_ASSERT(evtTaskState, toC, 56);
OFFSET_ASSERT(evtTaskState, toD, 60);
OFFSET_ASSERT(evtTaskState, calcRatio, 64);
OFFSET_ASSERT(evtTaskState, calcType, 68);
OFFSET_ASSERT(evtTaskState, calcFlags, 72);
OFFSET_ASSERT(evtTaskState, unk4c, 76);
OFFSET_ASSERT(evtTaskState, speed, 132);
OFFSET_ASSERT(evtTaskState, moverHandle, 136);

/// Size 0x40.
typedef struct evtTask_tag
{
    u8 unk0[32]; ///< 0x0
    evtCamShakeFrame *pShakeFrame; ///< 0x20
    evtSceneWork *pSceneWork; ///< 0x28
    u8 unk30[8]; ///< 0x30
    evtTaskState *pTaskState; ///< 0x38
} evtTask;
SIZE_ASSERT(evtTask, 64);
OFFSET_ASSERT(evtTask, unk0, 0);
OFFSET_ASSERT(evtTask, pShakeFrame, 32);
OFFSET_ASSERT(evtTask, pSceneWork, 40);
OFFSET_ASSERT(evtTask, unk30, 48);
OFFSET_ASSERT(evtTask, pTaskState, 56);

/// Size 0x52.
typedef struct evtTextureState_tag
{
    u8 flags; ///< 0x0
    u8 unk1[3]; ///< 0x1
    u8 isPlaying; ///< 0x4
    u8 isLooping; ///< 0x5
    s16 playIndex; ///< 0x6
    u8 unk8[20]; ///< 0x8
    u8 isVisible; ///< 0x1C
    u8 unk1d[35]; ///< 0x1D
    u8 isActive; ///< 0x40
    u8 unk41[15]; ///< 0x41
    u8 isDone; ///< 0x50
    u8 pad_51[1]; ///< 0x51
} evtTextureState;
SIZE_ASSERT(evtTextureState, 82);
OFFSET_ASSERT(evtTextureState, flags, 0);
OFFSET_ASSERT(evtTextureState, unk1, 1);
OFFSET_ASSERT(evtTextureState, isPlaying, 4);
OFFSET_ASSERT(evtTextureState, isLooping, 5);
OFFSET_ASSERT(evtTextureState, playIndex, 6);
OFFSET_ASSERT(evtTextureState, unk8, 8);
OFFSET_ASSERT(evtTextureState, isVisible, 28);
OFFSET_ASSERT(evtTextureState, unk1d, 29);
OFFSET_ASSERT(evtTextureState, isActive, 64);
OFFSET_ASSERT(evtTextureState, unk41, 65);
OFFSET_ASSERT(evtTextureState, isDone, 80);

/// Size 0x40.
typedef struct evtWriteArgs_tag
{
    u8 unk0[56]; ///< 0x0
    s16 *pInt16Values; ///< 0x38
} evtWriteArgs;
SIZE_ASSERT(evtWriteArgs, 64);
OFFSET_ASSERT(evtWriteArgs, unk0, 0);
OFFSET_ASSERT(evtWriteArgs, pInt16Values, 56);

/// Size 0x40.
typedef struct evtWriteMixArgs_tag
{
    u8 unk0[56]; ///< 0x0
    evtMixValues *pMixValues; ///< 0x38
} evtWriteMixArgs;
SIZE_ASSERT(evtWriteMixArgs, 64);
OFFSET_ASSERT(evtWriteMixArgs, unk0, 0);
OFFSET_ASSERT(evtWriteMixArgs, pMixValues, 56);

#ifdef __cplusplus
extern "C" {
#endif
s64 evtArgReadInt16s(evtCmdWork *a0, void *a1, s64 a2);
void evtArgWriteInt16s(void *pBuffer, evtWriteArgs *pArgs, u8 endianType);
s64 evtImageLoadStep(evtTask *a0);
s64 evtImageWaitStep(evtTask *a0);
void evtCommandEmptyA(s64 a0);
void evtArgReset(s64 a0, evtCmdWork *a1);
s64 evtArgReadStatus(evtCmdWork *a0, void *a1, s64 a2);
s64 evtMiscWriteOffsetRecord(void *a0, evtMiscOffsetRecordTarget *a1, char a2);
s64 evtSlotPairStep(evtCommandArgSky *a0);
s64 evtTaskWaitStep(evtTask *a0);
void evtNoopTask(s64 task);
void evtArgResetNegative(s64 a0, evtCmdWork *pWork);
s64 evtArgReadMixValues(evtCmdWork *a0, void *a1, s64 a2);
void evtArgWriteMixValues(void *pBuffer, evtWriteMixArgs *pArgs, u8 endianType);
s64 evtCldDispatch(evtTask *a0);
s64 evtCldWaitStep(evtTask *a0);
void evtNoopState(s64 a0);
void evtArgResetZero(s64 a0, evtCmdWork *a1);
s64 evtArgReadStatusU16s(evtCmdWork *a0, void *a1, s64 a2);
void evtMiscWriteWaitRecord(void *pBuffer, evtMiscWaitRecordTarget *pTarget, char bBigEndian);
s64 evtNoopZero(void);
s64 evtCommunityStep(evtTask *a0);
gfdTask *evtTaskRelease(evtTask *pTask);
#ifdef __cplusplus
}
#endif
