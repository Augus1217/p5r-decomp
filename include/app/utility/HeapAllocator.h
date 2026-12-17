#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class HeapAllocator
{
public:
    u8 m_unk8[8]; ///< 0x8
    s64 m_pBackend; ///< 0x10

    virtual ~HeapAllocator();
    virtual s64 Alloc(long a0, int a1);
    virtual s64 Reset();
    HeapAllocator(long a0);
};
SIZE_ASSERT(HeapAllocator, 24);
OFFSET_ASSERT(HeapAllocator, m_unk8, 8);
OFFSET_ASSERT(HeapAllocator, m_pBackend, 16);

/// Size 0x20.
typedef struct utlHedgehogHeapBlock_tag
{
    u8 unk0[24]; ///< 0x0
    s64 fnRelease; ///< 0x18
} utlHedgehogHeapBlock;
SIZE_ASSERT(utlHedgehogHeapBlock, 32);
OFFSET_ASSERT(utlHedgehogHeapBlock, unk0, 0);
OFFSET_ASSERT(utlHedgehogHeapBlock, fnRelease, 24);

/// Size 0x8.
typedef struct utlHedgehogHeapLink_tag
{
    utlHedgehogHeapBlock *pBlock; ///< 0x0
} utlHedgehogHeapLink;
SIZE_ASSERT(utlHedgehogHeapLink, 8);
OFFSET_ASSERT(utlHedgehogHeapLink, pBlock, 0);

/// Size 0x20.
typedef struct utlHedgehogHeap_tag
{
    s64 pVtbl; ///< 0x0
    utlHedgehogHeapLink *pParent; ///< 0x8
    s64 pMem; ///< 0x10
    s64 allocCount; ///< 0x18
} utlHedgehogHeap;
SIZE_ASSERT(utlHedgehogHeap, 32);
OFFSET_ASSERT(utlHedgehogHeap, pVtbl, 0);
OFFSET_ASSERT(utlHedgehogHeap, pParent, 8);
OFFSET_ASSERT(utlHedgehogHeap, pMem, 16);
OFFSET_ASSERT(utlHedgehogHeap, allocCount, 24);

extern "C" {
s64(*(*(*utlHedgehogHeapInit(u64 *a1, s64 a1_, s64 *a3))))(void);
}
