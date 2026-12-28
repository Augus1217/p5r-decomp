#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xD0.
typedef struct bltDispatcherSlotTable_tag
{
    s64 pSlotBase; ///< 0x0
    u8 unk8[16]; ///< 0x8
    s64 pHead; ///< 0x18
    u8 isHeadSet; ///< 0x20
    u8 unk21[23]; ///< 0x21
    s64 pNext; ///< 0x38
    u8 isNextSet; ///< 0x40
    u8 unk41[23]; ///< 0x41
    s64 pPrev; ///< 0x58
    u8 isPrevSet; ///< 0x60
    u8 unk61[23]; ///< 0x61
    s64 pCurrent; ///< 0x78
    u8 isCurrentSet; ///< 0x80
    u8 unk81[23]; ///< 0x81
    s64 pPending; ///< 0x98
    u8 isPendingSet; ///< 0xA0
    u8 unka1[23]; ///< 0xA1
    s64 pRetired; ///< 0xB8
    u8 isRetiredSet; ///< 0xC0
    u8 unkc1[7]; ///< 0xC1
    s64 pLast; ///< 0xC8
} bltDispatcherSlotTable;
SIZE_ASSERT(bltDispatcherSlotTable, 208);
OFFSET_ASSERT(bltDispatcherSlotTable, pSlotBase, 0);
OFFSET_ASSERT(bltDispatcherSlotTable, unk8, 8);
OFFSET_ASSERT(bltDispatcherSlotTable, pHead, 24);
OFFSET_ASSERT(bltDispatcherSlotTable, isHeadSet, 32);
OFFSET_ASSERT(bltDispatcherSlotTable, unk21, 33);
OFFSET_ASSERT(bltDispatcherSlotTable, pNext, 56);
OFFSET_ASSERT(bltDispatcherSlotTable, isNextSet, 64);
OFFSET_ASSERT(bltDispatcherSlotTable, unk41, 65);
OFFSET_ASSERT(bltDispatcherSlotTable, pPrev, 88);
OFFSET_ASSERT(bltDispatcherSlotTable, isPrevSet, 96);
OFFSET_ASSERT(bltDispatcherSlotTable, unk61, 97);
OFFSET_ASSERT(bltDispatcherSlotTable, pCurrent, 120);
OFFSET_ASSERT(bltDispatcherSlotTable, isCurrentSet, 128);
OFFSET_ASSERT(bltDispatcherSlotTable, unk81, 129);
OFFSET_ASSERT(bltDispatcherSlotTable, pPending, 152);
OFFSET_ASSERT(bltDispatcherSlotTable, isPendingSet, 160);
OFFSET_ASSERT(bltDispatcherSlotTable, unka1, 161);
OFFSET_ASSERT(bltDispatcherSlotTable, pRetired, 184);
OFFSET_ASSERT(bltDispatcherSlotTable, isRetiredSet, 192);
OFFSET_ASSERT(bltDispatcherSlotTable, unkc1, 193);
OFFSET_ASSERT(bltDispatcherSlotTable, pLast, 200);

/// Size 0x10.
typedef struct bulletCopyPairA_tag
{
    f32 crossX; ///< 0x0
    f32 crossZ; ///< 0x4
    s64 id; ///< 0x8
} bulletCopyPairA;
SIZE_ASSERT(bulletCopyPairA, 16);
OFFSET_ASSERT(bulletCopyPairA, crossX, 0);
OFFSET_ASSERT(bulletCopyPairA, crossZ, 4);
OFFSET_ASSERT(bulletCopyPairA, id, 8);

/// Size 0x10.
typedef struct bulletCopyPairB_tag
{
    s64 pBody; ///< 0x0
    s64 id; ///< 0x8
} bulletCopyPairB;
SIZE_ASSERT(bulletCopyPairB, 16);
OFFSET_ASSERT(bulletCopyPairB, pBody, 0);
OFFSET_ASSERT(bulletCopyPairB, id, 8);

/// Size 0x138.
typedef struct gameColorMatchState_tag
{
    s32 colorMode; ///< 0x0
    u8 unk4[4]; ///< 0x4
    f32 value; ///< 0x8
    u8 unkc[280]; ///< 0xC
    f32 colorR; ///< 0x124
    f32 colorG; ///< 0x128
    f32 colorB; ///< 0x12C
    f32 colorA; ///< 0x130
    f32 epsSq; ///< 0x134
} gameColorMatchState;
SIZE_ASSERT(gameColorMatchState, 312);
OFFSET_ASSERT(gameColorMatchState, colorMode, 0);
OFFSET_ASSERT(gameColorMatchState, unk4, 4);
OFFSET_ASSERT(gameColorMatchState, value, 8);
OFFSET_ASSERT(gameColorMatchState, unkc, 12);
OFFSET_ASSERT(gameColorMatchState, colorR, 292);
OFFSET_ASSERT(gameColorMatchState, colorG, 296);
OFFSET_ASSERT(gameColorMatchState, colorB, 300);
OFFSET_ASSERT(gameColorMatchState, colorA, 304);
OFFSET_ASSERT(gameColorMatchState, epsSq, 308);

/// Size 0x10.
typedef struct gameEntryFrom_tag
{
    f32 x; ///< 0x0
    f32 posX; ///< 0x4
    s64 value; ///< 0x8
} gameEntryFrom;
SIZE_ASSERT(gameEntryFrom, 16);
OFFSET_ASSERT(gameEntryFrom, x, 0);
OFFSET_ASSERT(gameEntryFrom, posX, 4);
OFFSET_ASSERT(gameEntryFrom, value, 8);

