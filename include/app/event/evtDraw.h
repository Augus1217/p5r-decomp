#pragma once

#include "types.h"
#include "forward.h"

struct appStorageTaskPollTask_tag
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(appStorageTaskPollTask_tag, 80);
OFFSET_ASSERT(appStorageTaskPollTask_tag, unk0, 0);
OFFSET_ASSERT(appStorageTaskPollTask_tag, pWork, 72);

struct evtBufferOwner_tag
{
    u8 unk0[72];
    s64 pBuffer;
};
SIZE_ASSERT(evtBufferOwner_tag, 80);
OFFSET_ASSERT(evtBufferOwner_tag, unk0, 0);
OFFSET_ASSERT(evtBufferOwner_tag, pBuffer, 72);

struct evtDialDraw_tag
{
    u8 unk0[4];
    s32 flags;
    s64 sprHandle;
    s32 prevMode;
    f32 posX;
    f32 posY;
    f32 rate;
    f32 rateFrom;
    f32 rateTo;
    u8 dispFlags;
    u8 unk29[3];
    f32 subPosX;
    f32 subPosY;
    f32 alpha;
    f32 alphaFrom;
    f32 alphaTo;
    s32 stateBits;
    u8 unk44[8];
    f32 offsetX;
    f32 offsetY;
    f32 offsetZ;
    s32 pageBits;
    u8 unk5c[8];
    f32 lerp;
    f32 lerpFrom;
    f32 lerpTo;
    s32 fadeBits;
    u8 unk74[8];
    f32 fade;
    f32 fadeFrom;
    f32 fadeTo;
    u8 unk88[40];
    s32 slotIdx;
    u8 active;
    u8 unkb5[3];
    f32 timer;
    u8 isDone;
    u8 unkbd[11];
};
SIZE_ASSERT(evtDialDraw_tag, 200);
OFFSET_ASSERT(evtDialDraw_tag, unk0, 0);
OFFSET_ASSERT(evtDialDraw_tag, flags, 4);
OFFSET_ASSERT(evtDialDraw_tag, sprHandle, 8);
OFFSET_ASSERT(evtDialDraw_tag, prevMode, 16);
OFFSET_ASSERT(evtDialDraw_tag, posX, 20);
OFFSET_ASSERT(evtDialDraw_tag, posY, 24);
OFFSET_ASSERT(evtDialDraw_tag, rate, 28);
OFFSET_ASSERT(evtDialDraw_tag, rateFrom, 32);
OFFSET_ASSERT(evtDialDraw_tag, rateTo, 36);
OFFSET_ASSERT(evtDialDraw_tag, dispFlags, 40);
OFFSET_ASSERT(evtDialDraw_tag, unk29, 41);
OFFSET_ASSERT(evtDialDraw_tag, subPosX, 44);
OFFSET_ASSERT(evtDialDraw_tag, subPosY, 48);
OFFSET_ASSERT(evtDialDraw_tag, alpha, 52);
OFFSET_ASSERT(evtDialDraw_tag, alphaFrom, 56);
OFFSET_ASSERT(evtDialDraw_tag, alphaTo, 60);
OFFSET_ASSERT(evtDialDraw_tag, stateBits, 64);
OFFSET_ASSERT(evtDialDraw_tag, unk44, 68);
OFFSET_ASSERT(evtDialDraw_tag, offsetX, 76);
OFFSET_ASSERT(evtDialDraw_tag, offsetY, 80);
OFFSET_ASSERT(evtDialDraw_tag, offsetZ, 84);
OFFSET_ASSERT(evtDialDraw_tag, pageBits, 88);
OFFSET_ASSERT(evtDialDraw_tag, unk5c, 92);
OFFSET_ASSERT(evtDialDraw_tag, lerp, 100);
OFFSET_ASSERT(evtDialDraw_tag, lerpFrom, 104);
OFFSET_ASSERT(evtDialDraw_tag, lerpTo, 108);
OFFSET_ASSERT(evtDialDraw_tag, fadeBits, 112);
OFFSET_ASSERT(evtDialDraw_tag, unk74, 116);
OFFSET_ASSERT(evtDialDraw_tag, fade, 124);
OFFSET_ASSERT(evtDialDraw_tag, fadeFrom, 128);
OFFSET_ASSERT(evtDialDraw_tag, fadeTo, 132);
OFFSET_ASSERT(evtDialDraw_tag, unk88, 136);
OFFSET_ASSERT(evtDialDraw_tag, slotIdx, 176);
OFFSET_ASSERT(evtDialDraw_tag, active, 180);
OFFSET_ASSERT(evtDialDraw_tag, unkb5, 181);
OFFSET_ASSERT(evtDialDraw_tag, timer, 184);
OFFSET_ASSERT(evtDialDraw_tag, isDone, 188);
OFFSET_ASSERT(evtDialDraw_tag, unkbd, 189);

