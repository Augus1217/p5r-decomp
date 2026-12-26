#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
typedef struct btlDungeonMatchRecord_tag
{
    s64 id; ///< 0x0
    s64 seed; ///< 0x8
    s64 score; ///< 0x10
    s64 time; ///< 0x18
    u8 result; ///< 0x20
    u8 unk21[7]; ///< 0x21
} btlDungeonMatchRecord;
SIZE_ASSERT(btlDungeonMatchRecord, 40);
OFFSET_ASSERT(btlDungeonMatchRecord, id, 0);
OFFSET_ASSERT(btlDungeonMatchRecord, seed, 8);
OFFSET_ASSERT(btlDungeonMatchRecord, score, 16);
OFFSET_ASSERT(btlDungeonMatchRecord, time, 24);
OFFSET_ASSERT(btlDungeonMatchRecord, result, 32);
OFFSET_ASSERT(btlDungeonMatchRecord, unk21, 33);

/// Size 0x50.
typedef struct btlDungeonMatchState_tag
{
    s64 rngState; ///< 0x0
    s64 turn; ///< 0x8
    s64 phase; ///< 0x10
    s64 round; ///< 0x18
    s64 wins; ///< 0x20
    s64 losses; ///< 0x28
    s64 score; ///< 0x30
    s64 timer; ///< 0x38
    s64 pending; ///< 0x40
    u8 isOver; ///< 0x48
    u8 unk49[7]; ///< 0x49
} btlDungeonMatchState;
SIZE_ASSERT(btlDungeonMatchState, 80);
OFFSET_ASSERT(btlDungeonMatchState, rngState, 0);
OFFSET_ASSERT(btlDungeonMatchState, turn, 8);
OFFSET_ASSERT(btlDungeonMatchState, phase, 16);
OFFSET_ASSERT(btlDungeonMatchState, round, 24);
OFFSET_ASSERT(btlDungeonMatchState, wins, 32);
OFFSET_ASSERT(btlDungeonMatchState, losses, 40);
OFFSET_ASSERT(btlDungeonMatchState, score, 48);
OFFSET_ASSERT(btlDungeonMatchState, timer, 56);
OFFSET_ASSERT(btlDungeonMatchState, pending, 64);
OFFSET_ASSERT(btlDungeonMatchState, isOver, 72);
OFFSET_ASSERT(btlDungeonMatchState, unk49, 73);

/// Size 0x2A8.
typedef struct gfdAudienceSlot_tag
{
    u8 unk0[672]; ///< 0x0
    s32 frameCount; ///< 0x2A0
    f32 duration; ///< 0x2A4
} gfdAudienceSlot;
SIZE_ASSERT(gfdAudienceSlot, 680);
OFFSET_ASSERT(gfdAudienceSlot, unk0, 0);
OFFSET_ASSERT(gfdAudienceSlot, frameCount, 672);
OFFSET_ASSERT(gfdAudienceSlot, duration, 676);

/// Size 0x378.
typedef struct gfdStateData_tag
{
    s32 state; ///< 0x0
    u8 unk4[511]; ///< 0x4
    s8 counter; ///< 0x203
    u8 unk204[12]; ///< 0x204
    btlDungeonMatchState *pMatchState; ///< 0x210
    btlDungeonMatchRecord *pMatchRecord; ///< 0x218
    u32 *pData; ///< 0x220
    u8 unk228[4]; ///< 0x228
    u8 ready; ///< 0x22C
    s8 isActive; ///< 0x22D
    s8 isDirty; ///< 0x22E
    s8 isLocked; ///< 0x22F
    s64 rngState; ///< 0x230
    s64 rngAux; ///< 0x238
    s64 valueA; ///< 0x240
    s64 valueB; ///< 0x248
    s64 wins; ///< 0x250
    s64 losses; ///< 0x258
    s64 draws; ///< 0x260
    s64 rounds; ///< 0x268
    s64 turns; ///< 0x270
    s8 isOver; ///< 0x278
    u8 unk279[183]; ///< 0x279
    s32 score; ///< 0x330
    s8 retryNum; ///< 0x334
    u8 unk335[67]; ///< 0x335
} gfdStateData;
SIZE_ASSERT(gfdStateData, 888);
OFFSET_ASSERT(gfdStateData, state, 0);
OFFSET_ASSERT(gfdStateData, unk4, 4);
OFFSET_ASSERT(gfdStateData, counter, 515);
OFFSET_ASSERT(gfdStateData, unk204, 516);
OFFSET_ASSERT(gfdStateData, pMatchState, 528);
OFFSET_ASSERT(gfdStateData, pMatchRecord, 536);
OFFSET_ASSERT(gfdStateData, pData, 544);
OFFSET_ASSERT(gfdStateData, unk228, 552);
OFFSET_ASSERT(gfdStateData, ready, 556);
OFFSET_ASSERT(gfdStateData, isActive, 557);
OFFSET_ASSERT(gfdStateData, isDirty, 558);
OFFSET_ASSERT(gfdStateData, isLocked, 559);
OFFSET_ASSERT(gfdStateData, rngState, 560);
OFFSET_ASSERT(gfdStateData, rngAux, 568);
OFFSET_ASSERT(gfdStateData, valueA, 576);
OFFSET_ASSERT(gfdStateData, valueB, 584);
OFFSET_ASSERT(gfdStateData, wins, 592);
OFFSET_ASSERT(gfdStateData, losses, 600);
OFFSET_ASSERT(gfdStateData, draws, 608);
OFFSET_ASSERT(gfdStateData, rounds, 616);
OFFSET_ASSERT(gfdStateData, turns, 624);
OFFSET_ASSERT(gfdStateData, isOver, 632);
OFFSET_ASSERT(gfdStateData, unk279, 633);
OFFSET_ASSERT(gfdStateData, score, 816);
OFFSET_ASSERT(gfdStateData, retryNum, 820);
OFFSET_ASSERT(gfdStateData, unk335, 821);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *gfdAudienceSlotGet(s64 a0, gfdAudienceSlot *a1, s32 a2, s32 a3) HIDDEN;
s64 gfdNoop(void) HIDDEN;
void gfdReceptionAudienceDraw(s64 a0, fldCtx *a1) HIDDEN;
s64 gfdCheckChunkStart(gfdTask *a0);
s64 royalNetworkPlayGOMessageBmd(gfdTask *a0) HIDDEN;
void gfdCheckChunkFree(gfdTask *pTask) HIDDEN;
s32 gfdPlayGOResultGet(u32 *pResult);
gfdTaskHandle *gfdDungeonMatchStart(void);
s64 gfdDungeonMatchProc(gfdTask *a0) HIDDEN;
s64 gfdDungeonMatchFree(gfdTask *a0) HIDDEN;
bool gfdGameTryEnter(void);
s32 gfdGameIsRunning(void);
bool gfdGameTryPause(void);
s32 gfdGameIsPlaying(void);
bool gameIsSaveEnabled(void);
s32 btlDungeonMatchCheckReady(void);
s32 btlDungeonMatchStartRequest(s64 a1, s64 a2, s64 a3);
s32 btlDungeonMatchUpdate(void);
bool btlDungeonMatchAdvance(void);
s32 btlPackageGetCapacity(void);
void btlNetLoginProcStart(s64 a0, bool a1);
s64 appSoftKeyboardTask(gfdTask *a0) HIDDEN;
extern u8 gfdCheckChunkBusy HIDDEN;
extern s32 gfdPlayGOResult HIDDEN;
extern gfdStateData *gameState HIDDEN;
#ifdef __cplusplus
}
#endif