/// Size 0x10.
typedef struct gameEntryMid_tag
{
    f32 x; ///< 0x0
    f32 posX; ///< 0x4
    s64 value; ///< 0x8
} gameEntryMid;
SIZE_ASSERT(gameEntryMid, 16);
OFFSET_ASSERT(gameEntryMid, x, 0);
OFFSET_ASSERT(gameEntryMid, posX, 4);
OFFSET_ASSERT(gameEntryMid, value, 8);

/// Size 0x598.
typedef struct gameEntryStack_tag
{
    s32 num; ///< 0x0
    u8 unk4[352]; ///< 0x4
    s8 isActive; ///< 0x164
    u8 unk165[1067]; ///< 0x165
    u8 unk590; ///< 0x590
    u8 unk591[7]; ///< 0x591
} gameEntryStack;
SIZE_ASSERT(gameEntryStack, 1432);
OFFSET_ASSERT(gameEntryStack, num, 0);
OFFSET_ASSERT(gameEntryStack, unk4, 4);
OFFSET_ASSERT(gameEntryStack, isActive, 356);
OFFSET_ASSERT(gameEntryStack, unk165, 357);
OFFSET_ASSERT(gameEntryStack, unk590, 1424);
OFFSET_ASSERT(gameEntryStack, unk591, 1425);

/// Size 0x10.
typedef struct gameEntryTo_tag
{
    f32 x; ///< 0x0
    f32 posX; ///< 0x4
    s64 value; ///< 0x8
} gameEntryTo;
SIZE_ASSERT(gameEntryTo, 16);
OFFSET_ASSERT(gameEntryTo, x, 0);
OFFSET_ASSERT(gameEntryTo, posX, 4);
OFFSET_ASSERT(gameEntryTo, value, 8);

/// Size 0x168.
typedef struct gameSimplexSolverState_tag
{
    s32 iterCount; ///< 0x0
    u8 unk4[288]; ///< 0x4
    char scratchBuf[13]; ///< 0x124
    u8 hasHit; ///< 0x131
    s16 simplexNum; ///< 0x132
    u8 unk134[4]; ///< 0x134
    u8 flags; ///< 0x138
    u8 unk139[19]; ///< 0x139
    u8 stateBits; ///< 0x14C
    u8 unk14d[3]; ///< 0x14D
    s64 pCache; ///< 0x150
    s64 pLastSupport; ///< 0x158
    u8 usedMask; ///< 0x160
    u8 unk161[3]; ///< 0x161
    u8 isInit; ///< 0x164
    u8 unk165[3]; ///< 0x165
} gameSimplexSolverState;
SIZE_ASSERT(gameSimplexSolverState, 360);
OFFSET_ASSERT(gameSimplexSolverState, iterCount, 0);
OFFSET_ASSERT(gameSimplexSolverState, unk4, 4);
OFFSET_ASSERT(gameSimplexSolverState, scratchBuf, 292);
OFFSET_ASSERT(gameSimplexSolverState, hasHit, 305);
OFFSET_ASSERT(gameSimplexSolverState, simplexNum, 306);
OFFSET_ASSERT(gameSimplexSolverState, unk134, 308);
OFFSET_ASSERT(gameSimplexSolverState, flags, 312);
OFFSET_ASSERT(gameSimplexSolverState, unk139, 313);
OFFSET_ASSERT(gameSimplexSolverState, stateBits, 332);
OFFSET_ASSERT(gameSimplexSolverState, unk14d, 333);
OFFSET_ASSERT(gameSimplexSolverState, pCache, 336);
OFFSET_ASSERT(gameSimplexSolverState, pLastSupport, 344);
OFFSET_ASSERT(gameSimplexSolverState, usedMask, 352);
OFFSET_ASSERT(gameSimplexSolverState, unk161, 353);
OFFSET_ASSERT(gameSimplexSolverState, isInit, 356);
OFFSET_ASSERT(gameSimplexSolverState, unk165, 357);

/// Size 0x10.
typedef struct gameStateRecordOut_tag
{
    s64 id; ///< 0x0
    s64 value; ///< 0x8
} gameStateRecordOut;
SIZE_ASSERT(gameStateRecordOut, 16);
OFFSET_ASSERT(gameStateRecordOut, id, 0);
OFFSET_ASSERT(gameStateRecordOut, value, 8);

/// Size 0x10.
typedef struct gameStateRecord_tag
{
    f32 x; ///< 0x0
    f32 y; ///< 0x4
    s64 dot; ///< 0x8
} gameStateRecord;
SIZE_ASSERT(gameStateRecord, 16);
OFFSET_ASSERT(gameStateRecord, x, 0);
OFFSET_ASSERT(gameStateRecord, y, 4);
OFFSET_ASSERT(gameStateRecord, dot, 8);

extern "C" {
s32 *bulletEntryStackPush(gameEntryStack *stack, gameEntryFrom *from, gameEntryTo *to, gameEntryMid *mid);
s64 bulletTriangleClosestPoint_0(s64 unusedArg, gameVec3Ref *point, f32 *triA, f32 *triB, f32 *triC, s64 closest);
s32 bulletTetrahedronClosestPoint_0(s64 unusedArg, f32 *point, gameVec3Ref *p0, gameVec3Ref *p1, gameVec3Ref *p2, gameVec3Ref *p3, s64 closest);
bool bulletBodyStateSave(btVoronoiSimplexSolver *pSolver, gameStateRecord *pRecord);
s32 bulletColorMatch(gameColorMatchState *state, needleBlendColor *color);
s64 bulletBodyStateStore(s64 body, gameStateRecordOut *record);
bool bulletCopyPairs(btVoronoiSimplexSolver *pSolver, bulletCopyPairA *pPairA, bulletCopyPairB *pPairB);
}
