#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xE0.
typedef struct cslibKeyHelpArrays_tag
{
    s64 pVtbl; ///< 0x0
    s64 linkA; ///< 0x8
    s32 keyA; ///< 0x10
    u8 unk14[4]; ///< 0x14
    cslibKeyHelpArrays *pChild; ///< 0x18
    u8 unk20[64]; ///< 0x20
    s64 pBuf; ///< 0x60
    s64 bufSize; ///< 0x68
    s32 keyB; ///< 0x70
    u8 unk74[4]; ///< 0x74
    cslibKeyHelpArrays *pSibling; ///< 0x78
    u8 unk80[64]; ///< 0x80
    s64 pArray; ///< 0xC0
    s64 flags; ///< 0xC8
    s32 index; ///< 0xD0
    u8 unkd4[4]; ///< 0xD4
    s64 pNext; ///< 0xD8
} cslibKeyHelpArrays;
SIZE_ASSERT(cslibKeyHelpArrays, 224);
OFFSET_ASSERT(cslibKeyHelpArrays, pVtbl, 0);
OFFSET_ASSERT(cslibKeyHelpArrays, linkA, 8);
OFFSET_ASSERT(cslibKeyHelpArrays, keyA, 16);
OFFSET_ASSERT(cslibKeyHelpArrays, unk14, 20);
OFFSET_ASSERT(cslibKeyHelpArrays, pChild, 24);
OFFSET_ASSERT(cslibKeyHelpArrays, unk20, 32);
OFFSET_ASSERT(cslibKeyHelpArrays, pBuf, 96);
OFFSET_ASSERT(cslibKeyHelpArrays, bufSize, 104);
OFFSET_ASSERT(cslibKeyHelpArrays, keyB, 112);
OFFSET_ASSERT(cslibKeyHelpArrays, unk74, 116);
OFFSET_ASSERT(cslibKeyHelpArrays, pSibling, 120);
OFFSET_ASSERT(cslibKeyHelpArrays, unk80, 128);
OFFSET_ASSERT(cslibKeyHelpArrays, pArray, 192);
OFFSET_ASSERT(cslibKeyHelpArrays, flags, 200);
OFFSET_ASSERT(cslibKeyHelpArrays, index, 208);
OFFSET_ASSERT(cslibKeyHelpArrays, unkd4, 212);
OFFSET_ASSERT(cslibKeyHelpArrays, pNext, 216);

