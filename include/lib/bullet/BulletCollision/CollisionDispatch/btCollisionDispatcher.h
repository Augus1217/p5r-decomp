#pragma once

#include "types.h"
#include "forward.h"

struct bltBodyShape_tag
{
    u8 unk0[188];
    s32 dist;
    u8 unkc0[8];
    s64 pShape;
};
SIZE_ASSERT(bltBodyShape_tag, 208);
OFFSET_ASSERT(bltBodyShape_tag, unk0, 0);
OFFSET_ASSERT(bltBodyShape_tag, dist, 188);
OFFSET_ASSERT(bltBodyShape_tag, unkc0, 192);
OFFSET_ASSERT(bltBodyShape_tag, pShape, 200);

struct bltCollisionDispatcherData_tag
{
    s64 pVtbl;
    s32 mode;
    u8 unkc[20];
    s64 pCache;
    u8 isEnabled;
    u8 unk29[7];
    s64 pSubVtbl;
    u8 unk38[168];
    s64 pNearCallbacks;
    s64 pConfigData;
    s64 pAlgoTable;
    u8 unkf8[10368];
    s64 pConfig;
};
SIZE_ASSERT(bltCollisionDispatcherData_tag, 10624);
OFFSET_ASSERT(bltCollisionDispatcherData_tag, pVtbl, 0);
OFFSET_ASSERT(bltCollisionDispatcherData_tag, mode, 8);
OFFSET_ASSERT(bltCollisionDispatcherData_tag, unkc, 12);
OFFSET_ASSERT(bltCollisionDispatcherData_tag, pCache, 32);
OFFSET_ASSERT(bltCollisionDispatcherData_tag, isEnabled, 40);
OFFSET_ASSERT(bltCollisionDispatcherData_tag, unk29, 41);
OFFSET_ASSERT(bltCollisionDispatcherData_tag, pSubVtbl, 48);
OFFSET_ASSERT(bltCollisionDispatcherData_tag, unk38, 56);
OFFSET_ASSERT(bltCollisionDispatcherData_tag, pNearCallbacks, 224);
OFFSET_ASSERT(bltCollisionDispatcherData_tag, pConfigData, 232);
OFFSET_ASSERT(bltCollisionDispatcherData_tag, pAlgoTable, 240);
OFFSET_ASSERT(bltCollisionDispatcherData_tag, unkf8, 248);
OFFSET_ASSERT(bltCollisionDispatcherData_tag, pConfig, 10616);

struct bltCollisionDispatcherHeader_tag
{
    s64 pVtbl;
    u8 unk8[24];
    s64 pPool;
    u8 ownsPool;
    u8 unk29[7];
};
SIZE_ASSERT(bltCollisionDispatcherHeader_tag, 48);
OFFSET_ASSERT(bltCollisionDispatcherHeader_tag, pVtbl, 0);
OFFSET_ASSERT(bltCollisionDispatcherHeader_tag, unk8, 8);
OFFSET_ASSERT(bltCollisionDispatcherHeader_tag, pPool, 32);
OFFSET_ASSERT(bltCollisionDispatcherHeader_tag, ownsPool, 40);
OFFSET_ASSERT(bltCollisionDispatcherHeader_tag, unk29, 41);

struct bltCollisionDispatcherState_tag
{
    s64 pVtbl;
    u8 unk8[12];
    s32 manifoldCount;
    u8 unk18[8];
    s64 pManifolds;
    u8 unk28[200];
    s64 pSlots;
};
SIZE_ASSERT(bltCollisionDispatcherState_tag, 248);
OFFSET_ASSERT(bltCollisionDispatcherState_tag, pVtbl, 0);
OFFSET_ASSERT(bltCollisionDispatcherState_tag, unk8, 8);
OFFSET_ASSERT(bltCollisionDispatcherState_tag, manifoldCount, 20);
OFFSET_ASSERT(bltCollisionDispatcherState_tag, unk18, 24);
OFFSET_ASSERT(bltCollisionDispatcherState_tag, pManifolds, 32);
OFFSET_ASSERT(bltCollisionDispatcherState_tag, unk28, 40);
OFFSET_ASSERT(bltCollisionDispatcherState_tag, pSlots, 240);

