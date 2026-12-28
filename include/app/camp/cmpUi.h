#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x48.
typedef struct cmpFadeTimerState_tag
{
    u8 unk0[64]; ///< 0x0
    f32 timer; ///< 0x40
    u8 unk44[4]; ///< 0x44
} cmpFadeTimerState;
SIZE_ASSERT(cmpFadeTimerState, 72);
OFFSET_ASSERT(cmpFadeTimerState, unk0, 0);
OFFSET_ASSERT(cmpFadeTimerState, timer, 64);
OFFSET_ASSERT(cmpFadeTimerState, unk44, 68);

/// Size 0x40.
typedef struct cmpPanelSearchObjAnimEntry_tag
{
    u8 unk0[56]; ///< 0x0
    f32 progress; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
} cmpPanelSearchObjAnimEntry;
SIZE_ASSERT(cmpPanelSearchObjAnimEntry, 64);
OFFSET_ASSERT(cmpPanelSearchObjAnimEntry, unk0, 0);
OFFSET_ASSERT(cmpPanelSearchObjAnimEntry, progress, 56);
OFFSET_ASSERT(cmpPanelSearchObjAnimEntry, unk3c, 60);

/// Size 0x38.
typedef struct cmpPanelSearchObjAnimHandle_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pListFree; ///< 0x8
    s64 pListActive; ///< 0x10
    s64 pListPending; ///< 0x18
    s64 pListDone; ///< 0x20
    s64 pListWait; ///< 0x28
    s64 pListHold; ///< 0x30
} cmpPanelSearchObjAnimHandle;
SIZE_ASSERT(cmpPanelSearchObjAnimHandle, 56);
OFFSET_ASSERT(cmpPanelSearchObjAnimHandle, unk0, 0);
OFFSET_ASSERT(cmpPanelSearchObjAnimHandle, pListFree, 8);
OFFSET_ASSERT(cmpPanelSearchObjAnimHandle, pListActive, 16);
OFFSET_ASSERT(cmpPanelSearchObjAnimHandle, pListPending, 24);
OFFSET_ASSERT(cmpPanelSearchObjAnimHandle, pListDone, 32);
OFFSET_ASSERT(cmpPanelSearchObjAnimHandle, pListWait, 40);
OFFSET_ASSERT(cmpPanelSearchObjAnimHandle, pListHold, 48);

/// Size 0x50.
typedef struct cmpPanelStampAnimState_tag
{
    u8 unk0[72]; ///< 0x0
    f32 animTime; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
} cmpPanelStampAnimState;
SIZE_ASSERT(cmpPanelStampAnimState, 80);
OFFSET_ASSERT(cmpPanelStampAnimState, unk0, 0);
OFFSET_ASSERT(cmpPanelStampAnimState, animTime, 72);
OFFSET_ASSERT(cmpPanelStampAnimState, unk4c, 76);

