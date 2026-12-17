#pragma once

#include "types.h"
#include "forward.h"

struct HeapNotifier_fields
{
    s64 m_pOwner;
};
SIZE_ASSERT(HeapNotifier_fields, 8);
OFFSET_ASSERT(HeapNotifier_fields, m_pOwner, 0);

struct HeapNotifier
{
    HeapNotifier_fields fields;
    virtual void Reset();
    virtual s64 Notify();
};
SIZE_ASSERT(HeapNotifier, 16);
OFFSET_ASSERT(HeapNotifier, fields, 8);

struct HeapNotifier_vtbl
{
    s64(*Reset)(void);
    s64(*Notify)(void);
};
SIZE_ASSERT(HeapNotifier_vtbl, 16);
OFFSET_ASSERT(HeapNotifier_vtbl, Reset, 0);
OFFSET_ASSERT(HeapNotifier_vtbl, Notify, 8);

struct HedgehogHeap
{
    virtual ~HedgehogHeap();
};
SIZE_ASSERT(HedgehogHeap, 8);

struct HedgehogHeap_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*Alloc)(s64, s32);
    s64(*Reset)(void);
};
SIZE_ASSERT(HedgehogHeap_vtbl, 32);
OFFSET_ASSERT(HedgehogHeap_vtbl, dtor, 0);
OFFSET_ASSERT(HedgehogHeap_vtbl, dtor_del, 8);
OFFSET_ASSERT(HedgehogHeap_vtbl, Alloc, 16);
OFFSET_ASSERT(HedgehogHeap_vtbl, Reset, 24);

struct MutexTlsfHeap
{
    virtual const char *GetName();
    virtual ~MutexTlsfHeap();
    virtual s64 alloc(unsigned long a0, unsigned int a1);
    static s64 allocTail(unsigned long a0, unsigned int a1);
    virtual s64 free(void*a0);
    virtual s64 getInfo(void*a0);
    static s64 verifyBlock(void*a1);
    static s64 isThreadSafe();
    virtual s64 lock();
    virtual s64 unlock();
};
SIZE_ASSERT(MutexTlsfHeap, 8);

struct MutexTlsfHeap_vtbl
{
    const char *(*GetName)(void);
    u64 *(*dtor)(void);
    void(*dtor_del)(const char *);
    s64(*alloc)(s64, s64);
    s64(*allocTail)(s64, s64);
    s64(*free)(s64);
    s64(*getTypeName)(void);
    bool(*contains)(u64);
    s64(*getBlockSize)(s64);
    void(*getInfo)(void);
    s64(*getStats)(s64);
    s64(*getBufferStart)(void);
    s64(*getBufferEnd)(void);
    s64(*getAllocCount)(void);
    s64(*getAllocCallCount)(void);
    s64(*IsReady)(void);
    void(*OnInit)(void);
    s64(*verifyBlock)(s64);
    s64(*SetCheckOnFree)(char);
    s64(*SetFillOnAlloc)(char);
    s64(*SetFillOnFree)(char);
    void(*OnStop)(void);
    s64(*forEachFreeBlock)(void);
    s64(*GetFreeSize)(void);
    s64(*GetLargestFreeSize)(void);
    s64(*isThreadSafe)(void);
    void(*lock)(void);
    void(*unlock)(void);
    s64(*IsVerifying)(void);
    s64(*OnReset)(void);
};
SIZE_ASSERT(MutexTlsfHeap_vtbl, 240);
OFFSET_ASSERT(MutexTlsfHeap_vtbl, GetName, 0);
OFFSET_ASSERT(MutexTlsfHeap_vtbl, dtor, 8);
OFFSET_ASSERT(MutexTlsfHeap_vtbl, dtor_del, 16);
OFFSET_ASSERT(MutexTlsfHeap_vtbl, alloc, 24);
OFFSET_ASSERT(MutexTlsfHeap_vtbl, allocTail, 32);
OFFSET_ASSERT(MutexTlsfHeap_vtbl, free, 40);
OFFSET_ASSERT(MutexTlsfHeap_vtbl, getTypeName, 48);
OFFSET_ASSERT(MutexTlsfHeap_vtbl, contains, 56);
OFFSET_ASSERT(MutexTlsfHeap_vtbl, getBlockSize, 64);
OFFSET_ASSERT(MutexTlsfHeap_vtbl, getInfo, 72);
OFFSET_ASSERT(MutexTlsfHeap_vtbl, getStats, 80);
OFFSET_ASSERT(MutexTlsfHeap_vtbl, getBufferStart, 88);
OFFSET_ASSERT(MutexTlsfHeap_vtbl, getBufferEnd, 96);
OFFSET_ASSERT(MutexTlsfHeap_vtbl, getAllocCount, 104);
OFFSET_ASSERT(MutexTlsfHeap_vtbl, getAllocCallCount, 112);
OFFSET_ASSERT(MutexTlsfHeap_vtbl, IsReady, 120);
OFFSET_ASSERT(MutexTlsfHeap_vtbl, OnInit, 128);
OFFSET_ASSERT(MutexTlsfHeap_vtbl, verifyBlock, 136);
OFFSET_ASSERT(MutexTlsfHeap_vtbl, SetCheckOnFree, 144);
OFFSET_ASSERT(MutexTlsfHeap_vtbl, SetFillOnAlloc, 152);
OFFSET_ASSERT(MutexTlsfHeap_vtbl, SetFillOnFree, 160);
OFFSET_ASSERT(MutexTlsfHeap_vtbl, OnStop, 168);
OFFSET_ASSERT(MutexTlsfHeap_vtbl, forEachFreeBlock, 176);
OFFSET_ASSERT(MutexTlsfHeap_vtbl, GetFreeSize, 184);
OFFSET_ASSERT(MutexTlsfHeap_vtbl, GetLargestFreeSize, 192);
OFFSET_ASSERT(MutexTlsfHeap_vtbl, isThreadSafe, 200);
OFFSET_ASSERT(MutexTlsfHeap_vtbl, lock, 208);
OFFSET_ASSERT(MutexTlsfHeap_vtbl, unlock, 216);
OFFSET_ASSERT(MutexTlsfHeap_vtbl, IsVerifying, 224);
OFFSET_ASSERT(MutexTlsfHeap_vtbl, OnReset, 232);

