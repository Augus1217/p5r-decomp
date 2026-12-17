#pragma once

#include "types.h"
#include "forward.h"
#include "app/bullet/bltConvexConcaveCollisionAlgorithm.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btEmptyCollisionAlgorithm.h"

struct bltBroadphaseHandle_tag
{
    u8 unk0[192];
    s64 pProxy;
};
SIZE_ASSERT(bltBroadphaseHandle_tag, 200);
OFFSET_ASSERT(bltBroadphaseHandle_tag, unk0, 0);
OFFSET_ASSERT(bltBroadphaseHandle_tag, pProxy, 192);

struct bltBroadphaseProxy_tag
{
    u8 unk0[8];
    s64 pSlotA;
    s64 pSlotB;
    s64 pSlotC;
    s64 pSlotD;
    s64 pSlotE;
    s64 pSlotF;
    s64 pSlotG;
    s64 pSlotH;
    u8 unk48[120];
    s64 pHandle;
    s64 pSet;
};
SIZE_ASSERT(bltBroadphaseProxy_tag, 208);
OFFSET_ASSERT(bltBroadphaseProxy_tag, unk0, 0);
OFFSET_ASSERT(bltBroadphaseProxy_tag, pSlotA, 8);
OFFSET_ASSERT(bltBroadphaseProxy_tag, pSlotB, 16);
OFFSET_ASSERT(bltBroadphaseProxy_tag, pSlotC, 24);
OFFSET_ASSERT(bltBroadphaseProxy_tag, pSlotD, 32);
OFFSET_ASSERT(bltBroadphaseProxy_tag, pSlotE, 40);
OFFSET_ASSERT(bltBroadphaseProxy_tag, pSlotF, 48);
OFFSET_ASSERT(bltBroadphaseProxy_tag, pSlotG, 56);
OFFSET_ASSERT(bltBroadphaseProxy_tag, pSlotH, 64);
OFFSET_ASSERT(bltBroadphaseProxy_tag, unk48, 72);
OFFSET_ASSERT(bltBroadphaseProxy_tag, pHandle, 192);
OFFSET_ASSERT(bltBroadphaseProxy_tag, pSet, 200);

struct bltCollisionWorldConfigIface_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(bltCollisionWorldConfigIface_tag, 8);
OFFSET_ASSERT(bltCollisionWorldConfigIface_tag, pVtbl, 0);

struct bltCollisionWorldSerializerIface_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(bltCollisionWorldSerializerIface_tag, 8);
OFFSET_ASSERT(bltCollisionWorldSerializerIface_tag, pVtbl, 0);

struct btBroadphaseAabbCallback
{
    // layout unknown: no IDB struct
    ~btBroadphaseAabbCallback();
};

struct btCollisionWorld_fields
{
    btAlignedObjectArray_ m_collisionObjects;
    void *m_dispatcher1;
    btDispatcherInfo m_dispatchInfo;
    void *m_stackAlloc;
    void *m_broadphasePairCache;
    void *m_debugDrawer;
    u8 m_forceUpdateAllAabbs;
    u8 m_unk89[7];
};
SIZE_ASSERT(btCollisionWorld_fields, 136);
OFFSET_ASSERT(btCollisionWorld_fields, m_collisionObjects, 0);
OFFSET_ASSERT(btCollisionWorld_fields, m_dispatcher1, 32);
OFFSET_ASSERT(btCollisionWorld_fields, m_dispatchInfo, 40);
OFFSET_ASSERT(btCollisionWorld_fields, m_stackAlloc, 104);
OFFSET_ASSERT(btCollisionWorld_fields, m_broadphasePairCache, 112);
OFFSET_ASSERT(btCollisionWorld_fields, m_debugDrawer, 120);
OFFSET_ASSERT(btCollisionWorld_fields, m_forceUpdateAllAabbs, 128);
OFFSET_ASSERT(btCollisionWorld_fields, m_unk89, 129);

