#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/BroadphaseCollision/btCollisionAlgorithm.h"

struct btActivatingCollisionAlgorithm_fields
{
    bulletCollisionAlgorithm_fields base;
};
SIZE_ASSERT(btActivatingCollisionAlgorithm_fields, 10616);
OFFSET_ASSERT(btActivatingCollisionAlgorithm_fields, base, 0);

struct btActivatingCollisionAlgorithm
{
    btActivatingCollisionAlgorithm_fields fields;
    virtual ~btActivatingCollisionAlgorithm();
    btActivatingCollisionAlgorithm(btCollisionAlgorithmConstructionInfo const&a0, btCollisionObject*a1, btCollisionObject*a2);
};
SIZE_ASSERT(btActivatingCollisionAlgorithm, 10624);
OFFSET_ASSERT(btActivatingCollisionAlgorithm, fields, 8);

struct btActivatingCollisionAlgorithm_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(s64);
    void(*processCollision)(s64, s64, s64, s64);
    long double(*calculateTimeOfImpact)(f32 *, f32 *);
    void(*getAllContactManifolds)(btAlignedObjectArray_ *);
};
SIZE_ASSERT(btActivatingCollisionAlgorithm_vtbl, 40);
OFFSET_ASSERT(btActivatingCollisionAlgorithm_vtbl, dtor, 0);
OFFSET_ASSERT(btActivatingCollisionAlgorithm_vtbl, dtor_del, 8);
OFFSET_ASSERT(btActivatingCollisionAlgorithm_vtbl, processCollision, 16);
OFFSET_ASSERT(btActivatingCollisionAlgorithm_vtbl, calculateTimeOfImpact, 24);
OFFSET_ASSERT(btActivatingCollisionAlgorithm_vtbl, getAllContactManifolds, 32);

struct btCollisionAlgorithmConstructionInfo
{
    s64 pDispatcher;
};
SIZE_ASSERT(btCollisionAlgorithmConstructionInfo, 8);
OFFSET_ASSERT(btCollisionAlgorithmConstructionInfo, pDispatcher, 0);
