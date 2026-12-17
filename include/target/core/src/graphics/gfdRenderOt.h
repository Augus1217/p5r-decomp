#pragma once

#include "types.h"
#include "forward.h"

struct gfdRenderOtBucket_tag
{
    u8 unk0[24];
    s64 head;
    s64 tail;
};
SIZE_ASSERT(gfdRenderOtBucket_tag, 40);
OFFSET_ASSERT(gfdRenderOtBucket_tag, unk0, 0);
OFFSET_ASSERT(gfdRenderOtBucket_tag, head, 24);
OFFSET_ASSERT(gfdRenderOtBucket_tag, tail, 32);

struct gfdRenderOtFlaggedBucket_tag
{
    u8 unk0[40];
    s64 head;
    s64 tail;
};
SIZE_ASSERT(gfdRenderOtFlaggedBucket_tag, 56);
OFFSET_ASSERT(gfdRenderOtFlaggedBucket_tag, unk0, 0);
OFFSET_ASSERT(gfdRenderOtFlaggedBucket_tag, head, 40);
OFFSET_ASSERT(gfdRenderOtFlaggedBucket_tag, tail, 48);

struct gfdRenderOtJob_tag
{
    u8 unk0[40];
    s64 next;
    s64 pPrev;
    s64 pTail;
    s64 flagged;
};
SIZE_ASSERT(gfdRenderOtJob_tag, 72);
OFFSET_ASSERT(gfdRenderOtJob_tag, unk0, 0);
OFFSET_ASSERT(gfdRenderOtJob_tag, next, 40);
OFFSET_ASSERT(gfdRenderOtJob_tag, pPrev, 48);
OFFSET_ASSERT(gfdRenderOtJob_tag, pTail, 56);
OFFSET_ASSERT(gfdRenderOtJob_tag, flagged, 64);

struct gfdRenderOtNode_tag
{
    u8 unk0[40];
    s64 next;
};
SIZE_ASSERT(gfdRenderOtNode_tag, 48);
OFFSET_ASSERT(gfdRenderOtNode_tag, unk0, 0);
OFFSET_ASSERT(gfdRenderOtNode_tag, next, 40);

struct gfdRenderPacket_tag
{
    u8 unk0[8];
    s64 pData;
    s64 cmdId;
    s64 pFunc;
    s64 pPostFunc;
    u8 unk28[24];
    s64 dataId;
};
SIZE_ASSERT(gfdRenderPacket_tag, 72);
OFFSET_ASSERT(gfdRenderPacket_tag, unk0, 0);
OFFSET_ASSERT(gfdRenderPacket_tag, pData, 8);
OFFSET_ASSERT(gfdRenderPacket_tag, cmdId, 16);
OFFSET_ASSERT(gfdRenderPacket_tag, pFunc, 24);
OFFSET_ASSERT(gfdRenderPacket_tag, pPostFunc, 32);
OFFSET_ASSERT(gfdRenderPacket_tag, unk28, 40);
OFFSET_ASSERT(gfdRenderPacket_tag, dataId, 64);

struct gfdTlsfBlockHeader_tag
{
    u8 unk0[8];
    s64 sizeFlags;
};
SIZE_ASSERT(gfdTlsfBlockHeader_tag, 16);
OFFSET_ASSERT(gfdTlsfBlockHeader_tag, unk0, 0);
OFFSET_ASSERT(gfdTlsfBlockHeader_tag, sizeFlags, 8);

struct gfdTlsfFreeBlock_tag
{
    u8 unk0[16];
    s64 prevFree;
    s64 nextFree;
};
SIZE_ASSERT(gfdTlsfFreeBlock_tag, 32);
OFFSET_ASSERT(gfdTlsfFreeBlock_tag, unk0, 0);
OFFSET_ASSERT(gfdTlsfFreeBlock_tag, prevFree, 16);
OFFSET_ASSERT(gfdTlsfFreeBlock_tag, nextFree, 24);

struct gfdTlsfHead_tag
{
    u8 unk0[32];
    s32 flBitmap;
};
SIZE_ASSERT(gfdTlsfHead_tag, 36);
OFFSET_ASSERT(gfdTlsfHead_tag, unk0, 0);
OFFSET_ASSERT(gfdTlsfHead_tag, flBitmap, 32);