struct btCollisionWorld
{
    struct ClosestRayResultCallback;
    typedef ClosestRayResultCallback btCollisionWorld_ClosestRayResultCallback;
    struct ClosestConvexResultCallback;
    typedef ClosestConvexResultCallback btCollisionWorld_ClosestConvexResultCallback;
    struct RayResultCallback;
    typedef RayResultCallback btCollisionWorld_RayResultCallback;
    struct ClosestRayResultCallback_vtbl;
    typedef ClosestRayResultCallback_vtbl btCollisionWorld_ClosestRayResultCallback_vtbl;
    struct ClosestConvexResultCallback_vtbl;
    typedef ClosestConvexResultCallback_vtbl btCollisionWorld_ClosestConvexResultCallback_vtbl;
    struct LocalRayResult;
    typedef LocalRayResult btCollisionWorld_LocalRayResult;
    struct LocalConvexResult;
    typedef LocalConvexResult btCollisionWorld_LocalConvexResult;
    struct ConvexResultCallback;
    typedef ConvexResultCallback btCollisionWorld_ConvexResultCallback;
    struct ClosestRayResultCallback
    {
        virtual ~ClosestRayResultCallback();
        virtual f32 addSingleResult(btCollisionWorld_LocalRayResult&a0, bool a1);
    };
    struct ClosestConvexResultCallback
    {
        virtual ~ClosestConvexResultCallback();
        virtual f32 addSingleResult(btCollisionWorld_LocalConvexResult&a0, bool a1);
    };
    struct RayResultCallback
    {
        u8 m_unk0[8];
        s32 m_Flags;
        u8 m_unkc[16];
        s32 m_Mask;
        bool needsCollision(btBroadphaseProxy*a0) const;
    };
    struct ClosestRayResultCallback_vtbl
    {
        void(*dtor)(void);
        s64(*dtor_del)(void);
        bool(*needsCollision)(s64);
        f32(*addSingleResult)(s64, char);
    };
    struct ClosestConvexResultCallback_vtbl
    {
        s64(*dtor)(void);
        s64(*dtor_del)(void);
        bool(*needsCollision)(s64);
        f32(*addSingleResult)(s64, char);
    };
    btCollisionWorld_fields fields;
    virtual ~btCollisionWorld();
    virtual s64 updateAabbs();
    virtual s64 setDebugDrawer(btIDebugDraw*a0);
    virtual s64 getDebugDrawer();
    virtual s64 debugDrawWorld();
    virtual s64 debugDrawObject(btTransform const&a0, btCollisionShape const*a1, btVector3 const&a2);
    virtual s64 rayTest(btVector3 const&a0, btVector3 const&a1, btCollisionWorld_RayResultCallback&a2) const;
    virtual s64 addCollisionObject(btCollisionObject*a0, short a1, short a2);
    virtual s64 removeCollisionObject(btCollisionObject*a0);
    virtual s64 performDiscreteCollisionDetection();
    virtual s64 serialize(btSerializer*a0);
    btCollisionWorld(btDispatcher*a0, btBroadphaseInterface*a1, btCollisionConfiguration*a2);
    s64 updateSingleAabb(btCollisionObject*a0);
    static void objectQuerySingle(btConvexShape const*a0, btTransform const&a1, btTransform const&a2, btCollisionObject*a3, btCollisionShape const*a4, btTransform const&a5, btCollisionWorld_ConvexResultCallback&a6, float a7);
    s64 serializeCollisionObjects(btSerializer*a0);
};
typedef btCollisionWorld::ClosestRayResultCallback btCollisionWorld_ClosestRayResultCallback;
typedef btCollisionWorld::ClosestConvexResultCallback btCollisionWorld_ClosestConvexResultCallback;
typedef btCollisionWorld::RayResultCallback btCollisionWorld_RayResultCallback;
typedef btCollisionWorld::ClosestRayResultCallback_vtbl btCollisionWorld_ClosestRayResultCallback_vtbl;
typedef btCollisionWorld::ClosestConvexResultCallback_vtbl btCollisionWorld_ClosestConvexResultCallback_vtbl;
typedef btCollisionWorld::LocalRayResult btCollisionWorld_LocalRayResult;
typedef btCollisionWorld::LocalConvexResult btCollisionWorld_LocalConvexResult;
typedef btCollisionWorld::ConvexResultCallback btCollisionWorld_ConvexResultCallback;
SIZE_ASSERT(btCollisionWorld, 144);
OFFSET_ASSERT(btCollisionWorld, fields, 8);
SIZE_ASSERT(btCollisionWorld_ClosestRayResultCallback, 8);
SIZE_ASSERT(btCollisionWorld_ClosestConvexResultCallback, 8);
SIZE_ASSERT(btCollisionWorld_RayResultCallback, 32);
OFFSET_ASSERT(btCollisionWorld_RayResultCallback, m_unk0, 0);
OFFSET_ASSERT(btCollisionWorld_RayResultCallback, m_Flags, 8);
OFFSET_ASSERT(btCollisionWorld_RayResultCallback, m_unkc, 12);
OFFSET_ASSERT(btCollisionWorld_RayResultCallback, m_Mask, 28);
SIZE_ASSERT(btCollisionWorld_ClosestRayResultCallback_vtbl, 32);
OFFSET_ASSERT(btCollisionWorld_ClosestRayResultCallback_vtbl, dtor, 0);
OFFSET_ASSERT(btCollisionWorld_ClosestRayResultCallback_vtbl, dtor_del, 8);
OFFSET_ASSERT(btCollisionWorld_ClosestRayResultCallback_vtbl, needsCollision, 16);
OFFSET_ASSERT(btCollisionWorld_ClosestRayResultCallback_vtbl, addSingleResult, 24);
SIZE_ASSERT(btCollisionWorld_ClosestConvexResultCallback_vtbl, 32);
OFFSET_ASSERT(btCollisionWorld_ClosestConvexResultCallback_vtbl, dtor, 0);
OFFSET_ASSERT(btCollisionWorld_ClosestConvexResultCallback_vtbl, dtor_del, 8);
OFFSET_ASSERT(btCollisionWorld_ClosestConvexResultCallback_vtbl, needsCollision, 16);
OFFSET_ASSERT(btCollisionWorld_ClosestConvexResultCallback_vtbl, addSingleResult, 24);