/// Size 0x128.
struct gfdFreeListAllocCore_ret_t
{
    u8 unk0[216]; ///< 0x0
    s64 unkd8; ///< 0xD8
    u8 unke0[24]; ///< 0xE0
    s64 unkf8; ///< 0xF8
    u8 unk100[8]; ///< 0x100
    s32 unk108; ///< 0x108
    u8 unk10c[20]; ///< 0x10C
    s64 unk120; ///< 0x120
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

/// Size 0x20.
typedef struct gfdFreeListNode_tag
{
    u8 unk0[4]; ///< 0x0
    s32 size; ///< 0x4
    s32 mutex; ///< 0x8
    u8 unkc[12]; ///< 0xC
    s64 pNext; ///< 0x18
} gfdFreeListNode;
SIZE_ASSERT(gfdFreeListNode, 32);
OFFSET_ASSERT(gfdFreeListNode, unk0, 0);
OFFSET_ASSERT(gfdFreeListNode, size, 4);
OFFSET_ASSERT(gfdFreeListNode, mutex, 8);
OFFSET_ASSERT(gfdFreeListNode, unkc, 12);
OFFSET_ASSERT(gfdFreeListNode, pNext, 24);

/// Size 0x60.
typedef struct gfdFreeList_tag
{
    s32 flags; ///< 0x0
    s32 heapSize; ///< 0x4
    s32 entrySize; ///< 0x8
    s32 entriesPerBlock; ///< 0xC
    s32 alignment; ///< 0x10
    u8 unk14[4]; ///< 0x14
    gfdFreeList_tag_18_t *blockHead; ///< 0x18
    void *blockTail; ///< 0x20
    s32 mutex; ///< 0x28
    s32 hint; ///< 0x2C
    gfdFreeList *prev; ///< 0x30
    gfdFreeList *next; ///< 0x38
    u8 unk40[8]; ///< 0x40
    s32 lastHint; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    gfdFreeList_tag_50_t *pFreeHead; ///< 0x50
    gfdFreeList_tag_58_t *pFreeTail; ///< 0x58
} gfdFreeList;
SIZE_ASSERT(gfdFreeList, 96);
OFFSET_ASSERT(gfdFreeList, flags, 0);
OFFSET_ASSERT(gfdFreeList, heapSize, 4);
OFFSET_ASSERT(gfdFreeList, entrySize, 8);
OFFSET_ASSERT(gfdFreeList, entriesPerBlock, 12);
OFFSET_ASSERT(gfdFreeList, alignment, 16);
OFFSET_ASSERT(gfdFreeList, unk14, 20);
OFFSET_ASSERT(gfdFreeList, blockHead, 24);
OFFSET_ASSERT(gfdFreeList, blockTail, 32);
OFFSET_ASSERT(gfdFreeList, mutex, 40);
OFFSET_ASSERT(gfdFreeList, hint, 44);
OFFSET_ASSERT(gfdFreeList, prev, 48);
OFFSET_ASSERT(gfdFreeList, next, 56);
OFFSET_ASSERT(gfdFreeList, unk40, 64);
OFFSET_ASSERT(gfdFreeList, lastHint, 72);
OFFSET_ASSERT(gfdFreeList, unk4c, 76);
OFFSET_ASSERT(gfdFreeList, pFreeHead, 80);
OFFSET_ASSERT(gfdFreeList, pFreeTail, 88);

/// Size 0x10.
struct gfdFreeList_tag_18_t
{
    void *pBlock; ///< 0x0
    gfdFreeList_tag_18_t *pNext; ///< 0x8
};
SIZE_ASSERT(gfdFreeList_tag_18_t, 16);
OFFSET_ASSERT(gfdFreeList_tag_18_t, pBlock, 0);
OFFSET_ASSERT(gfdFreeList_tag_18_t, pNext, 8);

/// Size 0x60.
struct gfdFreeList_tag_50_t
{
    u8 unk0[88]; ///< 0x0
    s64 pNext; ///< 0x58
};
SIZE_ASSERT(gfdFreeList_tag_50_t, 96);
OFFSET_ASSERT(gfdFreeList_tag_50_t, unk0, 0);
OFFSET_ASSERT(gfdFreeList_tag_50_t, pNext, 88);

/// Size 0x58.
struct gfdFreeList_tag_58_t
{
    u8 unk0[80]; ///< 0x0
    s64 pPrev; ///< 0x50
};
SIZE_ASSERT(gfdFreeList_tag_58_t, 88);
OFFSET_ASSERT(gfdFreeList_tag_58_t, unk0, 0);
OFFSET_ASSERT(gfdFreeList_tag_58_t, pPrev, 80);

#ifdef __cplusplus
extern "C" {
#endif
gfdFreeList *gfdFreeListCreate(u32 entrySize, u32 entriesPerBlock, u32 alignment, u32 preallocBlocks, gfdFreeList *placeSpaceForHandle, u32 hint);
void gfdFreeListRelease(gfdFreeList *pFreeList);
gfdFreeListAllocCore_ret_t *gfdFreeListAllocCore(gfdFreeList *pFreeList, u32 hint);
void gfdFreeListFree(gfdFreeList *pFreeList, void *pEntry);
s32 gfdFreeListReleaseCompleted(gfdFreeListNode *a0);
u32 gfdFreeListReleaseAllCompleted(void);
void gfdFreeListFreeAllBlocks(gfdFreeList *pFreeList);
void gfdInitDefaults(void);
void gfdReleaseNop(void);
s64 cslibKeyHelpArraysRelease(cslibKeyHelpArrays *a0);
extern void *s_GfdFreeListRoot HIDDEN;
#ifdef __cplusplus
}
#endif
