#pragma once

#include "types.h"
#include "forward.h"

struct HeapBase
{
    // layout unknown: no IDB struct
    static s64 IsReady();
    s64 SetCheckOnFree(char a0);
    s64 SetFillOnAlloc(char a0);
    s64 SetFillOnFree(char a0);
    static s64 GetFailValue();
    void OnReset();
};

struct MutexFreelistHeap
{
    virtual const char *GetName();
    virtual ~MutexFreelistHeap();
    virtual s64 alloc(unsigned long a0, int a1);
    virtual s64 allocTail(unsigned long a0, int a1);
    virtual s64 free(void*a0);
    virtual s64 getInfo(void*a0);
    virtual s64 verifyBlock(void*a0);
    static s64 isThreadSafe();
    virtual s64 lock();
    virtual s64 unlock();
};
SIZE_ASSERT(MutexFreelistHeap, 8);

struct MutexFreelistHeap_vtbl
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
    s64(*isThreadSafe)(void);
    void(*lock)(void);
    void(*unlock)(void);
    s64(*IsVerifying)(void);
    s64(*OnReset)(void);
};
SIZE_ASSERT(MutexFreelistHeap_vtbl, 240);
OFFSET_ASSERT(MutexFreelistHeap_vtbl, GetName, 0);
OFFSET_ASSERT(MutexFreelistHeap_vtbl, dtor, 8);
OFFSET_ASSERT(MutexFreelistHeap_vtbl, dtor_del, 16);
OFFSET_ASSERT(MutexFreelistHeap_vtbl, alloc, 24);
OFFSET_ASSERT(MutexFreelistHeap_vtbl, allocTail, 32);
OFFSET_ASSERT(MutexFreelistHeap_vtbl, free, 40);
OFFSET_ASSERT(MutexFreelistHeap_vtbl, getTypeName, 48);
OFFSET_ASSERT(MutexFreelistHeap_vtbl, contains, 56);
OFFSET_ASSERT(MutexFreelistHeap_vtbl, getBlockSize, 64);
OFFSET_ASSERT(MutexFreelistHeap_vtbl, getInfo, 72);
OFFSET_ASSERT(MutexFreelistHeap_vtbl, getStats, 80);
OFFSET_ASSERT(MutexFreelistHeap_vtbl, getBufferStart, 88);
OFFSET_ASSERT(MutexFreelistHeap_vtbl, getBufferEnd, 96);
OFFSET_ASSERT(MutexFreelistHeap_vtbl, getAllocCount, 104);
OFFSET_ASSERT(MutexFreelistHeap_vtbl, getAllocCallCount, 112);
OFFSET_ASSERT(MutexFreelistHeap_vtbl, IsReady, 120);
OFFSET_ASSERT(MutexFreelistHeap_vtbl, OnInit, 128);
OFFSET_ASSERT(MutexFreelistHeap_vtbl, verifyBlock, 136);
OFFSET_ASSERT(MutexFreelistHeap_vtbl, SetCheckOnFree, 144);
OFFSET_ASSERT(MutexFreelistHeap_vtbl, SetFillOnAlloc, 152);
OFFSET_ASSERT(MutexFreelistHeap_vtbl, SetFillOnFree, 160);
OFFSET_ASSERT(MutexFreelistHeap_vtbl, OnStop, 168);
OFFSET_ASSERT(MutexFreelistHeap_vtbl, forEachFreeBlock, 176);
OFFSET_ASSERT(MutexFreelistHeap_vtbl, GetFreeSize, 184);
OFFSET_ASSERT(MutexFreelistHeap_vtbl, GetFailValue, 192);
OFFSET_ASSERT(MutexFreelistHeap_vtbl, isThreadSafe, 200);
OFFSET_ASSERT(MutexFreelistHeap_vtbl, lock, 208);
OFFSET_ASSERT(MutexFreelistHeap_vtbl, unlock, 216);
OFFSET_ASSERT(MutexFreelistHeap_vtbl, IsVerifying, 224);
OFFSET_ASSERT(MutexFreelistHeap_vtbl, OnReset, 232);

struct nxOsHeapConfig_tag
{
    u8 unk0[40];
    s64 size;
};
SIZE_ASSERT(nxOsHeapConfig_tag, 48);
OFFSET_ASSERT(nxOsHeapConfig_tag, unk0, 0);
OFFSET_ASSERT(nxOsHeapConfig_tag, size, 40);

struct nxOsHeapPair_tag
{
    u8 unk0[8];
    s64 pHeap;
    s64 pLink;
};
SIZE_ASSERT(nxOsHeapPair_tag, 24);
OFFSET_ASSERT(nxOsHeapPair_tag, unk0, 0);
OFFSET_ASSERT(nxOsHeapPair_tag, pHeap, 8);
OFFSET_ASSERT(nxOsHeapPair_tag, pLink, 16);

