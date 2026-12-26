#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct evtFileSource_tag
{
    s64 handle; ///< 0x0
    s64 size; ///< 0x8
    s64 space; ///< 0x10
} evtFileSource;
SIZE_ASSERT(evtFileSource, 24);
OFFSET_ASSERT(evtFileSource, handle, 0);
OFFSET_ASSERT(evtFileSource, size, 8);
OFFSET_ASSERT(evtFileSource, space, 16);

/// Size 0x370.
typedef struct fldCacheBlock_tag
{
    s32 freeMask; ///< 0x0
    s32 binMask; ///< 0x4
    s64 freeSize; ///< 0x8
    s64 allocSize; ///< 0x10
    s64 pLow; ///< 0x18
    s64 pSegment; ///< 0x20
    s64 pTop; ///< 0x28
    s64 maxSize; ///< 0x30
    s64 refCount; ///< 0x38
    void *field_40; ///< 0x40
    u8 unk48[784]; ///< 0x48
    s64 savedHead; ///< 0x358
    u8 unk360[8]; ///< 0x360
    s64 savedTail; ///< 0x368
} fldCacheBlock;
SIZE_ASSERT(fldCacheBlock, 880);
OFFSET_ASSERT(fldCacheBlock, freeMask, 0);
OFFSET_ASSERT(fldCacheBlock, binMask, 4);
OFFSET_ASSERT(fldCacheBlock, freeSize, 8);
OFFSET_ASSERT(fldCacheBlock, allocSize, 16);
OFFSET_ASSERT(fldCacheBlock, pLow, 24);
OFFSET_ASSERT(fldCacheBlock, pSegment, 32);
OFFSET_ASSERT(fldCacheBlock, pTop, 40);
OFFSET_ASSERT(fldCacheBlock, maxSize, 48);
OFFSET_ASSERT(fldCacheBlock, refCount, 56);
OFFSET_ASSERT(fldCacheBlock, field_40, 64);
OFFSET_ASSERT(fldCacheBlock, unk48, 72);
OFFSET_ASSERT(fldCacheBlock, savedHead, 856);
OFFSET_ASSERT(fldCacheBlock, unk360, 864);
OFFSET_ASSERT(fldCacheBlock, savedTail, 872);

/// Size 0x10.
typedef struct fldHeapParams_tag
{
    s64 heapSize; ///< 0x0
    s32 flags; ///< 0x8
    u8 unkc[4]; ///< 0xC
} fldHeapParams_t;
SIZE_ASSERT(fldHeapParams_t, 16);
OFFSET_ASSERT(fldHeapParams_t, heapSize, 0);
OFFSET_ASSERT(fldHeapParams_t, flags, 8);
OFFSET_ASSERT(fldHeapParams_t, unkc, 12);

/// Size 0x18.
typedef struct fldHeap_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 pSpace; ///< 0x10
} fldHeap;
SIZE_ASSERT(fldHeap, 24);
OFFSET_ASSERT(fldHeap, unk0, 0);
OFFSET_ASSERT(fldHeap, unk8, 8);
OFFSET_ASSERT(fldHeap, pSpace, 16);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldHeapCreateSpace(s64 a1, s64 a2);
u8 *fldHeapSpaceAlloc(fldCacheBlock *a0, u64 a1);
s64 fldHeapSpaceFree(fldCacheBlock *a0, void *a1);
s64 fldHeapSpaceAlignedAlloc(s64 a1, s64 a2, s64 a3);
evtFileSource *evtFileSourceCreate(s64 handle, s64 size);
s64 fldHeapAlignedAlloc(fldHeap *pHeap, u64 a1, u64 a2);
s64 fldHeapFree(fldHeap *a0);
s64 j_gfdMemAllocCore_1(s64 a1);
extern fldHudFrame fldHeapMagic HIDDEN;
extern fldHeapParams_t fldHeapParams HIDDEN;
#ifdef __cplusplus
}
#endif
