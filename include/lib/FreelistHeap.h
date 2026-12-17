#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/HeapBase.h"

struct FreelistHeap_fields
{
    hh_needle_HeapBase_fields base;
    u8 m_unk70[88];
    s32 m_IsEnabled;
    u8 m_unkcc[4];
};
SIZE_ASSERT(FreelistHeap_fields, 200);
OFFSET_ASSERT(FreelistHeap_fields, base, 0);
OFFSET_ASSERT(FreelistHeap_fields, m_unk70, 104);
OFFSET_ASSERT(FreelistHeap_fields, m_IsEnabled, 192);
OFFSET_ASSERT(FreelistHeap_fields, m_unkcc, 196);

struct FreelistHeap
{
    FreelistHeap_fields fields;
    virtual s64 GetName();
    virtual ~FreelistHeap();
    virtual s64 alloc(unsigned long a0, int a1);
    virtual s64 allocTail(unsigned long a0, int a1);
    virtual void free(void*a0);
    static s64 getTypeName();
    virtual bool contains(void const*a0);
    virtual s64 getBlockSize(void const*a0);
    virtual s64 getInfo(void*a0);
    virtual s64 getStats(void*a0);
    virtual s64 getBufferStart();
    virtual s64 getBufferEnd();
    virtual s64 getAllocCount();
    virtual s64 getAllocCallCount();
    virtual s64 verifyBlock(void*a0);
    virtual s64 forEachFreeBlock(void*a0);
    virtual s64 GetFreeSize();
    FreelistHeap(char const*a0);
    s64 initialize(void*a0, unsigned long a1);
};
SIZE_ASSERT(FreelistHeap, 208);
OFFSET_ASSERT(FreelistHeap, fields, 8);

struct FreelistHeap_vtbl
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
    s64(*GetFailValue)(void);
    s64(*GetValue)(void);
    void(*OnFlush)(void);
    void(*OnIdle)(void);
    s64(*IsVerifying)(void);
    s64(*OnReset)(void);
};
SIZE_ASSERT(FreelistHeap_vtbl, 240);
OFFSET_ASSERT(FreelistHeap_vtbl, GetName, 0);
OFFSET_ASSERT(FreelistHeap_vtbl, dtor, 8);
OFFSET_ASSERT(FreelistHeap_vtbl, dtor_del, 16);
OFFSET_ASSERT(FreelistHeap_vtbl, alloc, 24);
OFFSET_ASSERT(FreelistHeap_vtbl, allocTail, 32);
OFFSET_ASSERT(FreelistHeap_vtbl, free, 40);
OFFSET_ASSERT(FreelistHeap_vtbl, getTypeName, 48);
OFFSET_ASSERT(FreelistHeap_vtbl, contains, 56);
OFFSET_ASSERT(FreelistHeap_vtbl, getBlockSize, 64);
OFFSET_ASSERT(FreelistHeap_vtbl, getInfo, 72);
OFFSET_ASSERT(FreelistHeap_vtbl, getStats, 80);
OFFSET_ASSERT(FreelistHeap_vtbl, getBufferStart, 88);
OFFSET_ASSERT(FreelistHeap_vtbl, getBufferEnd, 96);
OFFSET_ASSERT(FreelistHeap_vtbl, getAllocCount, 104);
OFFSET_ASSERT(FreelistHeap_vtbl, getAllocCallCount, 112);
OFFSET_ASSERT(FreelistHeap_vtbl, IsReady, 120);
OFFSET_ASSERT(FreelistHeap_vtbl, OnInit, 128);
OFFSET_ASSERT(FreelistHeap_vtbl, verifyBlock, 136);
OFFSET_ASSERT(FreelistHeap_vtbl, SetCheckOnFree, 144);
OFFSET_ASSERT(FreelistHeap_vtbl, SetFillOnAlloc, 152);
OFFSET_ASSERT(FreelistHeap_vtbl, SetFillOnFree, 160);
OFFSET_ASSERT(FreelistHeap_vtbl, OnStop, 168);
OFFSET_ASSERT(FreelistHeap_vtbl, forEachFreeBlock, 176);
OFFSET_ASSERT(FreelistHeap_vtbl, GetFreeSize, 184);
OFFSET_ASSERT(FreelistHeap_vtbl, GetFailValue, 192);
OFFSET_ASSERT(FreelistHeap_vtbl, GetValue, 200);
OFFSET_ASSERT(FreelistHeap_vtbl, OnFlush, 208);
OFFSET_ASSERT(FreelistHeap_vtbl, OnIdle, 216);
OFFSET_ASSERT(FreelistHeap_vtbl, IsVerifying, 224);
OFFSET_ASSERT(FreelistHeap_vtbl, OnReset, 232);

struct needleFreelistHeapAllocState_tag
{
    u8 unk0[160];
    s64 pHead;
    u8 unka8[8];
    s64 size;
    s64 minSize;
    s32 allocCount;
    s32 tailAllocCount;
};
SIZE_ASSERT(needleFreelistHeapAllocState_tag, 200);
OFFSET_ASSERT(needleFreelistHeapAllocState_tag, unk0, 0);
OFFSET_ASSERT(needleFreelistHeapAllocState_tag, pHead, 160);
OFFSET_ASSERT(needleFreelistHeapAllocState_tag, unka8, 168);
OFFSET_ASSERT(needleFreelistHeapAllocState_tag, size, 176);
OFFSET_ASSERT(needleFreelistHeapAllocState_tag, minSize, 184);
OFFSET_ASSERT(needleFreelistHeapAllocState_tag, allocCount, 192);
OFFSET_ASSERT(needleFreelistHeapAllocState_tag, tailAllocCount, 196);

