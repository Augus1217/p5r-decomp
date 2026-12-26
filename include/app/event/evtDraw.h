#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x50.
typedef struct appStorageTaskPollTask_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pWork; ///< 0x48
} appStorageTaskPollTask;
SIZE_ASSERT(appStorageTaskPollTask, 80);
OFFSET_ASSERT(appStorageTaskPollTask, unk0, 0);
OFFSET_ASSERT(appStorageTaskPollTask, pWork, 72);

/// Size 0x50.
typedef struct evtBufferOwner_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pBuffer; ///< 0x48
} evtBufferOwner;
SIZE_ASSERT(evtBufferOwner, 80);
OFFSET_ASSERT(evtBufferOwner, unk0, 0);
OFFSET_ASSERT(evtBufferOwner, pBuffer, 72);

/// Size 0xC8.
typedef struct evtDialDraw_tag
{
    u8 unk0[4]; ///< 0x0
    s32 flags; ///< 0x4
    s64 sprHandle; ///< 0x8
    s32 prevMode; ///< 0x10
    f32 posX; ///< 0x14
    f32 posY; ///< 0x18
    f32 rate; ///< 0x1C
    f32 rateFrom; ///< 0x20
    f32 rateTo; ///< 0x24
    u8 dispFlags; ///< 0x28
    u8 unk29[3]; ///< 0x29
    f32 subPosX; ///< 0x2C
    f32 subPosY; ///< 0x30
    f32 alpha; ///< 0x34
    f32 alphaFrom; ///< 0x38
    f32 alphaTo; ///< 0x3C
    s32 stateBits; ///< 0x40
    u8 unk44[8]; ///< 0x44
    f32 offsetX; ///< 0x4C
    f32 offsetY; ///< 0x50
    f32 offsetZ; ///< 0x54
    s32 pageBits; ///< 0x58
    u8 unk5c[8]; ///< 0x5C
    f32 lerp; ///< 0x64
    f32 lerpFrom; ///< 0x68
    f32 lerpTo; ///< 0x6C
    s32 fadeBits; ///< 0x70
    u8 unk74[8]; ///< 0x74
    f32 fade; ///< 0x7C
    f32 fadeFrom; ///< 0x80
    f32 fadeTo; ///< 0x84
    f32 slotValues[10]; ///< 0x88
    s32 slotIdx; ///< 0xB0
    u8 active; ///< 0xB4
    u8 unkb5[3]; ///< 0xB5
    f32 timer; ///< 0xB8
    u8 isDone; ///< 0xBC
    u8 unkbd[3]; ///< 0xBD
    f32 anchorX; ///< 0xC0
    f32 anchorY; ///< 0xC4
} evtDialDraw;
SIZE_ASSERT(evtDialDraw, 200);
OFFSET_ASSERT(evtDialDraw, unk0, 0);
OFFSET_ASSERT(evtDialDraw, flags, 4);
OFFSET_ASSERT(evtDialDraw, sprHandle, 8);
OFFSET_ASSERT(evtDialDraw, prevMode, 16);
OFFSET_ASSERT(evtDialDraw, posX, 20);
OFFSET_ASSERT(evtDialDraw, posY, 24);
OFFSET_ASSERT(evtDialDraw, rate, 28);
OFFSET_ASSERT(evtDialDraw, rateFrom, 32);
OFFSET_ASSERT(evtDialDraw, rateTo, 36);
OFFSET_ASSERT(evtDialDraw, dispFlags, 40);
OFFSET_ASSERT(evtDialDraw, unk29, 41);
OFFSET_ASSERT(evtDialDraw, subPosX, 44);
OFFSET_ASSERT(evtDialDraw, subPosY, 48);
OFFSET_ASSERT(evtDialDraw, alpha, 52);
OFFSET_ASSERT(evtDialDraw, alphaFrom, 56);
OFFSET_ASSERT(evtDialDraw, alphaTo, 60);
OFFSET_ASSERT(evtDialDraw, stateBits, 64);
OFFSET_ASSERT(evtDialDraw, unk44, 68);
OFFSET_ASSERT(evtDialDraw, offsetX, 76);
OFFSET_ASSERT(evtDialDraw, offsetY, 80);
OFFSET_ASSERT(evtDialDraw, offsetZ, 84);
OFFSET_ASSERT(evtDialDraw, pageBits, 88);
OFFSET_ASSERT(evtDialDraw, unk5c, 92);
OFFSET_ASSERT(evtDialDraw, lerp, 100);
OFFSET_ASSERT(evtDialDraw, lerpFrom, 104);
OFFSET_ASSERT(evtDialDraw, lerpTo, 108);
OFFSET_ASSERT(evtDialDraw, fadeBits, 112);
OFFSET_ASSERT(evtDialDraw, unk74, 116);
OFFSET_ASSERT(evtDialDraw, fade, 124);
OFFSET_ASSERT(evtDialDraw, fadeFrom, 128);
OFFSET_ASSERT(evtDialDraw, fadeTo, 132);
OFFSET_ASSERT(evtDialDraw, slotValues, 136);
OFFSET_ASSERT(evtDialDraw, slotIdx, 176);
OFFSET_ASSERT(evtDialDraw, active, 180);
OFFSET_ASSERT(evtDialDraw, unkb5, 181);
OFFSET_ASSERT(evtDialDraw, timer, 184);
OFFSET_ASSERT(evtDialDraw, isDone, 188);
OFFSET_ASSERT(evtDialDraw, unkbd, 189);
OFFSET_ASSERT(evtDialDraw, anchorX, 192);
OFFSET_ASSERT(evtDialDraw, anchorY, 196);

