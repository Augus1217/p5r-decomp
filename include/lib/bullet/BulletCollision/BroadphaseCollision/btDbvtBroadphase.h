#pragma once

#include "types.h"
#include "forward.h"

struct bltDbvtAabbCallback_tag
{
    u8 unk0[8];
    s64 userData;
};
SIZE_ASSERT(bltDbvtAabbCallback_tag, 16);
OFFSET_ASSERT(bltDbvtAabbCallback_tag, unk0, 0);
OFFSET_ASSERT(bltDbvtAabbCallback_tag, userData, 8);

struct bltDbvtBoundsMax_tag
{
    u8 unk0[8];
    s64 maxCoord;
};
SIZE_ASSERT(bltDbvtBoundsMax_tag, 16);
OFFSET_ASSERT(bltDbvtBoundsMax_tag, unk0, 0);
OFFSET_ASSERT(bltDbvtBoundsMax_tag, maxCoord, 8);

struct bltDbvtBoundsMin_tag
{
    u8 unk0[8];
    s64 minCoord;
};
SIZE_ASSERT(bltDbvtBoundsMin_tag, 16);
OFFSET_ASSERT(bltDbvtBoundsMin_tag, unk0, 0);
OFFSET_ASSERT(bltDbvtBoundsMin_tag, minCoord, 8);

struct bltDbvtBoundsQuery_tag
{
    u8 unk0[36];
    f32 radius;
};
SIZE_ASSERT(bltDbvtBoundsQuery_tag, 40);
OFFSET_ASSERT(bltDbvtBoundsQuery_tag, unk0, 0);
OFFSET_ASSERT(bltDbvtBoundsQuery_tag, radius, 36);

struct bltDbvtBoundsVec_tag
{
    u8 unk0[4];
    f32 x;
    f32 y;
    f32 z;
};
SIZE_ASSERT(bltDbvtBoundsVec_tag, 16);
OFFSET_ASSERT(bltDbvtBoundsVec_tag, unk0, 0);
OFFSET_ASSERT(bltDbvtBoundsVec_tag, x, 4);
OFFSET_ASSERT(bltDbvtBoundsVec_tag, y, 8);
OFFSET_ASSERT(bltDbvtBoundsVec_tag, z, 12);

