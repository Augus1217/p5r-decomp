#pragma once

#include "types.h"
#include "forward.h"
#include "app/bullet/bltConvexConcaveCollisionAlgorithm_types.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btActivatingCollisionAlgorithm.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btSphereSphereCollisionAlgorithm.h"
#include "lib/bullet/BulletCollision/CollisionShapes/btTriangleCallback.h"
#include "lib/bullet/BulletCollision/NarrowPhaseCollision/btGjkEpaPenetrationDepthSolver.h"

/// Size 0xD0.
typedef struct bltLocalTriangleSphereCastState_tag
{
    u8 unk0[8]; ///< 0x0
    bulletBasisRows basis; ///< 0x8
    bulletOriginVec origin; ///< 0x48
    u8 unk88[64]; ///< 0x88
    s32 closestFraction; ///< 0xC8
    f32 closestDist; ///< 0xCC
} bltLocalTriangleSphereCastState;
SIZE_ASSERT(bltLocalTriangleSphereCastState, 208);
OFFSET_ASSERT(bltLocalTriangleSphereCastState, unk0, 0);
OFFSET_ASSERT(bltLocalTriangleSphereCastState, basis, 8);
OFFSET_ASSERT(bltLocalTriangleSphereCastState, origin, 72);
OFFSET_ASSERT(bltLocalTriangleSphereCastState, unk88, 136);
OFFSET_ASSERT(bltLocalTriangleSphereCastState, closestFraction, 200);
OFFSET_ASSERT(bltLocalTriangleSphereCastState, closestDist, 204);

/// Size 0x60.
class btConvexTriangleCallback : public btTriangleCallback
{
public:
    btCollisionObject *m_convexBody; ///< 0x8
    btCollisionObject *m_triBody; ///< 0x10
    btVector3 m_aabbMin; ///< 0x18
    btVector3 m_aabbMax; ///< 0x28
    btManifoldResult *m_resultOut; ///< 0x38
    btDispatcher *m_dispatcher; ///< 0x40
    const btDispatcherInfo *m_dispatchInfoPtr; ///< 0x48
    f32 m_collisionMarginTriangle; ///< 0x50
    s32 m_triangleCount; ///< 0x54
    btPersistentManifold *m_manifoldPtr; ///< 0x58

    ~btConvexTriangleCallback();
    static void processTriangle(btVector3 *a0, s32 a1, s32 a2);
};
SIZE_ASSERT(btConvexTriangleCallback, 96);
OFFSET_ASSERT(btConvexTriangleCallback, m_convexBody, 8);
OFFSET_ASSERT(btConvexTriangleCallback, m_triBody, 16);
OFFSET_ASSERT(btConvexTriangleCallback, m_aabbMin, 24);
OFFSET_ASSERT(btConvexTriangleCallback, m_aabbMax, 40);
OFFSET_ASSERT(btConvexTriangleCallback, m_resultOut, 56);
OFFSET_ASSERT(btConvexTriangleCallback, m_dispatcher, 64);
OFFSET_ASSERT(btConvexTriangleCallback, m_dispatchInfoPtr, 72);
OFFSET_ASSERT(btConvexTriangleCallback, m_collisionMarginTriangle, 80);
OFFSET_ASSERT(btConvexTriangleCallback, m_triangleCount, 84);
OFFSET_ASSERT(btConvexTriangleCallback, m_manifoldPtr, 88);

/// Size 0x78.
class btConvexConcaveCollisionAlgorithm : public btActivatingCollisionAlgorithm
{
public:
    class CreateFunc;
    class SwappedCreateFunc;
    class CreateFunc
    {
    public:
        // layout unknown: no IDB struct
        ~CreateFunc();
        s64 CreateCollisionAlgorithm(btCollisionAlgorithmConstructionInfo &info, btCollisionObject *pBody0, btCollisionObject *pBody1);
    };
    class SwappedCreateFunc
    {
    public:
        // layout unknown: no IDB struct
        ~SwappedCreateFunc();
        s64 CreateCollisionAlgorithm(btCollisionAlgorithmConstructionInfo &info, btCollisionObject *pBody0, btCollisionObject *pBody1);
    };
    bool m_isSwapped; ///< 0x10
    u8 unk11[7]; ///< 0x11
    btConvexTriangleCallback m_btConvexTriangleCallback; ///< 0x18

    virtual ~btConvexConcaveCollisionAlgorithm();
    virtual void processCollision(btCollisionObject *body0, btCollisionObject *body1, btDispatcherInfo const&dispatchInfo, btManifoldResult *resultOut);
    virtual f32 calculateTimeOfImpact(btCollisionObject *body0, btCollisionObject *body1, btDispatcherInfo const&dispatchInfo, btManifoldResult *resultOut);
    virtual void getAllContactManifolds(btAlignedObjectArray<btPersistentManifold *>&manifoldArray);
    btConvexConcaveCollisionAlgorithm(btCollisionAlgorithmConstructionInfo const&ci, btCollisionObject *body0, btCollisionObject *body1, bool isSwapped);
};
SIZE_ASSERT(btConvexConcaveCollisionAlgorithm, 120);
OFFSET_ASSERT(btConvexConcaveCollisionAlgorithm, m_isSwapped, 16);
OFFSET_ASSERT(btConvexConcaveCollisionAlgorithm, unk11, 17);
OFFSET_ASSERT(btConvexConcaveCollisionAlgorithm, m_btConvexTriangleCallback, 24);

/// Size 0x60.
typedef struct gameConvexTriangleState_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pShape; ///< 0x8
    s64 pTriangle; ///< 0x10
    u8 unk18[32]; ///< 0x18
    s64 pCache; ///< 0x38
    s64 pMesh; ///< 0x40
    s64 pMeshData; ///< 0x48
    f32 margin; ///< 0x50
    u8 unk54[4]; ///< 0x54
    s64 pUser; ///< 0x58
} gameConvexTriangleState;
SIZE_ASSERT(gameConvexTriangleState, 96);
OFFSET_ASSERT(gameConvexTriangleState, unk0, 0);
OFFSET_ASSERT(gameConvexTriangleState, pShape, 8);
OFFSET_ASSERT(gameConvexTriangleState, pTriangle, 16);
OFFSET_ASSERT(gameConvexTriangleState, unk18, 24);
OFFSET_ASSERT(gameConvexTriangleState, pCache, 56);
OFFSET_ASSERT(gameConvexTriangleState, pMesh, 64);
OFFSET_ASSERT(gameConvexTriangleState, pMeshData, 72);
OFFSET_ASSERT(gameConvexTriangleState, margin, 80);
OFFSET_ASSERT(gameConvexTriangleState, unk54, 84);
OFFSET_ASSERT(gameConvexTriangleState, pUser, 88);

/// Size 0x30.
typedef struct needleViewParams_tag
{
    void *pResource; ///< 0x0
    s64 flags; ///< 0x8
    s64 origin; ///< 0x10
    s64 mode; ///< 0x18
    s64 extent; ///< 0x20
    s64 clipRect; ///< 0x28
} needleViewParams;
SIZE_ASSERT(needleViewParams, 48);
OFFSET_ASSERT(needleViewParams, pResource, 0);
OFFSET_ASSERT(needleViewParams, flags, 8);
OFFSET_ASSERT(needleViewParams, origin, 16);
OFFSET_ASSERT(needleViewParams, mode, 24);
OFFSET_ASSERT(needleViewParams, extent, 32);
OFFSET_ASSERT(needleViewParams, clipRect, 40);

extern "C" {
f32 bulletConvexSetTimeStep(gameTimedMotion *a0, s64 a1, s64 a2, f32 a3);
}
