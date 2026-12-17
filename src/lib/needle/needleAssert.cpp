#include "include_asm.h"
#include "lib/needle/needleAssert.h"

INCLUDE_ASM(_ZN2hh6needle14HeapSetDefaultEl); // void hh::needle::HeapSetDefault(__int64)
INCLUDE_ASM(_ZN2hh6needle15AllocParserNodeEl); // __int64 hh::needle::AllocParserNode(__int64 a1)
INCLUDE_ASM(_ZN2hh6needle14FreeParserNodeEl); // __int64 hh::needle::FreeParserNode(__int64 result)
INCLUDE_ASM(needleAssertFail); // __int64 needleAssertFail(__int64 result, unsigned int a2, __int64 a3, const char *a4, ...)
INCLUDE_ASM(_ZN2hh6needle15nxOsAssertWriteEP21nxOsAssertHandler_tagllllP24needleGpuBufferSlice_tag); // __int64 hh::needle::nxOsAssertWrite(nxOsAssertHandler_tag *, __int64, __int64, __int64, __int64, needleGpuBufferSlice_tag *)
INCLUDE_ASM(_ZN12FreelistHeap8containsEPKv); // bool FreelistHeap::contains(utlFreelistHeapRange_tag *, unsigned __int64)
INCLUDE_ASM(_ZN12FreelistHeap12getBlockSizeEPKv); // __int64 FreelistHeap::getBlockSize(FreelistHeap *this, void *)
INCLUDE_ASM(_ZN12FreelistHeap8getStatsEPv); // __int64 FreelistHeap::getStats(needleFreelistHeapStats_tag *, needleStageOutput_tag *)
INCLUDE_ASM(_ZN12FreelistHeap16forEachFreeBlockEPv); // __int64 FreelistHeap::forEachFreeBlock(needleFreelistHeapFreeList_tag *, void (***)(_QWORD, __int64, _QWORD))
INCLUDE_ASM(_ZN2hh6needle18HeapGetMaxFreeSizeEP15needleHeapt_tag); // unsigned __int64 hh::needle::HeapGetMaxFreeSize(needleHeapt_tag *)
INCLUDE_ASM(_ZN2hh6needle14HeapAllocBlockEP20needleHeapBlockt_tagP15needleNodet_tagll); // __int64 hh::needle::HeapAllocBlock(needleHeapBlockt_tag *, needleNodet_tag *, __int64, __int64)
INCLUDE_ASM(_ZN2hh6needle22TlsfBlockInsertOrderedEP18needleTlsfHeap_tagl); // void hh::needle::TlsfBlockInsertOrdered(needleTlsfHeap_tag *, __int64)
INCLUDE_ASM(_ZN2hh6needle19TlsfBlockTreeInsertEP22needleTlsfTreeHeap_tagP16needleBlockt_tagP22needleTlsfTreeNode_tag); // __int64 hh::needle::TlsfBlockTreeInsert(needleTlsfTreeHeap_tag *, needleBlockt_tag *, needleTlsfTreeNode_tag *)
INCLUDE_ASM(_ZN2hh6needle14FreeListInsertEP22needleFreeListtree_tagP16needleBlockt_tagP15needleListt_tag); // __int64 hh::needle::FreeListInsert(needleFreeListtree_tag *, needleBlockt_tag *, needleListt_tag *)
INCLUDE_ASM(_ZN2hh6needle14FreeListRemoveEP23needleBlocklisttree_tagP20needleBlockNodet_tag); // __int64 hh::needle::FreeListRemove(needleBlocklisttree_tag *, needleBlockNodet_tag *)