struct bltDbvtBroadphase_fields
{
    s64 m_pPool;
    u8 m_unk10[12];
    s32 m_numPairs;
    u8 m_unk20[40];
    s64 m_pPrealloc;
    u8 m_unk50[12];
    s32 m_numProxies;
    u8 m_unk60[56];
    s64 m_pCache;
    s64 m_pDispatcher;
    u8 m_unka8[4];
    s32 m_status;
    s32 m_mode;
    s32 m_unkb4;
    s32 m_proxyLimit;
    s32 m_unkbc;
    s32 m_numChildren;
    s32 m_frameCount;
    s32 m_unkc8;
    f32 m_timeAccum;
    s32 m_unkd0;
    u8 m_unkd4[4];
    s32 m_serial;
    u8 m_unkdc[1];
    u8 m_isActive;
    u8 m_isReady;
    u8 m_unkdf[1];
};
SIZE_ASSERT(bltDbvtBroadphase_fields, 216);
OFFSET_ASSERT(bltDbvtBroadphase_fields, m_pPool, 0);
OFFSET_ASSERT(bltDbvtBroadphase_fields, m_unk10, 8);
OFFSET_ASSERT(bltDbvtBroadphase_fields, m_numPairs, 20);
OFFSET_ASSERT(bltDbvtBroadphase_fields, m_unk20, 24);
OFFSET_ASSERT(bltDbvtBroadphase_fields, m_pPrealloc, 64);
OFFSET_ASSERT(bltDbvtBroadphase_fields, m_unk50, 72);
OFFSET_ASSERT(bltDbvtBroadphase_fields, m_numProxies, 84);
OFFSET_ASSERT(bltDbvtBroadphase_fields, m_unk60, 88);
OFFSET_ASSERT(bltDbvtBroadphase_fields, m_pCache, 144);
OFFSET_ASSERT(bltDbvtBroadphase_fields, m_pDispatcher, 152);
OFFSET_ASSERT(bltDbvtBroadphase_fields, m_unka8, 160);
OFFSET_ASSERT(bltDbvtBroadphase_fields, m_status, 164);
OFFSET_ASSERT(bltDbvtBroadphase_fields, m_mode, 168);
OFFSET_ASSERT(bltDbvtBroadphase_fields, m_unkb4, 172);
OFFSET_ASSERT(bltDbvtBroadphase_fields, m_proxyLimit, 176);
OFFSET_ASSERT(bltDbvtBroadphase_fields, m_unkbc, 180);
OFFSET_ASSERT(bltDbvtBroadphase_fields, m_numChildren, 184);
OFFSET_ASSERT(bltDbvtBroadphase_fields, m_frameCount, 188);
OFFSET_ASSERT(bltDbvtBroadphase_fields, m_unkc8, 192);
OFFSET_ASSERT(bltDbvtBroadphase_fields, m_timeAccum, 196);
OFFSET_ASSERT(bltDbvtBroadphase_fields, m_unkd0, 200);
OFFSET_ASSERT(bltDbvtBroadphase_fields, m_unkd4, 204);
OFFSET_ASSERT(bltDbvtBroadphase_fields, m_serial, 208);
OFFSET_ASSERT(bltDbvtBroadphase_fields, m_unkdc, 212);
OFFSET_ASSERT(bltDbvtBroadphase_fields, m_isActive, 213);
OFFSET_ASSERT(bltDbvtBroadphase_fields, m_isReady, 214);
OFFSET_ASSERT(bltDbvtBroadphase_fields, m_unkdf, 215);

struct bltDbvtBroadphase
{
    bltDbvtBroadphase_fields fields;
    virtual ~bltDbvtBroadphase();
};
SIZE_ASSERT(bltDbvtBroadphase, 224);
OFFSET_ASSERT(bltDbvtBroadphase, fields, 8);

struct bltDbvtBroadphaseData_tag
{
    s64 pVtbl;
    u8 unk8[128];
    s64 pRoot;
    s64 pFree;
    s64 pLeaves;
    s64 pPairCache;
    s64 insertCount;
    s64 rootIndex;
    s64 leafCapacity;
    s32 freeIndex;
    u8 unkc4[8];
    s32 nodeCount;
    s64 pStack;
    s32 stackDepth;
    u8 ownsPairCache;
    u8 unkdd[3];
};
SIZE_ASSERT(bltDbvtBroadphaseData_tag, 224);
OFFSET_ASSERT(bltDbvtBroadphaseData_tag, pVtbl, 0);
OFFSET_ASSERT(bltDbvtBroadphaseData_tag, unk8, 8);
OFFSET_ASSERT(bltDbvtBroadphaseData_tag, pRoot, 136);
OFFSET_ASSERT(bltDbvtBroadphaseData_tag, pFree, 144);
OFFSET_ASSERT(bltDbvtBroadphaseData_tag, pLeaves, 152);
OFFSET_ASSERT(bltDbvtBroadphaseData_tag, pPairCache, 160);
OFFSET_ASSERT(bltDbvtBroadphaseData_tag, insertCount, 168);
OFFSET_ASSERT(bltDbvtBroadphaseData_tag, rootIndex, 176);
OFFSET_ASSERT(bltDbvtBroadphaseData_tag, leafCapacity, 184);
OFFSET_ASSERT(bltDbvtBroadphaseData_tag, freeIndex, 192);
OFFSET_ASSERT(bltDbvtBroadphaseData_tag, unkc4, 196);
OFFSET_ASSERT(bltDbvtBroadphaseData_tag, nodeCount, 204);
OFFSET_ASSERT(bltDbvtBroadphaseData_tag, pStack, 208);
OFFSET_ASSERT(bltDbvtBroadphaseData_tag, stackDepth, 216);
OFFSET_ASSERT(bltDbvtBroadphaseData_tag, ownsPairCache, 220);
OFFSET_ASSERT(bltDbvtBroadphaseData_tag, unkdd, 221);