/// Size 0xBC.
typedef struct evtDialRandomLayout_tag
{
    u8 unk0[4]; ///< 0x0
    s32 flags; ///< 0x4
    u8 unk8[128]; ///< 0x8
    f32 rowSpan; ///< 0x88
    f32 colSpan; ///< 0x8C
    f32 rowStep; ///< 0x90
    f32 colStep; ///< 0x94
    f32 rowGap; ///< 0x98
    f32 moveSpd; ///< 0x9C
    f32 rotSpd; ///< 0xA0
    f32 scaleSpd; ///< 0xA4
    f32 fadeSpd; ///< 0xA8
    f32 alphaSpd; ///< 0xAC
    s32 layoutType; ///< 0xB0
    u8 enabled; ///< 0xB4
    u8 unkb5[3]; ///< 0xB5
    s32 frame; ///< 0xB8
} evtDialRandomLayout;
SIZE_ASSERT(evtDialRandomLayout, 188);
OFFSET_ASSERT(evtDialRandomLayout, unk0, 0);
OFFSET_ASSERT(evtDialRandomLayout, flags, 4);
OFFSET_ASSERT(evtDialRandomLayout, unk8, 8);
OFFSET_ASSERT(evtDialRandomLayout, rowSpan, 136);
OFFSET_ASSERT(evtDialRandomLayout, colSpan, 140);
OFFSET_ASSERT(evtDialRandomLayout, rowStep, 144);
OFFSET_ASSERT(evtDialRandomLayout, colStep, 148);
OFFSET_ASSERT(evtDialRandomLayout, rowGap, 152);
OFFSET_ASSERT(evtDialRandomLayout, moveSpd, 156);
OFFSET_ASSERT(evtDialRandomLayout, rotSpd, 160);
OFFSET_ASSERT(evtDialRandomLayout, scaleSpd, 164);
OFFSET_ASSERT(evtDialRandomLayout, fadeSpd, 168);
OFFSET_ASSERT(evtDialRandomLayout, alphaSpd, 172);
OFFSET_ASSERT(evtDialRandomLayout, layoutType, 176);
OFFSET_ASSERT(evtDialRandomLayout, enabled, 180);
OFFSET_ASSERT(evtDialRandomLayout, unkb5, 181);
OFFSET_ASSERT(evtDialRandomLayout, frame, 184);

