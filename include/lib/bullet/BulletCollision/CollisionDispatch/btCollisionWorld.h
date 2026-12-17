#pragma once

#include "types.h"
#include "forward.h"
#include "app/bullet/bltConvexConcaveCollisionAlgorithm.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btEmptyCollisionAlgorithm.h"

/// Size 0xC8.
typedef struct bltBroadphaseHandle_tag
{
    u8 unk0[192]; ///< 0x0
    s64 pProxy; ///< 0xC0
} bltBroadphaseHandle;
SIZE_ASSERT(bltBroadphaseHandle, 200);
OFFSET_ASSERT(bltBroadphaseHandle, unk0, 0);
OFFSET_ASSERT(bltBroadphaseHandle, pProxy, 192);

/// Size 0xD0.
typedef struct bltBroadphaseProxy_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pSlotA; ///< 0x8
    s64 pSlotB; ///< 0x10
    s64 pSlotC; ///< 0x18
    s64 pSlotD; ///< 0x20
    s64 pSlotE; ///< 0x28
    s64 pSlotF; ///< 0x30
    s64 pSlotG; ///< 0x38
    s64 pSlotH; ///< 0x40
    u8 unk48[120]; ///< 0x48
    s64 pHandle; ///< 0xC0
    s64 pSet; ///< 0xC8
} bltBroadphaseProxy;
SIZE_ASSERT(bltBroadphaseProxy, 208);
OFFSET_ASSERT(bltBroadphaseProxy, unk0, 0);
OFFSET_ASSERT(bltBroadphaseProxy, pSlotA, 8);
OFFSET_ASSERT(bltBroadphaseProxy, pSlotB, 16);
OFFSET_ASSERT(bltBroadphaseProxy, pSlotC, 24);
OFFSET_ASSERT(bltBroadphaseProxy, pSlotD, 32);
OFFSET_ASSERT(bltBroadphaseProxy, pSlotE, 40);
OFFSET_ASSERT(bltBroadphaseProxy, pSlotF, 48);
OFFSET_ASSERT(bltBroadphaseProxy, pSlotG, 56);
OFFSET_ASSERT(bltBroadphaseProxy, pSlotH, 64);
OFFSET_ASSERT(bltBroadphaseProxy, unk48, 72);
OFFSET_ASSERT(bltBroadphaseProxy, pHandle, 192);
OFFSET_ASSERT(bltBroadphaseProxy, pSet, 200);

/// Size 0x8.
typedef struct bltCollisionWorldConfigIface_tag
{
    s64 pVtbl; ///< 0x0
} bltCollisionWorldConfigIface;
SIZE_ASSERT(bltCollisionWorldConfigIface, 8);
OFFSET_ASSERT(bltCollisionWorldConfigIface, pVtbl, 0);

/// Size 0x8.
typedef struct bltCollisionWorldSerializerIface_tag
{
    s64 pVtbl; ///< 0x0
} bltCollisionWorldSerializerIface;
SIZE_ASSERT(bltCollisionWorldSerializerIface, 8);
OFFSET_ASSERT(bltCollisionWorldSerializerIface, pVtbl, 0);

class btBroadphaseAabbCallback
{
public:
    // layout unknown: no IDB struct
    ~btBroadphaseAabbCallback();
};

/// Size 0x90.
class btCollisionWorld
{
public:
    class ClosestRayResultCallback;
    class ClosestConvexResultCallback;
    class RayResultCallback;
    struct LocalRayResult;
    struct LocalConvexResult;
    struct ConvexResultCallback;
    /// Size 0x8.
    class ClosestRayResultCallback
    {
    public:
        virtual ~ClosestRayResultCallback();
        virtual bool needsCollision(s64 a0);
        virtual f32 addSingleResult(btCollisionWorld::LocalRayResult &a0, bool a1);
    };
    /// Size 0x8.
    class ClosestConvexResultCallback
    {
    public:
        virtual ~ClosestConvexResultCallback();
        virtual bool needsCollision(s64 a0);
        virtual f32 addSingleResult(btCollisionWorld::LocalConvexResult &a0, bool a1);
    };
    /// Size 0x20.
    class RayResultCallback
    {
    public:
        u8 m_unk0[8]; ///< 0x0
        s32 m_Flags; ///< 0x8
        u8 m_unkc[16]; ///< 0xC
        s32 m_Mask; ///< 0x1C

