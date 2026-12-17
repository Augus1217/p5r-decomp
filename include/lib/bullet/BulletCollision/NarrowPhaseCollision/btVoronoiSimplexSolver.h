#pragma once

#include "types.h"
#include "forward.h"

struct bltDispatcherSlotTable_tag
{
    s64 pSlotBase;
    u8 unk8[16];
    s64 pHead;
    u8 isHeadSet;
    u8 unk21[23];
    s64 pNext;
    u8 isNextSet;
    u8 unk41[23];
    s64 pPrev;
    u8 isPrevSet;
    u8 unk61[23];
    s64 pCurrent;
    u8 isCurrentSet;
    u8 unk81[23];
    s64 pPending;
    u8 isPendingSet;
    u8 unka1[23];
    s64 pRetired;
    u8 isRetiredSet;
    u8 unkc1[7];
    s64 pLast;
};
SIZE_ASSERT(bltDispatcherSlotTable_tag, 208);
OFFSET_ASSERT(bltDispatcherSlotTable_tag, pSlotBase, 0);
OFFSET_ASSERT(bltDispatcherSlotTable_tag, unk8, 8);
OFFSET_ASSERT(bltDispatcherSlotTable_tag, pHead, 24);
OFFSET_ASSERT(bltDispatcherSlotTable_tag, isHeadSet, 32);
OFFSET_ASSERT(bltDispatcherSlotTable_tag, unk21, 33);
OFFSET_ASSERT(bltDispatcherSlotTable_tag, pNext, 56);
OFFSET_ASSERT(bltDispatcherSlotTable_tag, isNextSet, 64);
OFFSET_ASSERT(bltDispatcherSlotTable_tag, unk41, 65);
OFFSET_ASSERT(bltDispatcherSlotTable_tag, pPrev, 88);
OFFSET_ASSERT(bltDispatcherSlotTable_tag, isPrevSet, 96);
OFFSET_ASSERT(bltDispatcherSlotTable_tag, unk61, 97);
OFFSET_ASSERT(bltDispatcherSlotTable_tag, pCurrent, 120);
OFFSET_ASSERT(bltDispatcherSlotTable_tag, isCurrentSet, 128);
OFFSET_ASSERT(bltDispatcherSlotTable_tag, unk81, 129);
OFFSET_ASSERT(bltDispatcherSlotTable_tag, pPending, 152);
OFFSET_ASSERT(bltDispatcherSlotTable_tag, isPendingSet, 160);
OFFSET_ASSERT(bltDispatcherSlotTable_tag, unka1, 161);
OFFSET_ASSERT(bltDispatcherSlotTable_tag, pRetired, 184);
OFFSET_ASSERT(bltDispatcherSlotTable_tag, isRetiredSet, 192);
OFFSET_ASSERT(bltDispatcherSlotTable_tag, unkc1, 193);
OFFSET_ASSERT(bltDispatcherSlotTable_tag, pLast, 200);

struct bulletCopyPairA_tag
{
    u8 unk0[8];
    s64 id;
};
SIZE_ASSERT(bulletCopyPairA_tag, 16);
OFFSET_ASSERT(bulletCopyPairA_tag, unk0, 0);
OFFSET_ASSERT(bulletCopyPairA_tag, id, 8);

struct bulletCopyPairB_tag
{
    u8 unk0[8];
    s64 id;
};
SIZE_ASSERT(bulletCopyPairB_tag, 16);
OFFSET_ASSERT(bulletCopyPairB_tag, unk0, 0);
OFFSET_ASSERT(bulletCopyPairB_tag, id, 8);

struct gameColorMatchState_tag
{
    s32 colorMode;
    u8 unk4[288];
    f32 colorR;
    f32 colorG;
    f32 colorB;
    f32 colorA;
    f32 epsSq;
};
SIZE_ASSERT(gameColorMatchState_tag, 312);
OFFSET_ASSERT(gameColorMatchState_tag, colorMode, 0);
OFFSET_ASSERT(gameColorMatchState_tag, unk4, 4);
OFFSET_ASSERT(gameColorMatchState_tag, colorR, 292);
OFFSET_ASSERT(gameColorMatchState_tag, colorG, 296);
OFFSET_ASSERT(gameColorMatchState_tag, colorB, 300);
OFFSET_ASSERT(gameColorMatchState_tag, colorA, 304);
OFFSET_ASSERT(gameColorMatchState_tag, epsSq, 308);

struct gameEntryFrom_tag
{
    u8 unk0[8];
    s64 value;
};
SIZE_ASSERT(gameEntryFrom_tag, 16);
OFFSET_ASSERT(gameEntryFrom_tag, unk0, 0);
OFFSET_ASSERT(gameEntryFrom_tag, value, 8);

