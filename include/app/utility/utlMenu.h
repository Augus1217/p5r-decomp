#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/gui/btlGuiResult.h"

/// Size 0x48.
typedef struct utlMenuSlotLayout_tag
{
    s32 headCount; ///< 0x0
    s32 slotCount; ///< 0x4
    s32 slotStart; ///< 0x8
    s32 tailCount; ///< 0xC
    s64 pSlotHeads; ///< 0x10
    s64 pTailBase; ///< 0x18
    s64 pTailCur; ///< 0x20
    s64 pHeadIdx; ///< 0x28
    s64 pHeadCode; ///< 0x30
    s64 pSlotRange; ///< 0x38
    s64 pSlotLimit; ///< 0x40
} utlMenuSlotLayout;
SIZE_ASSERT(utlMenuSlotLayout, 72);
OFFSET_ASSERT(utlMenuSlotLayout, headCount, 0);
OFFSET_ASSERT(utlMenuSlotLayout, slotCount, 4);
OFFSET_ASSERT(utlMenuSlotLayout, slotStart, 8);
OFFSET_ASSERT(utlMenuSlotLayout, tailCount, 12);
OFFSET_ASSERT(utlMenuSlotLayout, pSlotHeads, 16);
OFFSET_ASSERT(utlMenuSlotLayout, pTailBase, 24);
OFFSET_ASSERT(utlMenuSlotLayout, pTailCur, 32);
OFFSET_ASSERT(utlMenuSlotLayout, pHeadIdx, 40);
OFFSET_ASSERT(utlMenuSlotLayout, pHeadCode, 48);
OFFSET_ASSERT(utlMenuSlotLayout, pSlotRange, 56);
OFFSET_ASSERT(utlMenuSlotLayout, pSlotLimit, 64);

/// Size 0x88.
typedef struct utlMenuStateInitWork_tag
{
    s32 isRunning; ///< 0x0
    s32 mode; ///< 0x4
    u8 unk8[4]; ///< 0x8
    u8 isDone; ///< 0xC
    u8 unkd[3]; ///< 0xD
    f32 startTime; ///< 0x10
    u8 unk14[8]; ///< 0x14
    f32 durationSec; ///< 0x1C
    s64 pWork; ///< 0x20
    s64 scaleXY; ///< 0x28
    s32 alpha; ///< 0x30
    f32 posX; ///< 0x34
    f32 posY; ///< 0x38
    f32 destX; ///< 0x3C
    f32 angle; ///< 0x40
    f32 alphaTo; ///< 0x44
    f32 alphaFrom; ///< 0x48
    s32 uvX; ///< 0x4C
    s32 uvY; ///< 0x50
    s32 uvW; ///< 0x54
    s32 uvH; ///< 0x58
    s32 uvOffX; ///< 0x5C
    s32 uvOffY; ///< 0x60
    u8 unk64[36]; ///< 0x64
} utlMenuStateInitWork;
SIZE_ASSERT(utlMenuStateInitWork, 136);
OFFSET_ASSERT(utlMenuStateInitWork, isRunning, 0);
OFFSET_ASSERT(utlMenuStateInitWork, mode, 4);
OFFSET_ASSERT(utlMenuStateInitWork, unk8, 8);
OFFSET_ASSERT(utlMenuStateInitWork, isDone, 12);
OFFSET_ASSERT(utlMenuStateInitWork, unkd, 13);
OFFSET_ASSERT(utlMenuStateInitWork, startTime, 16);
OFFSET_ASSERT(utlMenuStateInitWork, unk14, 20);
OFFSET_ASSERT(utlMenuStateInitWork, durationSec, 28);
OFFSET_ASSERT(utlMenuStateInitWork, pWork, 32);
OFFSET_ASSERT(utlMenuStateInitWork, scaleXY, 40);
OFFSET_ASSERT(utlMenuStateInitWork, alpha, 48);
OFFSET_ASSERT(utlMenuStateInitWork, posX, 52);
OFFSET_ASSERT(utlMenuStateInitWork, posY, 56);
OFFSET_ASSERT(utlMenuStateInitWork, destX, 60);
OFFSET_ASSERT(utlMenuStateInitWork, angle, 64);
OFFSET_ASSERT(utlMenuStateInitWork, alphaTo, 68);
OFFSET_ASSERT(utlMenuStateInitWork, alphaFrom, 72);
OFFSET_ASSERT(utlMenuStateInitWork, uvX, 76);
OFFSET_ASSERT(utlMenuStateInitWork, uvY, 80);
OFFSET_ASSERT(utlMenuStateInitWork, uvW, 84);
OFFSET_ASSERT(utlMenuStateInitWork, uvH, 88);
OFFSET_ASSERT(utlMenuStateInitWork, uvOffX, 92);
OFFSET_ASSERT(utlMenuStateInitWork, uvOffY, 96);
OFFSET_ASSERT(utlMenuStateInitWork, unk64, 100);