struct btCollisionWorld_vtbl
{
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*updateAabbs)(void);
    s64(*setDebugDrawer)(s64);
    s64(*getDebugDrawer)(void);
    s64(*debugDrawWorld)(void);
    s64(*debugDrawObject)(f32 *, s64 *, s64 *);
    s64(*rayTest)(void);
    s64(*addCollisionObject)(s64, u32, u32);
    s64(*removeCollisionObject)(s64);
    s64(*performDiscreteCollisionDetection)(void);
    s64(*serialize)(s64);
};
SIZE_ASSERT(btCollisionWorld_vtbl, 96);
OFFSET_ASSERT(btCollisionWorld_vtbl, dtor, 0);
OFFSET_ASSERT(btCollisionWorld_vtbl, dtor_del, 8);
OFFSET_ASSERT(btCollisionWorld_vtbl, updateAabbs, 16);
OFFSET_ASSERT(btCollisionWorld_vtbl, setDebugDrawer, 24);
OFFSET_ASSERT(btCollisionWorld_vtbl, getDebugDrawer, 32);
OFFSET_ASSERT(btCollisionWorld_vtbl, debugDrawWorld, 40);
OFFSET_ASSERT(btCollisionWorld_vtbl, debugDrawObject, 48);
OFFSET_ASSERT(btCollisionWorld_vtbl, rayTest, 56);
OFFSET_ASSERT(btCollisionWorld_vtbl, addCollisionObject, 64);
OFFSET_ASSERT(btCollisionWorld_vtbl, removeCollisionObject, 72);
OFFSET_ASSERT(btCollisionWorld_vtbl, performDiscreteCollisionDetection, 80);
OFFSET_ASSERT(btCollisionWorld_vtbl, serialize, 88);

struct btSingleRayCallback
{
    // layout unknown: no IDB struct
    s64 process(btBroadphaseProxy const*a0);
};

struct bulletConvexCastCallback_tag
{
    s64 pVtbl;
    s32 hitFraction;
    u8 unkc[4];
};
SIZE_ASSERT(bulletConvexCastCallback_tag, 16);
OFFSET_ASSERT(bulletConvexCastCallback_tag, pVtbl, 0);
OFFSET_ASSERT(bulletConvexCastCallback_tag, hitFraction, 8);
OFFSET_ASSERT(bulletConvexCastCallback_tag, unkc, 12);

struct bulletLazySlot_tag
{
    u8 unk0[8];
    s64 pValue;
};
SIZE_ASSERT(bulletLazySlot_tag, 16);
OFFSET_ASSERT(bulletLazySlot_tag, unk0, 0);
OFFSET_ASSERT(bulletLazySlot_tag, pValue, 8);

