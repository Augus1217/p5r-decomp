#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x80.
class btHashedOverlappingPairCache
{
public:
    u8 m_unk8[4]; ///< 0x8
    s32 m_NumEntries; ///< 0xC
    s32 m_HashSize; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    s64 m_pPairs; ///< 0x18
    s8 m_IsInitialized; ///< 0x20
    u8 m_unk21[7]; ///< 0x21
    s64 m_pOverlapFilter; ///< 0x28
    s8 m_IsDirty; ///< 0x30
    u8 m_unk31[11]; ///< 0x31
    s32 m_BucketCount; ///< 0x3C
    s32 m_UsedHashNum; ///< 0x40
    u8 m_unk44[4]; ///< 0x44
    s64 m_pHashTable; ///< 0x48
    s8 m_IsHashed; ///< 0x50
    u8 m_unk51[11]; ///< 0x51
    s32 m_PairCapacity; ///< 0x5C
    s32 m_ChainNum; ///< 0x60
    u8 m_unk64[4]; ///< 0x64
    s64 m_pChain; ///< 0x68
    s8 m_OwnsAllocator; ///< 0x70
    u8 m_unk71[7]; ///< 0x71
    s64 m_pAllocator; ///< 0x78

    virtual ~btHashedOverlappingPairCache();
    virtual s64 *addOverlappingPair(gameCollisionProxy *a0, gameCollisionProxy *a1);
    virtual s64 removeOverlappingPair(bulletPairLookupKey *a0, bulletPairLookupResult *a1, long a2);
    virtual s64 RemoveOverlappingPairsContainingProxy(long a0);
    virtual s64 GetOverlappingPairArrayPtr();
    virtual s64 GetOverlappingPairArrayPtrConst();
    virtual s64 GetOverlappingPairArray();
    virtual void(*(*(*cleanOverlappingPair(btBroadphasePair &a0, btDispatcher *a1))))(u64);
    virtual s64 GetNumOverlappingPairs();
    virtual s64 CleanProxyFromPairs(long a0, long a1);
    virtual s64 SetOverlapFilterCallback(long a0);
    virtual s64 processAllOverlappingPairs(bulletOverlapCallback *a0, long a1);
    virtual u64 *findPair(bulletPairSearchKey *a0, bulletPairSearchResult *a1);
    virtual s64 HasDeferredRemoval();
    virtual s64 SetInternalGhostPairCallback(long a0);
    virtual s64 SortOverlappingPairs(long a0);
    btHashedOverlappingPairCache();
    s64 *internalAddPair(bulletPairRequestA *proxy0, bulletPairRequestB *proxy1);
};
SIZE_ASSERT(btHashedOverlappingPairCache, 128);
OFFSET_ASSERT(btHashedOverlappingPairCache, m_unk8, 8);
OFFSET_ASSERT(btHashedOverlappingPairCache, m_NumEntries, 12);
OFFSET_ASSERT(btHashedOverlappingPairCache, m_HashSize, 16);
OFFSET_ASSERT(btHashedOverlappingPairCache, m_unk14, 20);
OFFSET_ASSERT(btHashedOverlappingPairCache, m_pPairs, 24);
OFFSET_ASSERT(btHashedOverlappingPairCache, m_IsInitialized, 32);
OFFSET_ASSERT(btHashedOverlappingPairCache, m_unk21, 33);
OFFSET_ASSERT(btHashedOverlappingPairCache, m_pOverlapFilter, 40);
OFFSET_ASSERT(btHashedOverlappingPairCache, m_IsDirty, 48);
OFFSET_ASSERT(btHashedOverlappingPairCache, m_unk31, 49);
OFFSET_ASSERT(btHashedOverlappingPairCache, m_BucketCount, 60);
OFFSET_ASSERT(btHashedOverlappingPairCache, m_UsedHashNum, 64);
OFFSET_ASSERT(btHashedOverlappingPairCache, m_unk44, 68);
OFFSET_ASSERT(btHashedOverlappingPairCache, m_pHashTable, 72);
OFFSET_ASSERT(btHashedOverlappingPairCache, m_IsHashed, 80);
OFFSET_ASSERT(btHashedOverlappingPairCache, m_unk51, 81);
OFFSET_ASSERT(btHashedOverlappingPairCache, m_PairCapacity, 92);
OFFSET_ASSERT(btHashedOverlappingPairCache, m_ChainNum, 96);
OFFSET_ASSERT(btHashedOverlappingPairCache, m_unk64, 100);
OFFSET_ASSERT(btHashedOverlappingPairCache, m_pChain, 104);
OFFSET_ASSERT(btHashedOverlappingPairCache, m_OwnsAllocator, 112);
OFFSET_ASSERT(btHashedOverlappingPairCache, m_unk71, 113);
OFFSET_ASSERT(btHashedOverlappingPairCache, m_pAllocator, 120);

class btOverlapCallback
{
public:
    // layout unknown: no IDB struct
    ~btOverlapCallback();
};

/// Size 0x10.
typedef struct bulletHandlePairRef_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPair; ///< 0x8
} bulletHandlePairRef;
SIZE_ASSERT(bulletHandlePairRef, 16);
OFFSET_ASSERT(bulletHandlePairRef, pVtbl, 0);
OFFSET_ASSERT(bulletHandlePairRef, pPair, 8);