/// Size 0xBC.
typedef struct cmpParticleParam_tag
{
    s32 state; ///< 0x0
    s32 timer; ///< 0x4
    u8 unk8[28]; ///< 0x8
    u8 rangePairs[8]; ///< 0x24
    f32 unk2c; ///< 0x2C
    f32 unk30; ///< 0x30
    u8 unk34[24]; ///< 0x34
    f32 unk4c; ///< 0x4C
    f32 unk50; ///< 0x50
    u8 unk54[24]; ///< 0x54
    f32 unk6c; ///< 0x6C
    f32 unk70; ///< 0x70
    u8 unk74[24]; ///< 0x74
    f32 unk8c; ///< 0x8C
    f32 unk90; ///< 0x90
    u8 unk94[16]; ///< 0x94
    f32 loopCount; ///< 0xA4
    s32 startFrame; ///< 0xA8
    s32 endFrame; ///< 0xAC
    f32 lerpStart; ///< 0xB0
    f32 lerpEnd; ///< 0xB4
    f32 duration; ///< 0xB8
} cmpParticleParam;
SIZE_ASSERT(cmpParticleParam, 188);
OFFSET_ASSERT(cmpParticleParam, state, 0);
OFFSET_ASSERT(cmpParticleParam, timer, 4);
OFFSET_ASSERT(cmpParticleParam, unk8, 8);
OFFSET_ASSERT(cmpParticleParam, rangePairs, 36);
OFFSET_ASSERT(cmpParticleParam, unk2c, 44);
OFFSET_ASSERT(cmpParticleParam, unk30, 48);
OFFSET_ASSERT(cmpParticleParam, unk34, 52);
OFFSET_ASSERT(cmpParticleParam, unk4c, 76);
OFFSET_ASSERT(cmpParticleParam, unk50, 80);
OFFSET_ASSERT(cmpParticleParam, unk54, 84);
OFFSET_ASSERT(cmpParticleParam, unk6c, 108);
OFFSET_ASSERT(cmpParticleParam, unk70, 112);
OFFSET_ASSERT(cmpParticleParam, unk74, 116);
OFFSET_ASSERT(cmpParticleParam, unk8c, 140);
OFFSET_ASSERT(cmpParticleParam, unk90, 144);
OFFSET_ASSERT(cmpParticleParam, unk94, 148);
OFFSET_ASSERT(cmpParticleParam, loopCount, 164);
OFFSET_ASSERT(cmpParticleParam, startFrame, 168);
OFFSET_ASSERT(cmpParticleParam, endFrame, 172);
OFFSET_ASSERT(cmpParticleParam, lerpStart, 176);
OFFSET_ASSERT(cmpParticleParam, lerpEnd, 180);
OFFSET_ASSERT(cmpParticleParam, duration, 184);

/// Size 0x68.
typedef struct cmpUiAnimObjectState_tag
{
    s16 flags; ///< 0x0
    u8 unk2[6]; ///< 0x2
    s64 pendingList; ///< 0x8
    s64 activeList; ///< 0x10
    s64 freeList; ///< 0x18
    s64 doneList; ///< 0x20
    s64 waitList; ///< 0x28
    s64 idleList; ///< 0x30
    f32 posX; ///< 0x38
    f32 posY; ///< 0x3C
    f32 scaleX; ///< 0x40
    f32 scaleY; ///< 0x44
    s32 keyValue; ///< 0x48
    s32 keyTimeX; ///< 0x4C
    f32 keyValueX; ///< 0x50
    s32 keyTimeY; ///< 0x54
    f32 keyValueY; ///< 0x58
    s32 keyTimeZ; ///< 0x5C
    f32 keyValueZ; ///< 0x60
    s32 keyTimeW; ///< 0x64
} cmpUiAnimObjectState;
SIZE_ASSERT(cmpUiAnimObjectState, 104);
OFFSET_ASSERT(cmpUiAnimObjectState, flags, 0);
OFFSET_ASSERT(cmpUiAnimObjectState, unk2, 2);
OFFSET_ASSERT(cmpUiAnimObjectState, pendingList, 8);
OFFSET_ASSERT(cmpUiAnimObjectState, activeList, 16);
OFFSET_ASSERT(cmpUiAnimObjectState, freeList, 24);
OFFSET_ASSERT(cmpUiAnimObjectState, doneList, 32);
OFFSET_ASSERT(cmpUiAnimObjectState, waitList, 40);
OFFSET_ASSERT(cmpUiAnimObjectState, idleList, 48);
OFFSET_ASSERT(cmpUiAnimObjectState, posX, 56);
OFFSET_ASSERT(cmpUiAnimObjectState, posY, 60);
OFFSET_ASSERT(cmpUiAnimObjectState, scaleX, 64);
OFFSET_ASSERT(cmpUiAnimObjectState, scaleY, 68);
OFFSET_ASSERT(cmpUiAnimObjectState, keyValue, 72);
OFFSET_ASSERT(cmpUiAnimObjectState, keyTimeX, 76);
OFFSET_ASSERT(cmpUiAnimObjectState, keyValueX, 80);
OFFSET_ASSERT(cmpUiAnimObjectState, keyTimeY, 84);
OFFSET_ASSERT(cmpUiAnimObjectState, keyValueY, 88);
OFFSET_ASSERT(cmpUiAnimObjectState, keyTimeZ, 92);
OFFSET_ASSERT(cmpUiAnimObjectState, keyValueZ, 96);
OFFSET_ASSERT(cmpUiAnimObjectState, keyTimeW, 100);

