#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btActivatingCollisionAlgorithm.h"

/// Size 0x28.
class btSphereTriangleCollisionAlgorithm : public btActivatingCollisionAlgorithm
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
    bool m_swapped; ///< 0x20
    u8 unk21[7]; ///< 0x21

    virtual ~btSphereTriangleCollisionAlgorithm();
    btSphereTriangleCollisionAlgorithm(btPersistentManifold *manifold, btCollisionAlgorithmConstructionInfo const&info, btCollisionObject *body0, btCollisionObject *body1, bool swapped);
    void processCollision(s64 a0, s64 a1, bulletSphereTriangleResult *a2, gameContactPointBuffer *a3);
    f32 CalculateTimeOfImpact(btCollisionObject *body0, btCollisionObject *body1, btDispatcherInfo const&info, btManifoldResult *result);
    void getAllContactManifolds(gameManifoldArray *manifoldArray);
};
SIZE_ASSERT(btSphereTriangleCollisionAlgorithm, 40);
OFFSET_ASSERT(btSphereTriangleCollisionAlgorithm, m_ownManifold, 16);
OFFSET_ASSERT(btSphereTriangleCollisionAlgorithm, unk11, 17);
OFFSET_ASSERT(btSphereTriangleCollisionAlgorithm, m_manifoldPtr, 24);
OFFSET_ASSERT(btSphereTriangleCollisionAlgorithm, m_swapped, 32);
OFFSET_ASSERT(btSphereTriangleCollisionAlgorithm, unk21, 33);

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
