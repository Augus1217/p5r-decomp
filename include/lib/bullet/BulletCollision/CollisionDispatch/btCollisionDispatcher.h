#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/NarrowPhaseCollision/btPersistentManifold.h"

/// Size 0xD0.
typedef struct bltBodyShape_tag
{
    u8 unk0[188]; ///< 0x0
    s32 dist; ///< 0xBC
    u8 unkc0[8]; ///< 0xC0
    s64 pShape; ///< 0xC8
} bltBodyShape;
SIZE_ASSERT(bltBodyShape, 208);
OFFSET_ASSERT(bltBodyShape, unk0, 0);
OFFSET_ASSERT(bltBodyShape, dist, 188);
OFFSET_ASSERT(bltBodyShape, unkc0, 192);
OFFSET_ASSERT(bltBodyShape, pShape, 200);

/// Size 0x2980.
typedef struct bltCollisionDispatcherData_tag
{
    s64 pVtbl; ///< 0x0
    s32 mode; ///< 0x8
    u8 unkc[20]; ///< 0xC
    s64 pCache; ///< 0x20
    u8 isEnabled; ///< 0x28
    u8 unk29[7]; ///< 0x29
    s64 pSubVtbl; ///< 0x30
    u8 unk38[168]; ///< 0x38
    s64 pNearCallbacks; ///< 0xE0
    s64 pConfigData; ///< 0xE8
    s64 pAlgoTable; ///< 0xF0
    u8 unkf8[10368]; ///< 0xF8
    s64 pConfig; ///< 0x2978
} bltCollisionDispatcherData;
SIZE_ASSERT(bltCollisionDispatcherData, 10624);
OFFSET_ASSERT(bltCollisionDispatcherData, pVtbl, 0);
OFFSET_ASSERT(bltCollisionDispatcherData, mode, 8);
OFFSET_ASSERT(bltCollisionDispatcherData, unkc, 12);
OFFSET_ASSERT(bltCollisionDispatcherData, pCache, 32);
OFFSET_ASSERT(bltCollisionDispatcherData, isEnabled, 40);
OFFSET_ASSERT(bltCollisionDispatcherData, unk29, 41);
OFFSET_ASSERT(bltCollisionDispatcherData, pSubVtbl, 48);
OFFSET_ASSERT(bltCollisionDispatcherData, unk38, 56);
OFFSET_ASSERT(bltCollisionDispatcherData, pNearCallbacks, 224);
OFFSET_ASSERT(bltCollisionDispatcherData, pConfigData, 232);
OFFSET_ASSERT(bltCollisionDispatcherData, pAlgoTable, 240);
OFFSET_ASSERT(bltCollisionDispatcherData, unkf8, 248);
OFFSET_ASSERT(bltCollisionDispatcherData, pConfig, 10616);

/// Size 0x30.
typedef struct bltCollisionDispatcherHeader_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[24]; ///< 0x8
    s64 pPool; ///< 0x20
    u8 ownsPool; ///< 0x28
    u8 unk29[7]; ///< 0x29
} bltCollisionDispatcherHeader;
SIZE_ASSERT(bltCollisionDispatcherHeader, 48);
OFFSET_ASSERT(bltCollisionDispatcherHeader, pVtbl, 0);
OFFSET_ASSERT(bltCollisionDispatcherHeader, unk8, 8);
OFFSET_ASSERT(bltCollisionDispatcherHeader, pPool, 32);
OFFSET_ASSERT(bltCollisionDispatcherHeader, ownsPool, 40);
OFFSET_ASSERT(bltCollisionDispatcherHeader, unk29, 41);