struct bulletObjectList_tag
{
    s64 pVtbl;
    s32 phase;
    u8 unkc[16];
    s32 numObjects;
    u8 unk20[8];
    s64 pObjects;
};
SIZE_ASSERT(bulletObjectList_tag, 48);
OFFSET_ASSERT(bulletObjectList_tag, pVtbl, 0);
OFFSET_ASSERT(bulletObjectList_tag, phase, 8);
OFFSET_ASSERT(bulletObjectList_tag, unkc, 12);
OFFSET_ASSERT(bulletObjectList_tag, numObjects, 28);
OFFSET_ASSERT(bulletObjectList_tag, unk20, 32);
OFFSET_ASSERT(bulletObjectList_tag, pObjects, 40);

struct bulletOriginVec_tag
{
    u8 unk0[48];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk3c[4];
};
SIZE_ASSERT(bulletOriginVec_tag, 64);
OFFSET_ASSERT(bulletOriginVec_tag, unk0, 0);
OFFSET_ASSERT(bulletOriginVec_tag, posX, 48);
OFFSET_ASSERT(bulletOriginVec_tag, posY, 52);
OFFSET_ASSERT(bulletOriginVec_tag, posZ, 56);
OFFSET_ASSERT(bulletOriginVec_tag, unk3c, 60);

struct bulletPairCache_fields
{
    u8 m_unk8[216];
    s64 m_pData;
};
SIZE_ASSERT(bulletPairCache_fields, 224);
OFFSET_ASSERT(bulletPairCache_fields, m_unk8, 0);
OFFSET_ASSERT(bulletPairCache_fields, m_pData, 216);

struct bulletPairCache
{
    bulletPairCache_fields fields;
    virtual ~bulletPairCache();
};
SIZE_ASSERT(bulletPairCache, 232);
OFFSET_ASSERT(bulletPairCache, fields, 8);

struct bulletPairCache_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*vf2)(s64 *);
};
SIZE_ASSERT(bulletPairCache_vtbl, 24);
OFFSET_ASSERT(bulletPairCache_vtbl, dtor, 0);
OFFSET_ASSERT(bulletPairCache_vtbl, dtor_del, 8);
OFFSET_ASSERT(bulletPairCache_vtbl, vf2, 16);

struct bulletPairIndexTable_tag
{
    u8 unk0[4];
    s32 numEntries;
    u8 unk8[8];
    s64 pHashHeads;
    u8 unk18[24];
    s64 pNextIndices;
    u8 unk38[12];
    s32 nextIndex;
    s32 numBuckets;
    u8 unk4c[4];
    s64 pValues;
    u8 unk58[24];
    s64 pKeys;
};
SIZE_ASSERT(bulletPairIndexTable_tag, 120);
OFFSET_ASSERT(bulletPairIndexTable_tag, unk0, 0);
OFFSET_ASSERT(bulletPairIndexTable_tag, numEntries, 4);
OFFSET_ASSERT(bulletPairIndexTable_tag, unk8, 8);
OFFSET_ASSERT(bulletPairIndexTable_tag, pHashHeads, 16);
OFFSET_ASSERT(bulletPairIndexTable_tag, unk18, 24);
OFFSET_ASSERT(bulletPairIndexTable_tag, pNextIndices, 48);
OFFSET_ASSERT(bulletPairIndexTable_tag, unk38, 56);
OFFSET_ASSERT(bulletPairIndexTable_tag, nextIndex, 68);
OFFSET_ASSERT(bulletPairIndexTable_tag, numBuckets, 72);
OFFSET_ASSERT(bulletPairIndexTable_tag, unk4c, 76);
OFFSET_ASSERT(bulletPairIndexTable_tag, pValues, 80);
OFFSET_ASSERT(bulletPairIndexTable_tag, unk58, 88);
OFFSET_ASSERT(bulletPairIndexTable_tag, pKeys, 112);

struct bulletPairKeyIn_tag
{
    u8 unk0[8];
    s64 key;
};
SIZE_ASSERT(bulletPairKeyIn_tag, 16);
OFFSET_ASSERT(bulletPairKeyIn_tag, unk0, 0);
OFFSET_ASSERT(bulletPairKeyIn_tag, key, 8);

struct bulletPairKeyOut_tag
{
    u8 unk0[8];
    s64 key;
};
SIZE_ASSERT(bulletPairKeyOut_tag, 16);
OFFSET_ASSERT(bulletPairKeyOut_tag, unk0, 0);
OFFSET_ASSERT(bulletPairKeyOut_tag, key, 8);

