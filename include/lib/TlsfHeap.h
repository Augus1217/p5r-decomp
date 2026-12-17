#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/HeapBase.h"

struct TlsfHeap_fields
{
    hh_needle_HeapBase_fields base;
    u8 m_unk70[64];
    s32 m_Used;
    u8 m_unkb4[4];
    s64 m_pFreeState;
};
SIZE_ASSERT(TlsfHeap_fields, 184);
OFFSET_ASSERT(TlsfHeap_fields, base, 0);
OFFSET_ASSERT(TlsfHeap_fields, m_unk70, 104);
OFFSET_ASSERT(TlsfHeap_fields, m_Used, 168);
OFFSET_ASSERT(TlsfHeap_fields, m_unkb4, 172);
OFFSET_ASSERT(TlsfHeap_fields, m_pFreeState, 176);

struct TlsfHeap
{
    TlsfHeap_fields fields;
    virtual s64 GetName();
    virtual ~TlsfHeap();
    virtual needleTlsfSplitBlock_tag *alloc(unsigned long a0, unsigned int a1);
    static s64 allocTail(unsigned long a0, unsigned int a1);
    virtual s64 free(void*a0);
    static s64 getTypeName();
    virtual bool contains(void const*a0);
    virtual u64 getBlockSize(void const*a0);
    virtual u64 getInfo(void*a0);
    virtual s64 getStats(void*a0);
    virtual s64 getBufferStart();
    virtual s64 getBufferEnd();
    virtual s64 getAllocCount();
    virtual s64 getAllocCallCount();
    virtual s64 verifyBlock(void*a0);
    virtual s64 forEachFreeBlock(void*a0);
    virtual s64 GetFreeSize();
    virtual s64 GetLargestFreeSize();
    TlsfHeap(char const*a0);
    void initialize(void*a0, unsigned long a1);
};
SIZE_ASSERT(TlsfHeap, 192);
OFFSET_ASSERT(TlsfHeap, fields, 8);

struct TlsfHeap_vtbl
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
    s64(*GetValue)(void);
    void(*OnFlush)(void);
    void(*OnIdle)(void);
    s64(*IsVerifying)(void);
    s64(*OnReset)(void);
};
SIZE_ASSERT(TlsfHeap_vtbl, 240);
OFFSET_ASSERT(TlsfHeap_vtbl, GetName, 0);
OFFSET_ASSERT(TlsfHeap_vtbl, dtor, 8);
OFFSET_ASSERT(TlsfHeap_vtbl, dtor_del, 16);
OFFSET_ASSERT(TlsfHeap_vtbl, alloc, 24);
OFFSET_ASSERT(TlsfHeap_vtbl, allocTail, 32);
OFFSET_ASSERT(TlsfHeap_vtbl, free, 40);
OFFSET_ASSERT(TlsfHeap_vtbl, getTypeName, 48);
OFFSET_ASSERT(TlsfHeap_vtbl, contains, 56);
OFFSET_ASSERT(TlsfHeap_vtbl, getBlockSize, 64);
OFFSET_ASSERT(TlsfHeap_vtbl, getInfo, 72);
OFFSET_ASSERT(TlsfHeap_vtbl, getStats, 80);
OFFSET_ASSERT(TlsfHeap_vtbl, getBufferStart, 88);
OFFSET_ASSERT(TlsfHeap_vtbl, getBufferEnd, 96);
OFFSET_ASSERT(TlsfHeap_vtbl, getAllocCount, 104);
OFFSET_ASSERT(TlsfHeap_vtbl, getAllocCallCount, 112);
OFFSET_ASSERT(TlsfHeap_vtbl, IsReady, 120);
OFFSET_ASSERT(TlsfHeap_vtbl, OnInit, 128);
OFFSET_ASSERT(TlsfHeap_vtbl, verifyBlock, 136);
OFFSET_ASSERT(TlsfHeap_vtbl, SetCheckOnFree, 144);
OFFSET_ASSERT(TlsfHeap_vtbl, SetFillOnAlloc, 152);
OFFSET_ASSERT(TlsfHeap_vtbl, SetFillOnFree, 160);
OFFSET_ASSERT(TlsfHeap_vtbl, OnStop, 168);
OFFSET_ASSERT(TlsfHeap_vtbl, forEachFreeBlock, 176);
OFFSET_ASSERT(TlsfHeap_vtbl, GetFreeSize, 184);
OFFSET_ASSERT(TlsfHeap_vtbl, GetLargestFreeSize, 192);
OFFSET_ASSERT(TlsfHeap_vtbl, GetValue, 200);
OFFSET_ASSERT(TlsfHeap_vtbl, OnFlush, 208);
OFFSET_ASSERT(TlsfHeap_vtbl, OnIdle, 216);
OFFSET_ASSERT(TlsfHeap_vtbl, IsVerifying, 224);
OFFSET_ASSERT(TlsfHeap_vtbl, OnReset, 232);

struct needleHeapBase_tag
{
    s64 vtable;
};
SIZE_ASSERT(needleHeapBase_tag, 8);
OFFSET_ASSERT(needleHeapBase_tag, vtable, 0);