/// Size 0x70.
typedef struct utlMenuState_tag
{
    s32 state; ///< 0x0
    s32 frame; ///< 0x4
    u8 unk8[4]; ///< 0x8
    u8 isDone; ///< 0xC
    u8 unkd[3]; ///< 0xD
    f32 timeLimit; ///< 0x10
    u8 unk14[8]; ///< 0x14
    f32 duration; ///< 0x1C
    f32 time; ///< 0x20
    f32 ratio; ///< 0x24
    f32 lerpFrom; ///< 0x28
    f32 lerpTo; ///< 0x2C
    f32 lerpOut; ///< 0x30
    f32 rangeMin; ///< 0x34
    f32 rangeMax; ///< 0x38
    f32 rangeOut; ///< 0x3C
    f32 fromX; ///< 0x40
    f32 toX; ///< 0x44
    f32 outX; ///< 0x48
    u8 unk4c[8]; ///< 0x4C
    btlPointF fromPos; ///< 0x54
    btlPointF toPos; ///< 0x5C
    u8 isLooping; ///< 0x64
    u8 unk65[3]; ///< 0x65
    f32 lastVal; ///< 0x68
    u8 isPaused; ///< 0x6C
    u8 pad_6d[3]; ///< 0x6D
} utlMenuState;
SIZE_ASSERT(utlMenuState, 112);
OFFSET_ASSERT(utlMenuState, state, 0);
OFFSET_ASSERT(utlMenuState, frame, 4);
OFFSET_ASSERT(utlMenuState, unk8, 8);
OFFSET_ASSERT(utlMenuState, isDone, 12);
OFFSET_ASSERT(utlMenuState, unkd, 13);
OFFSET_ASSERT(utlMenuState, timeLimit, 16);
OFFSET_ASSERT(utlMenuState, unk14, 20);
OFFSET_ASSERT(utlMenuState, duration, 28);
OFFSET_ASSERT(utlMenuState, time, 32);
OFFSET_ASSERT(utlMenuState, ratio, 36);
OFFSET_ASSERT(utlMenuState, lerpFrom, 40);
OFFSET_ASSERT(utlMenuState, lerpTo, 44);
OFFSET_ASSERT(utlMenuState, lerpOut, 48);
OFFSET_ASSERT(utlMenuState, rangeMin, 52);
OFFSET_ASSERT(utlMenuState, rangeMax, 56);
OFFSET_ASSERT(utlMenuState, rangeOut, 60);
OFFSET_ASSERT(utlMenuState, fromX, 64);
OFFSET_ASSERT(utlMenuState, toX, 68);
OFFSET_ASSERT(utlMenuState, outX, 72);
OFFSET_ASSERT(utlMenuState, unk4c, 76);
OFFSET_ASSERT(utlMenuState, fromPos, 84);
OFFSET_ASSERT(utlMenuState, toPos, 92);
OFFSET_ASSERT(utlMenuState, isLooping, 100);
OFFSET_ASSERT(utlMenuState, unk65, 101);
OFFSET_ASSERT(utlMenuState, lastVal, 104);
OFFSET_ASSERT(utlMenuState, isPaused, 108);

#ifdef __cplusplus
extern "C" {
#endif
void utlMenuStateInit(utlMenuStateInitWork *pWork, s32 mode, s32 duration, s32 delay, u32 *pUvOffset, u32 *pUvSize, f32 posX, f32 posY, f32 angle, f32 alphaTo);
void utlMenuListBuildSlots(utlMenuSlotLayout *a0, s32 a1, s64 a2, s32 a3, s32 a4);
s32 utlMenuListUpdateCursor(void *a0, s32 *a1, s32 *a2, char a3, f32 a4);
bool utlMenuStateIsDone(u32 *pState);
s32 utlMenuListUpdateCursorEx(void *a0, s32 *a1, s32 *a2, char a3, char a4, s16 a5, s16 a6, f32 a7);
s32 utlMenuListIsAllDone(u32 *pStates, u32 countArg);
void utlMenuStateUpdate(s64 a0, utlMenuState *a1, f32 a2);
extern f32 utlEaseTable4[4] HIDDEN;
extern f32 utlEaseTable6[6] HIDDEN;
#ifdef __cplusplus
}
#endif
