#pragma once

#include "types.h"
#include "forward.h"

struct btHashedOverlappingPairCache_fields
{
    u8 m_unk8[4];
    s32 m_NumEntries;
    s32 m_HashSize;
    u8 m_unk14[4];
    s64 m_pPairs;
    u8 m_unk20[8];
    s64 m_pOverlapFilter;
    u8 m_unk30[12];
    s32 m_BucketCount;
    u8 m_unk40[8];
    s64 m_pHashTable;
    u8 m_unk50[12];
    s32 m_PairCapacity;
    u8 m_unk60[8];
    s64 m_pChain;
    u8 m_unk70[8];
    s64 m_pAllocator;
};
SIZE_ASSERT(btHashedOverlappingPairCache_fields, 120);
OFFSET_ASSERT(btHashedOverlappingPairCache_fields, m_unk8, 0);
OFFSET_ASSERT(btHashedOverlappingPairCache_fields, m_NumEntries, 4);
OFFSET_ASSERT(btHashedOverlappingPairCache_fields, m_HashSize, 8);
OFFSET_ASSERT(btHashedOverlappingPairCache_fields, m_unk14, 12);
OFFSET_ASSERT(btHashedOverlappingPairCache_fields, m_pPairs, 16);
OFFSET_ASSERT(btHashedOverlappingPairCache_fields, m_unk20, 24);
OFFSET_ASSERT(btHashedOverlappingPairCache_fields, m_pOverlapFilter, 32);
OFFSET_ASSERT(btHashedOverlappingPairCache_fields, m_unk30, 40);
OFFSET_ASSERT(btHashedOverlappingPairCache_fields, m_BucketCount, 52);
OFFSET_ASSERT(btHashedOverlappingPairCache_fields, m_unk40, 56);
OFFSET_ASSERT(btHashedOverlappingPairCache_fields, m_pHashTable, 64);
OFFSET_ASSERT(btHashedOverlappingPairCache_fields, m_unk50, 72);
OFFSET_ASSERT(btHashedOverlappingPairCache_fields, m_PairCapacity, 84);
OFFSET_ASSERT(btHashedOverlappingPairCache_fields, m_unk60, 88);
OFFSET_ASSERT(btHashedOverlappingPairCache_fields, m_pChain, 96);
OFFSET_ASSERT(btHashedOverlappingPairCache_fields, m_unk70, 104);
OFFSET_ASSERT(btHashedOverlappingPairCache_fields, m_pAllocator, 112);

struct btHashedOverlappingPairCache
{
    btHashedOverlappingPairCache_fields fields;
    virtual ~btHashedOverlappingPairCache();
    virtual s64 *addOverlappingPair(gameCollisionProxy_tag*a0, gameCollisionProxy_tag*a1);
    virtual s64 removeOverlappingPair(bulletPairLookupKey_tag*a0, bulletPairLookupResult_tag*a1, long a2);
    virtual s64 RemoveOverlappingPairsContainingProxy(long a0);
    virtual s64 GetOverlappingPairArrayPtr();
    virtual s64 GetOverlappingPairArrayPtrConst();
    virtual s64 GetOverlappingPairArray();
    virtual void(*(*(*cleanOverlappingPair(btBroadphasePair&a0, btDispatcher*a1))))(u64);
    virtual s64 GetNumOverlappingPairs();
    virtual s64 CleanProxyFromPairs(long a0, long a1);
    virtual s64 SetOverlapFilterCallback(long a0);
    virtual s64 processAllOverlappingPairs(bulletOverlapCallback_tag*a0, long a1);
    virtual u64 *findPair(bulletPairSearchKey_tag*a0, bulletPairSearchResult_tag*a1);
    virtual s64 HasDeferredRemoval();
    virtual s64 SetInternalGhostPairCallback(long a0);
    virtual s64 SortOverlappingPairs(long a0);
    btHashedOverlappingPairCache();
    s64 *internalAddPair(bulletPairRequestA_tag*proxy0, bulletPairRequestB_tag*proxy1);
};
SIZE_ASSERT(btHashedOverlappingPairCache, 128);
OFFSET_ASSERT(btHashedOverlappingPairCache, fields, 8);

