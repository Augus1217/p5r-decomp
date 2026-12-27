#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btBoxBoxDetector.h"

/// Size 0x8.
typedef struct bltCollisionConfig_tag
{
    s64 pVtbl; ///< 0x0
} bltCollisionConfig;
SIZE_ASSERT(bltCollisionConfig, 8);
OFFSET_ASSERT(bltCollisionConfig, pVtbl, 0);

class btBoxBoxDetector
{
public:
    // layout unknown: no IDB struct
    ~btBoxBoxDetector();
    s64 getClosestPoints(btDiscreteCollisionDetectorInterface::ClosestPointInput const&a0, btDiscreteCollisionDetectorInterface::Result &a1, btIDebugDraw *a2, bool a3);
};

/// Size 0x10.
class btCollisionAlgorithm
{
public:
    btCollisionDispatcher *m_dispatcher; ///< 0x8

    virtual ~btCollisionAlgorithm();
    virtual void processCollision(btCollisionObject *body0, btCollisionObject *body1, btDispatcherInfo const&dispatchInfo, btManifoldResult *resultOut) = 0;
    virtual f32 calculateTimeOfImpact(btCollisionObject *body0, btCollisionObject *body1, btDispatcherInfo const&dispatchInfo, btManifoldResult *resultOut) = 0;
    virtual void getAllContactManifolds(btAlignedObjectArray<btPersistentManifold *>&manifoldArray) = 0;
    btCollisionAlgorithm(btCollisionAlgorithmConstructionInfo const&a0);
};
SIZE_ASSERT(btCollisionAlgorithm, 16);
OFFSET_ASSERT(btCollisionAlgorithm, m_dispatcher, 8);

/// Size 0x10.
struct btCollisionAlgorithmConstructionInfo
{
    btCollisionDispatcher *pDispatcher; ///< 0x0
    btPersistentManifold *pManifold; ///< 0x8
};
SIZE_ASSERT(btCollisionAlgorithmConstructionInfo, 16);
OFFSET_ASSERT(btCollisionAlgorithmConstructionInfo, pDispatcher, 0);
OFFSET_ASSERT(btCollisionAlgorithmConstructionInfo, pManifold, 8);

/// Size 0x10.
typedef struct bulletCollisionAlgorithm_tag
{
    s64 pVtable; ///< 0x0
    s64 pDispatcher; ///< 0x8
} bulletCollisionAlgorithm;
SIZE_ASSERT(bulletCollisionAlgorithm, 16);
OFFSET_ASSERT(bulletCollisionAlgorithm, pVtable, 0);
OFFSET_ASSERT(bulletCollisionAlgorithm, pDispatcher, 8);