struct evtDialRandomLayout_tag
{
    u8 unk0[4];
    s32 flags;
    u8 unk8[128];
    f32 rowSpan;
    f32 colSpan;
    f32 rowStep;
    f32 colStep;
    f32 rowGap;
    f32 moveSpd;
    f32 rotSpd;
    f32 scaleSpd;
    f32 fadeSpd;
    f32 alphaSpd;
    s32 layoutType;
    u8 enabled;
    u8 unkb5[3];
    s32 frame;
};
SIZE_ASSERT(evtDialRandomLayout_tag, 188);
OFFSET_ASSERT(evtDialRandomLayout_tag, unk0, 0);
OFFSET_ASSERT(evtDialRandomLayout_tag, flags, 4);
OFFSET_ASSERT(evtDialRandomLayout_tag, unk8, 8);
OFFSET_ASSERT(evtDialRandomLayout_tag, rowSpan, 136);
OFFSET_ASSERT(evtDialRandomLayout_tag, colSpan, 140);
OFFSET_ASSERT(evtDialRandomLayout_tag, rowStep, 144);
OFFSET_ASSERT(evtDialRandomLayout_tag, colStep, 148);
OFFSET_ASSERT(evtDialRandomLayout_tag, rowGap, 152);
OFFSET_ASSERT(evtDialRandomLayout_tag, moveSpd, 156);
OFFSET_ASSERT(evtDialRandomLayout_tag, rotSpd, 160);
OFFSET_ASSERT(evtDialRandomLayout_tag, scaleSpd, 164);
OFFSET_ASSERT(evtDialRandomLayout_tag, fadeSpd, 168);
OFFSET_ASSERT(evtDialRandomLayout_tag, alphaSpd, 172);
OFFSET_ASSERT(evtDialRandomLayout_tag, layoutType, 176);
OFFSET_ASSERT(evtDialRandomLayout_tag, enabled, 180);
OFFSET_ASSERT(evtDialRandomLayout_tag, unkb5, 181);
OFFSET_ASSERT(evtDialRandomLayout_tag, frame, 184);

struct evtPanelWaitAnimList_tag
{
    u8 unk0[8];
    s64 pAnimFirst;
    s64 pAnimSecond;
    s64 pAnimThird;
    s64 pAnimFourth;
    s64 pAnimFifth;
    s64 pAnimSixth;
};
SIZE_ASSERT(evtPanelWaitAnimList_tag, 56);
OFFSET_ASSERT(evtPanelWaitAnimList_tag, unk0, 0);
OFFSET_ASSERT(evtPanelWaitAnimList_tag, pAnimFirst, 8);
OFFSET_ASSERT(evtPanelWaitAnimList_tag, pAnimSecond, 16);
OFFSET_ASSERT(evtPanelWaitAnimList_tag, pAnimThird, 24);
OFFSET_ASSERT(evtPanelWaitAnimList_tag, pAnimFourth, 32);
OFFSET_ASSERT(evtPanelWaitAnimList_tag, pAnimFifth, 40);
OFFSET_ASSERT(evtPanelWaitAnimList_tag, pAnimSixth, 48);

struct evtSearchPanelDraw_tag
{
    u8 unk0[8];
    s64 pAnimObjA;
    s64 pAnimObjB;
    s64 pSearchEntry;
    s64 pStampAnim;
    s64 pAlphaAnim;
    u8 unk30[8];
    s64 pSpr;
};
SIZE_ASSERT(evtSearchPanelDraw_tag, 64);
OFFSET_ASSERT(evtSearchPanelDraw_tag, unk0, 0);
OFFSET_ASSERT(evtSearchPanelDraw_tag, pAnimObjA, 8);
OFFSET_ASSERT(evtSearchPanelDraw_tag, pAnimObjB, 16);
OFFSET_ASSERT(evtSearchPanelDraw_tag, pSearchEntry, 24);
OFFSET_ASSERT(evtSearchPanelDraw_tag, pStampAnim, 32);
OFFSET_ASSERT(evtSearchPanelDraw_tag, pAlphaAnim, 40);
OFFSET_ASSERT(evtSearchPanelDraw_tag, unk30, 48);
OFFSET_ASSERT(evtSearchPanelDraw_tag, pSpr, 56);

#ifdef __cplusplus
extern "C" {
#endif
s64 evtReadIconStart(void);
s64 evtReadIconUpdate(gfdTask_tag *a0);
s64 gameFreeWorkDataA(gfdTask_tag *a0);
s64 evtDrawDialUpdate(gfdTask_tag *a1, f32 a1_);
s64 evtFreeWorkDataA(gfdTask_tag *a0);
void evtDialArgRandomize(evtDialRandomLayout_tag *a0);
gfdTask_tag *evtDrawDialRefresh(void);
s64 evtCreateSysSaveTaskStart(gfdTask_tag *a0);
s64 evtSaveMenuUpdate(gfdTask_tag *a1);
s64 evtDestroyPanelSearchWork(gfdTask_tag *a0);
utlListNodeWork_s *evtMenuSetState(utlListNodeWork_s *node, u16 state);
bool evtPanelWaitDone(evtPanelWaitAnimList_tag *a0);
s64 evtDrawPanelSearch(s64 a0, evtSearchPanelDraw_tag *a1);
utlListWork_s **evtPanelAnimRandomize(utlListWork_s **a0, f32 a1, f32 a2);
s64 evtEndDrawDial(gfdTask_tag *a0);
s64 appStorageTaskPoll(appStorageTaskPollTask_tag *a0);
void evtFreeBuffer48(evtBufferOwner_tag *a0);
void evtDrawDial(s64 a0, evtDialDraw_tag *a1);
s32 evtRandRange(s32 min, s32 max);
#ifdef __cplusplus
}
#endif
