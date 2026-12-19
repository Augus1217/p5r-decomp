#pragma once

#include "types.h"
#include "forward.h"
#include "lib/BroadphaseAabbTester.h"
#include "lib/bullet/BulletCollision/NarrowPhaseCollision/btGjkEpaPenetrationDepthSolver.h"

/// Size 0x10.
typedef struct bltDbvtAabbCallback_tag
{
    s64 pData; ///< 0x0
    s64 userData; ///< 0x8
} bltDbvtAabbCallback;
SIZE_ASSERT(bltDbvtAabbCallback, 16);
OFFSET_ASSERT(bltDbvtAabbCallback, pData, 0);
OFFSET_ASSERT(bltDbvtAabbCallback, userData, 8);

/// Size 0x10.
typedef struct bltDbvtBoundsMax_tag
{
    s64 maxXY; ///< 0x0
    s64 maxCoord; ///< 0x8
} bltDbvtBoundsMax;
SIZE_ASSERT(bltDbvtBoundsMax, 16);
OFFSET_ASSERT(bltDbvtBoundsMax, maxXY, 0);
OFFSET_ASSERT(bltDbvtBoundsMax, maxCoord, 8);

/// Size 0x10.
typedef struct bltDbvtBoundsMin_tag
{
    s64 minXY; ///< 0x0
    s64 minCoord; ///< 0x8
} bltDbvtBoundsMin;
SIZE_ASSERT(bltDbvtBoundsMin, 16);
OFFSET_ASSERT(bltDbvtBoundsMin, minXY, 0);
OFFSET_ASSERT(bltDbvtBoundsMin, minCoord, 8);

/// Size 0x28.
typedef struct bltDbvtBoundsQuery_tag
{
    u8 unk0[8]; ///< 0x0
    gameVec3Ref center; ///< 0x8
    u8 unk18[12]; ///< 0x18
    f32 radius; ///< 0x24
} bltDbvtBoundsQuery;
SIZE_ASSERT(bltDbvtBoundsQuery, 40);
OFFSET_ASSERT(bltDbvtBoundsQuery, unk0, 0);
OFFSET_ASSERT(bltDbvtBoundsQuery, center, 8);
OFFSET_ASSERT(bltDbvtBoundsQuery, unk18, 24);
OFFSET_ASSERT(bltDbvtBoundsQuery, radius, 36);

/// Size 0x10.
typedef struct bltDbvtBoundsVec_tag
{
    f32 w; ///< 0x0
    f32 x; ///< 0x4
    f32 y; ///< 0x8
    f32 z; ///< 0xC
} bltDbvtBoundsVec;
SIZE_ASSERT(bltDbvtBoundsVec, 16);
OFFSET_ASSERT(bltDbvtBoundsVec, w, 0);
OFFSET_ASSERT(bltDbvtBoundsVec, x, 4);
OFFSET_ASSERT(bltDbvtBoundsVec, y, 8);
OFFSET_ASSERT(bltDbvtBoundsVec, z, 12);

/// Size 0xE0.
class bltDbvtBroadphase
{
public:
    s64 m_pPool; ///< 0x8
    u8 m_unk10[12]; ///< 0x10
    s32 m_numPairs; ///< 0x1C
    u8 m_unk20[40]; ///< 0x20
    s64 m_pPrealloc; ///< 0x48
    u8 m_unk50[12]; ///< 0x50
    s32 m_numProxies; ///< 0x5C
    u8 m_unk60[40]; ///< 0x60
    s64 field_88[2]; ///< 0x88
    s64 m_pCache; ///< 0x98
    s64 m_pDispatcher; ///< 0xA0
    u8 m_unka8[4]; ///< 0xA8
    s32 m_status; ///< 0xAC
    s32 m_mode; ///< 0xB0
    s32 m_unkb4; ///< 0xB4
    s32 m_proxyLimit; ///< 0xB8
    s32 m_unkbc; ///< 0xBC
    s32 m_numChildren; ///< 0xC0
    s32 m_frameCount; ///< 0xC4
    s32 m_unkc8; ///< 0xC8
    f32 m_timeAccum; ///< 0xCC
    s32 m_unkd0; ///< 0xD0
    u8 m_unkd4[4]; ///< 0xD4
    s32 m_serial; ///< 0xD8
    u8 m_unkdc[1]; ///< 0xDC
    u8 m_isActive; ///< 0xDD
    u8 m_isReady; ///< 0xDE
    u8 m_unkdf[1]; ///< 0xDF

