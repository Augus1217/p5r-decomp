#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btActivatingCollisionAlgorithm.h"

/// Size 0x10.
class btEmptyAlgorithm : public btActivatingCollisionAlgorithm
{
public:
    class CreateFunc;
    class CreateFunc
    {
    public:
        // layout unknown: no IDB struct
        ~CreateFunc();
        btCollisionAlgorithm *CreateCollisionAlgorithm(btCollisionAlgorithmConstructionInfo &info, btCollisionObject *pBody0, btCollisionObject *pBody1);
    };
    virtual ~btEmptyAlgorithm();
    virtual void processCollision(btCollisionObject *body0, btCollisionObject *body1, btDispatcherInfo const&dispatchInfo, btManifoldResult *resultOut);
    virtual f32 calculateTimeOfImpact(btCollisionObject *body0, btCollisionObject *body1, btDispatcherInfo const&dispatchInfo, btManifoldResult *resultOut);
    virtual void getAllContactManifolds(btAlignedObjectArray<btPersistentManifold *>&manifoldArray);
    btEmptyAlgorithm(btCollisionAlgorithmConstructionInfo const&a0);
};
SIZE_ASSERT(btEmptyAlgorithm, 16);

/// Size 0x8.
class bulletContactAdder
{
public:
    virtual ~bulletContactAdder();
    virtual s64 setShapeIdentifiersA(s32 a0, s32 a1);
    virtual s64 setShapeIdentifiersB(s32 a0, s32 a1);
    virtual void addContactPoint(f32 *a0, f32 a1);
    bulletContactAdder(u64 *a0, u64 *a1);
};
SIZE_ASSERT(bulletContactAdder, 8);