struct bulletPairKeyTail_tag
{
    u8 unk0[8];
    s64 key;
};
SIZE_ASSERT(bulletPairKeyTail_tag, 16);
OFFSET_ASSERT(bulletPairKeyTail_tag, unk0, 0);
OFFSET_ASSERT(bulletPairKeyTail_tag, key, 8);

struct bulletPairKey_tag
{
    u8 unk0[8];
    s64 key;
};
SIZE_ASSERT(bulletPairKey_tag, 16);
OFFSET_ASSERT(bulletPairKey_tag, unk0, 0);
OFFSET_ASSERT(bulletPairKey_tag, key, 8);

struct bulletProxyRef_tag
{
    u8 unk0[8];
    s32 proxyId;
    u8 unkc[20];
    s64 pProxy;
    s32 index;
    u8 unk2c[4];
};
SIZE_ASSERT(bulletProxyRef_tag, 48);
OFFSET_ASSERT(bulletProxyRef_tag, unk0, 0);
OFFSET_ASSERT(bulletProxyRef_tag, proxyId, 8);
OFFSET_ASSERT(bulletProxyRef_tag, unkc, 12);
OFFSET_ASSERT(bulletProxyRef_tag, pProxy, 32);
OFFSET_ASSERT(bulletProxyRef_tag, index, 40);
OFFSET_ASSERT(bulletProxyRef_tag, unk2c, 44);

struct bulletQueryCallback_tag
{
    s64 pVtable;
};
SIZE_ASSERT(bulletQueryCallback_tag, 8);
OFFSET_ASSERT(bulletQueryCallback_tag, pVtable, 0);

struct bulletQueryState_tag
{
    u8 unk0[200];
    s64 pHitResult;
};
SIZE_ASSERT(bulletQueryState_tag, 208);
OFFSET_ASSERT(bulletQueryState_tag, unk0, 0);
OFFSET_ASSERT(bulletQueryState_tag, pHitResult, 200);

struct bulletRaycastCallback_tag
{
    s64 pVtable;
    s32 hitFraction;
    u8 unkc[16];
    s32 flags;
};
SIZE_ASSERT(bulletRaycastCallback_tag, 32);
OFFSET_ASSERT(bulletRaycastCallback_tag, pVtable, 0);
OFFSET_ASSERT(bulletRaycastCallback_tag, hitFraction, 8);
OFFSET_ASSERT(bulletRaycastCallback_tag, unkc, 12);
OFFSET_ASSERT(bulletRaycastCallback_tag, flags, 28);

struct bulletRowMatrix_tag
{
    u8 unk0[48];
    s64 pRowData;
    u8 unk38[16];
    f32 rowAx;
    f32 rowAy;
    f32 rowAz;
    u8 unk54[4];
    f32 rowBx;
    f32 rowBy;
    f32 rowBz;
    u8 unk64[4];
    f32 rowCx;
    f32 rowCy;
    f32 rowCz;
    u8 unk74[4];
};
SIZE_ASSERT(bulletRowMatrix_tag, 120);
OFFSET_ASSERT(bulletRowMatrix_tag, unk0, 0);
OFFSET_ASSERT(bulletRowMatrix_tag, pRowData, 48);
OFFSET_ASSERT(bulletRowMatrix_tag, unk38, 56);
OFFSET_ASSERT(bulletRowMatrix_tag, rowAx, 72);
OFFSET_ASSERT(bulletRowMatrix_tag, rowAy, 76);
OFFSET_ASSERT(bulletRowMatrix_tag, rowAz, 80);
OFFSET_ASSERT(bulletRowMatrix_tag, unk54, 84);
OFFSET_ASSERT(bulletRowMatrix_tag, rowBx, 88);
OFFSET_ASSERT(bulletRowMatrix_tag, rowBy, 92);
OFFSET_ASSERT(bulletRowMatrix_tag, rowBz, 96);
OFFSET_ASSERT(bulletRowMatrix_tag, unk64, 100);
OFFSET_ASSERT(bulletRowMatrix_tag, rowCx, 104);
OFFSET_ASSERT(bulletRowMatrix_tag, rowCy, 108);
OFFSET_ASSERT(bulletRowMatrix_tag, rowCz, 112);
OFFSET_ASSERT(bulletRowMatrix_tag, unk74, 116);

