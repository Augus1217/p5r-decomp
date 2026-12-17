#include "include_asm.h"
#include "app/utility/HeapAllocator.h"

INCLUDE_ASM(_ZN13HeapAllocatorC1El); // void HeapAllocator::HeapAllocator(utlHedgehogHeap_tag *, __int64)
INCLUDE_ASM(_ZN13HeapAllocatorD1Ev); // __int64 HeapAllocator::~HeapAllocator(utlHedgehogHeap_tag *)
INCLUDE_ASM(_ZN13HeapAllocatorD0Ev); // __int64 HeapAllocator::~HeapAllocator(utlHedgehogHeap_tag *)
INCLUDE_ASM(utlHedgehogHeapInit); // __int64 (***utlHedgehogHeapInit(_QWORD *a1, __int64 a2, __int64 *a3))()
INCLUDE_ASM(_ZN13HeapAllocator5AllocEli); // __int64 HeapAllocator::Alloc(HeapAllocator *this, __int64, int)
INCLUDE_ASM(_ZN13HeapAllocator5ResetEv); // __int64 HeapAllocator::Reset(HeapAllocator *this)