struct utlHeapAllocatorSlot_tag
{
    u8 unk0[16];
    s64 fnAlloc;
};
SIZE_ASSERT(utlHeapAllocatorSlot_tag, 24);
OFFSET_ASSERT(utlHeapAllocatorSlot_tag, unk0, 0);
OFFSET_ASSERT(utlHeapAllocatorSlot_tag, fnAlloc, 16);

struct utlHeapAllocator_tag
{
    utlHeapAllocatorSlot_tag *pVtbl;
};
SIZE_ASSERT(utlHeapAllocator_tag, 8);
OFFSET_ASSERT(utlHeapAllocator_tag, pVtbl, 0);

struct utlHeapInitParams_tag
{
    s64 size;
    u8 zeroInit;
    u8 pad_9[7];
};
SIZE_ASSERT(utlHeapInitParams_tag, 16);
OFFSET_ASSERT(utlHeapInitParams_tag, size, 0);
OFFSET_ASSERT(utlHeapInitParams_tag, zeroInit, 8);

struct utlHedgehogHeapData_tag
{
    s64 pVtbl;
    u8 unk8[24];
    void *pBase;
};
SIZE_ASSERT(utlHedgehogHeapData_tag, 40);
OFFSET_ASSERT(utlHedgehogHeapData_tag, pVtbl, 0);
OFFSET_ASSERT(utlHedgehogHeapData_tag, unk8, 8);
OFFSET_ASSERT(utlHedgehogHeapData_tag, pBase, 32);

struct utlTlsfHeapAllocCount_tag
{
    u8 unk0[152];
    s32 allocCount;
    u8 unk9c[37];
    u8 pad_c1[3];
};
SIZE_ASSERT(utlTlsfHeapAllocCount_tag, 196);
OFFSET_ASSERT(utlTlsfHeapAllocCount_tag, unk0, 0);
OFFSET_ASSERT(utlTlsfHeapAllocCount_tag, allocCount, 152);
OFFSET_ASSERT(utlTlsfHeapAllocCount_tag, unk9c, 156);

struct utlTlsfHeapCallCount_tag
{
    u8 unk0[156];
    s32 callCount;
};
SIZE_ASSERT(utlTlsfHeapCallCount_tag, 160);
OFFSET_ASSERT(utlTlsfHeapCallCount_tag, unk0, 0);
OFFSET_ASSERT(utlTlsfHeapCallCount_tag, callCount, 156);

struct utlTlsfHeapEnd_tag
{
    u8 unk0[144];
    s64 heapEnd;
};
SIZE_ASSERT(utlTlsfHeapEnd_tag, 152);
OFFSET_ASSERT(utlTlsfHeapEnd_tag, unk0, 0);
OFFSET_ASSERT(utlTlsfHeapEnd_tag, heapEnd, 144);

struct utlTlsfHeapRange_tag
{
    u8 unk0[136];
    s64 rangeStart;
    s64 rangeEnd;
};
SIZE_ASSERT(utlTlsfHeapRange_tag, 152);
OFFSET_ASSERT(utlTlsfHeapRange_tag, unk0, 0);
OFFSET_ASSERT(utlTlsfHeapRange_tag, rangeStart, 136);
OFFSET_ASSERT(utlTlsfHeapRange_tag, rangeEnd, 144);

struct utlTlsfHeapStart_tag
{
    u8 unk0[136];
    s64 heapStart;
};
SIZE_ASSERT(utlTlsfHeapStart_tag, 144);
OFFSET_ASSERT(utlTlsfHeapStart_tag, unk0, 0);
OFFSET_ASSERT(utlTlsfHeapStart_tag, heapStart, 136);

extern "C" {
s64 nxOsHeapCreateHedgehog(utlHeapAllocator_tag *a0, s64 a1);
void utlHeapInitArgClear(utlHeapInitParams_tag *a0);
}