        bool needsCollision(btBroadphaseProxy *a0) const;
    };
    btAlignedObjectArray<>m_collisionObjects; ///< 0x8
    void *m_dispatcher1; ///< 0x28
    btDispatcherInfo m_dispatchInfo; ///< 0x30
    void *m_stackAlloc; ///< 0x70
    void *m_broadphasePairCache; ///< 0x78
    void *m_debugDrawer; ///< 0x80
    u8 m_forceUpdateAllAabbs; ///< 0x88
    u8 m_unk89[7]; ///< 0x89

    virtual ~btCollisionWorld();
    virtual s64 updateAabbs();
    virtual s64 setDebugDrawer(btIDebugDraw *a0);
    virtual s64 getDebugDrawer();
    virtual s64 debugDrawWorld();
    virtual s64 debugDrawObject(btTransform const&a0, btCollisionShape const*a1, btVector3 const&a2);
    virtual s64 rayTest(btVector3 const&a0, btVector3 const&a1, btCollisionWorld::RayResultCallback &a2) const;
    virtual s64 addCollisionObject(btCollisionObject *a0, short a1, short a2);
    virtual s64 removeCollisionObject(btCollisionObject *a0);
    virtual s64 performDiscreteCollisionDetection();
    virtual s64 serialize(btSerializer *a0);
    btCollisionWorld(btDispatcher *a0, btBroadphaseInterface *a1, btCollisionConfiguration *a2);
    s64 updateSingleAabb(btCollisionObject *a0);
    static void objectQuerySingle(btConvexShape const*a0, btTransform const&a1, btTransform const&a2, btCollisionObject *a3, btCollisionShape const*a4, btTransform const&a5, btCollisionWorld::ConvexResultCallback &a6, float a7);
    s64 serializeCollisionObjects(btSerializer *a0);
};
SIZE_ASSERT(btCollisionWorld, 144);
OFFSET_ASSERT(btCollisionWorld, m_collisionObjects, 8);
OFFSET_ASSERT(btCollisionWorld, m_dispatcher1, 40);
OFFSET_ASSERT(btCollisionWorld, m_dispatchInfo, 48);
OFFSET_ASSERT(btCollisionWorld, m_stackAlloc, 112);
OFFSET_ASSERT(btCollisionWorld, m_broadphasePairCache, 120);
OFFSET_ASSERT(btCollisionWorld, m_debugDrawer, 128);
OFFSET_ASSERT(btCollisionWorld, m_forceUpdateAllAabbs, 136);
OFFSET_ASSERT(btCollisionWorld, m_unk89, 137);
SIZE_ASSERT(btCollisionWorld::ClosestRayResultCallback, 8);
SIZE_ASSERT(btCollisionWorld::ClosestConvexResultCallback, 8);
SIZE_ASSERT(btCollisionWorld::RayResultCallback, 32);
OFFSET_ASSERT(btCollisionWorld::RayResultCallback, m_unk0, 0);
OFFSET_ASSERT(btCollisionWorld::RayResultCallback, m_Flags, 8);
OFFSET_ASSERT(btCollisionWorld::RayResultCallback, m_unkc, 12);
OFFSET_ASSERT(btCollisionWorld::RayResultCallback, m_Mask, 28);

class btSingleRayCallback
{
public:
    // layout unknown: no IDB struct
    s64 process(btBroadphaseProxy const*a0);
};

/// Size 0x10.
typedef struct bulletConvexCastCallback_tag
{
    s64 pVtbl; ///< 0x0
    s32 hitFraction; ///< 0x8
    s32 hitIndex; ///< 0xC
} bulletConvexCastCallback;
SIZE_ASSERT(bulletConvexCastCallback, 16);
OFFSET_ASSERT(bulletConvexCastCallback, pVtbl, 0);
OFFSET_ASSERT(bulletConvexCastCallback, hitFraction, 8);
OFFSET_ASSERT(bulletConvexCastCallback, hitIndex, 12);

/// Size 0x10.
typedef struct bulletLazySlot_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pValue; ///< 0x8
} bulletLazySlot;
SIZE_ASSERT(bulletLazySlot, 16);
OFFSET_ASSERT(bulletLazySlot, unk0, 0);
OFFSET_ASSERT(bulletLazySlot, pValue, 8);

