#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x14.
typedef struct cmmMemoryGameParam_tag
{
    s16 paramId; ///< 0x0
    s16 mode; ///< 0x2
    s16 stage; ///< 0x4
    s16 rows; ///< 0x6
    s16 cols; ///< 0x8
    s16 cardKind; ///< 0xA
    s16 bonus; ///< 0xC
    s16 reward; ///< 0xE
    f32 timeLimitSec; ///< 0x10
} cmmMemoryGameParam;
SIZE_ASSERT(cmmMemoryGameParam, 20);
OFFSET_ASSERT(cmmMemoryGameParam, paramId, 0);
OFFSET_ASSERT(cmmMemoryGameParam, mode, 2);
OFFSET_ASSERT(cmmMemoryGameParam, stage, 4);
OFFSET_ASSERT(cmmMemoryGameParam, rows, 6);
OFFSET_ASSERT(cmmMemoryGameParam, cols, 8);
OFFSET_ASSERT(cmmMemoryGameParam, cardKind, 10);
OFFSET_ASSERT(cmmMemoryGameParam, bonus, 12);
OFFSET_ASSERT(cmmMemoryGameParam, reward, 14);
OFFSET_ASSERT(cmmMemoryGameParam, timeLimitSec, 16);

/// Size 0x60.
typedef struct fldHudDrawWork_tag
{
    u8 unk0[4]; ///< 0x0
    s16 drawId; ///< 0x4
    u8 unk6[18]; ///< 0x6
    s32 drawCount; ///< 0x18
    u8 unk1c[12]; ///< 0x1C
    f32 progress; ///< 0x28
    s16 mode; ///< 0x2C
    s16 frameIdx; ///< 0x2E
    s16 targetIdx; ///< 0x30
    s16 animIds[9]; ///< 0x32
    f32 alpha; ///< 0x44
    s16 active; ///< 0x48
    u8 unk4a[2]; ///< 0x4A
    f32 posX; ///< 0x4C
    f32 posY; ///< 0x50
    u8 unk54[4]; ///< 0x54
    s64 pSpriteList; ///< 0x58
} fldHudDrawWork;
SIZE_ASSERT(fldHudDrawWork, 96);
OFFSET_ASSERT(fldHudDrawWork, unk0, 0);
OFFSET_ASSERT(fldHudDrawWork, drawId, 4);
OFFSET_ASSERT(fldHudDrawWork, unk6, 6);
OFFSET_ASSERT(fldHudDrawWork, drawCount, 24);
OFFSET_ASSERT(fldHudDrawWork, unk1c, 28);
OFFSET_ASSERT(fldHudDrawWork, progress, 40);
OFFSET_ASSERT(fldHudDrawWork, mode, 44);
OFFSET_ASSERT(fldHudDrawWork, frameIdx, 46);
OFFSET_ASSERT(fldHudDrawWork, targetIdx, 48);
OFFSET_ASSERT(fldHudDrawWork, animIds, 50);
OFFSET_ASSERT(fldHudDrawWork, alpha, 68);
OFFSET_ASSERT(fldHudDrawWork, active, 72);
OFFSET_ASSERT(fldHudDrawWork, unk4a, 74);
OFFSET_ASSERT(fldHudDrawWork, posX, 76);
OFFSET_ASSERT(fldHudDrawWork, posY, 80);
OFFSET_ASSERT(fldHudDrawWork, unk54, 84);
OFFSET_ASSERT(fldHudDrawWork, pSpriteList, 88);

/// Size 0x18.
typedef struct fldMinigameLayoutRecord_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
} fldMinigameLayoutRecord;
SIZE_ASSERT(fldMinigameLayoutRecord, 24);
OFFSET_ASSERT(fldMinigameLayoutRecord, unk0, 0);
OFFSET_ASSERT(fldMinigameLayoutRecord, unk8, 8);
OFFSET_ASSERT(fldMinigameLayoutRecord, unk10, 16);

/// Size 0x18.
typedef struct fldMinigameParamRecord_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
} fldMinigameParamRecord;
SIZE_ASSERT(fldMinigameParamRecord, 24);
OFFSET_ASSERT(fldMinigameParamRecord, unk0, 0);
OFFSET_ASSERT(fldMinigameParamRecord, unk8, 8);
OFFSET_ASSERT(fldMinigameParamRecord, unk10, 16);

/// Size 0x18.
typedef struct fldMinigameResource_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
} fldMinigameResource;
SIZE_ASSERT(fldMinigameResource, 24);
OFFSET_ASSERT(fldMinigameResource, unk0, 0);
OFFSET_ASSERT(fldMinigameResource, unk8, 8);
OFFSET_ASSERT(fldMinigameResource, unk10, 16);

#ifdef __cplusplus
extern "C" {
#endif
char *cmmMemoryGameStart(cmmMemoryGameParam *a0);
s64 cmmMemoryGameEventUpdate(gfdTask *a0, f32 a1) HIDDEN;
s64 cmmMemoryGameEventEnd(gfdTask *a0) HIDDEN;
s32 cmmMemoryGameGetState(void);
void fldDrawHudOverlay(s64 a0, fldHudDrawWork *a1) HIDDEN;
long double cmmMemoryKeyframeEvaluate(char *a0, s64 a1, u16 a2, f32 a3);
s32 fldBattingTaskUpdate(gfdTask *pTask, f32 dt) HIDDEN;
extern char fldMinigameStringTable[34] HIDDEN;
extern fldMinigameParamRecord fldMinigameParamTable HIDDEN;
extern fldMinigameLayoutRecord fldMinigameLayoutTable HIDDEN;
extern fldMinigameMessageEntry fldMinigameMessageTable HIDDEN;
extern fldMinigameResource fldMinigameResourceTable HIDDEN;
extern u32 fldMinigameFileTable[4] HIDDEN;
extern u32 fldHudSpriteIds[7] HIDDEN;
extern u32 fldHudDigitSpritesLarge[10] HIDDEN;
extern u32 fldHudDigitSpritesSmall[10] HIDDEN;
extern f32 fldBattingParamTable[3] HIDDEN;
extern f32 fldBattingStringTable[3] HIDDEN;
extern u64 fldFishingParamTable[5] HIDDEN;
extern bool cmmMemoryGameSucceeded HIDDEN;
extern void *cmmMemoryGameTask HIDDEN;
#ifdef __cplusplus
}
#endif
