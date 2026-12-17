#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btActivatingCollisionAlgorithm.h"

/// Size 0x2980.
class btSphereTriangleCollisionAlgorithm : public btActivatingCollisionAlgorithm
{
public:
    class CreateFunc;
    class CreateFunc
    {
    public:
        // layout unknown: no IDB struct
        ~CreateFunc();
        s64 CreateCollisionAlgorithm(btCollisionAlgorithmConstructionInfo &a0, btCollisionObject *a1, btCollisionObject *a2);
    };
    virtual ~btSphereTriangleCollisionAlgorithm();
    virtual void processCollision(long a0, long a1, bulletSphereTriangleResult *a2, gameContactPointBuffer *a3) = 0;
    virtual f32 CalculateTimeOfImpact(btCollisionObject *a0, btCollisionObject *a1, btDispatcherInfo const&a2, btManifoldResult *a3) = 0;
    virtual s64 getAllContactManifolds(gameManifoldArray *a0) = 0;
    btSphereTriangleCollisionAlgorithm(long manifold, btCollisionAlgorithmConstructionInfo *info, btCollisionObject *body0, btCollisionObject *body1, bool swapped);
};
SIZE_ASSERT(btSphereTriangleCollisionAlgorithm, 10624);

/// Size 0x20.
typedef struct bulletPendingUpdate_tag
{
    s64 vptr; ///< 0x0
    s64 pOwner; ///< 0x8
    s64 pCache; ///< 0x10
    f32 timer; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} bulletPendingUpdate;
SIZE_ASSERT(bulletPendingUpdate, 32);
OFFSET_ASSERT(bulletPendingUpdate, vptr, 0);
OFFSET_ASSERT(bulletPendingUpdate, pOwner, 8);
OFFSET_ASSERT(bulletPendingUpdate, pCache, 16);
OFFSET_ASSERT(bulletPendingUpdate, timer, 24);
OFFSET_ASSERT(bulletPendingUpdate, unk1c, 28);

/// Size 0x20.
typedef struct bulletSphereTriangleResult_tag
{
    u8 unk0[24]; ///< 0x0
    s64 userData; ///< 0x18
} bulletSphereTriangleResult;
SIZE_ASSERT(bulletSphereTriangleResult, 32);
OFFSET_ASSERT(bulletSphereTriangleResult, unk0, 0);
OFFSET_ASSERT(bulletSphereTriangleResult, userData, 24);

extern "C" {
s64 bulletFloatParamInit(bulletPendingUpdate *a0, s64 a1, s64 a3, f32 a4);
}