/// Size 0x30.
typedef struct bulletObjectList_tag
{
    s64 pVtbl; ///< 0x0
    s32 phase; ///< 0x8
    u8 unkc[16]; ///< 0xC
    s32 numObjects; ///< 0x1C
    u8 unk20[8]; ///< 0x20
    s64 pObjects; ///< 0x28
} bulletObjectList;
SIZE_ASSERT(bulletObjectList, 48);
OFFSET_ASSERT(bulletObjectList, pVtbl, 0);
OFFSET_ASSERT(bulletObjectList, phase, 8);
OFFSET_ASSERT(bulletObjectList, unkc, 12);
OFFSET_ASSERT(bulletObjectList, numObjects, 28);
OFFSET_ASSERT(bulletObjectList, unk20, 32);
OFFSET_ASSERT(bulletObjectList, pObjects, 40);

/// Size 0x40.
typedef struct bulletOriginVec_tag
{
    s32 scaleX; ///< 0x0
    u8 unk4[16]; ///< 0x4
    s32 scaleY; ///< 0x14
    s64 skewA; ///< 0x18
    s64 skewB; ///< 0x20
    s32 scaleZ; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 posX; ///< 0x30
    f32 posY; ///< 0x34
    f32 posZ; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
} bulletOriginVec;
SIZE_ASSERT(bulletOriginVec, 64);
OFFSET_ASSERT(bulletOriginVec, scaleX, 0);
OFFSET_ASSERT(bulletOriginVec, unk4, 4);
OFFSET_ASSERT(bulletOriginVec, scaleY, 20);
OFFSET_ASSERT(bulletOriginVec, skewA, 24);
OFFSET_ASSERT(bulletOriginVec, skewB, 32);
OFFSET_ASSERT(bulletOriginVec, scaleZ, 40);
OFFSET_ASSERT(bulletOriginVec, unk2c, 44);
OFFSET_ASSERT(bulletOriginVec, posX, 48);
OFFSET_ASSERT(bulletOriginVec, posY, 52);
OFFSET_ASSERT(bulletOriginVec, posZ, 56);
OFFSET_ASSERT(bulletOriginVec, unk3c, 60);

/// Size 0xE8.
class bulletPairCache
{
public:
    u8 m_unk8[216]; ///< 0x8
    s64 m_pData; ///< 0xE0

    virtual ~bulletPairCache();
    virtual s64 process();
};
SIZE_ASSERT(bulletPairCache, 232);
OFFSET_ASSERT(bulletPairCache, m_unk8, 8);
OFFSET_ASSERT(bulletPairCache, m_pData, 224);

/// Size 0x78.
typedef struct bulletPairIndexTable_tag
{
    s8 isBuilt; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s32 numEntries; ///< 0x4
    u8 unk8[8]; ///< 0x8
    s64 pHashHeads; ///< 0x10
    s8 isLocked; ///< 0x18
    u8 unk19[23]; ///< 0x19
    s64 pNextIndices; ///< 0x30
    s8 isCleared; ///< 0x38
    u8 unk39[11]; ///< 0x39
    s32 nextIndex; ///< 0x44
    s32 numBuckets; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    s64 pValues; ///< 0x50
    s8 isDirty; ///< 0x58
    u8 unk59[11]; ///< 0x59
    s32 numUsed; ///< 0x64
    s32 capacity; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
    s64 pKeys; ///< 0x70
} bulletPairIndexTable;
SIZE_ASSERT(bulletPairIndexTable, 120);
OFFSET_ASSERT(bulletPairIndexTable, isBuilt, 0);
OFFSET_ASSERT(bulletPairIndexTable, unk1, 1);
OFFSET_ASSERT(bulletPairIndexTable, numEntries, 4);
OFFSET_ASSERT(bulletPairIndexTable, unk8, 8);
OFFSET_ASSERT(bulletPairIndexTable, pHashHeads, 16);
OFFSET_ASSERT(bulletPairIndexTable, isLocked, 24);
OFFSET_ASSERT(bulletPairIndexTable, unk19, 25);
OFFSET_ASSERT(bulletPairIndexTable, pNextIndices, 48);
OFFSET_ASSERT(bulletPairIndexTable, isCleared, 56);
OFFSET_ASSERT(bulletPairIndexTable, unk39, 57);
OFFSET_ASSERT(bulletPairIndexTable, nextIndex, 68);
OFFSET_ASSERT(bulletPairIndexTable, numBuckets, 72);
OFFSET_ASSERT(bulletPairIndexTable, unk4c, 76);
OFFSET_ASSERT(bulletPairIndexTable, pValues, 80);
OFFSET_ASSERT(bulletPairIndexTable, isDirty, 88);
OFFSET_ASSERT(bulletPairIndexTable, unk59, 89);
OFFSET_ASSERT(bulletPairIndexTable, numUsed, 100);
OFFSET_ASSERT(bulletPairIndexTable, capacity, 104);
OFFSET_ASSERT(bulletPairIndexTable, unk6c, 108);
OFFSET_ASSERT(bulletPairIndexTable, pKeys, 112);