struct bltCollisionFilterInfo_tag
{
    u8 unk0[236];
    s32 kind;
};
SIZE_ASSERT(bltCollisionFilterInfo_tag, 240);
OFFSET_ASSERT(bltCollisionFilterInfo_tag, unk0, 0);
OFFSET_ASSERT(bltCollisionFilterInfo_tag, kind, 236);

struct bltCollisionObjectA_tag
{
    u8 unk0[224];
    s32 flags;
    u8 unke4[4];
};
SIZE_ASSERT(bltCollisionObjectA_tag, 232);
OFFSET_ASSERT(bltCollisionObjectA_tag, unk0, 0);
OFFSET_ASSERT(bltCollisionObjectA_tag, flags, 224);
OFFSET_ASSERT(bltCollisionObjectA_tag, unke4, 228);

struct bltCollisionObjectB_tag
{
    u8 unk0[224];
    s32 flags;
    u8 unke4[4];
};
SIZE_ASSERT(bltCollisionObjectB_tag, 232);
OFFSET_ASSERT(bltCollisionObjectB_tag, unk0, 0);
OFFSET_ASSERT(bltCollisionObjectB_tag, flags, 224);
OFFSET_ASSERT(bltCollisionObjectB_tag, unke4, 228);

struct bltCollisionObjectNeedsTest_tag
{
    s64 pFilter;
    u8 unk8[228];
    s32 filterMask;
    u8 unkf0[36];
    s32 enabled;
};
SIZE_ASSERT(bltCollisionObjectNeedsTest_tag, 280);
OFFSET_ASSERT(bltCollisionObjectNeedsTest_tag, pFilter, 0);
OFFSET_ASSERT(bltCollisionObjectNeedsTest_tag, unk8, 8);
OFFSET_ASSERT(bltCollisionObjectNeedsTest_tag, filterMask, 236);
OFFSET_ASSERT(bltCollisionObjectNeedsTest_tag, unkf0, 240);
OFFSET_ASSERT(bltCollisionObjectNeedsTest_tag, enabled, 276);

struct bltDispatcherAlloc_tag
{
    u8 unk0[232];
    s64 pPool;
};
SIZE_ASSERT(bltDispatcherAlloc_tag, 240);
OFFSET_ASSERT(bltDispatcherAlloc_tag, unk0, 0);
OFFSET_ASSERT(bltDispatcherAlloc_tag, pPool, 232);

struct bltDispatcherFree_tag
{
    u8 unk0[232];
    s64 pFreeList;
};
SIZE_ASSERT(bltDispatcherFree_tag, 240);
OFFSET_ASSERT(bltDispatcherFree_tag, unk0, 0);
OFFSET_ASSERT(bltDispatcherFree_tag, pFreeList, 232);

struct bltFirstProxy_tag
{
    u8 unk0[200];
    s64 pProxyNode;
};
SIZE_ASSERT(bltFirstProxy_tag, 208);
OFFSET_ASSERT(bltFirstProxy_tag, unk0, 0);
OFFSET_ASSERT(bltFirstProxy_tag, pProxyNode, 200);

struct bltManifoldBody_tag
{
    u8 unk0[8];
    s32 flags;
    u8 unkc[8];
    s32 contactCount;
    s32 contactMax;
    u8 unk1c[4];
    s64 pContacts;
    u8 isCached;
    u8 unk29[199];
    s64 pBodyOwner;
};
SIZE_ASSERT(bltManifoldBody_tag, 248);
OFFSET_ASSERT(bltManifoldBody_tag, unk0, 0);
OFFSET_ASSERT(bltManifoldBody_tag, flags, 8);
OFFSET_ASSERT(bltManifoldBody_tag, unkc, 12);
OFFSET_ASSERT(bltManifoldBody_tag, contactCount, 20);
OFFSET_ASSERT(bltManifoldBody_tag, contactMax, 24);
OFFSET_ASSERT(bltManifoldBody_tag, unk1c, 28);
OFFSET_ASSERT(bltManifoldBody_tag, pContacts, 32);
OFFSET_ASSERT(bltManifoldBody_tag, isCached, 40);
OFFSET_ASSERT(bltManifoldBody_tag, unk29, 41);
OFFSET_ASSERT(bltManifoldBody_tag, pBodyOwner, 240);

