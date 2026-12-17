#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btSphereSphereCollisionAlgorithm.h"

struct bltBulletConvexConcaveAlgo_tag
{
    s64 pVtbl;
    u8 unk8[16];
    s64 pSubVtbl;
    u8 unk20[56];
    s64 pDispatch;
    u8 unk60[16];
    s64 pPair;
};
SIZE_ASSERT(bltBulletConvexConcaveAlgo_tag, 120);
OFFSET_ASSERT(bltBulletConvexConcaveAlgo_tag, pVtbl, 0);
OFFSET_ASSERT(bltBulletConvexConcaveAlgo_tag, unk8, 8);
OFFSET_ASSERT(bltBulletConvexConcaveAlgo_tag, pSubVtbl, 24);
OFFSET_ASSERT(bltBulletConvexConcaveAlgo_tag, unk20, 32);
OFFSET_ASSERT(bltBulletConvexConcaveAlgo_tag, pDispatch, 88);
OFFSET_ASSERT(bltBulletConvexConcaveAlgo_tag, unk60, 96);
OFFSET_ASSERT(bltBulletConvexConcaveAlgo_tag, pPair, 112);

struct bltConvexConcaveCollisionGameState_tag
{
    u8 unk0[16];
    u8 active;
    u8 unk11[95];
    s64 userState;
};
SIZE_ASSERT(bltConvexConcaveCollisionGameState_tag, 120);
OFFSET_ASSERT(bltConvexConcaveCollisionGameState_tag, unk0, 0);
OFFSET_ASSERT(bltConvexConcaveCollisionGameState_tag, active, 16);
OFFSET_ASSERT(bltConvexConcaveCollisionGameState_tag, unk11, 17);
OFFSET_ASSERT(bltConvexConcaveCollisionGameState_tag, userState, 112);

struct bltConvexConcaveTimeOfImpactBase_tag
{
    u8 unk0[16];
    u8 isDone;
    u8 unk11[7];
};
SIZE_ASSERT(bltConvexConcaveTimeOfImpactBase_tag, 24);
OFFSET_ASSERT(bltConvexConcaveTimeOfImpactBase_tag, unk0, 0);
OFFSET_ASSERT(bltConvexConcaveTimeOfImpactBase_tag, isDone, 16);
OFFSET_ASSERT(bltConvexConcaveTimeOfImpactBase_tag, unk11, 17);

struct bltLocalTriangleSphereCastState_tag
{
    u8 unk0[200];
    s32 closestFraction;
    f32 closestDist;
};
SIZE_ASSERT(bltLocalTriangleSphereCastState_tag, 208);
OFFSET_ASSERT(bltLocalTriangleSphereCastState_tag, unk0, 0);
OFFSET_ASSERT(bltLocalTriangleSphereCastState_tag, closestFraction, 200);
OFFSET_ASSERT(bltLocalTriangleSphereCastState_tag, closestDist, 204);

struct btConvexConcaveCollisionAlgorithm
{
    struct CreateFunc;
    typedef CreateFunc btConvexConcaveCollisionAlgorithm_CreateFunc;
    struct SwappedCreateFunc;
    typedef SwappedCreateFunc btConvexConcaveCollisionAlgorithm_SwappedCreateFunc;
    struct CreateFunc
    {
        // layout unknown: no IDB struct
        ~CreateFunc();
        s64 CreateCollisionAlgorithm(btCollisionAlgorithmConstructionInfo&a0, btCollisionObject*a1, btCollisionObject*a2);
    };
    struct SwappedCreateFunc
    {
        // layout unknown: no IDB struct
        ~SwappedCreateFunc();
        s64 CreateCollisionAlgorithm(btCollisionAlgorithmConstructionInfo&a0, btCollisionObject*a1, btCollisionObject*a2);
    };
    btConvexConcaveCollisionAlgorithm(btCollisionAlgorithmConstructionInfo const&a0, btCollisionObject*a1, btCollisionObject*a2, bool a3);
    ~btConvexConcaveCollisionAlgorithm();
    s64 getAllContactManifolds(btAlignedObjectArray<btPersistentManifold*>&a0);
    void processCollision(btCollisionObject*a0, btCollisionObject*a1, btDispatcherInfo const&a2, btManifoldResult*a3);
    static long double calculateTimeOfImpact(btCollisionObject*a0, btCollisionObject*a1, btDispatcherInfo const&a2, btManifoldResult*a3);
};
typedef btConvexConcaveCollisionAlgorithm::CreateFunc btConvexConcaveCollisionAlgorithm_CreateFunc;
typedef btConvexConcaveCollisionAlgorithm::SwappedCreateFunc btConvexConcaveCollisionAlgorithm_SwappedCreateFunc;

struct btConvexTriangleCallback
{
    // layout unknown: no IDB struct
    ~btConvexTriangleCallback();
    static void processTriangle(btVector3*a0, int a1, int a2);
};

