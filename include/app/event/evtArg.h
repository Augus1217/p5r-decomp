#pragma once

#include "types.h"
#include "forward.h"

struct evtCamShakeFrame_tag
{
    u8 unk0[20];
    s32 startFrame;
    s32 frameCount;
    u8 unk1c[28];
    evtTextureState_tag *pTextureState;
};
SIZE_ASSERT(evtCamShakeFrame_tag, 64);
OFFSET_ASSERT(evtCamShakeFrame_tag, unk0, 0);
OFFSET_ASSERT(evtCamShakeFrame_tag, startFrame, 20);
OFFSET_ASSERT(evtCamShakeFrame_tag, frameCount, 24);
OFFSET_ASSERT(evtCamShakeFrame_tag, unk1c, 28);
OFFSET_ASSERT(evtCamShakeFrame_tag, pTextureState, 56);

struct evtMiscOffsetRecordTarget_tag
{
    u8 unk0[56];
    s64 pRecord;
};
SIZE_ASSERT(evtMiscOffsetRecordTarget_tag, 64);
OFFSET_ASSERT(evtMiscOffsetRecordTarget_tag, unk0, 0);
OFFSET_ASSERT(evtMiscOffsetRecordTarget_tag, pRecord, 56);

struct evtMiscWaitRecordTarget_tag
{
    u8 unk0[56];
    s64 pRecord;
};
SIZE_ASSERT(evtMiscWaitRecordTarget_tag, 64);
OFFSET_ASSERT(evtMiscWaitRecordTarget_tag, unk0, 0);
OFFSET_ASSERT(evtMiscWaitRecordTarget_tag, pRecord, 56);

struct evtSceneWork_tag
{
    u8 unk0[2];
    u8 flags;
    u8 unk3[257];
    u8 isHidden;
    u8 isPaused;
    u8 isDone;
    u8 isLocked;
    u8 unk108[12];
    s32 lastId;
    s32 frame;
    u8 unk11c[1200];
    s32 value;
    u8 unk5d0[160];
    s64 pTexture;
};
SIZE_ASSERT(evtSceneWork_tag, 1656);
OFFSET_ASSERT(evtSceneWork_tag, unk0, 0);
OFFSET_ASSERT(evtSceneWork_tag, flags, 2);
OFFSET_ASSERT(evtSceneWork_tag, unk3, 3);
OFFSET_ASSERT(evtSceneWork_tag, isHidden, 260);
OFFSET_ASSERT(evtSceneWork_tag, isPaused, 261);
OFFSET_ASSERT(evtSceneWork_tag, isDone, 262);
OFFSET_ASSERT(evtSceneWork_tag, isLocked, 263);
OFFSET_ASSERT(evtSceneWork_tag, unk108, 264);
OFFSET_ASSERT(evtSceneWork_tag, lastId, 276);
OFFSET_ASSERT(evtSceneWork_tag, frame, 280);
OFFSET_ASSERT(evtSceneWork_tag, unk11c, 284);
OFFSET_ASSERT(evtSceneWork_tag, value, 1484);
OFFSET_ASSERT(evtSceneWork_tag, unk5d0, 1488);
OFFSET_ASSERT(evtSceneWork_tag, pTexture, 1648);

struct evtTaskState_tag
{
    u8 unk0[64];
    f32 calcRatio;
    u8 unk44[68];
    s64 moverHandle;
};
SIZE_ASSERT(evtTaskState_tag, 144);
OFFSET_ASSERT(evtTaskState_tag, unk0, 0);
OFFSET_ASSERT(evtTaskState_tag, calcRatio, 64);
OFFSET_ASSERT(evtTaskState_tag, unk44, 68);
OFFSET_ASSERT(evtTaskState_tag, moverHandle, 136);