struct bulletSegmentBuffer_fields
{
    u8 m_unk8[208];
    s64 m_pSegmentBase;
    s64 m_pSegmentCursor;
};
SIZE_ASSERT(bulletSegmentBuffer_fields, 224);
OFFSET_ASSERT(bulletSegmentBuffer_fields, m_unk8, 0);
OFFSET_ASSERT(bulletSegmentBuffer_fields, m_pSegmentBase, 208);
OFFSET_ASSERT(bulletSegmentBuffer_fields, m_pSegmentCursor, 216);

struct bulletSegmentBuffer
{
    bulletSegmentBuffer_fields fields;
    virtual ~bulletSegmentBuffer();
};
SIZE_ASSERT(bulletSegmentBuffer, 232);
OFFSET_ASSERT(bulletSegmentBuffer, fields, 8);

struct bulletSegmentBuffer_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*vf2)(s64 *, u32, u32);
    f32 *(*vf3)(u64 *, s64 *, s32, s32, f32);
};
SIZE_ASSERT(bulletSegmentBuffer_vtbl, 32);
OFFSET_ASSERT(bulletSegmentBuffer_vtbl, dtor, 0);
OFFSET_ASSERT(bulletSegmentBuffer_vtbl, dtor_del, 8);
OFFSET_ASSERT(bulletSegmentBuffer_vtbl, vf2, 16);
OFFSET_ASSERT(bulletSegmentBuffer_vtbl, vf3, 24);

struct bulletSlotRef_tag
{
    u8 unk0[8];
    s64 pSlot;
};
SIZE_ASSERT(bulletSlotRef_tag, 16);
OFFSET_ASSERT(bulletSlotRef_tag, unk0, 0);
OFFSET_ASSERT(bulletSlotRef_tag, pSlot, 8);

struct bulletSolverCache_tag
{
    u8 unk0[216];
    s64 pFloats;
    s64 pOutput;
};
SIZE_ASSERT(bulletSolverCache_tag, 232);
OFFSET_ASSERT(bulletSolverCache_tag, unk0, 0);
OFFSET_ASSERT(bulletSolverCache_tag, pFloats, 216);
OFFSET_ASSERT(bulletSolverCache_tag, pOutput, 224);

struct bulletStreamReader_fields
{
    s32 m_Size;
    u8 m_unkc[4];
    s64 m_pStream;
    s32 m_Pos;
    u8 m_unk1c[4];
};
SIZE_ASSERT(bulletStreamReader_fields, 24);
OFFSET_ASSERT(bulletStreamReader_fields, m_Size, 0);
OFFSET_ASSERT(bulletStreamReader_fields, m_unkc, 4);
OFFSET_ASSERT(bulletStreamReader_fields, m_pStream, 8);
OFFSET_ASSERT(bulletStreamReader_fields, m_Pos, 16);
OFFSET_ASSERT(bulletStreamReader_fields, m_unk1c, 20);

struct bulletStreamReader
{
    bulletStreamReader_fields fields;
    virtual ~bulletStreamReader();
};
SIZE_ASSERT(bulletStreamReader, 32);
OFFSET_ASSERT(bulletStreamReader, fields, 8);

struct bulletStreamReader_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    bool(*vf2)(s64);
    s64(*vf3)(s64);
};
SIZE_ASSERT(bulletStreamReader_vtbl, 32);
OFFSET_ASSERT(bulletStreamReader_vtbl, dtor, 0);
OFFSET_ASSERT(bulletStreamReader_vtbl, dtor_del, 8);
OFFSET_ASSERT(bulletStreamReader_vtbl, vf2, 16);
OFFSET_ASSERT(bulletStreamReader_vtbl, vf3, 24);

struct bulletSweepState_tag
{
    u8 unk0[200];
    s64 pShape;
};
SIZE_ASSERT(bulletSweepState_tag, 208);
OFFSET_ASSERT(bulletSweepState_tag, unk0, 0);
OFFSET_ASSERT(bulletSweepState_tag, pShape, 200);

