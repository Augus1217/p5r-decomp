#pragma once

#include "types.h"
#include "forward.h"

struct HeapAllocator_fields
{
    u8 m_unk8[8];
    s64 m_pBackend;
};
SIZE_ASSERT(HeapAllocator_fields, 16);
OFFSET_ASSERT(HeapAllocator_fields, m_unk8, 0);
OFFSET_ASSERT(HeapAllocator_fields, m_pBackend, 8);

struct HeapAllocator
{
    HeapAllocator_fields fields;
    virtual ~HeapAllocator();
    virtual s64 Alloc(long a0, int a1);
    virtual s64 Reset();
    HeapAllocator(long a0);
};
SIZE_ASSERT(HeapAllocator, 24);
OFFSET_ASSERT(HeapAllocator, fields, 8);

struct HeapAllocator_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*Alloc)(s64, s32);
    s64(*Reset)(void);
};
SIZE_ASSERT(HeapAllocator_vtbl, 32);
OFFSET_ASSERT(HeapAllocator_vtbl, dtor, 0);
OFFSET_ASSERT(HeapAllocator_vtbl, dtor_del, 8);
OFFSET_ASSERT(HeapAllocator_vtbl, Alloc, 16);
OFFSET_ASSERT(HeapAllocator_vtbl, Reset, 24);

struct utlHedgehogHeapBlock_tag
{
    u8 unk0[24];
    s64 fnRelease;
};
SIZE_ASSERT(utlHedgehogHeapBlock_tag, 32);
OFFSET_ASSERT(utlHedgehogHeapBlock_tag, unk0, 0);
OFFSET_ASSERT(utlHedgehogHeapBlock_tag, fnRelease, 24);

struct utlHedgehogHeapLink_tag
{
    utlHedgehogHeapBlock_tag *pBlock;
};
SIZE_ASSERT(utlHedgehogHeapLink_tag, 8);
OFFSET_ASSERT(utlHedgehogHeapLink_tag, pBlock, 0);

struct utlHedgehogHeap_tag
{
    s64 pVtbl;
    utlHedgehogHeapLink_tag *pParent;
    s64 pMem;
    s64 allocCount;
};
SIZE_ASSERT(utlHedgehogHeap_tag, 32);
OFFSET_ASSERT(utlHedgehogHeap_tag, pVtbl, 0);
OFFSET_ASSERT(utlHedgehogHeap_tag, pParent, 8);
OFFSET_ASSERT(utlHedgehogHeap_tag, pMem, 16);
OFFSET_ASSERT(utlHedgehogHeap_tag, allocCount, 24);

extern "C" {
s64(*(*(*utlHedgehogHeapInit(u64 *a1, s64 a1_, s64 *a3))))(void);
}