/// Size 0x20.
typedef struct cmpUiAnimObject_tag
{
    u8 unk0[24]; ///< 0x0
    utlListWork_s *pList; ///< 0x18
} cmpUiAnimObject;
SIZE_ASSERT(cmpUiAnimObject, 32);
OFFSET_ASSERT(cmpUiAnimObject, unk0, 0);
OFFSET_ASSERT(cmpUiAnimObject, pList, 24);

#ifdef __cplusplus
extern "C" {
#endif
f32 cmpUiAnimGetPosX(cmpPanelSearchObjAnimEntry *pEntry);
f32 cmpUiAnimGetPosY(cmpUiAnimObjectState *pState);
f32 cmpUiAnimGetScaleX(cmpFadeTimerState *pState);
f32 cmpUiAnimGetScaleY(cmpUiAnimObjectState *pState);
f32 cmpUiAnimGetAngle(cmpPanelStampAnimState *pState);
f32 cmpUiAnimGetAlpha(cmpUiAnimObjectState *pState);
f32 cmpUiAnimGetProgress(cmpUiAnimObjectState *pState);
f32 cmpUiAnimGetLayoutIndex(cmpUiAnimObjectState *pState);
s64 cmpListGroupCreate(void);
s64 cmpUiAnimFree(cmpPanelSearchObjAnimHandle *a0);
s64 cmpUiAnimFinish(cmpPanelSearchObjAnimHandle *a0);
void cmpFlagSet(s32 *pFlags, s32 mask, bool bSet);
s64 j_cmpUiAnimFinish(cmpUiAnimObjectState *pState);
utlListNodeWork_s *cmpUiAnimSyncEndPos(cmpUiAnimObjectState *a0);
void cmpUiAnimUpdate(cmpUiAnimObjectState *a0, f32 a1);
bool cmpUiAnimIsIdle(cmpPanelSearchObjAnimHandle *pHandle);
f32 cmpUiAnimSetPos(s32 a0, s32 a1, cmpUiAnimObjectState *a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8);
s64 *cmpUiAnimKeyFrameCreate(s64 a0, u32 a1, s32 a2, s32 a3, f32 a4, f32 a5);
void cmpUiAnimSetScale(s32 a0, s32 a1, cmpUiAnimObjectState *a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8);
void cmpUiAnimSetRot(s32 a0, s32 a1, cmpPanelStampAnimState *a2, f32 a3, f32 a4, f32 a5, f32 a6);
void cmpUiAnimSetBlendRate(s32 a0, s32 a1, cmpUiAnimObjectState *a2, f32 a3, f32 a4, f32 a5, f32 a6);
void cmpUiAnimSetAlpha(s32 a0, s32 a1, cmpUiAnimObjectState *a2, f32 a3, f32 a4, f32 a5, f32 a6);
void cmpUiAnimSetOffset(s32 a0, s32 a1, cmpUiAnimObjectState *a2, f32 a3, f32 a4, f32 a5, f32 a6);
void cmpUiAnimObjectSetMoverTime(cmpUiAnimObjectState *pState, f32 nowTime);
void cmpUiAnimArgSetMoverTime(cmpUiAnimObject *pObject, f32 nowTime);
void cmpUiAnimPanelSetMoverTime(cmpUiAnimObjectState *pState, f32 nowTime);
void cmpUiAnimStampSetMoverTime(cmpUiAnimObjectState *pState, f32 nowTime);
void cmpUiAnimTextSetMoverTime(cmpUiAnimObjectState *pState, f32 nowTime);
void cmpParticleParamLoad(cmpParticleParam *a0, s64 a1);
s64 cmpParticleParamSetScrollDir(cmpParticleParam *a0, s16 a1, s16 a2, s16 a3);
#ifdef __cplusplus
}
#endif