struct btHashedOverlappingPairCache_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64 *(*vf2)(s64, s64);
    s64(*vf3)(s64, s64, s64);
    s64(*RemoveOverlappingPairsContainingProxy)(s64);
    s64(*GetOverlappingPairArrayPtr)(void);
    s64(*GetOverlappingPairArrayPtrConst)(void);
    s64(*GetOverlappingPairArray)(void);
    void *vf8;
    s64(*GetNumOverlappingPairs)(void);
    s64(*CleanProxyFromPairs)(s64, s64);
    s64(*SetOverlapFilterCallback)(s64);
    s64(*vf12)(s64, s64);
    u64 *(*vf13)(s64, s64);
    s64(*HasDeferredRemoval)(void);
    s64(*SetInternalGhostPairCallback)(s64);
    s64(*SortOverlappingPairs)(s64);
};
SIZE_ASSERT(btHashedOverlappingPairCache_vtbl, 136);
OFFSET_ASSERT(btHashedOverlappingPairCache_vtbl, dtor, 0);
OFFSET_ASSERT(btHashedOverlappingPairCache_vtbl, dtor_del, 8);
OFFSET_ASSERT(btHashedOverlappingPairCache_vtbl, vf2, 16);
OFFSET_ASSERT(btHashedOverlappingPairCache_vtbl, vf3, 24);
OFFSET_ASSERT(btHashedOverlappingPairCache_vtbl, RemoveOverlappingPairsContainingProxy, 32);
OFFSET_ASSERT(btHashedOverlappingPairCache_vtbl, GetOverlappingPairArrayPtr, 40);
OFFSET_ASSERT(btHashedOverlappingPairCache_vtbl, GetOverlappingPairArrayPtrConst, 48);
OFFSET_ASSERT(btHashedOverlappingPairCache_vtbl, GetOverlappingPairArray, 56);
OFFSET_ASSERT(btHashedOverlappingPairCache_vtbl, vf8, 64);
OFFSET_ASSERT(btHashedOverlappingPairCache_vtbl, GetNumOverlappingPairs, 72);
OFFSET_ASSERT(btHashedOverlappingPairCache_vtbl, CleanProxyFromPairs, 80);
OFFSET_ASSERT(btHashedOverlappingPairCache_vtbl, SetOverlapFilterCallback, 88);
OFFSET_ASSERT(btHashedOverlappingPairCache_vtbl, vf12, 96);
OFFSET_ASSERT(btHashedOverlappingPairCache_vtbl, vf13, 104);
OFFSET_ASSERT(btHashedOverlappingPairCache_vtbl, HasDeferredRemoval, 112);
OFFSET_ASSERT(btHashedOverlappingPairCache_vtbl, SetInternalGhostPairCallback, 120);
OFFSET_ASSERT(btHashedOverlappingPairCache_vtbl, SortOverlappingPairs, 128);

struct btOverlapCallback
{
    // layout unknown: no IDB struct
    ~btOverlapCallback();
};

struct bulletHandlePairRef_tag
{
    u8 unk0[8];
    s64 pPair;
};
SIZE_ASSERT(bulletHandlePairRef_tag, 16);
OFFSET_ASSERT(bulletHandlePairRef_tag, unk0, 0);
OFFSET_ASSERT(bulletHandlePairRef_tag, pPair, 8);

struct bulletHashedPairCache_tag
{
    s64 pVtbl;
    u8 unk8[16];
    s64 pPool;
    u8 initialized;
    u8 unk21[39];
    s64 pHashTable;
    u8 hashReady;
    u8 unk51[23];
    s64 pPairArray;
    u8 pairsReady;
    u8 unk71[7];
};
SIZE_ASSERT(bulletHashedPairCache_tag, 120);
OFFSET_ASSERT(bulletHashedPairCache_tag, pVtbl, 0);
OFFSET_ASSERT(bulletHashedPairCache_tag, unk8, 8);
OFFSET_ASSERT(bulletHashedPairCache_tag, pPool, 24);
OFFSET_ASSERT(bulletHashedPairCache_tag, initialized, 32);
OFFSET_ASSERT(bulletHashedPairCache_tag, unk21, 33);
OFFSET_ASSERT(bulletHashedPairCache_tag, pHashTable, 72);
OFFSET_ASSERT(bulletHashedPairCache_tag, hashReady, 80);
OFFSET_ASSERT(bulletHashedPairCache_tag, unk51, 81);
OFFSET_ASSERT(bulletHashedPairCache_tag, pPairArray, 104);
OFFSET_ASSERT(bulletHashedPairCache_tag, pairsReady, 112);
OFFSET_ASSERT(bulletHashedPairCache_tag, unk71, 113);

