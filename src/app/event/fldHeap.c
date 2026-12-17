#include "include_asm.h"
#include "app/event/fldHeap.h"

INCLUDE_ASM(fldHeapCreateSpace); // __int64 fldHeapCreateSpace(__int64 a1, __int64 a2)
INCLUDE_ASM(fldHeapSpaceAlloc); // unsigned __int8 *fldHeapSpaceAlloc(fldCacheBlock_tag *, unsigned __int64)
INCLUDE_ASM(fldHeapSpaceFree); // __int64 fldHeapSpaceFree(fldCacheBlock_tag *, void *)
INCLUDE_ASM(fldHeapSpaceAlignedAlloc); // __int64 fldHeapSpaceAlignedAlloc(__int64 a1, __int64 a2, __int64 a3)
INCLUDE_ASM(evtFileSourceCreate); // evtFileSource_tag *evtFileSourceCreate(__int64 handle, __int64 size)
INCLUDE_ASM(fldHeapAlignedAlloc); // __int64 fldHeapAlignedAlloc(fldHeap_tag *, unsigned __int64, unsigned __int64)
INCLUDE_ASM(fldHeapFree); // __int64 fldHeapFree(fldHeap_tag *)
INCLUDE_ASM(j_gfdMemAllocCore_1); // __int64 j_gfdMemAllocCore_1(__int64 a1)