struct bltManifoldPointers_tag
{
    u8 unk0[32];
    s64 pPool;
};
SIZE_ASSERT(bltManifoldPointers_tag, 40);
OFFSET_ASSERT(bltManifoldPointers_tag, unk0, 0);
OFFSET_ASSERT(bltManifoldPointers_tag, pPool, 32);

struct bltManifoldSlot_tag
{
    s64 pBody;
    u8 unk8[1188];
    s32 slotIndex;
};
SIZE_ASSERT(bltManifoldSlot_tag, 1200);
OFFSET_ASSERT(bltManifoldSlot_tag, pBody, 0);
OFFSET_ASSERT(bltManifoldSlot_tag, unk8, 8);
OFFSET_ASSERT(bltManifoldSlot_tag, slotIndex, 1196);

struct bltManifoldStore_tag
{
    u8 unk0[32];
    s64 pManifolds;
};
SIZE_ASSERT(bltManifoldStore_tag, 40);
OFFSET_ASSERT(bltManifoldStore_tag, unk0, 0);
OFFSET_ASSERT(bltManifoldStore_tag, pManifolds, 32);

struct bltOverlappingPairCacheIface_tag
{
    s64 pVtable;
};
SIZE_ASSERT(bltOverlappingPairCacheIface_tag, 8);
OFFSET_ASSERT(bltOverlappingPairCacheIface_tag, pVtable, 0);

struct bltPersistentManifold_tag
{
    u8 unk0[1176];
    s32 contactNum;
    u8 unk49c[4];
};
SIZE_ASSERT(bltPersistentManifold_tag, 1184);
OFFSET_ASSERT(bltPersistentManifold_tag, unk0, 0);
OFFSET_ASSERT(bltPersistentManifold_tag, contactNum, 1176);
OFFSET_ASSERT(bltPersistentManifold_tag, unk49c, 1180);

struct bltSecondProxy_tag
{
    u8 unk0[200];
    s64 pProxy;
};
SIZE_ASSERT(bltSecondProxy_tag, 208);
OFFSET_ASSERT(bltSecondProxy_tag, unk0, 0);
OFFSET_ASSERT(bltSecondProxy_tag, pProxy, 200);

struct btCollisionDispatcher_fields
{
    u8 m_unk8[12];
    s32 m_DispatcherFlags;
    u8 m_unk18[10600];
};
SIZE_ASSERT(btCollisionDispatcher_fields, 10616);
OFFSET_ASSERT(btCollisionDispatcher_fields, m_unk8, 0);
OFFSET_ASSERT(btCollisionDispatcher_fields, m_DispatcherFlags, 12);
OFFSET_ASSERT(btCollisionDispatcher_fields, m_unk18, 16);

struct btCollisionDispatcher
{
    btCollisionDispatcher_fields fields;
    virtual ~btCollisionDispatcher();
    virtual s64 findAlgorithm(btCollisionObject*a0, btCollisionObject*a1, btPersistentManifold*a2);
    virtual s64 getNewManifold(void*a0, void*a1);
    virtual s64 releaseManifold(btPersistentManifold*a0);
    virtual s64 clearManifold(btPersistentManifold*a0);
    virtual s64 needsCollision(btCollisionObject*a0, btCollisionObject*a1);
    virtual bool needsResponse(btCollisionObject*a0, btCollisionObject*a1);
    virtual s64 dispatchAllCollisionPairs(btOverlappingPairCache*a0, btDispatcherInfo const&a1, btDispatcher*a2);
    virtual s64 getNumManifolds() const;
    virtual s64 getManifoldByIndexInternal(int a0);
    virtual s64 getInternalManifoldPointer();
    static u64 *allocateCollisionAlgorithm(int a0);
    virtual s64 freeCollisionAlgorithm(void*a0);
    btCollisionDispatcher(btCollisionConfiguration*a0);
    static void defaultNearCallback(btBroadphasePair&pair, btCollisionDispatcher&dispatcher, btDispatcherInfo const&info);
    s64 registerCollisionCreateFunc(int proxyType0, int proxyType1, btCollisionAlgorithmCreateFunc*createFunc);
};
SIZE_ASSERT(btCollisionDispatcher, 10624);
OFFSET_ASSERT(btCollisionDispatcher, fields, 8);

