#pragma once

#include "types.h"
#include "forward.h"

struct utlMenuSlotLayout_tag
{
    s32 headCount;
    s32 slotCount;
    s32 slotStart;
    s32 tailCount;
    s64 pSlotHeads;
    s64 pTailBase;
    s64 pTailCur;
    s64 pHeadIdx;
    s64 pHeadCode;
    s64 pSlotRange;
    s64 pSlotLimit;
};
SIZE_ASSERT(utlMenuSlotLayout_tag, 72);
OFFSET_ASSERT(utlMenuSlotLayout_tag, headCount, 0);
OFFSET_ASSERT(utlMenuSlotLayout_tag, slotCount, 4);
OFFSET_ASSERT(utlMenuSlotLayout_tag, slotStart, 8);
OFFSET_ASSERT(utlMenuSlotLayout_tag, tailCount, 12);
OFFSET_ASSERT(utlMenuSlotLayout_tag, pSlotHeads, 16);
OFFSET_ASSERT(utlMenuSlotLayout_tag, pTailBase, 24);
OFFSET_ASSERT(utlMenuSlotLayout_tag, pTailCur, 32);
OFFSET_ASSERT(utlMenuSlotLayout_tag, pHeadIdx, 40);
OFFSET_ASSERT(utlMenuSlotLayout_tag, pHeadCode, 48);
OFFSET_ASSERT(utlMenuSlotLayout_tag, pSlotRange, 56);
OFFSET_ASSERT(utlMenuSlotLayout_tag, pSlotLimit, 64);

struct utlMenuStateInitWork_tag
{
    s32 isRunning;
    s32 mode;
    u8 unk8[4];
    u8 isDone;
    u8 unkd[3];
    f32 startTime;
    u8 unk14[8];
    f32 durationSec;
    s64 pWork;
    s64 scaleXY;
    s32 alpha;
    f32 posX;
    f32 posY;
    f32 destX;
    f32 angle;
    f32 alphaTo;
    f32 alphaFrom;
    s32 uvX;
    s32 uvY;
    s32 uvW;
    s32 uvH;
    s32 uvOffX;
    s32 uvOffY;
    u8 unk64[36];
};
SIZE_ASSERT(utlMenuStateInitWork_tag, 136);
OFFSET_ASSERT(utlMenuStateInitWork_tag, isRunning, 0);
OFFSET_ASSERT(utlMenuStateInitWork_tag, mode, 4);
OFFSET_ASSERT(utlMenuStateInitWork_tag, unk8, 8);
OFFSET_ASSERT(utlMenuStateInitWork_tag, isDone, 12);
OFFSET_ASSERT(utlMenuStateInitWork_tag, unkd, 13);
OFFSET_ASSERT(utlMenuStateInitWork_tag, startTime, 16);
OFFSET_ASSERT(utlMenuStateInitWork_tag, unk14, 20);
OFFSET_ASSERT(utlMenuStateInitWork_tag, durationSec, 28);
OFFSET_ASSERT(utlMenuStateInitWork_tag, pWork, 32);
OFFSET_ASSERT(utlMenuStateInitWork_tag, scaleXY, 40);
OFFSET_ASSERT(utlMenuStateInitWork_tag, alpha, 48);
OFFSET_ASSERT(utlMenuStateInitWork_tag, posX, 52);
OFFSET_ASSERT(utlMenuStateInitWork_tag, posY, 56);
OFFSET_ASSERT(utlMenuStateInitWork_tag, destX, 60);
OFFSET_ASSERT(utlMenuStateInitWork_tag, angle, 64);
OFFSET_ASSERT(utlMenuStateInitWork_tag, alphaTo, 68);
OFFSET_ASSERT(utlMenuStateInitWork_tag, alphaFrom, 72);
OFFSET_ASSERT(utlMenuStateInitWork_tag, uvX, 76);
OFFSET_ASSERT(utlMenuStateInitWork_tag, uvY, 80);
OFFSET_ASSERT(utlMenuStateInitWork_tag, uvW, 84);
OFFSET_ASSERT(utlMenuStateInitWork_tag, uvH, 88);
OFFSET_ASSERT(utlMenuStateInitWork_tag, uvOffX, 92);
OFFSET_ASSERT(utlMenuStateInitWork_tag, uvOffY, 96);
OFFSET_ASSERT(utlMenuStateInitWork_tag, unk64, 100);

