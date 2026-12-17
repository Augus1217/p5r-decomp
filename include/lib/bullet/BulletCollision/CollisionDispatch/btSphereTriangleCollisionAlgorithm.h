#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btActivatingCollisionAlgorithm.h"

struct btSphereTriangleCollisionAlgorithm_fields
{
    btActivatingCollisionAlgorithm_fields base;
};
SIZE_ASSERT(btSphereTriangleCollisionAlgorithm_fields, 10616);
OFFSET_ASSERT(btSphereTriangleCollisionAlgorithm_fields, base, 0);

struct btSphereTriangleCollisionAlgorithm
{
    struct CreateFunc;
    typedef CreateFunc btSphereTriangleCollisionAlgorithm_CreateFunc;
    struct CreateFunc
    {
        // layout unknown: no IDB struct
        ~CreateFunc();
        s64 CreateCollisionAlgorithm(btCollisionAlgorithmConstructionInfo&a0, btCollisionObject*a1, btCollisionObject*a2);
    };
    btSphereTriangleCollisionAlgorithm_fields fields;
    virtual ~btSphereTriangleCollisionAlgorithm();
    virtual void processCollision(long a0, long a1, bulletSphereTriangleResult_tag*a2, gameContactPointBuffer_tag*a3);
    virtual f32 CalculateTimeOfImpact(btCollisionObject*a0, btCollisionObject*a1, btDispatcherInfo const&a2, btManifoldResult*a3);
    virtual s64 getAllContactManifolds(gameManifoldArray_tag*a0);
    btSphereTriangleCollisionAlgorithm(long manifold, btCollisionAlgorithmConstructionInfo*info, btCollisionObject*body0, btCollisionObject*body1, bool swapped);
};
typedef btSphereTriangleCollisionAlgorithm::CreateFunc btSphereTriangleCollisionAlgorithm_CreateFunc;
SIZE_ASSERT(btSphereTriangleCollisionAlgorithm, 10624);
OFFSET_ASSERT(btSphereTriangleCollisionAlgorithm, fields, 8);

struct btSphereTriangleCollisionAlgorithm_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(s64);
    void(*processCollision)(s64, s64, s64, s64);
    long double(*calculateTimeOfImpact)(f32 *, f32 *);
    void(*getAllContactManifolds)(btAlignedObjectArray_ *);
};
SIZE_ASSERT(btSphereTriangleCollisionAlgorithm_vtbl, 40);
OFFSET_ASSERT(btSphereTriangleCollisionAlgorithm_vtbl, dtor, 0);
OFFSET_ASSERT(btSphereTriangleCollisionAlgorithm_vtbl, dtor_del, 8);
OFFSET_ASSERT(btSphereTriangleCollisionAlgorithm_vtbl, processCollision, 16);
OFFSET_ASSERT(btSphereTriangleCollisionAlgorithm_vtbl, calculateTimeOfImpact, 24);
OFFSET_ASSERT(btSphereTriangleCollisionAlgorithm_vtbl, getAllContactManifolds, 32);

struct bulletPendingUpdate_tag
{
    s64 vptr;
    s64 pOwner;
    s64 pCache;
    f32 timer;
    u8 unk1c[4];
};
SIZE_ASSERT(bulletPendingUpdate_tag, 32);
OFFSET_ASSERT(bulletPendingUpdate_tag, vptr, 0);
OFFSET_ASSERT(bulletPendingUpdate_tag, pOwner, 8);
OFFSET_ASSERT(bulletPendingUpdate_tag, pCache, 16);
OFFSET_ASSERT(bulletPendingUpdate_tag, timer, 24);
OFFSET_ASSERT(bulletPendingUpdate_tag, unk1c, 28);

struct bulletSphereTriangleResult_tag
{
    u8 unk0[24];
    s64 userData;
};
SIZE_ASSERT(bulletSphereTriangleResult_tag, 32);
OFFSET_ASSERT(bulletSphereTriangleResult_tag, unk0, 0);
OFFSET_ASSERT(bulletSphereTriangleResult_tag, userData, 24);

extern "C" {
s64 bulletFloatParamInit(bulletPendingUpdate_tag *a0, s64 a1, s64 a3, f32 a4);
}