/// Size 0x78.
typedef struct bulletHashedPairCache_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[16]; ///< 0x8
    s64 pPool; ///< 0x18
    u8 initialized; ///< 0x20
    u8 unk21[39]; ///< 0x21
    s64 pHashTable; ///< 0x48
    u8 hashReady; ///< 0x50
    u8 unk51[23]; ///< 0x51
    s64 pPairArray; ///< 0x68
    u8 pairsReady; ///< 0x70
    u8 unk71[7]; ///< 0x71
} bulletHashedPairCache;
SIZE_ASSERT(bulletHashedPairCache, 120);
OFFSET_ASSERT(bulletHashedPairCache, pVtbl, 0);
OFFSET_ASSERT(bulletHashedPairCache, unk8, 8);
OFFSET_ASSERT(bulletHashedPairCache, pPool, 24);
OFFSET_ASSERT(bulletHashedPairCache, initialized, 32);
OFFSET_ASSERT(bulletHashedPairCache, unk21, 33);
OFFSET_ASSERT(bulletHashedPairCache, pHashTable, 72);
OFFSET_ASSERT(bulletHashedPairCache, hashReady, 80);
OFFSET_ASSERT(bulletHashedPairCache, unk51, 81);
OFFSET_ASSERT(bulletHashedPairCache, pPairArray, 104);
OFFSET_ASSERT(bulletHashedPairCache, pairsReady, 112);
OFFSET_ASSERT(bulletHashedPairCache, unk71, 113);

/// Size 0x8.
typedef struct bulletOverlapCallback_tag
{
    s64 vptr; ///< 0x0
} bulletOverlapCallback;
SIZE_ASSERT(bulletOverlapCallback, 8);
OFFSET_ASSERT(bulletOverlapCallback, vptr, 0);

/// Size 0x10.
typedef struct bulletPairFieldRef_tag
{
    s64 pFieldRef; ///< 0x0
    s64 pRef; ///< 0x8
} bulletPairFieldRef;
SIZE_ASSERT(bulletPairFieldRef, 16);
OFFSET_ASSERT(bulletPairFieldRef, pFieldRef, 0);
OFFSET_ASSERT(bulletPairFieldRef, pRef, 8);

/// Size 0x20.
typedef struct bulletPairLookupKey_tag
{
    u8 unk0[24]; ///< 0x0
    s32 hash; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} bulletPairLookupKey;
SIZE_ASSERT(bulletPairLookupKey, 32);
OFFSET_ASSERT(bulletPairLookupKey, unk0, 0);
OFFSET_ASSERT(bulletPairLookupKey, hash, 24);
OFFSET_ASSERT(bulletPairLookupKey, unk1c, 28);

/// Size 0x20.
typedef struct bulletPairLookupResult_tag
{
    u8 unk0[24]; ///< 0x0
    s32 index; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} bulletPairLookupResult;
SIZE_ASSERT(bulletPairLookupResult, 32);
OFFSET_ASSERT(bulletPairLookupResult, unk0, 0);
OFFSET_ASSERT(bulletPairLookupResult, index, 24);
OFFSET_ASSERT(bulletPairLookupResult, unk1c, 28);

/// Size 0x20.
typedef struct bulletPairRequestA_tag
{
    u8 unk0[24]; ///< 0x0
    s32 proxyId; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} bulletPairRequestA;
SIZE_ASSERT(bulletPairRequestA, 32);
OFFSET_ASSERT(bulletPairRequestA, unk0, 0);
OFFSET_ASSERT(bulletPairRequestA, proxyId, 24);
OFFSET_ASSERT(bulletPairRequestA, unk1c, 28);

/// Size 0x20.
typedef struct bulletPairRequestB_tag
{
    u8 unk0[24]; ///< 0x0
    s32 proxyId; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} bulletPairRequestB;
SIZE_ASSERT(bulletPairRequestB, 32);
OFFSET_ASSERT(bulletPairRequestB, unk0, 0);
OFFSET_ASSERT(bulletPairRequestB, proxyId, 24);
OFFSET_ASSERT(bulletPairRequestB, unk1c, 28);

/// Size 0x20.
typedef struct bulletPairSearchKey_tag
{
    u8 unk0[24]; ///< 0x0
    s32 hash; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} bulletPairSearchKey;
SIZE_ASSERT(bulletPairSearchKey, 32);
OFFSET_ASSERT(bulletPairSearchKey, unk0, 0);
OFFSET_ASSERT(bulletPairSearchKey, hash, 24);
OFFSET_ASSERT(bulletPairSearchKey, unk1c, 28);

/// Size 0x20.
typedef struct bulletPairSearchResult_tag
{
    u8 unk0[24]; ///< 0x0
    s32 index; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} bulletPairSearchResult;
SIZE_ASSERT(bulletPairSearchResult, 32);
OFFSET_ASSERT(bulletPairSearchResult, unk0, 0);
OFFSET_ASSERT(bulletPairSearchResult, index, 24);
OFFSET_ASSERT(bulletPairSearchResult, unk1c, 28);

/// Size 0x10.
class bulletPairTest
{
public:
    s64 m_pRef; ///< 0x8

    virtual ~bulletPairTest();
};
SIZE_ASSERT(bulletPairTest, 16);
OFFSET_ASSERT(bulletPairTest, m_pRef, 8);