    virtual ~bltDbvtBroadphase();
    virtual s64 createProxy(u64 *a0, s64 a1, s64 a2, s16 a3, s16 a4);
    virtual s64 removeProxy(s64 a0, s64 a1);
    virtual s64 aabbTest(s64 a0, f32 *a1, s64 *a2, long double a3);
    virtual void getAabb(s64 a0, u64 *a1, u64 *a2);
    virtual void rayTest(s64 a0, s64 a1, f32 *a2, f32 *a3);
    virtual void aabbTestRange(u64 *a0, s64 a1);
    virtual s64 calculateOverlappingPairs(s64 a0);
    virtual s64 getOverlappingPairCache();
    virtual s64 printStats();
    virtual s64 getBroadphaseAabb(f32 *a0);
    virtual s64 resetPool();
    virtual void reportStats();
};
SIZE_ASSERT(bltDbvtBroadphase, 224);
OFFSET_ASSERT(bltDbvtBroadphase, m_pPool, 8);
OFFSET_ASSERT(bltDbvtBroadphase, m_unk10, 16);
OFFSET_ASSERT(bltDbvtBroadphase, m_numPairs, 28);
OFFSET_ASSERT(bltDbvtBroadphase, m_unk20, 32);
OFFSET_ASSERT(bltDbvtBroadphase, m_pPrealloc, 72);
OFFSET_ASSERT(bltDbvtBroadphase, m_unk50, 80);
OFFSET_ASSERT(bltDbvtBroadphase, m_numProxies, 92);
OFFSET_ASSERT(bltDbvtBroadphase, m_unk60, 96);
OFFSET_ASSERT(bltDbvtBroadphase, field_88, 136);
OFFSET_ASSERT(bltDbvtBroadphase, m_pCache, 152);
OFFSET_ASSERT(bltDbvtBroadphase, m_pDispatcher, 160);
OFFSET_ASSERT(bltDbvtBroadphase, m_unka8, 168);
OFFSET_ASSERT(bltDbvtBroadphase, m_status, 172);
OFFSET_ASSERT(bltDbvtBroadphase, m_mode, 176);
OFFSET_ASSERT(bltDbvtBroadphase, m_unkb4, 180);
OFFSET_ASSERT(bltDbvtBroadphase, m_proxyLimit, 184);
OFFSET_ASSERT(bltDbvtBroadphase, m_unkbc, 188);
OFFSET_ASSERT(bltDbvtBroadphase, m_numChildren, 192);
OFFSET_ASSERT(bltDbvtBroadphase, m_frameCount, 196);
OFFSET_ASSERT(bltDbvtBroadphase, m_unkc8, 200);
OFFSET_ASSERT(bltDbvtBroadphase, m_timeAccum, 204);
OFFSET_ASSERT(bltDbvtBroadphase, m_unkd0, 208);
OFFSET_ASSERT(bltDbvtBroadphase, m_unkd4, 212);
OFFSET_ASSERT(bltDbvtBroadphase, m_serial, 216);
OFFSET_ASSERT(bltDbvtBroadphase, m_unkdc, 220);
OFFSET_ASSERT(bltDbvtBroadphase, m_isActive, 221);
OFFSET_ASSERT(bltDbvtBroadphase, m_isReady, 222);
OFFSET_ASSERT(bltDbvtBroadphase, m_unkdf, 223);