struct bltDbvtBroadphaseInstance_tag
{
    s64 pVtbl;
    u8 unk8[152];
    s64 pPairCache;
    u8 unka8[52];
    u8 ownsPairCache;
    u8 unkdd[3];
};
SIZE_ASSERT(bltDbvtBroadphaseInstance_tag, 224);
OFFSET_ASSERT(bltDbvtBroadphaseInstance_tag, pVtbl, 0);
OFFSET_ASSERT(bltDbvtBroadphaseInstance_tag, unk8, 8);
OFFSET_ASSERT(bltDbvtBroadphaseInstance_tag, pPairCache, 160);
OFFSET_ASSERT(bltDbvtBroadphaseInstance_tag, unka8, 168);
OFFSET_ASSERT(bltDbvtBroadphaseInstance_tag, ownsPairCache, 220);
OFFSET_ASSERT(bltDbvtBroadphaseInstance_tag, unkdd, 221);

struct bltDbvtBroadphaseState_tag
{
    u8 unk0[8];
    s64 pDbvt;
    u8 unk10[56];
    s64 pDbvtAlt;
    u8 unk50[88];
    f32 aabbMargin;
    s32 stepCount;
    u8 unkb0[20];
    s32 aabbTestCount;
    s32 updateCount;
    u8 unkcc[17];
    u8 isDirty;
    u8 needsRebuild;
    u8 unkdf[1];
};
SIZE_ASSERT(bltDbvtBroadphaseState_tag, 224);
OFFSET_ASSERT(bltDbvtBroadphaseState_tag, unk0, 0);
OFFSET_ASSERT(bltDbvtBroadphaseState_tag, pDbvt, 8);
OFFSET_ASSERT(bltDbvtBroadphaseState_tag, unk10, 16);
OFFSET_ASSERT(bltDbvtBroadphaseState_tag, pDbvtAlt, 72);
OFFSET_ASSERT(bltDbvtBroadphaseState_tag, unk50, 80);
OFFSET_ASSERT(bltDbvtBroadphaseState_tag, aabbMargin, 168);
OFFSET_ASSERT(bltDbvtBroadphaseState_tag, stepCount, 172);
OFFSET_ASSERT(bltDbvtBroadphaseState_tag, unkb0, 176);
OFFSET_ASSERT(bltDbvtBroadphaseState_tag, aabbTestCount, 196);
OFFSET_ASSERT(bltDbvtBroadphaseState_tag, updateCount, 200);
OFFSET_ASSERT(bltDbvtBroadphaseState_tag, unkcc, 204);
OFFSET_ASSERT(bltDbvtBroadphaseState_tag, isDirty, 221);
OFFSET_ASSERT(bltDbvtBroadphaseState_tag, needsRebuild, 222);
OFFSET_ASSERT(bltDbvtBroadphaseState_tag, unkdf, 223);

struct bltDbvtBroadphaseStats_tag
{
    u8 unk0[160];
    s64 pPairCache;
};
SIZE_ASSERT(bltDbvtBroadphaseStats_tag, 168);
OFFSET_ASSERT(bltDbvtBroadphaseStats_tag, unk0, 0);
OFFSET_ASSERT(bltDbvtBroadphaseStats_tag, pPairCache, 160);