struct bulletOverlapCallback_tag
{
    s64 vptr;
};
SIZE_ASSERT(bulletOverlapCallback_tag, 8);
OFFSET_ASSERT(bulletOverlapCallback_tag, vptr, 0);

struct bulletPairFieldRef_tag
{
    u8 unk0[8];
    s64 pRef;
};
SIZE_ASSERT(bulletPairFieldRef_tag, 16);
OFFSET_ASSERT(bulletPairFieldRef_tag, unk0, 0);
OFFSET_ASSERT(bulletPairFieldRef_tag, pRef, 8);

struct bulletPairLookupKey_tag
{
    u8 unk0[24];
    s32 hash;
    u8 unk1c[4];
};
SIZE_ASSERT(bulletPairLookupKey_tag, 32);
OFFSET_ASSERT(bulletPairLookupKey_tag, unk0, 0);
OFFSET_ASSERT(bulletPairLookupKey_tag, hash, 24);
OFFSET_ASSERT(bulletPairLookupKey_tag, unk1c, 28);

struct bulletPairLookupResult_tag
{
    u8 unk0[24];
    s32 index;
    u8 unk1c[4];
};
SIZE_ASSERT(bulletPairLookupResult_tag, 32);
OFFSET_ASSERT(bulletPairLookupResult_tag, unk0, 0);
OFFSET_ASSERT(bulletPairLookupResult_tag, index, 24);
OFFSET_ASSERT(bulletPairLookupResult_tag, unk1c, 28);

struct bulletPairRequestA_tag
{
    u8 unk0[24];
    s32 proxyId;
    u8 unk1c[4];
};
SIZE_ASSERT(bulletPairRequestA_tag, 32);
OFFSET_ASSERT(bulletPairRequestA_tag, unk0, 0);
OFFSET_ASSERT(bulletPairRequestA_tag, proxyId, 24);
OFFSET_ASSERT(bulletPairRequestA_tag, unk1c, 28);

struct bulletPairRequestB_tag
{
    u8 unk0[24];
    s32 proxyId;
    u8 unk1c[4];
};
SIZE_ASSERT(bulletPairRequestB_tag, 32);
OFFSET_ASSERT(bulletPairRequestB_tag, unk0, 0);
OFFSET_ASSERT(bulletPairRequestB_tag, proxyId, 24);
OFFSET_ASSERT(bulletPairRequestB_tag, unk1c, 28);

struct bulletPairSearchKey_tag
{
    u8 unk0[24];
    s32 hash;
    u8 unk1c[4];
};
SIZE_ASSERT(bulletPairSearchKey_tag, 32);
OFFSET_ASSERT(bulletPairSearchKey_tag, unk0, 0);
OFFSET_ASSERT(bulletPairSearchKey_tag, hash, 24);
OFFSET_ASSERT(bulletPairSearchKey_tag, unk1c, 28);

struct bulletPairSearchResult_tag
{
    u8 unk0[24];
    s32 index;
    u8 unk1c[4];
};
SIZE_ASSERT(bulletPairSearchResult_tag, 32);
OFFSET_ASSERT(bulletPairSearchResult_tag, unk0, 0);
OFFSET_ASSERT(bulletPairSearchResult_tag, index, 24);
OFFSET_ASSERT(bulletPairSearchResult_tag, unk1c, 28);

struct bulletPairTest_fields
{
    s64 m_pRef;
};
SIZE_ASSERT(bulletPairTest_fields, 8);
OFFSET_ASSERT(bulletPairTest_fields, m_pRef, 0);

struct bulletPairTest
{
    bulletPairTest_fields fields;
    virtual ~bulletPairTest();
};
SIZE_ASSERT(bulletPairTest, 16);
OFFSET_ASSERT(bulletPairTest, fields, 8);

struct bulletPairTest_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*vf2)(u64 *);
};
SIZE_ASSERT(bulletPairTest_vtbl, 24);
OFFSET_ASSERT(bulletPairTest_vtbl, dtor, 0);
OFFSET_ASSERT(bulletPairTest_vtbl, dtor_del, 8);
OFFSET_ASSERT(bulletPairTest_vtbl, vf2, 16);
