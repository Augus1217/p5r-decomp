#include "include_asm.h"
#include "lib/FreelistHeap.h"

INCLUDE_ASM(_ZN12FreelistHeapC1EPKc); // void FreelistHeap::FreelistHeap(needleFreelistHeapInit *, _BYTE *)
INCLUDE_ASM(_ZN12FreelistHeapD1Ev); // _QWORD *FreelistHeap::~FreelistHeap(needleFreelistHeap *)
INCLUDE_ASM(_ZN12FreelistHeapD0Ev); // __int64 FreelistHeap::~FreelistHeap(needleFreelistHeap *)
INCLUDE_ASM(_ZN12FreelistHeap10initializeEPvm); // __int64 FreelistHeap::initialize(FreelistHeap *this, void *, unsigned __int64)
INCLUDE_ASM(_ZN12FreelistHeap5allocEmi); // __int64 FreelistHeap::alloc(needleFreelistHeapAlloc *, unsigned __int64, int)
INCLUDE_ASM(_ZN12FreelistHeap9allocTailEmi); // __int64 FreelistHeap::allocTail(needleFreelistHeapAllocState *, unsigned __int64, int)
INCLUDE_ASM(_ZN12FreelistHeap4freeEPv); // void FreelistHeap::free(FreelistHeap *this, void *)
INCLUDE_ASM(_ZN12FreelistHeap7getInfoEPv); // __int64 FreelistHeap::getInfo(needleFreelistHeapInfo *, needleHeapInfo *)
INCLUDE_ASM(_ZN12FreelistHeap11verifyBlockEPv); // __int64 FreelistHeap::verifyBlock(needleFreelistHeapView *, __int64)