struct bltDbvtBroadphase_vtbl
{
    s64(*destroyProxy)(void);
    s64(*dtor_del)(void);
    s64(*vf2)(u64 *, u64 *, s64, s64, s16, s16);
    s64(*vf3)(s64, s64);
    s64(*aabbTest)(s64, f32 *, s64 *, long double);
    void(*vf5)(s64, u64 *, u64 *);
    void(*vf6)(f32 *, s64, s64, f32 *, f32 *);
    void(*vf7)(u64 *, u64 *, s64);
    s64(*vf8)(s64);
    s64(*vf9)(void);
    s64(*printStats)(void);
    s64(*vf11)(f32 *, f32 *);
    s64(*vf12)(void);
    void(*vf13)(void);
};
SIZE_ASSERT(bltDbvtBroadphase_vtbl, 112);
OFFSET_ASSERT(bltDbvtBroadphase_vtbl, destroyProxy, 0);
OFFSET_ASSERT(bltDbvtBroadphase_vtbl, dtor_del, 8);
OFFSET_ASSERT(bltDbvtBroadphase_vtbl, vf2, 16);
OFFSET_ASSERT(bltDbvtBroadphase_vtbl, vf3, 24);
OFFSET_ASSERT(bltDbvtBroadphase_vtbl, aabbTest, 32);
OFFSET_ASSERT(bltDbvtBroadphase_vtbl, vf5, 40);
OFFSET_ASSERT(bltDbvtBroadphase_vtbl, vf6, 48);
OFFSET_ASSERT(bltDbvtBroadphase_vtbl, vf7, 56);
OFFSET_ASSERT(bltDbvtBroadphase_vtbl, vf8, 64);
OFFSET_ASSERT(bltDbvtBroadphase_vtbl, vf9, 72);
OFFSET_ASSERT(bltDbvtBroadphase_vtbl, printStats, 80);
OFFSET_ASSERT(bltDbvtBroadphase_vtbl, vf11, 88);
OFFSET_ASSERT(bltDbvtBroadphase_vtbl, vf12, 96);
OFFSET_ASSERT(bltDbvtBroadphase_vtbl, vf13, 104);

struct bltDbvtDstPair_tag
{
    u8 unk0[8];
    s64 pNode;
};
SIZE_ASSERT(bltDbvtDstPair_tag, 16);
OFFSET_ASSERT(bltDbvtDstPair_tag, unk0, 0);
OFFSET_ASSERT(bltDbvtDstPair_tag, pNode, 8);

struct bltDbvtOutFirst_tag
{
    u8 unk0[8];
    s64 pFirst;
};
SIZE_ASSERT(bltDbvtOutFirst_tag, 16);
OFFSET_ASSERT(bltDbvtOutFirst_tag, unk0, 0);
OFFSET_ASSERT(bltDbvtOutFirst_tag, pFirst, 8);

struct bltDbvtOutSecond_tag
{
    u8 unk0[8];
    s64 pSecond;
};
SIZE_ASSERT(bltDbvtOutSecond_tag, 16);
OFFSET_ASSERT(bltDbvtOutSecond_tag, unk0, 0);
OFFSET_ASSERT(bltDbvtOutSecond_tag, pSecond, 8);

struct bltDbvtProxyInfo_tag
{
    u8 unk0[64];
    s64 pNode;
    s64 pOwner;
    s64 pNext;
    s32 slotIndex;
    u8 unk5c[4];
};
SIZE_ASSERT(bltDbvtProxyInfo_tag, 96);
OFFSET_ASSERT(bltDbvtProxyInfo_tag, unk0, 0);
OFFSET_ASSERT(bltDbvtProxyInfo_tag, pNode, 64);
OFFSET_ASSERT(bltDbvtProxyInfo_tag, pOwner, 72);
OFFSET_ASSERT(bltDbvtProxyInfo_tag, pNext, 80);
OFFSET_ASSERT(bltDbvtProxyInfo_tag, slotIndex, 88);
OFFSET_ASSERT(bltDbvtProxyInfo_tag, unk5c, 92);

struct bltDbvtSrcPair_tag
{
    u8 unk0[8];
    s64 pProxy;
};
SIZE_ASSERT(bltDbvtSrcPair_tag, 16);
OFFSET_ASSERT(bltDbvtSrcPair_tag, unk0, 0);
OFFSET_ASSERT(bltDbvtSrcPair_tag, pProxy, 8);

