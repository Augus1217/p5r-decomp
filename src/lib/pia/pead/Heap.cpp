#include "include_asm.h"
#include "lib/pia/pead/Heap.h"

INCLUDE_ASM(_ZN4pead4HeapC2ERKNS_14SafeStringBaseIcEEPS0_PvmNS0_13HeapDirectionEb);
INCLUDE_ASM(_ZN4pead4HeapD1Ev);
INCLUDE_ASM(_ZN4pead4HeapD0Ev);
INCLUDE_ASM(_ZN4pead4Heap9destruct_Ev);
INCLUDE_ASM(_ZN4pead4Heap8dispose_EPKvS2_);
INCLUDE_ASM(_ZN4pead4Heap15appendDisposer_EPNS_9IDisposerE);
INCLUDE_ASM(_ZN4pead4Heap15removeDisposer_EPNS_9IDisposerE);
INCLUDE_ASM(_ZN4pead4Heap16findContainHeap_EPKv);
INCLUDE_ASM(_ZN4pead4Heap14pushBackChild_EPS0_);
INCLUDE_ASM(_ZNK4pead4Heap8dumpYAMLERNS_11WriteStreamEi);
INCLUDE_ASM(_ZNK4pead4Heap27checkDerivedRuntimeTypeInfoEPKNS_15RuntimeTypeInfo9InterfaceE);
INCLUDE_ASM(_ZNK4pead4Heap18getRuntimeTypeInfoEv);
s64 pead::Heap::tryRealloc(void*, unsigned long, int)
{
    return 0;
}

void pead::Heap::dump() const
{
}

INCLUDE_ASM(_ZN2nn3pia6common23InitializeTickFrequencyEv);