/// Size 0x38.
typedef struct evtPanelWaitAnimList_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pAnimFirst; ///< 0x8
    s64 pAnimSecond; ///< 0x10
    s64 pAnimThird; ///< 0x18
    s64 pAnimFourth; ///< 0x20
    s64 pAnimFifth; ///< 0x28
    s64 pAnimSixth; ///< 0x30
} evtPanelWaitAnimList;
SIZE_ASSERT(evtPanelWaitAnimList, 56);
OFFSET_ASSERT(evtPanelWaitAnimList, unk0, 0);
OFFSET_ASSERT(evtPanelWaitAnimList, pAnimFirst, 8);
OFFSET_ASSERT(evtPanelWaitAnimList, pAnimSecond, 16);
OFFSET_ASSERT(evtPanelWaitAnimList, pAnimThird, 24);
OFFSET_ASSERT(evtPanelWaitAnimList, pAnimFourth, 32);
OFFSET_ASSERT(evtPanelWaitAnimList, pAnimFifth, 40);
OFFSET_ASSERT(evtPanelWaitAnimList, pAnimSixth, 48);

/// Size 0x40.
typedef struct evtSearchPanelDraw_tag
{
    s16 entryIndex; ///< 0x0
    u8 unk2[6]; ///< 0x2
    s64 pAnimObjA; ///< 0x8
    s64 pAnimObjB; ///< 0x10
    s64 pSearchEntry; ///< 0x18
    s64 pStampAnim; ///< 0x20
    s64 pAlphaAnim; ///< 0x28
    u8 unk30[8]; ///< 0x30
    s64 pSpr; ///< 0x38
} evtSearchPanelDraw;
SIZE_ASSERT(evtSearchPanelDraw, 64);
OFFSET_ASSERT(evtSearchPanelDraw, entryIndex, 0);
OFFSET_ASSERT(evtSearchPanelDraw, unk2, 2);
OFFSET_ASSERT(evtSearchPanelDraw, pAnimObjA, 8);
OFFSET_ASSERT(evtSearchPanelDraw, pAnimObjB, 16);
OFFSET_ASSERT(evtSearchPanelDraw, pSearchEntry, 24);
OFFSET_ASSERT(evtSearchPanelDraw, pStampAnim, 32);
OFFSET_ASSERT(evtSearchPanelDraw, pAlphaAnim, 40);
OFFSET_ASSERT(evtSearchPanelDraw, unk30, 48);
OFFSET_ASSERT(evtSearchPanelDraw, pSpr, 56);

#ifdef __cplusplus
extern "C" {
#endif
s64 evtReadIconStart(void);
s64 evtReadIconUpdate(gfdTask *a0) HIDDEN;
s64 gameFreeWorkDataA(gfdTask *a0) HIDDEN;
s32 evtDrawDialUpdate(gfdTask *pTask, f32 dt) HIDDEN;
void evtFreeWorkDataA(gfdTask *pTask) HIDDEN;
void evtDialArgRandomize(evtDialRandomLayout *a0);
gfdTask *evtDrawDialRefresh(void);
s64 evtCreateSysSaveTaskStart(gfdTask *a0);
s64 evtSaveMenuUpdate(gfdTask *a1) HIDDEN;
s64 evtDestroyPanelSearchWork(gfdTask *a0) HIDDEN;
utlListNodeWork_s *evtMenuSetState(utlListNodeWork_s *node, u16 state);
bool evtPanelWaitDone(evtPanelWaitAnimList *a0);
s64 evtDrawPanelSearch(s64 a0, evtSearchPanelDraw *a1) HIDDEN;
utlListWork_s **evtPanelAnimRandomize(utlListWork_s **a0, f32 a1, f32 a2);
s64 evtEndDrawDial(gfdTask *a0) HIDDEN;
s64 appStorageTaskPoll(appStorageTaskPollTask *a0) HIDDEN;
void evtFreeBuffer48(evtBufferOwner *a0) HIDDEN;
void evtDrawDial(s64 a0, evtDialDraw *a1) HIDDEN;
s32 evtRandRange(s32 min, s32 max);
extern sprWork_s *evtSaveLoadSprHandle HIDDEN;
#ifdef __cplusplus
}
#endif
