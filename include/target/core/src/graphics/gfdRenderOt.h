#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
typedef struct gfdRenderOtBucket_tag
{
    u8 unk0[24]; ///< 0x0
    s64 head; ///< 0x18
    s64 tail; ///< 0x20
} gfdRenderOtBucket;
SIZE_ASSERT(gfdRenderOtBucket, 40);
OFFSET_ASSERT(gfdRenderOtBucket, unk0, 0);
OFFSET_ASSERT(gfdRenderOtBucket, head, 24);
OFFSET_ASSERT(gfdRenderOtBucket, tail, 32);

/// Size 0x38.
typedef struct gfdRenderOtFlaggedBucket_tag
{
    u8 unk0[40]; ///< 0x0
    s64 head; ///< 0x28
    s64 tail; ///< 0x30
} gfdRenderOtFlaggedBucket;
SIZE_ASSERT(gfdRenderOtFlaggedBucket, 56);
OFFSET_ASSERT(gfdRenderOtFlaggedBucket, unk0, 0);
OFFSET_ASSERT(gfdRenderOtFlaggedBucket, head, 40);
OFFSET_ASSERT(gfdRenderOtFlaggedBucket, tail, 48);

/// Size 0x48.
typedef struct gfdRenderOtJob_tag
{
    u8 unk0[40]; ///< 0x0
    s64 next; ///< 0x28
    s64 pPrev; ///< 0x30
    s64 pTail; ///< 0x38
    s64 flagged; ///< 0x40
} gfdRenderOtJob;
SIZE_ASSERT(gfdRenderOtJob, 72);
OFFSET_ASSERT(gfdRenderOtJob, unk0, 0);
OFFSET_ASSERT(gfdRenderOtJob, next, 40);
OFFSET_ASSERT(gfdRenderOtJob, pPrev, 48);
OFFSET_ASSERT(gfdRenderOtJob, pTail, 56);
OFFSET_ASSERT(gfdRenderOtJob, flagged, 64);

/// Size 0x30.
typedef struct gfdRenderOtNode_tag
{
    u8 unk0[40]; ///< 0x0
    s64 next; ///< 0x28
} gfdRenderOtNode;
SIZE_ASSERT(gfdRenderOtNode, 48);
OFFSET_ASSERT(gfdRenderOtNode, unk0, 0);
OFFSET_ASSERT(gfdRenderOtNode, next, 40);

/// Size 0x48.
typedef struct gfdRenderPacket_tag
{
    s64 pNext; ///< 0x0
    s64 pData; ///< 0x8
    s64 cmdId; ///< 0x10
    void(*pFunc)(s64, s32); ///< 0x18
    s64 pPostFunc; ///< 0x20
    u8 unk28[24]; ///< 0x28
    s64 dataId; ///< 0x40
} gfdRenderPacket;
SIZE_ASSERT(gfdRenderPacket, 72);
OFFSET_ASSERT(gfdRenderPacket, pNext, 0);
OFFSET_ASSERT(gfdRenderPacket, pData, 8);
OFFSET_ASSERT(gfdRenderPacket, cmdId, 16);
OFFSET_ASSERT(gfdRenderPacket, pFunc, 24);
OFFSET_ASSERT(gfdRenderPacket, pPostFunc, 32);
OFFSET_ASSERT(gfdRenderPacket, unk28, 40);
OFFSET_ASSERT(gfdRenderPacket, dataId, 64);

/// Size 0x10.
typedef struct gfdTlsfBlockHeader_tag
{
    u8 unk0[8]; ///< 0x0
    s64 sizeFlags; ///< 0x8
} gfdTlsfBlockHeader;
SIZE_ASSERT(gfdTlsfBlockHeader, 16);
OFFSET_ASSERT(gfdTlsfBlockHeader, unk0, 0);
OFFSET_ASSERT(gfdTlsfBlockHeader, sizeFlags, 8);

/// Size 0x20.
typedef struct gfdTlsfFreeBlock_tag
{
    u8 unk0[16]; ///< 0x0
    s64 prevFree; ///< 0x10
    s64 nextFree; ///< 0x18
} gfdTlsfFreeBlock;
SIZE_ASSERT(gfdTlsfFreeBlock, 32);
OFFSET_ASSERT(gfdTlsfFreeBlock, unk0, 0);
OFFSET_ASSERT(gfdTlsfFreeBlock, prevFree, 16);
OFFSET_ASSERT(gfdTlsfFreeBlock, nextFree, 24);

/// Size 0x24.
typedef struct gfdTlsfHead_tag
{
    s32 slBitmap[8]; ///< 0x0
    s32 flBitmap; ///< 0x20
} gfdTlsfHead;
SIZE_ASSERT(gfdTlsfHead, 36);
OFFSET_ASSERT(gfdTlsfHead, slBitmap, 0);
OFFSET_ASSERT(gfdTlsfHead, flBitmap, 32);