struct nxOsHeapRegistry_tag
{
    utlHeapRegistryNode_tag *pEntries;
    s64 entryCount;
    u8 unk10[144];
    s64 pHeapList;
    u8 unka8[128];
    s64 unk128;
    s64 unk130;
    s64 unk138;
    s64 unk140;
    s64 unk148;
    s64 unk150;
    s64 unk158;
    u8 unk160[4];
    s32 unk164;
    u8 unk168[4];
    s32 unk16c;
    u8 unk170;
    u8 unk171[39];
    nxOsHeapPair_tag *pPair;
};
SIZE_ASSERT(nxOsHeapRegistry_tag, 416);
OFFSET_ASSERT(nxOsHeapRegistry_tag, pEntries, 0);
OFFSET_ASSERT(nxOsHeapRegistry_tag, entryCount, 8);
OFFSET_ASSERT(nxOsHeapRegistry_tag, unk10, 16);
OFFSET_ASSERT(nxOsHeapRegistry_tag, pHeapList, 160);
OFFSET_ASSERT(nxOsHeapRegistry_tag, unka8, 168);
OFFSET_ASSERT(nxOsHeapRegistry_tag, unk128, 296);
OFFSET_ASSERT(nxOsHeapRegistry_tag, unk130, 304);
OFFSET_ASSERT(nxOsHeapRegistry_tag, unk138, 312);
OFFSET_ASSERT(nxOsHeapRegistry_tag, unk140, 320);
OFFSET_ASSERT(nxOsHeapRegistry_tag, unk148, 328);
OFFSET_ASSERT(nxOsHeapRegistry_tag, unk150, 336);
OFFSET_ASSERT(nxOsHeapRegistry_tag, unk158, 344);
OFFSET_ASSERT(nxOsHeapRegistry_tag, unk160, 352);
OFFSET_ASSERT(nxOsHeapRegistry_tag, unk164, 356);
OFFSET_ASSERT(nxOsHeapRegistry_tag, unk168, 360);
OFFSET_ASSERT(nxOsHeapRegistry_tag, unk16c, 364);
OFFSET_ASSERT(nxOsHeapRegistry_tag, unk170, 368);
OFFSET_ASSERT(nxOsHeapRegistry_tag, unk171, 369);
OFFSET_ASSERT(nxOsHeapRegistry_tag, pPair, 408);

struct utlFreelistHeapCallCount_tag
{
    u8 unk0[196];
    s32 callCount;
};
SIZE_ASSERT(utlFreelistHeapCallCount_tag, 200);
OFFSET_ASSERT(utlFreelistHeapCallCount_tag, unk0, 0);
OFFSET_ASSERT(utlFreelistHeapCallCount_tag, callCount, 196);

struct utlFreelistHeapEnd_tag
{
    u8 unk0[144];
    s64 pEnd;
};
SIZE_ASSERT(utlFreelistHeapEnd_tag, 152);
OFFSET_ASSERT(utlFreelistHeapEnd_tag, unk0, 0);
OFFSET_ASSERT(utlFreelistHeapEnd_tag, pEnd, 144);

struct utlFreelistHeapStart_tag
{
    u8 unk0[136];
    s64 pStart;
};
SIZE_ASSERT(utlFreelistHeapStart_tag, 144);
OFFSET_ASSERT(utlFreelistHeapStart_tag, unk0, 0);
OFFSET_ASSERT(utlFreelistHeapStart_tag, pStart, 136);

struct utlHeapRegistryNodeEntry_tag
{
    u8 unk0[24];
    s64 unk18;
};
SIZE_ASSERT(utlHeapRegistryNodeEntry_tag, 32);
OFFSET_ASSERT(utlHeapRegistryNodeEntry_tag, unk0, 0);
OFFSET_ASSERT(utlHeapRegistryNodeEntry_tag, unk18, 24);

struct utlHeapRegistryNodeLink_tag
{
    utlHeapRegistryNodeEntry_tag *unk0;
};
SIZE_ASSERT(utlHeapRegistryNodeLink_tag, 8);
OFFSET_ASSERT(utlHeapRegistryNodeLink_tag, unk0, 0);

struct utlHeapRegistryNode_tag
{
    s32 unk0;
    u8 unk4[20];
    utlHeapRegistryNodeLink_tag *unk18;
};
SIZE_ASSERT(utlHeapRegistryNode_tag, 32);
OFFSET_ASSERT(utlHeapRegistryNode_tag, unk0, 0);
OFFSET_ASSERT(utlHeapRegistryNode_tag, unk4, 4);
OFFSET_ASSERT(utlHeapRegistryNode_tag, unk18, 24);

struct utlStream_tag
{
    s64 pBuf;
    s64 pEnd;
    s64 pCur;
    s64 pRead;
    s64 pWrite;
    s64 bufSize;
};
SIZE_ASSERT(utlStream_tag, 48);
OFFSET_ASSERT(utlStream_tag, pBuf, 0);
OFFSET_ASSERT(utlStream_tag, pEnd, 8);
OFFSET_ASSERT(utlStream_tag, pCur, 16);
OFFSET_ASSERT(utlStream_tag, pRead, 24);
OFFSET_ASSERT(utlStream_tag, pWrite, 32);
OFFSET_ASSERT(utlStream_tag, bufSize, 40);

extern "C" {
s64 nxOsHeapCreateMain(nxOsHeapRegistry_tag *a0, nxOsHeapConfig_tag *a1);
s64 nxOsHeapInitCrt(s64 a1);
void utlStreamInit(utlStream_tag *a0);
}