struct btDbvtBroadphase
{
    // layout unknown: no IDB struct
    btDbvtBroadphase(btOverlappingPairCache*a0);
    ~btDbvtBroadphase();
    s64 createProxy(btVector3 const&a0, btVector3 const&a1, int a2, void*a3, short a4, short a5, btDispatcher*a6, void*a7);
    s64 destroyProxy(btBroadphaseProxy*a0, btDispatcher*a1);
    void getAabb(btBroadphaseProxy*a0, btVector3&a1, btVector3&a2) const;
    void rayTest(btVector3 const&a0, btVector3 const&a1, btBroadphaseRayCallback&a2, btVector3 const&a3, btVector3 const&a4);
    void aabbTest(btVector3 const&a0, btVector3 const&a1, btBroadphaseAabbCallback&a2);
    s64 setAabb(btBroadphaseProxy*a0, btVector3 const&a1, btVector3 const&a2, btDispatcher*a3);
    s64 calculateOverlappingPairs(btDispatcher*a0);
    s64 collide();
    s64 getOverlappingPairCache();
    s64 getOverlappingPairCache() const;
    s64 getBroadphaseAabb(btVector3&a0, btVector3&a1) const;
    s64 resetPool(btDispatcher*a0);
    void printStats();
};

struct gameChildAabb_tag
{
    u8 unk0[4];
    f32 minX;
    f32 minY;
    u8 unkc[4];
    f32 minZ;
    f32 maxX;
    f32 maxY;
    u8 unk1c[4];
};
SIZE_ASSERT(gameChildAabb_tag, 32);
OFFSET_ASSERT(gameChildAabb_tag, unk0, 0);
OFFSET_ASSERT(gameChildAabb_tag, minX, 4);
OFFSET_ASSERT(gameChildAabb_tag, minY, 8);
OFFSET_ASSERT(gameChildAabb_tag, unkc, 12);
OFFSET_ASSERT(gameChildAabb_tag, minZ, 16);
OFFSET_ASSERT(gameChildAabb_tag, maxX, 20);
OFFSET_ASSERT(gameChildAabb_tag, maxY, 24);
OFFSET_ASSERT(gameChildAabb_tag, unk1c, 28);

struct gameChildAlgorithmFactory_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(gameChildAlgorithmFactory_tag, 8);
OFFSET_ASSERT(gameChildAlgorithmFactory_tag, pVtbl, 0);

struct gameShapeHolder_tag
{
    u8 unk0[160];
    s64 pShape;
};
SIZE_ASSERT(gameShapeHolder_tag, 168);
OFFSET_ASSERT(gameShapeHolder_tag, unk0, 0);
OFFSET_ASSERT(gameShapeHolder_tag, pShape, 160);

struct gameSimState_tag
{
    u8 unk0[8];
    s64 dbvtStatic;
    u8 unk10[12];
    s32 frameTicks;
    u8 unk20[40];
    s64 dbvtDynamic;
    u8 unk50[12];
    s32 timerReload;
    u8 unk60[56];
    s64 pNode;
    s64 pImpl;
    u8 unka8[4];
    s32 mode;
    s32 timerScale;
    s32 frameScale;
    s32 rateScale;
    s32 dirty;
    s32 timerLeft;
    s32 fadeLevel;
    s32 fadeAlpha;
    f32 radius;
    s32 updateCount;
    u8 unkd4[9];
    u8 active;
    u8 needsUpdate;
    u8 unkdf[1];
};
SIZE_ASSERT(gameSimState_tag, 224);
OFFSET_ASSERT(gameSimState_tag, unk0, 0);
OFFSET_ASSERT(gameSimState_tag, dbvtStatic, 8);
OFFSET_ASSERT(gameSimState_tag, unk10, 16);
OFFSET_ASSERT(gameSimState_tag, frameTicks, 28);
OFFSET_ASSERT(gameSimState_tag, unk20, 32);
OFFSET_ASSERT(gameSimState_tag, dbvtDynamic, 72);
OFFSET_ASSERT(gameSimState_tag, unk50, 80);
OFFSET_ASSERT(gameSimState_tag, timerReload, 92);
OFFSET_ASSERT(gameSimState_tag, unk60, 96);
OFFSET_ASSERT(gameSimState_tag, pNode, 152);
OFFSET_ASSERT(gameSimState_tag, pImpl, 160);
OFFSET_ASSERT(gameSimState_tag, unka8, 168);
OFFSET_ASSERT(gameSimState_tag, mode, 172);
OFFSET_ASSERT(gameSimState_tag, timerScale, 176);
OFFSET_ASSERT(gameSimState_tag, frameScale, 180);
OFFSET_ASSERT(gameSimState_tag, rateScale, 184);
OFFSET_ASSERT(gameSimState_tag, dirty, 188);
OFFSET_ASSERT(gameSimState_tag, timerLeft, 192);
OFFSET_ASSERT(gameSimState_tag, fadeLevel, 196);
OFFSET_ASSERT(gameSimState_tag, fadeAlpha, 200);
OFFSET_ASSERT(gameSimState_tag, radius, 204);
OFFSET_ASSERT(gameSimState_tag, updateCount, 208);
OFFSET_ASSERT(gameSimState_tag, unkd4, 212);
OFFSET_ASSERT(gameSimState_tag, active, 221);
OFFSET_ASSERT(gameSimState_tag, needsUpdate, 222);
OFFSET_ASSERT(gameSimState_tag, unkdf, 223);