/// Size 0xF8.
typedef struct bltCollisionDispatcherState_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[12]; ///< 0x8
    s32 manifoldCount; ///< 0x14
    u8 unk18[8]; ///< 0x18
    s64 pManifolds; ///< 0x20
    u8 unk28[200]; ///< 0x28
    s64 pSlots; ///< 0xF0
} bltCollisionDispatcherState;
SIZE_ASSERT(bltCollisionDispatcherState, 248);
OFFSET_ASSERT(bltCollisionDispatcherState, pVtbl, 0);
OFFSET_ASSERT(bltCollisionDispatcherState, unk8, 8);
OFFSET_ASSERT(bltCollisionDispatcherState, manifoldCount, 20);
OFFSET_ASSERT(bltCollisionDispatcherState, unk18, 24);
OFFSET_ASSERT(bltCollisionDispatcherState, pManifolds, 32);
OFFSET_ASSERT(bltCollisionDispatcherState, unk28, 40);
OFFSET_ASSERT(bltCollisionDispatcherState, pSlots, 240);

/// Size 0xF0.
typedef struct bltCollisionFilterInfo_tag
{
    u8 unk0[236]; ///< 0x0
    s32 kind; ///< 0xEC
} bltCollisionFilterInfo;
SIZE_ASSERT(bltCollisionFilterInfo, 240);
OFFSET_ASSERT(bltCollisionFilterInfo, unk0, 0);
OFFSET_ASSERT(bltCollisionFilterInfo, kind, 236);

/// Size 0xE8.
typedef struct bltCollisionObjectA_tag
{
    u8 unk0[224]; ///< 0x0
    s32 flags; ///< 0xE0
    u8 unke4[4]; ///< 0xE4
} bltCollisionObjectA;
SIZE_ASSERT(bltCollisionObjectA, 232);
OFFSET_ASSERT(bltCollisionObjectA, unk0, 0);
OFFSET_ASSERT(bltCollisionObjectA, flags, 224);
OFFSET_ASSERT(bltCollisionObjectA, unke4, 228);

/// Size 0xE8.
typedef struct bltCollisionObjectB_tag
{
    u8 unk0[224]; ///< 0x0
    s32 flags; ///< 0xE0
    u8 unke4[4]; ///< 0xE4
} bltCollisionObjectB;
SIZE_ASSERT(bltCollisionObjectB, 232);
OFFSET_ASSERT(bltCollisionObjectB, unk0, 0);
OFFSET_ASSERT(bltCollisionObjectB, flags, 224);
OFFSET_ASSERT(bltCollisionObjectB, unke4, 228);

/// Size 0x118.
typedef struct bltCollisionObjectNeedsTest_tag
{
    s64 pFilter; ///< 0x0
    u8 unk8[228]; ///< 0x8
    s32 filterMask; ///< 0xEC
    u8 unkf0[36]; ///< 0xF0
    s32 enabled; ///< 0x114
} bltCollisionObjectNeedsTest;
SIZE_ASSERT(bltCollisionObjectNeedsTest, 280);
OFFSET_ASSERT(bltCollisionObjectNeedsTest, pFilter, 0);
OFFSET_ASSERT(bltCollisionObjectNeedsTest, unk8, 8);
OFFSET_ASSERT(bltCollisionObjectNeedsTest, filterMask, 236);
OFFSET_ASSERT(bltCollisionObjectNeedsTest, unkf0, 240);
OFFSET_ASSERT(bltCollisionObjectNeedsTest, enabled, 276);

/// Size 0xF0.
typedef struct bltDispatcherAlloc_tag
{
    u8 unk0[232]; ///< 0x0
    s64 pPool; ///< 0xE8
} bltDispatcherAlloc;
SIZE_ASSERT(bltDispatcherAlloc, 240);
OFFSET_ASSERT(bltDispatcherAlloc, unk0, 0);
OFFSET_ASSERT(bltDispatcherAlloc, pPool, 232);

/// Size 0xF0.
typedef struct bltDispatcherFree_tag
{
    u8 unk0[232]; ///< 0x0
    s64 pFreeList; ///< 0xE8
} bltDispatcherFree;
SIZE_ASSERT(bltDispatcherFree, 240);
OFFSET_ASSERT(bltDispatcherFree, unk0, 0);
OFFSET_ASSERT(bltDispatcherFree, pFreeList, 232);

