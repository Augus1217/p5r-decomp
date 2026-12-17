#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btActivatingCollisionAlgorithm.h"

class btSphereSphereCollisionAlgorithm
{
public:
    class CreateFunc;
    class CreateFunc
    {
    public:
        // layout unknown: no IDB struct
        ~CreateFunc();
        bulletPairAlgoBase *CreateCollisionAlgorithm(btCollisionAlgorithmConstructionInfo &a0, btCollisionObject *a1, btCollisionObject *a2);
    };
    ~btSphereSphereCollisionAlgorithm();
    void processCollision(btCollisionObject *a0, btCollisionObject *a1, btDispatcherInfo const&a2, btManifoldResult *a3);
    f32 calculateTimeOfImpact(btCollisionObject *a0, btCollisionObject *a1, btDispatcherInfo const&a2, btManifoldResult *a3);
    s64 getAllContactManifolds(btAlignedObjectArray<btPersistentManifold *>&a0);
};

/// Size 0x2980.
class bulletCompoundShape : public btActivatingCollisionAlgorithm
{
public:
    bulletCompoundShape(long a0, unsigned long *a1, long a2, long a3);
};
SIZE_ASSERT(bulletCompoundShape, 10624);

/// Size 0xD0.
typedef struct gameSweepBodyState_tag
{
    u8 unk0[56]; ///< 0x0
    f32 posX; ///< 0x38
    f32 posY; ///< 0x3C
    f32 posZ; ///< 0x40
    u8 unk44[132]; ///< 0x44
    s64 pBody; ///< 0xC8
} gameSweepBodyState;
SIZE_ASSERT(gameSweepBodyState, 208);
OFFSET_ASSERT(gameSweepBodyState, unk0, 0);
OFFSET_ASSERT(gameSweepBodyState, posX, 56);
OFFSET_ASSERT(gameSweepBodyState, posY, 60);
OFFSET_ASSERT(gameSweepBodyState, posZ, 64);
OFFSET_ASSERT(gameSweepBodyState, unk44, 68);
OFFSET_ASSERT(gameSweepBodyState, pBody, 200);