struct evtTask_tag
{
    u8 unk0[32];
    evtCamShakeFrame_tag *pShakeFrame;
    evtSceneWork_tag *pSceneWork;
    u8 unk30[8];
    evtTaskState_tag *pTaskState;
};
SIZE_ASSERT(evtTask_tag, 64);
OFFSET_ASSERT(evtTask_tag, unk0, 0);
OFFSET_ASSERT(evtTask_tag, pShakeFrame, 32);
OFFSET_ASSERT(evtTask_tag, pSceneWork, 40);
OFFSET_ASSERT(evtTask_tag, unk30, 48);
OFFSET_ASSERT(evtTask_tag, pTaskState, 56);

struct evtTextureState_tag
{
    u8 unk0[4];
    u8 isPlaying;
    u8 isLooping;
    s16 playIndex;
    u8 unk8[20];
    u8 isVisible;
    u8 unk1d[35];
    u8 isActive;
    u8 unk41[15];
    u8 isDone;
    u8 pad_51[1];
};
SIZE_ASSERT(evtTextureState_tag, 82);
OFFSET_ASSERT(evtTextureState_tag, unk0, 0);
OFFSET_ASSERT(evtTextureState_tag, isPlaying, 4);
OFFSET_ASSERT(evtTextureState_tag, isLooping, 5);
OFFSET_ASSERT(evtTextureState_tag, playIndex, 6);
OFFSET_ASSERT(evtTextureState_tag, unk8, 8);
OFFSET_ASSERT(evtTextureState_tag, isVisible, 28);
OFFSET_ASSERT(evtTextureState_tag, unk1d, 29);
OFFSET_ASSERT(evtTextureState_tag, isActive, 64);
OFFSET_ASSERT(evtTextureState_tag, unk41, 65);
OFFSET_ASSERT(evtTextureState_tag, isDone, 80);

struct evtWriteArgs_tag
{
    u8 unk0[56];
    s64 pInt16Values;
};
SIZE_ASSERT(evtWriteArgs_tag, 64);
OFFSET_ASSERT(evtWriteArgs_tag, unk0, 0);
OFFSET_ASSERT(evtWriteArgs_tag, pInt16Values, 56);

struct evtWriteMixArgs_tag
{
    u8 unk0[56];
    s64 pMixValues;
};
SIZE_ASSERT(evtWriteMixArgs_tag, 64);
OFFSET_ASSERT(evtWriteMixArgs_tag, unk0, 0);
OFFSET_ASSERT(evtWriteMixArgs_tag, pMixValues, 56);

#ifdef __cplusplus
extern "C" {
#endif
s64 evtArgReadInt16s(evtCmdWork_tag *a0, void *a1, s64 a2);
void evtArgWriteInt16s(void *a0, evtWriteArgs_tag *a1, u8 a2);
s64 evtImageLoadStep(evtTask_tag *a0);
s64 evtImageWaitStep(evtTask_tag *a0);
void evtCommandEmptyA(s64 a0);
void evtArgReset(s64 a0, evtCmdWork_tag *a1);
s64 evtArgReadStatus(evtCmdWork_tag *a0, void *a1, s64 a2);
s64 evtMiscWriteOffsetRecord(void *a0, evtMiscOffsetRecordTarget_tag *a1, char a2);
s64 evtSlotPairStep(evtCommandArgSky_tag *a0);
s64 evtTaskWaitStep(evtTask_tag *a0);
void evtNoopTask(s64 task);
void evtArgResetNegative(s64 a0, evtCmdWork_tag *a1);
s64 evtArgReadMixValues(evtCmdWork_tag *a0, void *a1, s64 a2);
void evtArgWriteMixValues(void *a0, evtWriteMixArgs_tag *a1, u8 a2);
s64 evtCldDispatch(evtTask_tag *a0);
s64 evtCldWaitStep(evtTask_tag *a0);
void evtNoopState(s64 a0);
void evtArgResetZero(s64 a0, evtCmdWork_tag *a1);
s64 evtArgReadStatusU16s(evtCmdWork_tag *a0, void *a1, s64 a2);
void evtMiscWriteWaitRecord(void *a0, evtMiscWaitRecordTarget_tag *a1, char a2);
s64 evtNoopZero(void);
s64 evtCommunityStep(evtTask_tag *a0);
gfdTask_tag *evtTaskRelease(evtTask_tag *a0);
#ifdef __cplusplus
}
#endif