struct gameConvexConcaveAlgoCtor_tag
{
    s64 pVtbl;
    u8 unk8[8];
    u8 isSwapped;
    u8 unk11[7];
    s64 pShapeA;
    s64 pShapeB;
    s64 pManifold;
    u8 unk30[40];
    s64 pSubAlgo;
    s64 pCache;
    u8 unk68[8];
    s64 pDispatcher;
};
SIZE_ASSERT(gameConvexConcaveAlgoCtor_tag, 120);
OFFSET_ASSERT(gameConvexConcaveAlgoCtor_tag, pVtbl, 0);
OFFSET_ASSERT(gameConvexConcaveAlgoCtor_tag, unk8, 8);
OFFSET_ASSERT(gameConvexConcaveAlgoCtor_tag, isSwapped, 16);
OFFSET_ASSERT(gameConvexConcaveAlgoCtor_tag, unk11, 17);
OFFSET_ASSERT(gameConvexConcaveAlgoCtor_tag, pShapeA, 24);
OFFSET_ASSERT(gameConvexConcaveAlgoCtor_tag, pShapeB, 32);
OFFSET_ASSERT(gameConvexConcaveAlgoCtor_tag, pManifold, 40);
OFFSET_ASSERT(gameConvexConcaveAlgoCtor_tag, unk30, 48);
OFFSET_ASSERT(gameConvexConcaveAlgoCtor_tag, pSubAlgo, 88);
OFFSET_ASSERT(gameConvexConcaveAlgoCtor_tag, pCache, 96);
OFFSET_ASSERT(gameConvexConcaveAlgoCtor_tag, unk68, 104);
OFFSET_ASSERT(gameConvexConcaveAlgoCtor_tag, pDispatcher, 112);

struct gameConvexConcaveAlgo_tag
{
    u8 unk0[112];
    s64 pDispatcher;
};
SIZE_ASSERT(gameConvexConcaveAlgo_tag, 120);
OFFSET_ASSERT(gameConvexConcaveAlgo_tag, unk0, 0);
OFFSET_ASSERT(gameConvexConcaveAlgo_tag, pDispatcher, 112);

struct gameConvexTriangleCallback_tag
{
    s64 pVtbl;
    u8 unk8[56];
    s64 pCallback;
    u8 unk48[16];
    s64 pUser;
};
SIZE_ASSERT(gameConvexTriangleCallback_tag, 96);
OFFSET_ASSERT(gameConvexTriangleCallback_tag, pVtbl, 0);
OFFSET_ASSERT(gameConvexTriangleCallback_tag, unk8, 8);
OFFSET_ASSERT(gameConvexTriangleCallback_tag, pCallback, 64);
OFFSET_ASSERT(gameConvexTriangleCallback_tag, unk48, 72);
OFFSET_ASSERT(gameConvexTriangleCallback_tag, pUser, 88);

struct gameConvexTriangleState_tag
{
    u8 unk0[8];
    s64 pShape;
    s64 pTriangle;
    u8 unk18[32];
    s64 pCache;
    s64 pMesh;
    s64 pMeshData;
    f32 margin;
    u8 unk54[4];
    s64 pUser;
};
SIZE_ASSERT(gameConvexTriangleState_tag, 96);
OFFSET_ASSERT(gameConvexTriangleState_tag, unk0, 0);
OFFSET_ASSERT(gameConvexTriangleState_tag, pShape, 8);
OFFSET_ASSERT(gameConvexTriangleState_tag, pTriangle, 16);
OFFSET_ASSERT(gameConvexTriangleState_tag, unk18, 24);
OFFSET_ASSERT(gameConvexTriangleState_tag, pCache, 56);
OFFSET_ASSERT(gameConvexTriangleState_tag, pMesh, 64);
OFFSET_ASSERT(gameConvexTriangleState_tag, pMeshData, 72);
OFFSET_ASSERT(gameConvexTriangleState_tag, margin, 80);
OFFSET_ASSERT(gameConvexTriangleState_tag, unk54, 84);
OFFSET_ASSERT(gameConvexTriangleState_tag, pUser, 88);

struct needleViewParams_tag
{
    u8 unk0[8];
    s64 flags;
    s64 origin;
    s64 mode;
    s64 extent;
    s64 clipRect;
};
SIZE_ASSERT(needleViewParams_tag, 48);
OFFSET_ASSERT(needleViewParams_tag, unk0, 0);
OFFSET_ASSERT(needleViewParams_tag, flags, 8);
OFFSET_ASSERT(needleViewParams_tag, origin, 16);
OFFSET_ASSERT(needleViewParams_tag, mode, 24);
OFFSET_ASSERT(needleViewParams_tag, extent, 32);
OFFSET_ASSERT(needleViewParams_tag, clipRect, 40);

extern "C" {
f32 bulletConvexSetTimeStep(gameTimedMotion_tag *a0, s64 a1, s64 a2, f32 a3);
}