struct gameEntryMid_tag
{
    u8 unk0[8];
    s64 value;
};
SIZE_ASSERT(gameEntryMid_tag, 16);
OFFSET_ASSERT(gameEntryMid_tag, unk0, 0);
OFFSET_ASSERT(gameEntryMid_tag, value, 8);

struct gameEntryStack_tag
{
    u8 unk0[1424];
    u8 unk590;
    u8 unk591[7];
};
SIZE_ASSERT(gameEntryStack_tag, 1432);
OFFSET_ASSERT(gameEntryStack_tag, unk0, 0);
OFFSET_ASSERT(gameEntryStack_tag, unk590, 1424);
OFFSET_ASSERT(gameEntryStack_tag, unk591, 1425);

struct gameEntryTo_tag
{
    u8 unk0[8];
    s64 value;
};
SIZE_ASSERT(gameEntryTo_tag, 16);
OFFSET_ASSERT(gameEntryTo_tag, unk0, 0);
OFFSET_ASSERT(gameEntryTo_tag, value, 8);

struct gameSimplexSolverState_tag
{
    s32 iterCount;
    u8 unk4[301];
    u8 hasHit;
    s16 simplexNum;
    u8 unk134[4];
    u8 flags;
    u8 unk139[19];
    u8 stateBits;
    u8 unk14d[3];
    s64 pCache;
    s64 pLastSupport;
    u8 usedMask;
    u8 unk161[3];
    u8 isInit;
    u8 unk165[3];
};
SIZE_ASSERT(gameSimplexSolverState_tag, 360);
OFFSET_ASSERT(gameSimplexSolverState_tag, iterCount, 0);
OFFSET_ASSERT(gameSimplexSolverState_tag, unk4, 4);
OFFSET_ASSERT(gameSimplexSolverState_tag, hasHit, 305);
OFFSET_ASSERT(gameSimplexSolverState_tag, simplexNum, 306);
OFFSET_ASSERT(gameSimplexSolverState_tag, unk134, 308);
OFFSET_ASSERT(gameSimplexSolverState_tag, flags, 312);
OFFSET_ASSERT(gameSimplexSolverState_tag, unk139, 313);
OFFSET_ASSERT(gameSimplexSolverState_tag, stateBits, 332);
OFFSET_ASSERT(gameSimplexSolverState_tag, unk14d, 333);
OFFSET_ASSERT(gameSimplexSolverState_tag, pCache, 336);
OFFSET_ASSERT(gameSimplexSolverState_tag, pLastSupport, 344);
OFFSET_ASSERT(gameSimplexSolverState_tag, usedMask, 352);
OFFSET_ASSERT(gameSimplexSolverState_tag, unk161, 353);
OFFSET_ASSERT(gameSimplexSolverState_tag, isInit, 356);
OFFSET_ASSERT(gameSimplexSolverState_tag, unk165, 357);

struct gameStateRecordOut_tag
{
    u8 unk0[8];
    s64 value;
};
SIZE_ASSERT(gameStateRecordOut_tag, 16);
OFFSET_ASSERT(gameStateRecordOut_tag, unk0, 0);
OFFSET_ASSERT(gameStateRecordOut_tag, value, 8);

struct gameStateRecord_tag
{
    u8 unk0[8];
    s64 dot;
};
SIZE_ASSERT(gameStateRecord_tag, 16);
OFFSET_ASSERT(gameStateRecord_tag, unk0, 0);
OFFSET_ASSERT(gameStateRecord_tag, dot, 8);

extern "C" {
s32 *bulletEntryStackPush(gameEntryStack_tag *stack, gameEntryFrom_tag *from, gameEntryTo_tag *to, gameEntryMid_tag *mid);
s64 bulletTriangleClosestPoint_0(s64 unusedArg, gameVec3Ref_tag *point, f32 *triA, f32 *triB, f32 *triC, s64 closest);
s64 bulletTetrahedronClosestPoint_0(s64 unusedArg, f32 *point, gameVec3Ref_tag *p0, gameVec3Ref_tag *p1, gameVec3Ref_tag *p2, gameVec3Ref_tag *p3, s64 closest);
bool bulletBodyStateSave(s64 body, gameStateRecord_tag *record);
s64 bulletColorMatch(gameColorMatchState_tag *state, needleBlendColor_tag *color);
s64 bulletBodyStateStore(s64 body, gameStateRecordOut_tag *record);
bool bulletCopyPairs(s64 body, bulletCopyPairA_tag *pairA, bulletCopyPairB_tag *pairB);
}