struct needleTlsfAllocator_tag
{
    s64 pVtable;
    u8 unk8[176];
    s64 pBuffer;
    u8 ownsBuffer;
    u8 unkc1[7];
};
SIZE_ASSERT(needleTlsfAllocator_tag, 200);
OFFSET_ASSERT(needleTlsfAllocator_tag, pVtable, 0);
OFFSET_ASSERT(needleTlsfAllocator_tag, unk8, 8);
OFFSET_ASSERT(needleTlsfAllocator_tag, pBuffer, 184);
OFFSET_ASSERT(needleTlsfAllocator_tag, ownsBuffer, 192);
OFFSET_ASSERT(needleTlsfAllocator_tag, unkc1, 193);

struct needleTlsfHeapAllocState_tag
{
    u8 unk0[152];
    s32 allocCount;
    s32 freeCount;
    s64 pFirstBlock;
    s64 pLastBlock;
    s32 numBlocks;
    u8 unkb4[4];
    s64 pAllocState;
};
SIZE_ASSERT(needleTlsfHeapAllocState_tag, 192);
OFFSET_ASSERT(needleTlsfHeapAllocState_tag, unk0, 0);
OFFSET_ASSERT(needleTlsfHeapAllocState_tag, allocCount, 152);
OFFSET_ASSERT(needleTlsfHeapAllocState_tag, freeCount, 156);
OFFSET_ASSERT(needleTlsfHeapAllocState_tag, pFirstBlock, 160);
OFFSET_ASSERT(needleTlsfHeapAllocState_tag, pLastBlock, 168);
OFFSET_ASSERT(needleTlsfHeapAllocState_tag, numBlocks, 176);
OFFSET_ASSERT(needleTlsfHeapAllocState_tag, unkb4, 180);
OFFSET_ASSERT(needleTlsfHeapAllocState_tag, pAllocState, 184);

struct needleTlsfHeapInfo_tag
{
    u8 unk0[136];
    s64 pStart;
    s64 pEnd;
    s32 flags;
    u8 unk9c[4];
};
SIZE_ASSERT(needleTlsfHeapInfo_tag, 160);
OFFSET_ASSERT(needleTlsfHeapInfo_tag, unk0, 0);
OFFSET_ASSERT(needleTlsfHeapInfo_tag, pStart, 136);
OFFSET_ASSERT(needleTlsfHeapInfo_tag, pEnd, 144);
OFFSET_ASSERT(needleTlsfHeapInfo_tag, flags, 152);
OFFSET_ASSERT(needleTlsfHeapInfo_tag, unk9c, 156);

struct needleTlsfHeapInit_tag
{
    s64 pVtbl;
    u8 unk8[128];
    s64 pPool;
    s64 poolSize;
    s64 usedBytes;
    s64 freeBytes;
    s64 maxBytes;
    s32 blockCount;
    u8 unkb4[4];
    s64 pControl;
    u8 isInitialized;
    u8 unkc1[7];
};
SIZE_ASSERT(needleTlsfHeapInit_tag, 200);
OFFSET_ASSERT(needleTlsfHeapInit_tag, pVtbl, 0);
OFFSET_ASSERT(needleTlsfHeapInit_tag, unk8, 8);
OFFSET_ASSERT(needleTlsfHeapInit_tag, pPool, 136);
OFFSET_ASSERT(needleTlsfHeapInit_tag, poolSize, 144);
OFFSET_ASSERT(needleTlsfHeapInit_tag, usedBytes, 152);
OFFSET_ASSERT(needleTlsfHeapInit_tag, freeBytes, 160);
OFFSET_ASSERT(needleTlsfHeapInit_tag, maxBytes, 168);
OFFSET_ASSERT(needleTlsfHeapInit_tag, blockCount, 176);
OFFSET_ASSERT(needleTlsfHeapInit_tag, unkb4, 180);
OFFSET_ASSERT(needleTlsfHeapInit_tag, pControl, 184);
OFFSET_ASSERT(needleTlsfHeapInit_tag, isInitialized, 192);
OFFSET_ASSERT(needleTlsfHeapInit_tag, unkc1, 193);

struct needleTlsfHeapStats_tag
{
    u8 unk0[136];
    s64 pStart;
    s64 pEnd;
    s32 allocCount;
    s32 freeCount;
    s64 pFirstBlock;
    s64 pLastBlock;
};
SIZE_ASSERT(needleTlsfHeapStats_tag, 176);
OFFSET_ASSERT(needleTlsfHeapStats_tag, unk0, 0);
OFFSET_ASSERT(needleTlsfHeapStats_tag, pStart, 136);
OFFSET_ASSERT(needleTlsfHeapStats_tag, pEnd, 144);
OFFSET_ASSERT(needleTlsfHeapStats_tag, allocCount, 152);
OFFSET_ASSERT(needleTlsfHeapStats_tag, freeCount, 156);
OFFSET_ASSERT(needleTlsfHeapStats_tag, pFirstBlock, 160);
OFFSET_ASSERT(needleTlsfHeapStats_tag, pLastBlock, 168);

struct needleTlsfHeapView_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(needleTlsfHeapView_tag, 8);
OFFSET_ASSERT(needleTlsfHeapView_tag, pVtbl, 0);

struct needleTlsfSplitBlock_tag
{
    s64 sizeFlags;
};
SIZE_ASSERT(needleTlsfSplitBlock_tag, 8);
OFFSET_ASSERT(needleTlsfSplitBlock_tag, sizeFlags, 0);
