#include "include_asm.h"
#include "lib/FreelistHeap.h"
#include "lib/needle/needleAssert.h"

INCLUDE_ASM(_ZN12FreelistHeapC1EPKc);
INCLUDE_ASM(_ZN12FreelistHeapD1Ev);
INCLUDE_ASM(_ZN12FreelistHeapD0Ev);
INCLUDE_ASM(_ZN12FreelistHeap10initializeEPvm);
INCLUDE_ASM(_ZN12FreelistHeap5allocEmi);
INCLUDE_ASM(_ZN12FreelistHeap9allocTailEmi);
void FreelistHeap::free(void *pBlock)
{
    hh::needle::TlsfBlockInsertOrdered(reinterpret_cast<needleTlsfHeap *>(this), reinterpret_cast<s64>(pBlock));
}

INCLUDE_ASM(_ZN12FreelistHeap7getInfoEPv);
INCLUDE_ASM(_ZN12FreelistHeap11verifyBlockEPv);
