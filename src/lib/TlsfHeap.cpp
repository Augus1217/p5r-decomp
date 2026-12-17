#include "include_asm.h"
#include "lib/TlsfHeap.h"

INCLUDE_ASM(_ZN8TlsfHeapC1EPKc); // void TlsfHeap::TlsfHeap(needleTlsfHeapInit_tag *, _BYTE *)
INCLUDE_ASM(_ZN8TlsfHeapD1Ev); // _QWORD *TlsfHeap::~TlsfHeap(needleTlsfAllocator_tag *)
INCLUDE_ASM(_ZN8TlsfHeapD0Ev); // __int64 TlsfHeap::~TlsfHeap(needleTlsfAllocator_tag *)
INCLUDE_ASM(_ZN8TlsfHeap10initializeEPvm); // void TlsfHeap::initialize(void *, __int64, __int64, int)
INCLUDE_ASM(_ZN8TlsfHeap5allocEmj); // needleTlsfSplitBlock_tag *TlsfHeap::alloc(needleTlsfHeapAllocState_tag *, __int64, unsigned int)
INCLUDE_ASM(_ZN8TlsfHeap9allocTailEmj); // __int64 TlsfHeap::allocTail(needleHeapBase_tag *)
INCLUDE_ASM(_ZN8TlsfHeap4freeEPv); // __int64 TlsfHeap::free(TlsfHeap *this, void *)
INCLUDE_ASM(_ZN8TlsfHeap12getBlockSizeEPKv); // unsigned __int64 TlsfHeap::getBlockSize(TlsfHeap *this, void *)
INCLUDE_ASM(_ZN8TlsfHeap7getInfoEPv); // unsigned __int64 TlsfHeap::getInfo(needleTlsfHeapInfo_tag *, needleHeapInfo_tag *)
INCLUDE_ASM(_ZN8TlsfHeap8getStatsEPv); // __int64 TlsfHeap::getStats(needleTlsfHeapStats_tag *, needleStageOutput_tag *)
INCLUDE_ASM(_ZN8TlsfHeap11verifyBlockEPv); // __int64 TlsfHeap::verifyBlock(needleTlsfHeapView_tag *, __int64)
INCLUDE_ASM(_ZN8TlsfHeap16forEachFreeBlockEPv); // __int64 TlsfHeap::forEachFreeBlock(utlFreelistHeapRange_tag *, void (***)(_QWORD, __int64, unsigned __int64))
INCLUDE_ASM(_ZN8TlsfHeap18GetLargestFreeSizeEv); // __int64 TlsfHeap::GetLargestFreeSize(TlsfHeap *this)
INCLUDE_ASM(_ZN8TlsfHeap7GetNameEv); // __int64 TlsfHeap::GetName(TlsfHeap *this)