/// Size 0xE0.
typedef struct bltDbvtBroadphaseData_tag
{
    s64 pVtbl; ///< 0x0
    btDbvt dynamicSet; ///< 0x8
    btDbvt fixedSet; ///< 0x48
    s64 pRoot; ///< 0x88
    s64 pFree; ///< 0x90
    s64 pLeaves; ///< 0x98
    s64 pPairCache; ///< 0xA0
    s64 insertCount; ///< 0xA8
    s64 rootIndex; ///< 0xB0
    s64 leafCapacity; ///< 0xB8
    s32 freeIndex; ///< 0xC0
    u8 unkc4[8]; ///< 0xC4
    s32 nodeCount; ///< 0xCC
    s64 pStack; ///< 0xD0
    s32 stackDepth; ///< 0xD8
    u8 ownsPairCache; ///< 0xDC
    u8 unkdd[3]; ///< 0xDD
} bltDbvtBroadphaseData;
SIZE_ASSERT(bltDbvtBroadphaseData, 224);
OFFSET_ASSERT(bltDbvtBroadphaseData, pVtbl, 0);
OFFSET_ASSERT(bltDbvtBroadphaseData, dynamicSet, 8);
OFFSET_ASSERT(bltDbvtBroadphaseData, fixedSet, 72);
OFFSET_ASSERT(bltDbvtBroadphaseData, pRoot, 136);
OFFSET_ASSERT(bltDbvtBroadphaseData, pFree, 144);
OFFSET_ASSERT(bltDbvtBroadphaseData, pLeaves, 152);
OFFSET_ASSERT(bltDbvtBroadphaseData, pPairCache, 160);
OFFSET_ASSERT(bltDbvtBroadphaseData, insertCount, 168);
OFFSET_ASSERT(bltDbvtBroadphaseData, rootIndex, 176);
OFFSET_ASSERT(bltDbvtBroadphaseData, leafCapacity, 184);
OFFSET_ASSERT(bltDbvtBroadphaseData, freeIndex, 192);
OFFSET_ASSERT(bltDbvtBroadphaseData, unkc4, 196);
OFFSET_ASSERT(bltDbvtBroadphaseData, nodeCount, 204);
OFFSET_ASSERT(bltDbvtBroadphaseData, pStack, 208);
OFFSET_ASSERT(bltDbvtBroadphaseData, stackDepth, 216);
OFFSET_ASSERT(bltDbvtBroadphaseData, ownsPairCache, 220);
OFFSET_ASSERT(bltDbvtBroadphaseData, unkdd, 221);

/// Size 0xE0.
typedef struct bltDbvtBroadphaseInstance_tag
{
    s64 pVtbl; ///< 0x0
    gameDynamicTree dynamicTree; ///< 0x8
    gameDynamicTree fixedTree; ///< 0x48
    u8 unk88[24]; ///< 0x88
    s64 pPairCache; ///< 0xA0
    u8 unka8[52]; ///< 0xA8
    u8 ownsPairCache; ///< 0xDC
    u8 unkdd[3]; ///< 0xDD
} bltDbvtBroadphaseInstance;
SIZE_ASSERT(bltDbvtBroadphaseInstance, 224);
OFFSET_ASSERT(bltDbvtBroadphaseInstance, pVtbl, 0);
OFFSET_ASSERT(bltDbvtBroadphaseInstance, dynamicTree, 8);
OFFSET_ASSERT(bltDbvtBroadphaseInstance, fixedTree, 72);
OFFSET_ASSERT(bltDbvtBroadphaseInstance, unk88, 136);
OFFSET_ASSERT(bltDbvtBroadphaseInstance, pPairCache, 160);
OFFSET_ASSERT(bltDbvtBroadphaseInstance, unka8, 168);
OFFSET_ASSERT(bltDbvtBroadphaseInstance, ownsPairCache, 220);
OFFSET_ASSERT(bltDbvtBroadphaseInstance, unkdd, 221);

/// Size 0xE0.
typedef struct bltDbvtBroadphaseState_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pDbvt; ///< 0x8
    u8 unk10[56]; ///< 0x10
    s64 pDbvtAlt; ///< 0x48
    u8 unk50[56]; ///< 0x50
    s64 stageRoots[4]; ///< 0x88
    f32 aabbMargin; ///< 0xA8
    s32 stepCount; ///< 0xAC
    u8 unkb0[20]; ///< 0xB0
    s32 aabbTestCount; ///< 0xC4
    s32 updateCount; ///< 0xC8
    u8 unkcc[17]; ///< 0xCC
    u8 isDirty; ///< 0xDD
    u8 needsRebuild; ///< 0xDE
    u8 unkdf[1]; ///< 0xDF
} bltDbvtBroadphaseState;
SIZE_ASSERT(bltDbvtBroadphaseState, 224);
OFFSET_ASSERT(bltDbvtBroadphaseState, unk0, 0);
OFFSET_ASSERT(bltDbvtBroadphaseState, pDbvt, 8);
OFFSET_ASSERT(bltDbvtBroadphaseState, unk10, 16);
OFFSET_ASSERT(bltDbvtBroadphaseState, pDbvtAlt, 72);
OFFSET_ASSERT(bltDbvtBroadphaseState, unk50, 80);
OFFSET_ASSERT(bltDbvtBroadphaseState, stageRoots, 136);
OFFSET_ASSERT(bltDbvtBroadphaseState, aabbMargin, 168);
OFFSET_ASSERT(bltDbvtBroadphaseState, stepCount, 172);
OFFSET_ASSERT(bltDbvtBroadphaseState, unkb0, 176);
OFFSET_ASSERT(bltDbvtBroadphaseState, aabbTestCount, 196);
OFFSET_ASSERT(bltDbvtBroadphaseState, updateCount, 200);
OFFSET_ASSERT(bltDbvtBroadphaseState, unkcc, 204);
OFFSET_ASSERT(bltDbvtBroadphaseState, isDirty, 221);
OFFSET_ASSERT(bltDbvtBroadphaseState, needsRebuild, 222);
OFFSET_ASSERT(bltDbvtBroadphaseState, unkdf, 223);

