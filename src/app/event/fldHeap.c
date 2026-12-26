#include "include_asm.h"
#include "app/event/fldHeap.h"

INCLUDE_ASM(fldHeapCreateSpace);
INCLUDE_ASM(fldHeapSpaceAlloc);
INCLUDE_ASM(fldHeapSpaceFree);
INCLUDE_ASM(fldHeapSpaceAlignedAlloc);
evtFileSource *evtFileSourceCreate(s64 handle, s64 size)
{
    fldCacheBlock *space = (fldCacheBlock *)fldHeapCreateSpace(handle, size);
    evtFileSource *result = (evtFileSource *)fldHeapSpaceAlloc(space, 24);

    result->handle = handle;
    result->size = size;
    result->space = (s64)space;
    return result;
}

s64 fldHeapAlignedAlloc(fldHeap *pHeap, u64 a1, u64 a2)
{
    return fldHeapSpaceAlignedAlloc(pHeap->pSpace, a2, a1);
}

INCLUDE_ASM(fldHeapFree);
INCLUDE_ASM(j_gfdMemAllocCore_1);