/// Size 0x10.
typedef struct bulletPairKeyIn_tag
{
    s64 pKeyHead; ///< 0x0
    s64 key; ///< 0x8
} bulletPairKeyIn;
SIZE_ASSERT(bulletPairKeyIn, 16);
OFFSET_ASSERT(bulletPairKeyIn, pKeyHead, 0);
OFFSET_ASSERT(bulletPairKeyIn, key, 8);

/// Size 0x10.
typedef struct bulletPairKeyOut_tag
{
    s64 pKeyHead; ///< 0x0
    s64 key; ///< 0x8
} bulletPairKeyOut;
SIZE_ASSERT(bulletPairKeyOut, 16);
OFFSET_ASSERT(bulletPairKeyOut, pKeyHead, 0);
OFFSET_ASSERT(bulletPairKeyOut, key, 8);

/// Size 0x10.
typedef struct bulletPairKeyTail_tag
{
    s64 pKeyTail; ///< 0x0
    s64 key; ///< 0x8
} bulletPairKeyTail;
SIZE_ASSERT(bulletPairKeyTail, 16);
OFFSET_ASSERT(bulletPairKeyTail, pKeyTail, 0);
OFFSET_ASSERT(bulletPairKeyTail, key, 8);

/// Size 0x10.
typedef struct bulletPairKey_tag
{
    s64 pairValue; ///< 0x0
    s64 key; ///< 0x8
} bulletPairKey;
SIZE_ASSERT(bulletPairKey, 16);
OFFSET_ASSERT(bulletPairKey, pairValue, 0);
OFFSET_ASSERT(bulletPairKey, key, 8);

/// Size 0x30.
typedef struct bulletProxyRef_tag
{
    u8 unk0[8]; ///< 0x0
    s32 proxyId; ///< 0x8
    u8 unkc[20]; ///< 0xC
    s64 pProxy; ///< 0x20
    s32 index; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
} bulletProxyRef;
SIZE_ASSERT(bulletProxyRef, 48);
OFFSET_ASSERT(bulletProxyRef, unk0, 0);
OFFSET_ASSERT(bulletProxyRef, proxyId, 8);
OFFSET_ASSERT(bulletProxyRef, unkc, 12);
OFFSET_ASSERT(bulletProxyRef, pProxy, 32);
OFFSET_ASSERT(bulletProxyRef, index, 40);
OFFSET_ASSERT(bulletProxyRef, unk2c, 44);

/// Size 0x8.
typedef struct bulletQueryCallback_tag
{
    s64 pVtable; ///< 0x0
} bulletQueryCallback;
SIZE_ASSERT(bulletQueryCallback, 8);
OFFSET_ASSERT(bulletQueryCallback, pVtable, 0);

/// Size 0xD0.
typedef struct bulletQueryState_tag
{
    u8 unk0[200]; ///< 0x0
    s64 pHitResult; ///< 0xC8
} bulletQueryState;
SIZE_ASSERT(bulletQueryState, 208);
OFFSET_ASSERT(bulletQueryState, unk0, 0);
OFFSET_ASSERT(bulletQueryState, pHitResult, 200);

/// Size 0x20.
typedef struct bulletRaycastCallback_tag
{
    s64 pVtable; ///< 0x0
    s32 hitFraction; ///< 0x8
    s32 hitCount; ///< 0xC
    s64 pCollisionObject; ///< 0x10
    u8 unk18[4]; ///< 0x18
    s32 flags; ///< 0x1C
} bulletRaycastCallback;
SIZE_ASSERT(bulletRaycastCallback, 32);
OFFSET_ASSERT(bulletRaycastCallback, pVtable, 0);
OFFSET_ASSERT(bulletRaycastCallback, hitFraction, 8);
OFFSET_ASSERT(bulletRaycastCallback, hitCount, 12);
OFFSET_ASSERT(bulletRaycastCallback, pCollisionObject, 16);
OFFSET_ASSERT(bulletRaycastCallback, unk18, 24);
OFFSET_ASSERT(bulletRaycastCallback, flags, 28);