struct gameTreeCallback_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(gameTreeCallback_tag, 8);
OFFSET_ASSERT(gameTreeCallback_tag, pVtbl, 0);

struct gameTreeWalkState_tag
{
    u8 unk0[36];
    s32 count;
    s32 capacity;
    u8 unk2c[4];
};
SIZE_ASSERT(gameTreeWalkState_tag, 48);
OFFSET_ASSERT(gameTreeWalkState_tag, unk0, 0);
OFFSET_ASSERT(gameTreeWalkState_tag, count, 36);
OFFSET_ASSERT(gameTreeWalkState_tag, capacity, 40);
OFFSET_ASSERT(gameTreeWalkState_tag, unk2c, 44);

struct needleResourceSlotTable_tag
{
    s64 pSlots;
    s64 numSlots;
    s64 capacity;
    u8 isDirty;
    u8 unk19[7];
};
SIZE_ASSERT(needleResourceSlotTable_tag, 32);
OFFSET_ASSERT(needleResourceSlotTable_tag, pSlots, 0);
OFFSET_ASSERT(needleResourceSlotTable_tag, numSlots, 8);
OFFSET_ASSERT(needleResourceSlotTable_tag, capacity, 16);
OFFSET_ASSERT(needleResourceSlotTable_tag, isDirty, 24);
OFFSET_ASSERT(needleResourceSlotTable_tag, unk19, 25);

struct needleTextureExtent_tag
{
    u8 unk0[4];
    s32 width;
    s32 height;
    u8 unkc[4];
};
SIZE_ASSERT(needleTextureExtent_tag, 16);
OFFSET_ASSERT(needleTextureExtent_tag, unk0, 0);
OFFSET_ASSERT(needleTextureExtent_tag, width, 4);
OFFSET_ASSERT(needleTextureExtent_tag, height, 8);
OFFSET_ASSERT(needleTextureExtent_tag, unkc, 12);

extern "C" {
s64 bulletArrayInit(needleResourceSlotTable_tag *a1);
s64 bulletBroadphasePairQuickSort(s64 result, s64 a1, s32 a3, s32 a4);
void bulletTreeRayTest(f32 a0, s64 a1, s64 a2, gameVec3Ref_tag *a3, s64 a4, gameVec3Ref_tag *a5, needleTextureExtent_tag *a6, gameVec3Ref_tag *a7, gameVec3Ref_tag *a8, s64 a9);
s64 bulletTreeAabbQuery(gameTreeWalkState_tag *a0, s64 a1, s64 a2, gameTreeCallback_tag *a3);
s64 bulletPairPrune(gameShapeHolder_tag *a0, s64 a1);
}
