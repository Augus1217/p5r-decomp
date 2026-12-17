#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btActivatingCollisionAlgorithm.h"

struct btSphereSphereCollisionAlgorithm
{
    struct CreateFunc;
    typedef CreateFunc btSphereSphereCollisionAlgorithm_CreateFunc;
    struct CreateFunc
    {
        // layout unknown: no IDB struct
        ~CreateFunc();
        bulletPairAlgoBase_tag *CreateCollisionAlgorithm(btCollisionAlgorithmConstructionInfo&a0, btCollisionObject*a1, btCollisionObject*a2);
    };
    ~btSphereSphereCollisionAlgorithm();
    void processCollision(btCollisionObject*a0, btCollisionObject*a1, btDispatcherInfo const&a2, btManifoldResult*a3);
    f32 calculateTimeOfImpact(btCollisionObject*a0, btCollisionObject*a1, btDispatcherInfo const&a2, btManifoldResult*a3);
    s64 getAllContactManifolds(btAlignedObjectArray<btPersistentManifold*>&a0);
};
typedef btSphereSphereCollisionAlgorithm::CreateFunc btSphereSphereCollisionAlgorithm_CreateFunc;

struct bulletCompoundShape_fields
{
    btActivatingCollisionAlgorithm_fields base;
};
SIZE_ASSERT(bulletCompoundShape_fields, 10616);
OFFSET_ASSERT(bulletCompoundShape_fields, base, 0);

struct bulletCompoundShape
{
    bulletCompoundShape_fields fields;
    bulletCompoundShape(long a0, unsigned long*a1, long a2, long a3);
    virtual ~bulletCompoundShape();
};
SIZE_ASSERT(bulletCompoundShape, 10624);
OFFSET_ASSERT(bulletCompoundShape, fields, 8);

struct bulletCompoundShape_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(s64);
    void(*processCollision)(s64, s64, s64, s64);
    long double(*calculateTimeOfImpact)(f32 *, f32 *);
    void(*getAllContactManifolds)(btAlignedObjectArray_ *);
};
SIZE_ASSERT(bulletCompoundShape_vtbl, 40);
OFFSET_ASSERT(bulletCompoundShape_vtbl, dtor, 0);
OFFSET_ASSERT(bulletCompoundShape_vtbl, dtor_del, 8);
OFFSET_ASSERT(bulletCompoundShape_vtbl, processCollision, 16);
OFFSET_ASSERT(bulletCompoundShape_vtbl, calculateTimeOfImpact, 24);
OFFSET_ASSERT(bulletCompoundShape_vtbl, getAllContactManifolds, 32);

struct gameSweepBodyState_tag
{
    u8 unk0[56];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk44[132];
    s64 pBody;
};
SIZE_ASSERT(gameSweepBodyState_tag, 208);
OFFSET_ASSERT(gameSweepBodyState_tag, unk0, 0);
OFFSET_ASSERT(gameSweepBodyState_tag, posX, 56);
OFFSET_ASSERT(gameSweepBodyState_tag, posY, 60);
OFFSET_ASSERT(gameSweepBodyState_tag, posZ, 64);
OFFSET_ASSERT(gameSweepBodyState_tag, unk44, 68);
OFFSET_ASSERT(gameSweepBodyState_tag, pBody, 200);
