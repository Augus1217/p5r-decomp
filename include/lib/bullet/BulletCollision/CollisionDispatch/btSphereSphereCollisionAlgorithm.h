#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btActivatingCollisionAlgorithm.h"

/// Size 0x20.
class btSphereSphereCollisionAlgorithm : public btActivatingCollisionAlgorithm
{
public:
    class CreateFunc;
    class CreateFunc
    {
    public:
        // layout unknown: no IDB struct
        ~CreateFunc();
        btCollisionAlgorithm *CreateCollisionAlgorithm(btCollisionAlgorithmConstructionInfo &info, btCollisionObject *body0, btCollisionObject *body1);
    };
    bool m_ownManifold; ///< 0x10
    u8 unk11[7]; ///< 0x11
    btPersistentManifold *m_manifoldPtr; ///< 0x18

    virtual ~btSphereSphereCollisionAlgorithm();
    virtual void processCollision(btCollisionObject *body0, btCollisionObject *body1, btDispatcherInfo const&dispatchInfo, btManifoldResult *resultOut);
    virtual f32 calculateTimeOfImpact(btCollisionObject *body0, btCollisionObject *body1, btDispatcherInfo const&dispatchInfo, btManifoldResult *resultOut);
    virtual void getAllContactManifolds(btAlignedObjectArray<btPersistentManifold *>&manifoldArray);
    btSphereSphereCollisionAlgorithm(btPersistentManifold *manifold, btCollisionAlgorithmConstructionInfo const&info, btCollisionObject *body0, btCollisionObject *body1);
};
SIZE_ASSERT(btSphereSphereCollisionAlgorithm, 32);
OFFSET_ASSERT(btSphereSphereCollisionAlgorithm, m_ownManifold, 16);
OFFSET_ASSERT(btSphereSphereCollisionAlgorithm, unk11, 17);
OFFSET_ASSERT(btSphereSphereCollisionAlgorithm, m_manifoldPtr, 24);