struct bulletTriangleVerts_tag
{
    u8 unk0[4];
    f32 vertAX;
    f32 vertAY;
    u8 unkc[4];
    f32 vertBX;
    f32 vertBY;
    f32 vertBZ;
    u8 unk1c[4];
    f32 vertCX;
    f32 vertCY;
    f32 vertCZ;
    u8 unk2c[4];
};
SIZE_ASSERT(bulletTriangleVerts_tag, 48);
OFFSET_ASSERT(bulletTriangleVerts_tag, unk0, 0);
OFFSET_ASSERT(bulletTriangleVerts_tag, vertAX, 4);
OFFSET_ASSERT(bulletTriangleVerts_tag, vertAY, 8);
OFFSET_ASSERT(bulletTriangleVerts_tag, unkc, 12);
OFFSET_ASSERT(bulletTriangleVerts_tag, vertBX, 16);
OFFSET_ASSERT(bulletTriangleVerts_tag, vertBY, 20);
OFFSET_ASSERT(bulletTriangleVerts_tag, vertBZ, 24);
OFFSET_ASSERT(bulletTriangleVerts_tag, unk1c, 28);
OFFSET_ASSERT(bulletTriangleVerts_tag, vertCX, 32);
OFFSET_ASSERT(bulletTriangleVerts_tag, vertCY, 36);
OFFSET_ASSERT(bulletTriangleVerts_tag, vertCZ, 40);
OFFSET_ASSERT(bulletTriangleVerts_tag, unk2c, 44);

struct bulletVectorTransform_fields
{
    u8 m_unk8[40];
    s64 m_pTarget;
    u8 m_unk38[16];
    f32 m_Ax;
    f32 m_Ay;
    f32 m_Az;
    u8 m_unk54[4];
    f32 m_Bx;
    f32 m_By;
    f32 m_Bz;
    u8 m_unk64[4];
    f32 m_Cx;
    f32 m_Cy;
    f32 m_Cz;
    u8 m_unk74[4];
};
SIZE_ASSERT(bulletVectorTransform_fields, 112);
OFFSET_ASSERT(bulletVectorTransform_fields, m_unk8, 0);
OFFSET_ASSERT(bulletVectorTransform_fields, m_pTarget, 40);
OFFSET_ASSERT(bulletVectorTransform_fields, m_unk38, 48);
OFFSET_ASSERT(bulletVectorTransform_fields, m_Ax, 64);
OFFSET_ASSERT(bulletVectorTransform_fields, m_Ay, 68);
OFFSET_ASSERT(bulletVectorTransform_fields, m_Az, 72);
OFFSET_ASSERT(bulletVectorTransform_fields, m_unk54, 76);
OFFSET_ASSERT(bulletVectorTransform_fields, m_Bx, 80);
OFFSET_ASSERT(bulletVectorTransform_fields, m_By, 84);
OFFSET_ASSERT(bulletVectorTransform_fields, m_Bz, 88);
OFFSET_ASSERT(bulletVectorTransform_fields, m_unk64, 92);
OFFSET_ASSERT(bulletVectorTransform_fields, m_Cx, 96);
OFFSET_ASSERT(bulletVectorTransform_fields, m_Cy, 100);
OFFSET_ASSERT(bulletVectorTransform_fields, m_Cz, 104);
OFFSET_ASSERT(bulletVectorTransform_fields, m_unk74, 108);

struct bulletVectorTransform
{
    bulletVectorTransform_fields fields;
    virtual ~bulletVectorTransform();
};
SIZE_ASSERT(bulletVectorTransform, 120);
OFFSET_ASSERT(bulletVectorTransform, fields, 8);

struct bulletVectorTransform_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*vf2)(f32 *);
    s64(*vf3)(f32 *, s32, s32, f32);
};
SIZE_ASSERT(bulletVectorTransform_vtbl, 32);
OFFSET_ASSERT(bulletVectorTransform_vtbl, dtor, 0);
OFFSET_ASSERT(bulletVectorTransform_vtbl, dtor_del, 8);
OFFSET_ASSERT(bulletVectorTransform_vtbl, vf2, 16);
OFFSET_ASSERT(bulletVectorTransform_vtbl, vf3, 24);

extern "C" {
void bulletSweepObjects(bulletBasisRows_tag *a0, bulletOriginVec_tag *a1, bulletSweepState_tag *a2, bulletObjectList_tag *a3, f32 *a4, bulletRaycastCallback_tag *a5);
s64 bulletPairIndexInsert(bulletPairIndexTable_tag *table, u32 *key, u64 *value);
void bulletRelativeAxisAngle(bulletTriangleVerts_tag *a, bulletTriangleVerts_tag *b, s64 axis, f32 *angle);
}