/// Size 0xA8.
typedef struct bltDbvtBroadphaseStats_tag
{
    u8 unk0[160]; ///< 0x0
    s64 pPairCache; ///< 0xA0
} bltDbvtBroadphaseStats;
SIZE_ASSERT(bltDbvtBroadphaseStats, 168);
OFFSET_ASSERT(bltDbvtBroadphaseStats, unk0, 0);
OFFSET_ASSERT(bltDbvtBroadphaseStats, pPairCache, 160);

/// Size 0x10.
typedef struct bltDbvtDstPair_tag
{
    s64 volume; ///< 0x0
    s64 pNode; ///< 0x8
} bltDbvtDstPair;
SIZE_ASSERT(bltDbvtDstPair, 16);
OFFSET_ASSERT(bltDbvtDstPair, volume, 0);
OFFSET_ASSERT(bltDbvtDstPair, pNode, 8);

/// Size 0x10.
typedef struct bltDbvtOutFirst_tag
{
    s64 key; ///< 0x0
    s64 pFirst; ///< 0x8
} bltDbvtOutFirst;
SIZE_ASSERT(bltDbvtOutFirst, 16);
OFFSET_ASSERT(bltDbvtOutFirst, key, 0);
OFFSET_ASSERT(bltDbvtOutFirst, pFirst, 8);

/// Size 0x10.
typedef struct bltDbvtOutSecond_tag
{
    s64 key; ///< 0x0
    s64 pSecond; ///< 0x8
} bltDbvtOutSecond;
SIZE_ASSERT(bltDbvtOutSecond, 16);
OFFSET_ASSERT(bltDbvtOutSecond, key, 0);
OFFSET_ASSERT(bltDbvtOutSecond, pSecond, 8);

/// Size 0x60.
typedef struct bltDbvtProxyInfo_tag
{
    u8 unk0[64]; ///< 0x0
    s64 pNode; ///< 0x40
    s64 pOwner; ///< 0x48
    s64 pNext; ///< 0x50
    s32 slotIndex; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
} bltDbvtProxyInfo;
SIZE_ASSERT(bltDbvtProxyInfo, 96);
OFFSET_ASSERT(bltDbvtProxyInfo, unk0, 0);
OFFSET_ASSERT(bltDbvtProxyInfo, pNode, 64);
OFFSET_ASSERT(bltDbvtProxyInfo, pOwner, 72);
OFFSET_ASSERT(bltDbvtProxyInfo, pNext, 80);
OFFSET_ASSERT(bltDbvtProxyInfo, slotIndex, 88);
OFFSET_ASSERT(bltDbvtProxyInfo, unk5c, 92);

/// Size 0x10.
typedef struct bltDbvtSrcPair_tag
{
    s64 key; ///< 0x0
    s64 pProxy; ///< 0x8
} bltDbvtSrcPair;
SIZE_ASSERT(bltDbvtSrcPair, 16);
OFFSET_ASSERT(bltDbvtSrcPair, key, 0);
OFFSET_ASSERT(bltDbvtSrcPair, pProxy, 8);

/// Size 0xE0.
class btDbvtBroadphase
{
public:
    u8 m_unk8[216]; ///< 0x8