/// Size 0x78.
typedef struct bulletRowMatrix_tag
{
    u8 unk0[48]; ///< 0x0
    s64 pRowData; ///< 0x30
    u8 unk38[16]; ///< 0x38
    f32 rowAx; ///< 0x48
    f32 rowAy; ///< 0x4C
    f32 rowAz; ///< 0x50
    u8 unk54[4]; ///< 0x54
    f32 rowBx; ///< 0x58
    f32 rowBy; ///< 0x5C
    f32 rowBz; ///< 0x60
    u8 unk64[4]; ///< 0x64
    f32 rowCx; ///< 0x68
    f32 rowCy; ///< 0x6C
    f32 rowCz; ///< 0x70
    u8 unk74[4]; ///< 0x74
} bulletRowMatrix;
SIZE_ASSERT(bulletRowMatrix, 120);
OFFSET_ASSERT(bulletRowMatrix, unk0, 0);
OFFSET_ASSERT(bulletRowMatrix, pRowData, 48);
OFFSET_ASSERT(bulletRowMatrix, unk38, 56);
OFFSET_ASSERT(bulletRowMatrix, rowAx, 72);
OFFSET_ASSERT(bulletRowMatrix, rowAy, 76);
OFFSET_ASSERT(bulletRowMatrix, rowAz, 80);
OFFSET_ASSERT(bulletRowMatrix, unk54, 84);
OFFSET_ASSERT(bulletRowMatrix, rowBx, 88);
OFFSET_ASSERT(bulletRowMatrix, rowBy, 92);
OFFSET_ASSERT(bulletRowMatrix, rowBz, 96);
OFFSET_ASSERT(bulletRowMatrix, unk64, 100);
OFFSET_ASSERT(bulletRowMatrix, rowCx, 104);
OFFSET_ASSERT(bulletRowMatrix, rowCy, 108);
OFFSET_ASSERT(bulletRowMatrix, rowCz, 112);
OFFSET_ASSERT(bulletRowMatrix, unk74, 116);

/// Size 0xE8.
class bulletSegmentBuffer
{
public:
    u8 m_unk8[208]; ///< 0x8
    s64 m_pSegmentBase; ///< 0xD8
    s64 m_pSegmentCursor; ///< 0xE0

    virtual ~bulletSegmentBuffer();
};
SIZE_ASSERT(bulletSegmentBuffer, 232);
OFFSET_ASSERT(bulletSegmentBuffer, m_unk8, 8);
OFFSET_ASSERT(bulletSegmentBuffer, m_pSegmentBase, 216);
OFFSET_ASSERT(bulletSegmentBuffer, m_pSegmentCursor, 224);

/// Size 0x10.
typedef struct bulletSlotRef_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pSlot; ///< 0x8
} bulletSlotRef;
SIZE_ASSERT(bulletSlotRef, 16);
OFFSET_ASSERT(bulletSlotRef, unk0, 0);
OFFSET_ASSERT(bulletSlotRef, pSlot, 8);

/// Size 0xE8.
typedef struct bulletSolverCache_tag
{
    u8 unk0[216]; ///< 0x0
    s64 pFloats; ///< 0xD8
    s64 pOutput; ///< 0xE0
} bulletSolverCache;
SIZE_ASSERT(bulletSolverCache, 232);
OFFSET_ASSERT(bulletSolverCache, unk0, 0);
OFFSET_ASSERT(bulletSolverCache, pFloats, 216);
OFFSET_ASSERT(bulletSolverCache, pOutput, 224);

/// Size 0x20.
class bulletStreamReader
{
public:
    s32 m_Size; ///< 0x8
    u8 m_unkc[4]; ///< 0xC
    s64 m_pStream; ///< 0x10
    s32 m_Pos; ///< 0x18
    u8 m_unk1c[4]; ///< 0x1C

    virtual ~bulletStreamReader();
};
SIZE_ASSERT(bulletStreamReader, 32);
OFFSET_ASSERT(bulletStreamReader, m_Size, 8);
OFFSET_ASSERT(bulletStreamReader, m_unkc, 12);
OFFSET_ASSERT(bulletStreamReader, m_pStream, 16);
OFFSET_ASSERT(bulletStreamReader, m_Pos, 24);
OFFSET_ASSERT(bulletStreamReader, m_unk1c, 28);

