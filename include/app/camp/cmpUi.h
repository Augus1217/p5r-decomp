#pragma once

#include "types.h"
#include "forward.h"

struct cmpFadeTimerState_tag
{
    u8 unk0[64];
    f32 timer;
    u8 unk44[4];
};
SIZE_ASSERT(cmpFadeTimerState_tag, 72);
OFFSET_ASSERT(cmpFadeTimerState_tag, unk0, 0);
OFFSET_ASSERT(cmpFadeTimerState_tag, timer, 64);
OFFSET_ASSERT(cmpFadeTimerState_tag, unk44, 68);

struct cmpPanelSearchObjAnimEntry_tag
{
    u8 unk0[56];
    f32 progress;
    u8 unk3c[4];
};
SIZE_ASSERT(cmpPanelSearchObjAnimEntry_tag, 64);
OFFSET_ASSERT(cmpPanelSearchObjAnimEntry_tag, unk0, 0);
OFFSET_ASSERT(cmpPanelSearchObjAnimEntry_tag, progress, 56);
OFFSET_ASSERT(cmpPanelSearchObjAnimEntry_tag, unk3c, 60);

struct cmpPanelSearchObjAnimHandle_tag
{
    u8 unk0[8];
    s64 pListFree;
    s64 pListActive;
    s64 pListPending;
    s64 pListDone;
    s64 pListWait;
    s64 pListHold;
};
SIZE_ASSERT(cmpPanelSearchObjAnimHandle_tag, 56);
OFFSET_ASSERT(cmpPanelSearchObjAnimHandle_tag, unk0, 0);
OFFSET_ASSERT(cmpPanelSearchObjAnimHandle_tag, pListFree, 8);
OFFSET_ASSERT(cmpPanelSearchObjAnimHandle_tag, pListActive, 16);
OFFSET_ASSERT(cmpPanelSearchObjAnimHandle_tag, pListPending, 24);
OFFSET_ASSERT(cmpPanelSearchObjAnimHandle_tag, pListDone, 32);
OFFSET_ASSERT(cmpPanelSearchObjAnimHandle_tag, pListWait, 40);
OFFSET_ASSERT(cmpPanelSearchObjAnimHandle_tag, pListHold, 48);

struct cmpPanelStampAnimState_tag
{
    u8 unk0[72];
    f32 animTime;
    u8 unk4c[4];
};
SIZE_ASSERT(cmpPanelStampAnimState_tag, 80);
OFFSET_ASSERT(cmpPanelStampAnimState_tag, unk0, 0);
OFFSET_ASSERT(cmpPanelStampAnimState_tag, animTime, 72);
OFFSET_ASSERT(cmpPanelStampAnimState_tag, unk4c, 76);

struct cmpParticleParam_tag
{
    s32 state;
    s32 timer;
    u8 unk8[36];
    f32 unk2c;
    f32 unk30;
    u8 unk34[24];
    f32 unk4c;
    f32 unk50;
    u8 unk54[24];
    f32 unk6c;
    f32 unk70;
    u8 unk74[24];
    f32 unk8c;
    f32 unk90;
    u8 unk94[16];
    f32 loopCount;
    s32 startFrame;
    s32 endFrame;
    f32 lerpStart;
    f32 lerpEnd;
    f32 duration;
};
SIZE_ASSERT(cmpParticleParam_tag, 188);
OFFSET_ASSERT(cmpParticleParam_tag, state, 0);
OFFSET_ASSERT(cmpParticleParam_tag, timer, 4);
OFFSET_ASSERT(cmpParticleParam_tag, unk8, 8);
OFFSET_ASSERT(cmpParticleParam_tag, unk2c, 44);
OFFSET_ASSERT(cmpParticleParam_tag, unk30, 48);
OFFSET_ASSERT(cmpParticleParam_tag, unk34, 52);
OFFSET_ASSERT(cmpParticleParam_tag, unk4c, 76);
OFFSET_ASSERT(cmpParticleParam_tag, unk50, 80);
OFFSET_ASSERT(cmpParticleParam_tag, unk54, 84);
OFFSET_ASSERT(cmpParticleParam_tag, unk6c, 108);
OFFSET_ASSERT(cmpParticleParam_tag, unk70, 112);
OFFSET_ASSERT(cmpParticleParam_tag, unk74, 116);
OFFSET_ASSERT(cmpParticleParam_tag, unk8c, 140);
OFFSET_ASSERT(cmpParticleParam_tag, unk90, 144);
OFFSET_ASSERT(cmpParticleParam_tag, unk94, 148);
OFFSET_ASSERT(cmpParticleParam_tag, loopCount, 164);
OFFSET_ASSERT(cmpParticleParam_tag, startFrame, 168);
OFFSET_ASSERT(cmpParticleParam_tag, endFrame, 172);
OFFSET_ASSERT(cmpParticleParam_tag, lerpStart, 176);
OFFSET_ASSERT(cmpParticleParam_tag, lerpEnd, 180);
OFFSET_ASSERT(cmpParticleParam_tag, duration, 184);