    virtual ~btDbvtBroadphase();
    btDbvtBroadphase(btOverlappingPairCache *a0);
    s64 createProxy(btVector3 const&a0, btVector3 const&a1, s32 a2, void *a3, s16 a4, s16 a5, btDispatcher *a6, void *a7);
    s64 destroyProxy(btBroadphaseProxy *a0, btDispatcher *a1);
    void getAabb(btBroadphaseProxy *a0, btVector3 &a1, btVector3 &a2) const;
    void rayTest(btVector3 const&a0, btVector3 const&a1, btBroadphaseRayCallback &a2, btVector3 const&a3, btVector3 const&a4);
    void aabbTest(btVector3 const&a0, btVector3 const&a1, btBroadphaseAabbCallback &a2);
    s64 setAabb(btBroadphaseProxy *a0, btVector3 const&a1, btVector3 const&a2, btDispatcher *a3);
    s64 calculateOverlappingPairs(btDispatcher *a0);
    s64 collide();
    s64 getOverlappingPairCache();
    s64 getOverlappingPairCache() const;
    s64 getBroadphaseAabb(btVector3 &a0, btVector3 &a1) const;
    s64 resetPool(btDispatcher *a0);
    void printStats();
};
SIZE_ASSERT(btDbvtBroadphase, 224);
OFFSET_ASSERT(btDbvtBroadphase, m_unk8, 8);

/// Size 0x20.
typedef struct gameChildAabb_tag
{
    f32 minW; ///< 0x0
    f32 minX; ///< 0x4
    f32 minY; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 minZ; ///< 0x10
    f32 maxX; ///< 0x14
    f32 maxY; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} gameChildAabb;
SIZE_ASSERT(gameChildAabb, 32);
OFFSET_ASSERT(gameChildAabb, minW, 0);
OFFSET_ASSERT(gameChildAabb, minX, 4);
OFFSET_ASSERT(gameChildAabb, minY, 8);
OFFSET_ASSERT(gameChildAabb, unkc, 12);
OFFSET_ASSERT(gameChildAabb, minZ, 16);
OFFSET_ASSERT(gameChildAabb, maxX, 20);
OFFSET_ASSERT(gameChildAabb, maxY, 24);
OFFSET_ASSERT(gameChildAabb, unk1c, 28);

/// Size 0x8.
typedef struct gameChildAlgorithmFactory_tag
{
    s64 pVtbl; ///< 0x0
} gameChildAlgorithmFactory;
SIZE_ASSERT(gameChildAlgorithmFactory, 8);
OFFSET_ASSERT(gameChildAlgorithmFactory, pVtbl, 0);

/// Size 0xA8.
typedef struct gameShapeHolder_tag
{
    u8 unk0[160]; ///< 0x0
    s64 pShape; ///< 0xA0
} gameShapeHolder;
SIZE_ASSERT(gameShapeHolder, 168);
OFFSET_ASSERT(gameShapeHolder, unk0, 0);
OFFSET_ASSERT(gameShapeHolder, pShape, 160);

/// Size 0xE0.
typedef struct gameSimState_tag
{
    u8 unk0[8]; ///< 0x0
    s64 dbvtStatic; ///< 0x8
    u8 unk10[12]; ///< 0x10
    s32 frameTicks; ///< 0x1C
    u8 unk20[40]; ///< 0x20
    s64 dbvtDynamic; ///< 0x48
    u8 unk50[12]; ///< 0x50
    s32 timerReload; ///< 0x5C
    u8 unk60[40]; ///< 0x60
    s64 pHandles[2]; ///< 0x88
    s64 pNode; ///< 0x98
    s64 pImpl; ///< 0xA0
    u8 unka8[4]; ///< 0xA8
    s32 mode; ///< 0xAC
    s32 timerScale; ///< 0xB0
    s32 frameScale; ///< 0xB4
    s32 rateScale; ///< 0xB8
    s32 dirty; ///< 0xBC
    s32 timerLeft; ///< 0xC0
    s32 fadeLevel; ///< 0xC4
    s32 fadeAlpha; ///< 0xC8
    f32 radius; ///< 0xCC
    s32 updateCount; ///< 0xD0
    u8 unkd4[9]; ///< 0xD4
    u8 active; ///< 0xDD
    u8 needsUpdate; ///< 0xDE
    u8 unkdf[1]; ///< 0xDF
} gameSimState;
SIZE_ASSERT(gameSimState, 224);
OFFSET_ASSERT(gameSimState, unk0, 0);
OFFSET_ASSERT(gameSimState, dbvtStatic, 8);
OFFSET_ASSERT(gameSimState, unk10, 16);
OFFSET_ASSERT(gameSimState, frameTicks, 28);
OFFSET_ASSERT(gameSimState, unk20, 32);
OFFSET_ASSERT(gameSimState, dbvtDynamic, 72);
OFFSET_ASSERT(gameSimState, unk50, 80);
OFFSET_ASSERT(gameSimState, timerReload, 92);
OFFSET_ASSERT(gameSimState, unk60, 96);
OFFSET_ASSERT(gameSimState, pHandles, 136);
OFFSET_ASSERT(gameSimState, pNode, 152);
OFFSET_ASSERT(gameSimState, pImpl, 160);
OFFSET_ASSERT(gameSimState, unka8, 168);
OFFSET_ASSERT(gameSimState, mode, 172);
OFFSET_ASSERT(gameSimState, timerScale, 176);
OFFSET_ASSERT(gameSimState, frameScale, 180);
OFFSET_ASSERT(gameSimState, rateScale, 184);
OFFSET_ASSERT(gameSimState, dirty, 188);
OFFSET_ASSERT(gameSimState, timerLeft, 192);
OFFSET_ASSERT(gameSimState, fadeLevel, 196);
OFFSET_ASSERT(gameSimState, fadeAlpha, 200);
OFFSET_ASSERT(gameSimState, radius, 204);
OFFSET_ASSERT(gameSimState, updateCount, 208);
OFFSET_ASSERT(gameSimState, unkd4, 212);
OFFSET_ASSERT(gameSimState, active, 221);
OFFSET_ASSERT(gameSimState, needsUpdate, 222);
OFFSET_ASSERT(gameSimState, unkdf, 223);

