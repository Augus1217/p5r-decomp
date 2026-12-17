#pragma once

#include "types.h"
#include "forward.h"

struct evtCacheNode_tag
{
    s64 pPrev;
    s64 pNext;
    s64 pWork;
    evtListLink_tag *pLink;
    s32 state;
    u8 unk24[12];
    s64 unk30;
    s64 unk38;
};
SIZE_ASSERT(evtCacheNode_tag, 64);
OFFSET_ASSERT(evtCacheNode_tag, pPrev, 0);
OFFSET_ASSERT(evtCacheNode_tag, pNext, 8);
OFFSET_ASSERT(evtCacheNode_tag, pWork, 16);
OFFSET_ASSERT(evtCacheNode_tag, pLink, 24);
OFFSET_ASSERT(evtCacheNode_tag, state, 32);
OFFSET_ASSERT(evtCacheNode_tag, unk24, 36);
OFFSET_ASSERT(evtCacheNode_tag, unk30, 48);
OFFSET_ASSERT(evtCacheNode_tag, unk38, 56);

struct evtEntryTable_tag
{
    s64 pEntries;
    s32 entryNum;
    u8 unkc[4];
};
SIZE_ASSERT(evtEntryTable_tag, 16);
OFFSET_ASSERT(evtEntryTable_tag, pEntries, 0);
OFFSET_ASSERT(evtEntryTable_tag, entryNum, 8);
OFFSET_ASSERT(evtEntryTable_tag, unkc, 12);

struct evtFileCacheManager_tag
{
    u8 unk0[8];
    s32 slotCount;
    u8 unkc[100];
    s64 usedSize;
    s64 sizeLimit;
    s64 pSource;
};
SIZE_ASSERT(evtFileCacheManager_tag, 136);
OFFSET_ASSERT(evtFileCacheManager_tag, unk0, 0);
OFFSET_ASSERT(evtFileCacheManager_tag, slotCount, 8);
OFFSET_ASSERT(evtFileCacheManager_tag, unkc, 12);
OFFSET_ASSERT(evtFileCacheManager_tag, usedSize, 112);
OFFSET_ASSERT(evtFileCacheManager_tag, sizeLimit, 120);
OFFSET_ASSERT(evtFileCacheManager_tag, pSource, 128);

struct evtFileCache_tag
{
    u8 unk0[48];
    s64 pEntryHead;
    u8 unk38[24];
    s64 pSlot;
    u8 unk58[24];
    s64 usedSize;
    s64 sizeLimit;
    s64 pHeap;
};
SIZE_ASSERT(evtFileCache_tag, 136);
OFFSET_ASSERT(evtFileCache_tag, unk0, 0);
OFFSET_ASSERT(evtFileCache_tag, pEntryHead, 48);
OFFSET_ASSERT(evtFileCache_tag, unk38, 56);
OFFSET_ASSERT(evtFileCache_tag, pSlot, 80);
OFFSET_ASSERT(evtFileCache_tag, unk58, 88);
OFFSET_ASSERT(evtFileCache_tag, usedSize, 112);
OFFSET_ASSERT(evtFileCache_tag, sizeLimit, 120);
OFFSET_ASSERT(evtFileCache_tag, pHeap, 128);

struct evtListLink_tag
{
    u8 unk0[8];
    s64 unk8;
    u8 unk10[8];
    s32 refCount;
    u8 pad_1c[4];
};
SIZE_ASSERT(evtListLink_tag, 32);
OFFSET_ASSERT(evtListLink_tag, unk0, 0);
OFFSET_ASSERT(evtListLink_tag, unk8, 8);
OFFSET_ASSERT(evtListLink_tag, unk10, 16);
OFFSET_ASSERT(evtListLink_tag, refCount, 24);

#ifdef __cplusplus
extern "C" {
#endif
evtFileCacheManager_tag *evtFileCacheCreate(s64 count, s64 limit);
s64 evtFileCacheAlloc(evtFileCache_tag *a0, void *a1, s64 a3, s64 a4, s64 a5);
void evtCacheNodeMarkActive(s64 a0, evtCacheNode_tag *a1);
void evtCacheNodeMarkCached(s64 a0, evtCacheNode_tag *a1);
s64 evtFileCacheFind(evtEntryTable_tag *a0, void *a1);
void evtEnableFileCache(void);
#ifdef __cplusplus
}
#endif
