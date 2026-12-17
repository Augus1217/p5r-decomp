#pragma once

#include "types.h"
#include "forward.h"

struct cmmMemoryGameParam_tag
{
    s16 paramId;
    s16 mode;
    s16 stage;
    s16 rows;
    s16 cols;
    s16 cardKind;
    s16 bonus;
    s16 reward;
    f32 timeLimitSec;
};
SIZE_ASSERT(cmmMemoryGameParam_tag, 20);
OFFSET_ASSERT(cmmMemoryGameParam_tag, paramId, 0);
OFFSET_ASSERT(cmmMemoryGameParam_tag, mode, 2);
OFFSET_ASSERT(cmmMemoryGameParam_tag, stage, 4);
OFFSET_ASSERT(cmmMemoryGameParam_tag, rows, 6);
OFFSET_ASSERT(cmmMemoryGameParam_tag, cols, 8);
OFFSET_ASSERT(cmmMemoryGameParam_tag, cardKind, 10);
OFFSET_ASSERT(cmmMemoryGameParam_tag, bonus, 12);
OFFSET_ASSERT(cmmMemoryGameParam_tag, reward, 14);
OFFSET_ASSERT(cmmMemoryGameParam_tag, timeLimitSec, 16);

struct fldHudDrawWork_tag
{
    u8 unk0[4];
    s16 drawId;
    u8 unk6[18];
    s32 drawCount;
    u8 unk1c[12];
    f32 progress;
    s16 mode;
    s16 frameIdx;
    s16 targetIdx;
    u8 unk32[18];
    f32 alpha;
    s16 active;
    u8 unk4a[2];
    f32 posX;
    f32 posY;
    u8 unk54[4];
    s64 pSpriteList;
};
SIZE_ASSERT(fldHudDrawWork_tag, 96);
OFFSET_ASSERT(fldHudDrawWork_tag, unk0, 0);
OFFSET_ASSERT(fldHudDrawWork_tag, drawId, 4);
OFFSET_ASSERT(fldHudDrawWork_tag, unk6, 6);
OFFSET_ASSERT(fldHudDrawWork_tag, drawCount, 24);
OFFSET_ASSERT(fldHudDrawWork_tag, unk1c, 28);
OFFSET_ASSERT(fldHudDrawWork_tag, progress, 40);
OFFSET_ASSERT(fldHudDrawWork_tag, mode, 44);
OFFSET_ASSERT(fldHudDrawWork_tag, frameIdx, 46);
OFFSET_ASSERT(fldHudDrawWork_tag, targetIdx, 48);
OFFSET_ASSERT(fldHudDrawWork_tag, unk32, 50);
OFFSET_ASSERT(fldHudDrawWork_tag, alpha, 68);
OFFSET_ASSERT(fldHudDrawWork_tag, active, 72);
OFFSET_ASSERT(fldHudDrawWork_tag, unk4a, 74);
OFFSET_ASSERT(fldHudDrawWork_tag, posX, 76);
OFFSET_ASSERT(fldHudDrawWork_tag, posY, 80);
OFFSET_ASSERT(fldHudDrawWork_tag, unk54, 84);
OFFSET_ASSERT(fldHudDrawWork_tag, pSpriteList, 88);

#ifdef __cplusplus
extern "C" {
#endif
char *cmmMemoryGameStart(cmmMemoryGameParam_tag *a0);
s64 cmmMemoryGameEventUpdate(gfdTask_tag *a0, f32 a1);
s64 cmmMemoryGameEventEnd(gfdTask_tag *a0);
s64 cmmMemoryGameGetState(void);
void fldDrawHudOverlay(s64 a0, fldHudDrawWork_tag *a1);
long double cmmMemoryKeyframeEvaluate(char *a0, s64 a1, u16 a2, f32 a3);
s64 fldBattingTaskUpdate(s64 a0, f32 a1);
#ifdef __cplusplus
}
#endif