/// Size 0x19A0.
typedef struct gfdTlsfPool_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pSelf; ///< 0x10
    s64 pPool; ///< 0x18
    s32 flBitmap; ///< 0x20
    u8 unk24[4]; ///< 0x24
    s64 usedSize; ///< 0x28
    s64 maxUsed; ///< 0x30
    s64 allocCount; ///< 0x38
    s64 freeCount; ///< 0x40
    s64 sysAllocSize; ///< 0x48
    s64 sysFreeSize; ///< 0x50
    s64 curSize; ///< 0x58
    s64 peakSize; ///< 0x60
    s64 pendingSize; ///< 0x68
    s64 splitCount; ///< 0x70
    s64 mergeCount; ///< 0x78
    s64 flags; ///< 0x80
    u8 bins[6400]; ///< 0x88
    s64 endSize; ///< 0x1988
    s64 pHead; ///< 0x1990
    s64 pPoolRef; ///< 0x1998
} gfdTlsfPool;
SIZE_ASSERT(gfdTlsfPool, 6560);
OFFSET_ASSERT(gfdTlsfPool, unk0, 0);
OFFSET_ASSERT(gfdTlsfPool, pSelf, 16);
OFFSET_ASSERT(gfdTlsfPool, pPool, 24);
OFFSET_ASSERT(gfdTlsfPool, flBitmap, 32);
OFFSET_ASSERT(gfdTlsfPool, unk24, 36);
OFFSET_ASSERT(gfdTlsfPool, usedSize, 40);
OFFSET_ASSERT(gfdTlsfPool, maxUsed, 48);
OFFSET_ASSERT(gfdTlsfPool, allocCount, 56);
OFFSET_ASSERT(gfdTlsfPool, freeCount, 64);
OFFSET_ASSERT(gfdTlsfPool, sysAllocSize, 72);
OFFSET_ASSERT(gfdTlsfPool, sysFreeSize, 80);
OFFSET_ASSERT(gfdTlsfPool, curSize, 88);
OFFSET_ASSERT(gfdTlsfPool, peakSize, 96);
OFFSET_ASSERT(gfdTlsfPool, pendingSize, 104);
OFFSET_ASSERT(gfdTlsfPool, splitCount, 112);
OFFSET_ASSERT(gfdTlsfPool, mergeCount, 120);
OFFSET_ASSERT(gfdTlsfPool, flags, 128);
OFFSET_ASSERT(gfdTlsfPool, bins, 136);
OFFSET_ASSERT(gfdTlsfPool, endSize, 6536);
OFFSET_ASSERT(gfdTlsfPool, pHead, 6544);
OFFSET_ASSERT(gfdTlsfPool, pPoolRef, 6552);

/// Size 0x30.
struct sub_FAE3B0_ret_t
{
    u8 unk0[40]; ///< 0x0
    s64 entryData; ///< 0x28
};
SIZE_ASSERT(sub_FAE3B0_ret_t, 48);
OFFSET_ASSERT(sub_FAE3B0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_FAE3B0_ret_t, entryData, 40);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdRenderOtLinkNamedCommand(s64 a1, s64 a2);
void gfdRenderOtLink(u32 prio, gfdRenderOt *pOt);
void gfdRenderOtSkip(u32 ot, u32 start, s32 end);
sub_FAE3B0_ret_t *gfdRenderGetEntry(s64 a1, s64 a2);
void gfdRenderSetEntryHead(u32 index, void *pHead);
void gfdRenderSetEntryTail(u32 index, void *pTail);
void gfdRenderSetEntryFlags(s64 a0, s32 a1);
u32 gfdRenderOtGetListFlag(u32 prio);
void gfdRenderOtInsertJob(s64 a0, gfdRenderOtJob *a1);
gfdRenderOtFlaggedBucket *gfdRenderOtGetFlaggedBucket(u32 key, s32 slot);
void gfdRenderOtSetEntryHead(s64 a0, s64 a1);
void gfdRenderOtShadowClear(u32 a0);
void gfdRenderOtInsertPlainJob(gfdRenderOtNode *pNode);
gfdRenderOtBucket *gfdRenderOtGetBucket(s32 slot);
char gfdRenderOtInitialize(u32 prioMax);
s64 gfdFreeRenderResources(void);
void gfdRenderOtRun(u32 a0, u32 a1, s32 a2);
void gfdRenderOtRunShadow(u32 a0);
void gfdRenderOtRunPre(u32 a0);
void gfdRenderSetCurrentTarget(void *pTarget);
void gfdRenderCmdInit(gfdRenderPacket *pPacket);
void *gfdTlsfPoolCreate(gfdTlsfPool *pool, s64 size);
gfdTlsfFreeBlock *gfdTlsfFindFreeBlock(gfdTlsfHead *a0, u64 a1);
s64 gfdTlsfBlockUse(gfdTlsfHead *a0, gfdTlsfBlockHeader *a1, s64 a2);
extern s64(*gfdRenderOtNamedCommandFunc)(s64, s64) HIDDEN;
extern void *gfdRenderOtBufferCur HIDDEN;
extern void *gfdRenderOtBufferNext HIDDEN;
extern void *gfdRenderEntryBufferCur HIDDEN;
extern void *gfdRenderEntryBufferNext HIDDEN;
extern void *gfdRenderOtBuffer HIDDEN;
extern void *gfdRenderPacketBufferPtr HIDDEN;
extern void *gfdRenderPacketDefault HIDDEN;
#ifdef __cplusplus
}
#endif