/// Size 0xD0.
typedef struct bltFirstProxy_tag
{
    u8 unk0[200]; ///< 0x0
    s64 pProxyNode; ///< 0xC8
} bltFirstProxy;
SIZE_ASSERT(bltFirstProxy, 208);
OFFSET_ASSERT(bltFirstProxy, unk0, 0);
OFFSET_ASSERT(bltFirstProxy, pProxyNode, 200);

/// Size 0xF8.
typedef struct bltManifoldBody_tag
{
    u8 unk0[8]; ///< 0x0
    s32 flags; ///< 0x8
    u8 unkc[8]; ///< 0xC
    s32 contactCount; ///< 0x14
    s32 contactMax; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s64 pContacts; ///< 0x20
    u8 isCached; ///< 0x28
    u8 unk29[199]; ///< 0x29
    s64 pBodyOwner; ///< 0xF0
} bltManifoldBody;
SIZE_ASSERT(bltManifoldBody, 248);
OFFSET_ASSERT(bltManifoldBody, unk0, 0);
OFFSET_ASSERT(bltManifoldBody, flags, 8);
OFFSET_ASSERT(bltManifoldBody, unkc, 12);
OFFSET_ASSERT(bltManifoldBody, contactCount, 20);
OFFSET_ASSERT(bltManifoldBody, contactMax, 24);
OFFSET_ASSERT(bltManifoldBody, unk1c, 28);
OFFSET_ASSERT(bltManifoldBody, pContacts, 32);
OFFSET_ASSERT(bltManifoldBody, isCached, 40);
OFFSET_ASSERT(bltManifoldBody, unk29, 41);
OFFSET_ASSERT(bltManifoldBody, pBodyOwner, 240);

/// Size 0x28.
typedef struct bltManifoldPointers_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pPool; ///< 0x20
} bltManifoldPointers;
SIZE_ASSERT(bltManifoldPointers, 40);
OFFSET_ASSERT(bltManifoldPointers, unk0, 0);
OFFSET_ASSERT(bltManifoldPointers, pPool, 32);

/// Size 0x4B0.
typedef struct bltManifoldSlot_tag
{
    s64 pBody; ///< 0x0
    u8 unk8[1188]; ///< 0x8
    s32 slotIndex; ///< 0x4AC
} bltManifoldSlot;
SIZE_ASSERT(bltManifoldSlot, 1200);
OFFSET_ASSERT(bltManifoldSlot, pBody, 0);
OFFSET_ASSERT(bltManifoldSlot, unk8, 8);
OFFSET_ASSERT(bltManifoldSlot, slotIndex, 1196);

/// Size 0x28.
typedef struct bltManifoldStore_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pManifolds; ///< 0x20
} bltManifoldStore;
SIZE_ASSERT(bltManifoldStore, 40);
OFFSET_ASSERT(bltManifoldStore, unk0, 0);
OFFSET_ASSERT(bltManifoldStore, pManifolds, 32);

/// Size 0x8.
typedef struct bltOverlappingPairCacheIface_tag
{
    s64 pVtable; ///< 0x0
} bltOverlappingPairCacheIface;
SIZE_ASSERT(bltOverlappingPairCacheIface, 8);
OFFSET_ASSERT(bltOverlappingPairCacheIface, pVtable, 0);

/// Size 0x4A0.
typedef struct bltPersistentManifold_tag
{
    u8 unk0[8]; ///< 0x0
    bltWorldManifoldPoint points; ///< 0x8
    u8 unk80[1048]; ///< 0x80
    s32 contactNum; ///< 0x498
    u8 unk49c[4]; ///< 0x49C
} bltPersistentManifold;
SIZE_ASSERT(bltPersistentManifold, 1184);
OFFSET_ASSERT(bltPersistentManifold, unk0, 0);
OFFSET_ASSERT(bltPersistentManifold, points, 8);
OFFSET_ASSERT(bltPersistentManifold, unk80, 128);
OFFSET_ASSERT(bltPersistentManifold, contactNum, 1176);
OFFSET_ASSERT(bltPersistentManifold, unk49c, 1180);

