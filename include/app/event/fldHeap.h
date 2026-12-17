#pragma once

#include "types.h"
#include "forward.h"

struct evtFileSource_tag
{
    s64 handle;
    s64 size;
    s64 space;
};
SIZE_ASSERT(evtFileSource_tag, 24);
OFFSET_ASSERT(evtFileSource_tag, handle, 0);
OFFSET_ASSERT(evtFileSource_tag, size, 8);
OFFSET_ASSERT(evtFileSource_tag, space, 16);

struct fldCacheBlock_tag
{
    s32 freeMask;
    s32 binMask;
    s64 freeSize;
    s64 allocSize;
    s64 pLow;
    s64 pSegment;
    s64 pTop;
    s64 maxSize;
    s64 refCount;
    u8 unk40[792];
    s64 savedHead;
    u8 unk360[8];
    s64 savedTail;
};
SIZE_ASSERT(fldCacheBlock_tag, 880);
OFFSET_ASSERT(fldCacheBlock_tag, freeMask, 0);
OFFSET_ASSERT(fldCacheBlock_tag, binMask, 4);
OFFSET_ASSERT(fldCacheBlock_tag, freeSize, 8);
OFFSET_ASSERT(fldCacheBlock_tag, allocSize, 16);
OFFSET_ASSERT(fldCacheBlock_tag, pLow, 24);
OFFSET_ASSERT(fldCacheBlock_tag, pSegment, 32);
OFFSET_ASSERT(fldCacheBlock_tag, pTop, 40);
OFFSET_ASSERT(fldCacheBlock_tag, maxSize, 48);
OFFSET_ASSERT(fldCacheBlock_tag, refCount, 56);
OFFSET_ASSERT(fldCacheBlock_tag, unk40, 64);
OFFSET_ASSERT(fldCacheBlock_tag, savedHead, 856);
OFFSET_ASSERT(fldCacheBlock_tag, unk360, 864);
OFFSET_ASSERT(fldCacheBlock_tag, savedTail, 872);

struct fldHeap_tag
{
    s64 unk0;
    s64 unk8;
    s64 pSpace;
};
SIZE_ASSERT(fldHeap_tag, 24);
OFFSET_ASSERT(fldHeap_tag, unk0, 0);
OFFSET_ASSERT(fldHeap_tag, unk8, 8);
OFFSET_ASSERT(fldHeap_tag, pSpace, 16);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldHeapCreateSpace(s64 a1, s64 a1_);
u8 *fldHeapSpaceAlloc(fldCacheBlock_tag *a0, u64 a1);
s64 fldHeapSpaceFree(fldCacheBlock_tag *a0, void *a1);
s64 fldHeapSpaceAlignedAlloc(s64 a1, s64 a1_, s64 a3);
evtFileSource_tag *evtFileSourceCreate(s64 handle, s64 size);
s64 fldHeapAlignedAlloc(fldHeap_tag *a0, u64 a1, u64 a2);
s64 fldHeapFree(fldHeap_tag *a0);
s64 j_gfdMemAllocCore_1(s64 a1);
#ifdef __cplusplus
}
#endif