struct cmpUiAnimObjectState_tag
{
    u8 unk0[8];
    s64 pendingList;
    s64 activeList;
    s64 freeList;
    s64 doneList;
    s64 waitList;
    s64 idleList;
    f32 posX;
    f32 posY;
    f32 scaleX;
    f32 scaleY;
    u8 unk48[4];
    s32 keyTimeX;
    f32 keyValueX;
    s32 keyTimeY;
    f32 keyValueY;
    s32 keyTimeZ;
    f32 keyValueZ;
    s32 keyTimeW;
};
SIZE_ASSERT(cmpUiAnimObjectState_tag, 104);
OFFSET_ASSERT(cmpUiAnimObjectState_tag, unk0, 0);
OFFSET_ASSERT(cmpUiAnimObjectState_tag, pendingList, 8);
OFFSET_ASSERT(cmpUiAnimObjectState_tag, activeList, 16);
OFFSET_ASSERT(cmpUiAnimObjectState_tag, freeList, 24);
OFFSET_ASSERT(cmpUiAnimObjectState_tag, doneList, 32);
OFFSET_ASSERT(cmpUiAnimObjectState_tag, waitList, 40);
OFFSET_ASSERT(cmpUiAnimObjectState_tag, idleList, 48);
OFFSET_ASSERT(cmpUiAnimObjectState_tag, posX, 56);
OFFSET_ASSERT(cmpUiAnimObjectState_tag, posY, 60);
OFFSET_ASSERT(cmpUiAnimObjectState_tag, scaleX, 64);
OFFSET_ASSERT(cmpUiAnimObjectState_tag, scaleY, 68);
OFFSET_ASSERT(cmpUiAnimObjectState_tag, unk48, 72);
OFFSET_ASSERT(cmpUiAnimObjectState_tag, keyTimeX, 76);
OFFSET_ASSERT(cmpUiAnimObjectState_tag, keyValueX, 80);
OFFSET_ASSERT(cmpUiAnimObjectState_tag, keyTimeY, 84);
OFFSET_ASSERT(cmpUiAnimObjectState_tag, keyValueY, 88);
OFFSET_ASSERT(cmpUiAnimObjectState_tag, keyTimeZ, 92);
OFFSET_ASSERT(cmpUiAnimObjectState_tag, keyValueZ, 96);
OFFSET_ASSERT(cmpUiAnimObjectState_tag, keyTimeW, 100);

struct cmpUiAnimObject_tag
{
    u8 unk0[24];
    s64 pList;
};
SIZE_ASSERT(cmpUiAnimObject_tag, 32);
OFFSET_ASSERT(cmpUiAnimObject_tag, unk0, 0);
OFFSET_ASSERT(cmpUiAnimObject_tag, pList, 24);

#ifdef __cplusplus
extern "C" {
#endif
f32 cmpUiAnimGetPosX(cmpPanelSearchObjAnimEntry_tag *a0);
f32 cmpUiAnimGetPosY(cmpUiAnimObjectState_tag *a0);
f32 cmpUiAnimGetScaleX(cmpFadeTimerState_tag *a0);
f32 cmpUiAnimGetScaleY(cmpUiAnimObjectState_tag *a0);
f32 cmpUiAnimGetAngle(cmpPanelStampAnimState_tag *a0);
f32 cmpUiAnimGetAlpha(cmpUiAnimObjectState_tag *a0);
f32 cmpUiAnimGetProgress(cmpUiAnimObjectState_tag *a0);
f32 cmpUiAnimGetLayoutIndex(cmpUiAnimObjectState_tag *a0);
s64 cmpListGroupCreate(void);
s64 cmpUiAnimFree(cmpPanelSearchObjAnimHandle_tag *a0);
s64 cmpUiAnimFinish(cmpPanelSearchObjAnimHandle_tag *a0);
void cmpFlagSet(s32 *a0, s32 a1, char a2);
s64 j_cmpUiAnimFinish(s64 a1);
utlListNodeWork_s *cmpUiAnimSyncEndPos(cmpUiAnimObjectState_tag *a0);
void cmpUiAnimUpdate(cmpUiAnimObjectState_tag *a0, f32 a1);
s64 cmpUiAnimIsIdle(cmpPanelSearchObjAnimHandle_tag *a0);
f32 cmpUiAnimSetPos(s32 a0, s32 a1, cmpUiAnimObjectState_tag *a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, long double a8);
s64 *cmpUiAnimKeyFrameCreate(s64 a0, u32 a1, s32 a2, s32 a3, f32 a4, f32 a5);
void cmpUiAnimSetScale(s32 a0, s32 a1, cmpUiAnimObjectState_tag *a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8);
void cmpUiAnimSetRot(s32 a0, s32 a1, cmpPanelStampAnimState_tag *a2, f32 a3, f32 a4, f32 a5, f32 a6);
void cmpUiAnimSetBlendRate(s32 a0, s32 a1, cmpUiAnimObjectState_tag *a2, f32 a3, f32 a4, f32 a5, f32 a6);
void cmpUiAnimSetAlpha(s32 a0, s32 a1, cmpUiAnimObjectState_tag *a2, f32 a3, f32 a4, f32 a5, f32 a6);
void cmpUiAnimSetOffset(s32 a0, s32 a1, cmpUiAnimObjectState_tag *a2, f32 a3, f32 a4, f32 a5, f32 a6);
void cmpUiAnimObjectSetMoverTime(cmpUiAnimObjectState_tag *a0, f32 a1);
void cmpUiAnimArgSetMoverTime(cmpUiAnimObject_tag *a0, f32 a1);
void cmpUiAnimPanelSetMoverTime(cmpUiAnimObjectState_tag *a0, f32 a1);
void cmpUiAnimStampSetMoverTime(cmpUiAnimObjectState_tag *a0, f32 a1);
void cmpUiAnimTextSetMoverTime(cmpUiAnimObjectState_tag *a0, f32 a1);
void cmpParticleParamLoad(cmpParticleParam_tag *a0, s64 a1);
s64 cmpParticleParamSetScrollDir(cmpParticleParam_tag *a0, s16 a1, s16 a2, s16 a3);
#ifdef __cplusplus
}
#endif