/// Size 0xD0.
typedef struct bulletSweepState_tag
{
    u8 unk0[200]; ///< 0x0
    s64 pShape; ///< 0xC8
} bulletSweepState;
SIZE_ASSERT(bulletSweepState, 208);
OFFSET_ASSERT(bulletSweepState, unk0, 0);
OFFSET_ASSERT(bulletSweepState, pShape, 200);

/// Size 0x30.
typedef struct bulletTriangleVerts_tag
{
    u8 unk0[4]; ///< 0x0
    f32 vertAX; ///< 0x4
    f32 vertAY; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 vertBX; ///< 0x10
    f32 vertBY; ///< 0x14
    f32 vertBZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 vertCX; ///< 0x20
    f32 vertCY; ///< 0x24
    f32 vertCZ; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
} bulletTriangleVerts;
SIZE_ASSERT(bulletTriangleVerts, 48);
OFFSET_ASSERT(bulletTriangleVerts, unk0, 0);
OFFSET_ASSERT(bulletTriangleVerts, vertAX, 4);
OFFSET_ASSERT(bulletTriangleVerts, vertAY, 8);
OFFSET_ASSERT(bulletTriangleVerts, unkc, 12);
OFFSET_ASSERT(bulletTriangleVerts, vertBX, 16);
OFFSET_ASSERT(bulletTriangleVerts, vertBY, 20);
OFFSET_ASSERT(bulletTriangleVerts, vertBZ, 24);
OFFSET_ASSERT(bulletTriangleVerts, unk1c, 28);
OFFSET_ASSERT(bulletTriangleVerts, vertCX, 32);
OFFSET_ASSERT(bulletTriangleVerts, vertCY, 36);
OFFSET_ASSERT(bulletTriangleVerts, vertCZ, 40);
OFFSET_ASSERT(bulletTriangleVerts, unk2c, 44);

/// Size 0x78.
class bulletVectorTransform
{
public:
    u8 m_unk8[40]; ///< 0x8
    s64 m_pTarget; ///< 0x30
    u8 m_unk38[16]; ///< 0x38
    f32 m_Ax; ///< 0x48
    f32 m_Ay; ///< 0x4C
    f32 m_Az; ///< 0x50
    u8 m_unk54[4]; ///< 0x54
    f32 m_Bx; ///< 0x58
    f32 m_By; ///< 0x5C
    f32 m_Bz; ///< 0x60
    u8 m_unk64[4]; ///< 0x64
    f32 m_Cx; ///< 0x68
    f32 m_Cy; ///< 0x6C
    f32 m_Cz; ///< 0x70
    u8 m_unk74[4]; ///< 0x74

    virtual ~bulletVectorTransform();
};
SIZE_ASSERT(bulletVectorTransform, 120);
OFFSET_ASSERT(bulletVectorTransform, m_unk8, 8);
OFFSET_ASSERT(bulletVectorTransform, m_pTarget, 48);
OFFSET_ASSERT(bulletVectorTransform, m_unk38, 56);
OFFSET_ASSERT(bulletVectorTransform, m_Ax, 72);
OFFSET_ASSERT(bulletVectorTransform, m_Ay, 76);
OFFSET_ASSERT(bulletVectorTransform, m_Az, 80);
OFFSET_ASSERT(bulletVectorTransform, m_unk54, 84);
OFFSET_ASSERT(bulletVectorTransform, m_Bx, 88);
OFFSET_ASSERT(bulletVectorTransform, m_By, 92);
OFFSET_ASSERT(bulletVectorTransform, m_Bz, 96);
OFFSET_ASSERT(bulletVectorTransform, m_unk64, 100);
OFFSET_ASSERT(bulletVectorTransform, m_Cx, 104);
OFFSET_ASSERT(bulletVectorTransform, m_Cy, 108);
OFFSET_ASSERT(bulletVectorTransform, m_Cz, 112);
OFFSET_ASSERT(bulletVectorTransform, m_unk74, 116);

extern "C" {
void bulletSweepObjects(bulletBasisRows *a0, bulletOriginVec *a1, bulletSweepState *a2, bulletObjectList *a3, f32 *a4, bulletRaycastCallback *a5);
s64 bulletPairIndexInsert(bulletPairIndexTable *table, u32 *key, u64 *value);
void bulletRelativeAxisAngle(bulletTriangleVerts *a, bulletTriangleVerts *b, s64 axis, f32 *angle);
}