struct gfdTlsfPool_tag
{
    u8 unk0[16];
    s64 pSelf;
    s64 pPool;
    u8 unk20[8];
    s64 usedSize;
    s64 maxUsed;
    s64 allocCount;
    s64 freeCount;
    s64 sysAllocSize;
    s64 sysFreeSize;
    s64 curSize;
    s64 peakSize;
    s64 pendingSize;
    s64 splitCount;
    s64 mergeCount;
    s64 flags;
    u8 bins[6400];
    s64 endSize;
    s64 pHead;
    s64 pPoolRef;
};
SIZE_ASSERT(gfdTlsfPool_tag, 6560);
OFFSET_ASSERT(gfdTlsfPool_tag, unk0, 0);
OFFSET_ASSERT(gfdTlsfPool_tag, pSelf, 16);
OFFSET_ASSERT(gfdTlsfPool_tag, pPool, 24);
OFFSET_ASSERT(gfdTlsfPool_tag, unk20, 32);
OFFSET_ASSERT(gfdTlsfPool_tag, usedSize, 40);
OFFSET_ASSERT(gfdTlsfPool_tag, maxUsed, 48);
OFFSET_ASSERT(gfdTlsfPool_tag, allocCount, 56);
OFFSET_ASSERT(gfdTlsfPool_tag, freeCount, 64);
OFFSET_ASSERT(gfdTlsfPool_tag, sysAllocSize, 72);
OFFSET_ASSERT(gfdTlsfPool_tag, sysFreeSize, 80);
OFFSET_ASSERT(gfdTlsfPool_tag, curSize, 88);
OFFSET_ASSERT(gfdTlsfPool_tag, peakSize, 96);
OFFSET_ASSERT(gfdTlsfPool_tag, pendingSize, 104);
OFFSET_ASSERT(gfdTlsfPool_tag, splitCount, 112);
OFFSET_ASSERT(gfdTlsfPool_tag, mergeCount, 120);
OFFSET_ASSERT(gfdTlsfPool_tag, flags, 128);
OFFSET_ASSERT(gfdTlsfPool_tag, bins, 136);
OFFSET_ASSERT(gfdTlsfPool_tag, endSize, 6536);
OFFSET_ASSERT(gfdTlsfPool_tag, pHead, 6544);
OFFSET_ASSERT(gfdTlsfPool_tag, pPoolRef, 6552);

struct sub_FAE3B0_ret_t
{
    u8 unk0[40];
    s64 entryData;
};
SIZE_ASSERT(sub_FAE3B0_ret_t, 48);
OFFSET_ASSERT(sub_FAE3B0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_FAE3B0_ret_t, entryData, 40);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdRenderOtLinkNamedCommand(s64 a1, s64 a1_);
void gfdRenderOtLink(u32 prio, gfdRenderOt_tag *pOt);
void gfdRenderOtSkip(u32 a0, u32 a1, s32 a2);
sub_FAE3B0_ret_t *gfdRenderGetEntry(s64 a1, s64 a1_);
void gfdRenderSetEntryHead(s64 a0, s64 a1);
void gfdRenderSetEntryTail(s64 a0, s64 a1);
void gfdRenderSetEntryFlags(s64 a0, s32 a1);
u32 gfdRenderOtGetListFlag(u32 prio);
void gfdRenderOtInsertJob(s64 a0, gfdRenderOtJob_tag *a1);
gfdRenderOtFlaggedBucket_tag *gfdRenderOtGetFlaggedBucket(s64 key, s32 slot);
void gfdRenderOtSetEntryHead(s64 a0, s64 a1);
void gfdRenderOtShadowClear(u32 a0);
void gfdRenderOtInsertPlainJob(gfdRenderOtNode_tag *a0);
gfdRenderOtBucket_tag *gfdRenderOtGetBucket(s64 slot);
char gfdRenderOtInitialize(u32 prioMax);
s64 gfdFreeRenderResources(void);
void gfdRenderOtRun(u32 a0, u32 a1, s32 a2);
void gfdRenderOtRunShadow(u32 a0);
void gfdRenderOtRunPre(u32 a0);
void gfdRenderSetCurrentTarget(s64 a0);
void gfdRenderCmdInit(gfdRenderPacket_tag *a0);
void *gfdTlsfPoolCreate(gfdTlsfPool_tag *pool, s64 size);
gfdTlsfFreeBlock_tag *gfdTlsfFindFreeBlock(gfdTlsfHead_tag *a0, u64 a1);
s64 gfdTlsfBlockUse(gfdTlsfHead_tag *a0, gfdTlsfBlockHeader_tag *a1, s64 a2);
#ifdef __cplusplus
}
#endif