/// Size 0xD0.
typedef struct bltSecondProxy_tag
{
    u8 unk0[200]; ///< 0x0
    s64 pProxy; ///< 0xC8
} bltSecondProxy;
SIZE_ASSERT(bltSecondProxy, 208);
OFFSET_ASSERT(bltSecondProxy, unk0, 0);
OFFSET_ASSERT(bltSecondProxy, pProxy, 200);

/// Size 0x2980.
class btCollisionDispatcher
{
public:
    u8 m_unk8[12]; ///< 0x8
    s32 m_DispatcherFlags; ///< 0x14
    u8 m_unk18[200]; ///< 0x18
    s64 m_NearCallback; ///< 0xE0
    u8 m_unke8[10392]; ///< 0xE8

    virtual ~btCollisionDispatcher();
    virtual s64 findAlgorithm(btCollisionObject *a0, btCollisionObject *a1, btPersistentManifold *a2);
    virtual s64 getNewManifold(void *a0, void *a1);
    virtual s64 releaseManifold(btPersistentManifold *a0);
    virtual s64 clearManifold(btPersistentManifold *a0);
    virtual s64 needsCollision(btCollisionObject *a0, btCollisionObject *a1);
    virtual bool needsResponse(btCollisionObject *a0, btCollisionObject *a1);
    virtual s64 dispatchAllCollisionPairs(btOverlappingPairCache *a0, btDispatcherInfo const&a1, btDispatcher *a2);
    virtual s64 getNumManifolds() const;
    virtual s64 getManifoldByIndexInternal(s32 a0);
    virtual s64 getInternalManifoldPointer();
    virtual u64 *allocateCollisionAlgorithm(s32 a0);
    virtual s64 freeCollisionAlgorithm(void *a0);
    btCollisionDispatcher(btCollisionConfiguration *a0);
    static void defaultNearCallback(btBroadphasePair &pair, btCollisionDispatcher &dispatcher, btDispatcherInfo const&info);
    s64 registerCollisionCreateFunc(s32 proxyType0, s32 proxyType1, btCollisionAlgorithmCreateFunc *createFunc);
};
SIZE_ASSERT(btCollisionDispatcher, 10624);
OFFSET_ASSERT(btCollisionDispatcher, m_unk8, 8);
OFFSET_ASSERT(btCollisionDispatcher, m_DispatcherFlags, 20);
OFFSET_ASSERT(btCollisionDispatcher, m_unk18, 24);
OFFSET_ASSERT(btCollisionDispatcher, m_NearCallback, 224);
OFFSET_ASSERT(btCollisionDispatcher, m_unke8, 232);

class btCollisionPairCallback
{
public:
    // layout unknown: no IDB struct
    ~btCollisionPairCallback();
};

/// Size 0x10.
typedef struct bulletShaderAllocState_tag
{
    u8 unk0[8]; ///< 0x0
    s32 state; ///< 0x8
    f32 maxValue; ///< 0xC
} bulletShaderAllocState;
SIZE_ASSERT(bulletShaderAllocState, 16);
OFFSET_ASSERT(bulletShaderAllocState, unk0, 0);
OFFSET_ASSERT(bulletShaderAllocState, state, 8);
OFFSET_ASSERT(bulletShaderAllocState, maxValue, 12);

/// Size 0x8.
typedef struct bulletShaderAllocator_tag
{
    s64 pVtbl; ///< 0x0
} bulletShaderAllocator;
SIZE_ASSERT(bulletShaderAllocator, 8);
OFFSET_ASSERT(bulletShaderAllocator, pVtbl, 0);

/// Size 0x8.
class bulletStepTask
{
public:
    virtual ~bulletStepTask();
    virtual void run();
};
SIZE_ASSERT(bulletStepTask, 8);

extern "C" {
extern void(*bltNearCallbackTable)(s64 **, s64, s64) HIDDEN;
}