/// Size 0x8.
typedef struct gameTreeCallback_tag
{
    s64 pVtbl; ///< 0x0
} gameTreeCallback;
SIZE_ASSERT(gameTreeCallback, 8);
OFFSET_ASSERT(gameTreeCallback, pVtbl, 0);

/// Size 0x30.
typedef struct gameTreeWalkState_tag
{
    void *pEntries; ///< 0x0
    u8 isInit; ///< 0x8
    u8 unk9[27]; ///< 0x9
    s32 count; ///< 0x24
    s32 capacity; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
} gameTreeWalkState;
SIZE_ASSERT(gameTreeWalkState, 48);
OFFSET_ASSERT(gameTreeWalkState, pEntries, 0);
OFFSET_ASSERT(gameTreeWalkState, isInit, 8);
OFFSET_ASSERT(gameTreeWalkState, unk9, 9);
OFFSET_ASSERT(gameTreeWalkState, count, 36);
OFFSET_ASSERT(gameTreeWalkState, capacity, 40);
OFFSET_ASSERT(gameTreeWalkState, unk2c, 44);

/// Size 0x20.
typedef struct needleResourceSlotTable_tag
{
    s64 pSlots; ///< 0x0
    s64 numSlots; ///< 0x8
    s64 capacity; ///< 0x10
    u8 isDirty; ///< 0x18
    u8 unk19[7]; ///< 0x19
} needleResourceSlotTable;
SIZE_ASSERT(needleResourceSlotTable, 32);
OFFSET_ASSERT(needleResourceSlotTable, pSlots, 0);
OFFSET_ASSERT(needleResourceSlotTable, numSlots, 8);
OFFSET_ASSERT(needleResourceSlotTable, capacity, 16);
OFFSET_ASSERT(needleResourceSlotTable, isDirty, 24);
OFFSET_ASSERT(needleResourceSlotTable, unk19, 25);

/// Size 0x10.
typedef struct needleTextureExtent_tag
{
    u32 depth; ///< 0x0
    s32 width; ///< 0x4
    s32 height; ///< 0x8
    u8 unkc[4]; ///< 0xC
} needleTextureExtent;
SIZE_ASSERT(needleTextureExtent, 16);
OFFSET_ASSERT(needleTextureExtent, depth, 0);
OFFSET_ASSERT(needleTextureExtent, width, 4);
OFFSET_ASSERT(needleTextureExtent, height, 8);
OFFSET_ASSERT(needleTextureExtent, unkc, 12);

extern "C" {
s64 bulletArrayInit(needleResourceSlotTable *a1);
s64 bulletBroadphasePairQuickSort(s64 result, s64 a1, s32 a3, s32 a4);
void bulletTreeRayTest(f32 a0, s64 a1, s64 a2, gameVec3Ref *a3, s64 a4, gameVec3Ref *a5, needleTextureExtent *a6, gameVec3Ref *a7, gameVec3Ref *a8, s64 a9);
s64 bulletTreeAabbQuery(gameTreeWalkState *a0, s64 a1, s64 a2, gameTreeCallback *a3);
s64 bulletPairPrune(gameShapeHolder *a0, s64 a1);
}
