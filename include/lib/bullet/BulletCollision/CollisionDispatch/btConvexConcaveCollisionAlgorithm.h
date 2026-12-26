#pragma once

#include "types.h"
#include "forward.h"
#include "app/bullet/bltConvexConcaveCollisionAlgorithm_types.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btSphereSphereCollisionAlgorithm.h"
#include "lib/bullet/BulletCollision/NarrowPhaseCollision/btGjkEpaPenetrationDepthSolver.h"

/// Size 0x78.
typedef struct bltBulletConvexConcaveAlgo_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[16]; ///< 0x8
    s64 pSubVtbl; ///< 0x18
    u8 unk20[56]; ///< 0x20
    s64 pDispatch; ///< 0x58
    u8 unk60[16]; ///< 0x60
    s64 pPair; ///< 0x70
} bltBulletConvexConcaveAlgo;
SIZE_ASSERT(bltBulletConvexConcaveAlgo, 120);
OFFSET_ASSERT(bltBulletConvexConcaveAlgo, pVtbl, 0);
OFFSET_ASSERT(bltBulletConvexConcaveAlgo, unk8, 8);
OFFSET_ASSERT(bltBulletConvexConcaveAlgo, pSubVtbl, 24);
OFFSET_ASSERT(bltBulletConvexConcaveAlgo, unk20, 32);
OFFSET_ASSERT(bltBulletConvexConcaveAlgo, pDispatch, 88);
OFFSET_ASSERT(bltBulletConvexConcaveAlgo, unk60, 96);
OFFSET_ASSERT(bltBulletConvexConcaveAlgo, pPair, 112);

/// Size 0x78.
typedef struct bltConvexConcaveCollisionGameState_tag
{
    u8 unk0[16]; ///< 0x0
    u8 active; ///< 0x10
    u8 unk11[7]; ///< 0x11
    gameTimedMotion motion; ///< 0x18
    s64 userState; ///< 0x70
} bltConvexConcaveCollisionGameState;
SIZE_ASSERT(bltConvexConcaveCollisionGameState, 120);
OFFSET_ASSERT(bltConvexConcaveCollisionGameState, unk0, 0);
OFFSET_ASSERT(bltConvexConcaveCollisionGameState, active, 16);
OFFSET_ASSERT(bltConvexConcaveCollisionGameState, unk11, 17);
OFFSET_ASSERT(bltConvexConcaveCollisionGameState, motion, 24);
OFFSET_ASSERT(bltConvexConcaveCollisionGameState, userState, 112);

/// Size 0x18.
typedef struct bltConvexConcaveTimeOfImpactBase_tag
{
    u8 unk0[16]; ///< 0x0
    u8 isDone; ///< 0x10
    u8 unk11[7]; ///< 0x11
} bltConvexConcaveTimeOfImpactBase;
SIZE_ASSERT(bltConvexConcaveTimeOfImpactBase, 24);
OFFSET_ASSERT(bltConvexConcaveTimeOfImpactBase, unk0, 0);
OFFSET_ASSERT(bltConvexConcaveTimeOfImpactBase, isDone, 16);
OFFSET_ASSERT(bltConvexConcaveTimeOfImpactBase, unk11, 17);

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

class btConvexConcaveCollisionAlgorithm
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
    btConvexConcaveCollisionAlgorithm(btCollisionAlgorithmConstructionInfo const&a0, btCollisionObject *a1, btCollisionObject *a2, bool a3);
    ~btConvexConcaveCollisionAlgorithm();
    s64 getAllContactManifolds(btAlignedObjectArray<btPersistentManifold *>&a0);
    void processCollision(btCollisionObject *a0, btCollisionObject *a1, btDispatcherInfo const&a2, btManifoldResult *a3);
    static long double calculateTimeOfImpact(btCollisionObject *a0, btCollisionObject *a1, btDispatcherInfo const&a2, btManifoldResult *a3);
};

class btConvexTriangleCallback
{
public:
    // layout unknown: no IDB struct
    ~btConvexTriangleCallback();
    static void processTriangle(btVector3 *a0, s32 a1, s32 a2);
};

/// Size 0x78.
typedef struct gameConvexConcaveAlgoCtor_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[8]; ///< 0x8
    u8 isSwapped; ///< 0x10
    u8 unk11[7]; ///< 0x11
    s64 pShapeA; ///< 0x18
    s64 pShapeB; ///< 0x20
    s64 pManifold; ///< 0x28
    u8 unk30[40]; ///< 0x30
    s64 pSubAlgo; ///< 0x58
    s64 pCache; ///< 0x60
    u8 unk68[8]; ///< 0x68
    s64 pDispatcher; ///< 0x70
} gameConvexConcaveAlgoCtor;
SIZE_ASSERT(gameConvexConcaveAlgoCtor, 120);
OFFSET_ASSERT(gameConvexConcaveAlgoCtor, pVtbl, 0);
OFFSET_ASSERT(gameConvexConcaveAlgoCtor, unk8, 8);
OFFSET_ASSERT(gameConvexConcaveAlgoCtor, isSwapped, 16);
OFFSET_ASSERT(gameConvexConcaveAlgoCtor, unk11, 17);
OFFSET_ASSERT(gameConvexConcaveAlgoCtor, pShapeA, 24);
OFFSET_ASSERT(gameConvexConcaveAlgoCtor, pShapeB, 32);
OFFSET_ASSERT(gameConvexConcaveAlgoCtor, pManifold, 40);
OFFSET_ASSERT(gameConvexConcaveAlgoCtor, unk30, 48);
OFFSET_ASSERT(gameConvexConcaveAlgoCtor, pSubAlgo, 88);
OFFSET_ASSERT(gameConvexConcaveAlgoCtor, pCache, 96);
OFFSET_ASSERT(gameConvexConcaveAlgoCtor, unk68, 104);
OFFSET_ASSERT(gameConvexConcaveAlgoCtor, pDispatcher, 112);

/// Size 0x78.
typedef struct gameConvexConcaveAlgo_tag
{
    u8 unk0[112]; ///< 0x0
    s64 pDispatcher; ///< 0x70
} gameConvexConcaveAlgo;
SIZE_ASSERT(gameConvexConcaveAlgo, 120);
OFFSET_ASSERT(gameConvexConcaveAlgo, unk0, 0);
OFFSET_ASSERT(gameConvexConcaveAlgo, pDispatcher, 112);

/// Size 0x60.
typedef struct gameConvexTriangleCallback_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[56]; ///< 0x8
    s64 pCallback; ///< 0x40
    u8 unk48[16]; ///< 0x48
    s64 pUser; ///< 0x58
} gameConvexTriangleCallback;
SIZE_ASSERT(gameConvexTriangleCallback, 96);
OFFSET_ASSERT(gameConvexTriangleCallback, pVtbl, 0);
OFFSET_ASSERT(gameConvexTriangleCallback, unk8, 8);
OFFSET_ASSERT(gameConvexTriangleCallback, pCallback, 64);
OFFSET_ASSERT(gameConvexTriangleCallback, unk48, 72);
OFFSET_ASSERT(gameConvexTriangleCallback, pUser, 88);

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