struct btCollisionDispatcher_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*findAlgorithm)(s64, s64, s64);
    s64(*getNewManifold)(s64, s64);
    s64(*releaseManifold)(u64);
    s64(*clearManifold)(s64);
    s64(*needsCollision)(s64, s64);
    bool(*needsResponse)(s64, s64);
    s64(*dispatchAllCollisionPairs)(s64, s64, s64);
    s64(*getNumManifolds)(void);
    s64(*getManifoldByIndexInternal)(s32);
    s64(*getInternalManifoldPointer)(void);
    u64 *(*allocateCollisionAlgorithm)(void);
    s64(*freeCollisionAlgorithm)(u64 *);
};
SIZE_ASSERT(btCollisionDispatcher_vtbl, 112);
OFFSET_ASSERT(btCollisionDispatcher_vtbl, dtor, 0);
OFFSET_ASSERT(btCollisionDispatcher_vtbl, dtor_del, 8);
OFFSET_ASSERT(btCollisionDispatcher_vtbl, findAlgorithm, 16);
OFFSET_ASSERT(btCollisionDispatcher_vtbl, getNewManifold, 24);
OFFSET_ASSERT(btCollisionDispatcher_vtbl, releaseManifold, 32);
OFFSET_ASSERT(btCollisionDispatcher_vtbl, clearManifold, 40);
OFFSET_ASSERT(btCollisionDispatcher_vtbl, needsCollision, 48);
OFFSET_ASSERT(btCollisionDispatcher_vtbl, needsResponse, 56);
OFFSET_ASSERT(btCollisionDispatcher_vtbl, dispatchAllCollisionPairs, 64);
OFFSET_ASSERT(btCollisionDispatcher_vtbl, getNumManifolds, 72);
OFFSET_ASSERT(btCollisionDispatcher_vtbl, getManifoldByIndexInternal, 80);
OFFSET_ASSERT(btCollisionDispatcher_vtbl, getInternalManifoldPointer, 88);
OFFSET_ASSERT(btCollisionDispatcher_vtbl, allocateCollisionAlgorithm, 96);
OFFSET_ASSERT(btCollisionDispatcher_vtbl, freeCollisionAlgorithm, 104);

struct btCollisionPairCallback
{
    // layout unknown: no IDB struct
    ~btCollisionPairCallback();
};

struct bulletShaderAllocState_tag
{
    u8 unk0[8];
    s32 state;
    f32 maxValue;
};
SIZE_ASSERT(bulletShaderAllocState_tag, 16);
OFFSET_ASSERT(bulletShaderAllocState_tag, unk0, 0);
OFFSET_ASSERT(bulletShaderAllocState_tag, state, 8);
OFFSET_ASSERT(bulletShaderAllocState_tag, maxValue, 12);

struct bulletShaderAllocator_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(bulletShaderAllocator_tag, 8);
OFFSET_ASSERT(bulletShaderAllocator_tag, pVtbl, 0);

struct bulletStepTask
{
    virtual ~bulletStepTask();
};
SIZE_ASSERT(bulletStepTask, 8);

struct bulletStepTask_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void *vf2;
};
SIZE_ASSERT(bulletStepTask_vtbl, 24);
OFFSET_ASSERT(bulletStepTask_vtbl, dtor, 0);
OFFSET_ASSERT(bulletStepTask_vtbl, dtor_del, 8);
OFFSET_ASSERT(bulletStepTask_vtbl, vf2, 16);
