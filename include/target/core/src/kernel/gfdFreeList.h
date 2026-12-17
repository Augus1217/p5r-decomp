#pragma once

#include "types.h"
#include "forward.h"

struct cslibKeyHelpArrays_tag
{
    s64 pVtbl;
    u8 unk8[192];
    s64 flags;
    s32 index;
    u8 unkd4[4];
    s64 pNext;
};
SIZE_ASSERT(cslibKeyHelpArrays_tag, 224);
OFFSET_ASSERT(cslibKeyHelpArrays_tag, pVtbl, 0);
OFFSET_ASSERT(cslibKeyHelpArrays_tag, unk8, 8);
OFFSET_ASSERT(cslibKeyHelpArrays_tag, flags, 200);
OFFSET_ASSERT(cslibKeyHelpArrays_tag, index, 208);
OFFSET_ASSERT(cslibKeyHelpArrays_tag, unkd4, 212);
OFFSET_ASSERT(cslibKeyHelpArrays_tag, pNext, 216);

struct gfdFreeListAllocCore_ret_t
{
    u8 unk0[216];
    s64 unkd8;
    u8 unke0[24];
    s64 unkf8;
    u8 unk100[8];
    s32 unk108;
    u8 unk10c[20];
    s64 unk120;
};
SIZE_ASSERT(gfdFreeListAllocCore_ret_t, 296);
OFFSET_ASSERT(gfdFreeListAllocCore_ret_t, unk0, 0);
OFFSET_ASSERT(gfdFreeListAllocCore_ret_t, unkd8, 216);
OFFSET_ASSERT(gfdFreeListAllocCore_ret_t, unke0, 224);
OFFSET_ASSERT(gfdFreeListAllocCore_ret_t, unkf8, 248);
OFFSET_ASSERT(gfdFreeListAllocCore_ret_t, unk100, 256);
OFFSET_ASSERT(gfdFreeListAllocCore_ret_t, unk108, 264);
OFFSET_ASSERT(gfdFreeListAllocCore_ret_t, unk10c, 268);
OFFSET_ASSERT(gfdFreeListAllocCore_ret_t, unk120, 288);

struct gfdFreeListNode_tag
{
    u8 unk0[4];
    s32 size;
    s32 mutex;
    u8 unkc[12];
    s64 pNext;
};
SIZE_ASSERT(gfdFreeListNode_tag, 32);
OFFSET_ASSERT(gfdFreeListNode_tag, unk0, 0);
OFFSET_ASSERT(gfdFreeListNode_tag, size, 4);
OFFSET_ASSERT(gfdFreeListNode_tag, mutex, 8);
OFFSET_ASSERT(gfdFreeListNode_tag, unkc, 12);
OFFSET_ASSERT(gfdFreeListNode_tag, pNext, 24);

struct gfdFreeList_tag
{
    s32 flags;
    s32 heapSize;
    s32 entrySize;
    s32 entriesPerBlock;
    s32 alignment;
    u8 unk14[4];
    gfdFreeList_tag_18_t *blockHead;
    void *blockTail;
    s32 mutex;
    s32 hint;
    gfdFreeList_tag *prev;
    gfdFreeList_tag *next;
    u8 unk40[16];
    gfdFreeList_tag_50_t *pFreeHead;
    gfdFreeList_tag_58_t *pFreeTail;
};
SIZE_ASSERT(gfdFreeList_tag, 96);
OFFSET_ASSERT(gfdFreeList_tag, flags, 0);
OFFSET_ASSERT(gfdFreeList_tag, heapSize, 4);
OFFSET_ASSERT(gfdFreeList_tag, entrySize, 8);
OFFSET_ASSERT(gfdFreeList_tag, entriesPerBlock, 12);
OFFSET_ASSERT(gfdFreeList_tag, alignment, 16);
OFFSET_ASSERT(gfdFreeList_tag, unk14, 20);
OFFSET_ASSERT(gfdFreeList_tag, blockHead, 24);
OFFSET_ASSERT(gfdFreeList_tag, blockTail, 32);
OFFSET_ASSERT(gfdFreeList_tag, mutex, 40);
OFFSET_ASSERT(gfdFreeList_tag, hint, 44);
OFFSET_ASSERT(gfdFreeList_tag, prev, 48);
OFFSET_ASSERT(gfdFreeList_tag, next, 56);
OFFSET_ASSERT(gfdFreeList_tag, unk40, 64);
OFFSET_ASSERT(gfdFreeList_tag, pFreeHead, 80);
OFFSET_ASSERT(gfdFreeList_tag, pFreeTail, 88);

struct gfdFreeList_tag_18_t
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(gfdFreeList_tag_18_t, 16);
OFFSET_ASSERT(gfdFreeList_tag_18_t, unk0, 0);
OFFSET_ASSERT(gfdFreeList_tag_18_t, pNext, 8);

struct gfdFreeList_tag_50_t
{
    u8 unk0[88];
    s64 pNext;
};
SIZE_ASSERT(gfdFreeList_tag_50_t, 96);
OFFSET_ASSERT(gfdFreeList_tag_50_t, unk0, 0);
OFFSET_ASSERT(gfdFreeList_tag_50_t, pNext, 88);

struct gfdFreeList_tag_58_t
{
    u8 unk0[80];
    s64 pPrev;
};
SIZE_ASSERT(gfdFreeList_tag_58_t, 88);
OFFSET_ASSERT(gfdFreeList_tag_58_t, unk0, 0);
OFFSET_ASSERT(gfdFreeList_tag_58_t, pPrev, 80);

#ifdef __cplusplus
extern "C" {
#endif
gfdFreeList_tag *gfdFreeListCreate(u32 entrySize, u32 entriesPerBlock, u32 alignment, u32 preallocBlocks, gfdFreeList_tag *placeSpaceForHandle, u32 hint);
void gfdFreeListRelease(gfdFreeList_tag *pFreeList);
gfdFreeListAllocCore_ret_t *gfdFreeListAllocCore(gfdFreeList_tag *pFreeList, u32 hint, char *pFILE, u32 LINE);
void gfdFreeListFree(gfdFreeList_tag *pFreeList, void *pEntry);
s64 gfdFreeListReleaseCompleted(gfdFreeListNode_tag *a0);
u32 gfdFreeListReleaseAllCompleted(void);
void gfdFreeListFreeAllBlocks(gfdFreeList_tag *pFreeList);
void gfdInitDefaults(void);
void gfdReleaseNop(void);
s64 cslibKeyHelpArraysRelease(cslibKeyHelpArrays_tag *a0);
#ifdef __cplusplus
}
#endif