struct utlMenuState_tag
{
    s32 state;
    s32 frame;
    u8 unk8[4];
    u8 isDone;
    u8 unkd[3];
    f32 timeLimit;
    u8 unk14[8];
    f32 duration;
    f32 time;
    f32 ratio;
    f32 lerpFrom;
    f32 lerpTo;
    f32 lerpOut;
    f32 rangeMin;
    f32 rangeMax;
    f32 rangeOut;
    f32 fromX;
    f32 toX;
    f32 outX;
    u8 unk4c[24];
    u8 isLooping;
    u8 unk65[3];
    f32 lastVal;
    u8 isPaused;
    u8 pad_6d[3];
};
SIZE_ASSERT(utlMenuState_tag, 112);
OFFSET_ASSERT(utlMenuState_tag, state, 0);
OFFSET_ASSERT(utlMenuState_tag, frame, 4);
OFFSET_ASSERT(utlMenuState_tag, unk8, 8);
OFFSET_ASSERT(utlMenuState_tag, isDone, 12);
OFFSET_ASSERT(utlMenuState_tag, unkd, 13);
OFFSET_ASSERT(utlMenuState_tag, timeLimit, 16);
OFFSET_ASSERT(utlMenuState_tag, unk14, 20);
OFFSET_ASSERT(utlMenuState_tag, duration, 28);
OFFSET_ASSERT(utlMenuState_tag, time, 32);
OFFSET_ASSERT(utlMenuState_tag, ratio, 36);
OFFSET_ASSERT(utlMenuState_tag, lerpFrom, 40);
OFFSET_ASSERT(utlMenuState_tag, lerpTo, 44);
OFFSET_ASSERT(utlMenuState_tag, lerpOut, 48);
OFFSET_ASSERT(utlMenuState_tag, rangeMin, 52);
OFFSET_ASSERT(utlMenuState_tag, rangeMax, 56);
OFFSET_ASSERT(utlMenuState_tag, rangeOut, 60);
OFFSET_ASSERT(utlMenuState_tag, fromX, 64);
OFFSET_ASSERT(utlMenuState_tag, toX, 68);
OFFSET_ASSERT(utlMenuState_tag, outX, 72);
OFFSET_ASSERT(utlMenuState_tag, unk4c, 76);
OFFSET_ASSERT(utlMenuState_tag, isLooping, 100);
OFFSET_ASSERT(utlMenuState_tag, unk65, 101);
OFFSET_ASSERT(utlMenuState_tag, lastVal, 104);
OFFSET_ASSERT(utlMenuState_tag, isPaused, 108);

#ifdef __cplusplus
extern "C" {
#endif
void utlMenuStateInit(utlMenuStateInitWork_tag *a0, s32 a1, s32 a2, s32 a3, u32 *a4, u32 *a5, f32 a6, f32 a7, f32 a8, f32 a9);
void utlMenuListBuildSlots(utlMenuSlotLayout_tag *a0, s32 a1, s64 a2, s32 a3, s32 a4);
s64 utlMenuListUpdateCursor(void *a0, s32 *a1, s32 *a2, char a3, f32 a4);
bool utlMenuStateIsDone(u32 *a1);
s64 utlMenuListUpdateCursorEx(void *a0, s32 *a1, s32 *a2, char a3, char a4, s16 a5, s16 a6, f32 a7);
s64 utlMenuListIsAllDone(u32 *a1, u32 a1_);
void utlMenuStateUpdate(s64 a0, utlMenuState_tag *a1, f32 a2);
#ifdef __cplusplus
}
#endif
