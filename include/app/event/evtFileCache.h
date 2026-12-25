#pragma once

#include "types.h"
#include "forward.h"
#include "app/device/pakFileExt.h"

/// Size 0x40.
typedef struct evtCacheNode_tag
{
    s64 pPrev; ///< 0x0
    evtCacheNode *pNext; ///< 0x8
    evtCacheNode *pWork; ///< 0x10
    evtListLink *pLink; ///< 0x18
    s32 state; ///< 0x20
    u8 unk24[12]; ///< 0x24
    s64 unk30; ///< 0x30
    s64 unk38; ///< 0x38
} evtCacheNode;
SIZE_ASSERT(evtCacheNode, 64);
OFFSET_ASSERT(evtCacheNode, pPrev, 0);
OFFSET_ASSERT(evtCacheNode, pNext, 8);
OFFSET_ASSERT(evtCacheNode, pWork, 16);
OFFSET_ASSERT(evtCacheNode, pLink, 24);
OFFSET_ASSERT(evtCacheNode, state, 32);
OFFSET_ASSERT(evtCacheNode, unk24, 36);
OFFSET_ASSERT(evtCacheNode, unk30, 48);
OFFSET_ASSERT(evtCacheNode, unk38, 56);

/// Size 0x10.
typedef struct evtEntryTable_tag
{
    s64 pEntries; ///< 0x0
    s32 entryNum; ///< 0x8
    u8 unkc[4]; ///< 0xC
} evtEntryTable;
SIZE_ASSERT(evtEntryTable, 16);
OFFSET_ASSERT(evtEntryTable, pEntries, 0);
OFFSET_ASSERT(evtEntryTable, entryNum, 8);
OFFSET_ASSERT(evtEntryTable, unkc, 12);

/// Size 0x88.
typedef struct evtFileCacheManager_tag
{
    void *pBuffer; ///< 0x0
    s32 slotCount; ///< 0x8
    u8 unkc[4]; ///< 0xC
    evtListHead activeList; ///< 0x10
    evtListHead unusedList; ///< 0x30
    evtListHead cachedList; ///< 0x50
    s64 usedSize; ///< 0x70
    s64 sizeLimit; ///< 0x78
    s64 pSource; ///< 0x80
} evtFileCacheManager;
SIZE_ASSERT(evtFileCacheManager, 136);
OFFSET_ASSERT(evtFileCacheManager, pBuffer, 0);
OFFSET_ASSERT(evtFileCacheManager, slotCount, 8);
OFFSET_ASSERT(evtFileCacheManager, unkc, 12);
OFFSET_ASSERT(evtFileCacheManager, activeList, 16);
OFFSET_ASSERT(evtFileCacheManager, unusedList, 48);
OFFSET_ASSERT(evtFileCacheManager, cachedList, 80);
OFFSET_ASSERT(evtFileCacheManager, usedSize, 112);
OFFSET_ASSERT(evtFileCacheManager, sizeLimit, 120);
OFFSET_ASSERT(evtFileCacheManager, pSource, 128);

/// Size 0x88.
typedef struct evtFileCache_tag
{
    u32 mutex; ///< 0x0
    u8 unk4[12]; ///< 0x4
    evtListHead listHead; ///< 0x10
    s64 pEntryHead; ///< 0x30
    u8 unk38[24]; ///< 0x38
    s64 pSlot; ///< 0x50
    u8 unk58[24]; ///< 0x58
    s64 usedSize; ///< 0x70
    s64 sizeLimit; ///< 0x78
    s64 pHeap; ///< 0x80
} evtFileCache;
SIZE_ASSERT(evtFileCache, 136);
OFFSET_ASSERT(evtFileCache, mutex, 0);
OFFSET_ASSERT(evtFileCache, unk4, 4);
OFFSET_ASSERT(evtFileCache, listHead, 16);
OFFSET_ASSERT(evtFileCache, pEntryHead, 48);
OFFSET_ASSERT(evtFileCache, unk38, 56);
OFFSET_ASSERT(evtFileCache, pSlot, 80);
OFFSET_ASSERT(evtFileCache, unk58, 88);
OFFSET_ASSERT(evtFileCache, usedSize, 112);
OFFSET_ASSERT(evtFileCache, sizeLimit, 120);
OFFSET_ASSERT(evtFileCache, pHeap, 128);

/// Size 0x20.
typedef struct evtListLink_tag
{
    s64 pWork; ///< 0x0
    s64 unk8; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s32 refCount; ///< 0x18
    u8 pad_1c[4]; ///< 0x1C
} evtListLink;
SIZE_ASSERT(evtListLink, 32);
OFFSET_ASSERT(evtListLink, pWork, 0);
OFFSET_ASSERT(evtListLink, unk8, 8);
OFFSET_ASSERT(evtListLink, unk10, 16);
OFFSET_ASSERT(evtListLink, refCount, 24);

#ifdef __cplusplus
extern "C" {
#endif
evtFileCacheManager *evtFileCacheCreate(s64 count, s64 limit);
s64 evtFileCacheAlloc(evtFileCache *a0, void *a1, s64 a3, s64 a4, s64 a5);
void evtCacheNodeMarkActive(evtFileCacheManager *pManager, evtCacheNode *pNode);
void evtCacheNodeMarkCached(evtFileCacheManager *pManager, evtCacheNode *pNode);
s64 evtFileCacheFind(evtEntryTable *a0, void *a1);
void evtEnableFileCache(void);
extern u8 *evtEnabledFlag HIDDEN;
#ifdef __cplusplus
}
#endif