struct needleFreelistHeapAlloc_tag
{
    u8 unk0[152];
    s64 pFreeList;
    u8 unka0[16];
    s64 capacity;
    s64 count;
    s32 allocCount;
    s32 freeCount;
};
SIZE_ASSERT(needleFreelistHeapAlloc_tag, 200);
OFFSET_ASSERT(needleFreelistHeapAlloc_tag, unk0, 0);
OFFSET_ASSERT(needleFreelistHeapAlloc_tag, pFreeList, 152);
OFFSET_ASSERT(needleFreelistHeapAlloc_tag, unka0, 160);
OFFSET_ASSERT(needleFreelistHeapAlloc_tag, capacity, 176);
OFFSET_ASSERT(needleFreelistHeapAlloc_tag, count, 184);
OFFSET_ASSERT(needleFreelistHeapAlloc_tag, allocCount, 192);
OFFSET_ASSERT(needleFreelistHeapAlloc_tag, freeCount, 196);

struct needleFreelistHeapInfo_tag
{
    u8 unk0[136];
    s64 rangeStart;
    s64 rangeEnd;
    s64 pHead;
    u8 unka0[16];
    s64 allocSize;
};
SIZE_ASSERT(needleFreelistHeapInfo_tag, 184);
OFFSET_ASSERT(needleFreelistHeapInfo_tag, unk0, 0);
OFFSET_ASSERT(needleFreelistHeapInfo_tag, rangeStart, 136);
OFFSET_ASSERT(needleFreelistHeapInfo_tag, rangeEnd, 144);
OFFSET_ASSERT(needleFreelistHeapInfo_tag, pHead, 152);
OFFSET_ASSERT(needleFreelistHeapInfo_tag, unka0, 160);
OFFSET_ASSERT(needleFreelistHeapInfo_tag, allocSize, 176);

struct needleFreelistHeapInit_tag
{
    s64 pVtbl;
    u8 unk8[128];
    s64 pBlockHead;
    s64 pBlockTail;
    s64 pFreeList;
    s64 pAllocList;
    s64 totalSize;
    s64 usedSize;
    s64 peakSize;
    s64 blockCount;
    s64 guard;
    u8 isInitialized;
    u8 unkd1[7];
};
SIZE_ASSERT(needleFreelistHeapInit_tag, 216);
OFFSET_ASSERT(needleFreelistHeapInit_tag, pVtbl, 0);
OFFSET_ASSERT(needleFreelistHeapInit_tag, unk8, 8);
OFFSET_ASSERT(needleFreelistHeapInit_tag, pBlockHead, 136);
OFFSET_ASSERT(needleFreelistHeapInit_tag, pBlockTail, 144);
OFFSET_ASSERT(needleFreelistHeapInit_tag, pFreeList, 152);
OFFSET_ASSERT(needleFreelistHeapInit_tag, pAllocList, 160);
OFFSET_ASSERT(needleFreelistHeapInit_tag, totalSize, 168);
OFFSET_ASSERT(needleFreelistHeapInit_tag, usedSize, 176);
OFFSET_ASSERT(needleFreelistHeapInit_tag, peakSize, 184);
OFFSET_ASSERT(needleFreelistHeapInit_tag, blockCount, 192);
OFFSET_ASSERT(needleFreelistHeapInit_tag, guard, 200);
OFFSET_ASSERT(needleFreelistHeapInit_tag, isInitialized, 208);
OFFSET_ASSERT(needleFreelistHeapInit_tag, unkd1, 209);

struct needleFreelistHeapView_tag
{
    s64 vtable;
};
SIZE_ASSERT(needleFreelistHeapView_tag, 8);
OFFSET_ASSERT(needleFreelistHeapView_tag, vtable, 0);

struct needleFreelistHeap_tag
{
    s64 vtable;
    u8 unk8[200];
    u8 isActive;
    u8 unkd1[7];
};
SIZE_ASSERT(needleFreelistHeap_tag, 216);
OFFSET_ASSERT(needleFreelistHeap_tag, vtable, 0);
OFFSET_ASSERT(needleFreelistHeap_tag, unk8, 8);
OFFSET_ASSERT(needleFreelistHeap_tag, isActive, 208);
OFFSET_ASSERT(needleFreelistHeap_tag, unkd1, 209);

struct needleHeapInfo_tag
{
    s32 status;
    u8 unk4[4];
    s64 allocSize;
    s64 usedSize;
    s64 rangeSize;
};
SIZE_ASSERT(needleHeapInfo_tag, 32);
OFFSET_ASSERT(needleHeapInfo_tag, status, 0);
OFFSET_ASSERT(needleHeapInfo_tag, unk4, 4);
OFFSET_ASSERT(needleHeapInfo_tag, allocSize, 8);
OFFSET_ASSERT(needleHeapInfo_tag, usedSize, 16);
OFFSET_ASSERT(needleHeapInfo_tag, rangeSize, 24);
