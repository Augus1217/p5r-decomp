#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btActivatingCollisionAlgorithm.h"

struct btBoxBoxCollisionAlgorithm
{
    struct CreateFunc;
    typedef CreateFunc btBoxBoxCollisionAlgorithm_CreateFunc;
    struct CreateFunc
    {
        // layout unknown: no IDB struct
        ~CreateFunc();
        bulletPairAlgoBase_tag *CreateCollisionAlgorithm(btCollisionAlgorithmConstructionInfo&a0, btCollisionObject*a1, btCollisionObject*a2);
    };
    ~btBoxBoxCollisionAlgorithm();
    void processCollision(btCollisionObject*a0, btCollisionObject*a1, btDispatcherInfo const&a2, btManifoldResult*a3);
    f32 calculateTimeOfImpact(btCollisionObject*a0, btCollisionObject*a1, btDispatcherInfo const&a2, btManifoldResult*a3);
    s64 getAllContactManifolds(btAlignedObjectArray<btPersistentManifold*>&a0);
};
typedef btBoxBoxCollisionAlgorithm::CreateFunc btBoxBoxCollisionAlgorithm_CreateFunc;

struct bulletConvexHull_fields
{
    btActivatingCollisionAlgorithm_fields base;
};
SIZE_ASSERT(bulletConvexHull_fields, 10616);
OFFSET_ASSERT(bulletConvexHull_fields, base, 0);

struct bulletConvexHull
{
    bulletConvexHull_fields fields;
    bulletConvexHull(long a0, unsigned long*a1, long a2, long a3);
    virtual ~bulletConvexHull();
};
SIZE_ASSERT(bulletConvexHull, 10624);
OFFSET_ASSERT(bulletConvexHull, fields, 8);

struct bulletConvexHull_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(s64);
    void(*processCollision)(s64, s64, s64, s64);
    long double(*calculateTimeOfImpact)(f32 *, f32 *);
    void(*getAllContactManifolds)(btAlignedObjectArray_ *);
};
SIZE_ASSERT(bulletConvexHull_vtbl, 40);
OFFSET_ASSERT(bulletConvexHull_vtbl, dtor, 0);
OFFSET_ASSERT(bulletConvexHull_vtbl, dtor_del, 8);
OFFSET_ASSERT(bulletConvexHull_vtbl, processCollision, 16);
OFFSET_ASSERT(bulletConvexHull_vtbl, calculateTimeOfImpact, 24);
OFFSET_ASSERT(bulletConvexHull_vtbl, getAllContactManifolds, 32);

struct bulletPairAlgoBase_tag
{
    s64 vptr;
    s64 pAlgorithm;
    u8 hasResult;
    u8 unk11[7];
    s64 pResult;
};
SIZE_ASSERT(bulletPairAlgoBase_tag, 32);
OFFSET_ASSERT(bulletPairAlgoBase_tag, vptr, 0);
OFFSET_ASSERT(bulletPairAlgoBase_tag, pAlgorithm, 8);
OFFSET_ASSERT(bulletPairAlgoBase_tag, hasResult, 16);
OFFSET_ASSERT(bulletPairAlgoBase_tag, unk11, 17);
OFFSET_ASSERT(bulletPairAlgoBase_tag, pResult, 24);

struct gameBlendColorTarget_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(gameBlendColorTarget_tag, 8);
OFFSET_ASSERT(gameBlendColorTarget_tag, pVtbl, 0);

struct gameContactPointBuffer_tag
{
    u8 unk0[8];
    s64 pManifoldStore;
    u8 unk10[128];
    s64 cacheKey;
};
SIZE_ASSERT(gameContactPointBuffer_tag, 152);
OFFSET_ASSERT(gameContactPointBuffer_tag, unk0, 0);
OFFSET_ASSERT(gameContactPointBuffer_tag, pManifoldStore, 8);
OFFSET_ASSERT(gameContactPointBuffer_tag, unk10, 16);
OFFSET_ASSERT(gameContactPointBuffer_tag, cacheKey, 144);

struct gameConvexShapeQuery_tag
{
    u8 unk0[8];
    s64 posFrom;
    s64 posTo;
    s64 rotFrom;
    s64 rotTo;
    s64 scaleFrom;
    s64 scaleTo;
    s64 marginFrom;
    s64 marginTo;
    u8 unk48[128];
    s64 pShape;
};
SIZE_ASSERT(gameConvexShapeQuery_tag, 208);
OFFSET_ASSERT(gameConvexShapeQuery_tag, unk0, 0);
OFFSET_ASSERT(gameConvexShapeQuery_tag, posFrom, 8);
OFFSET_ASSERT(gameConvexShapeQuery_tag, posTo, 16);
OFFSET_ASSERT(gameConvexShapeQuery_tag, rotFrom, 24);
OFFSET_ASSERT(gameConvexShapeQuery_tag, rotTo, 32);
OFFSET_ASSERT(gameConvexShapeQuery_tag, scaleFrom, 40);
OFFSET_ASSERT(gameConvexShapeQuery_tag, scaleTo, 48);
OFFSET_ASSERT(gameConvexShapeQuery_tag, marginFrom, 56);
OFFSET_ASSERT(gameConvexShapeQuery_tag, marginTo, 64);
OFFSET_ASSERT(gameConvexShapeQuery_tag, unk48, 72);
OFFSET_ASSERT(gameConvexShapeQuery_tag, pShape, 200);

extern "C" {
void bulletBoxBoxCullPoints(s32 a0, needleBlendColor_tag *a1, s32 a2, s32 a3, u32 *a4, long double a5, f64 a6, long double a7);
s64 bulletTriangleContactCollide(f32 *a0, bulletTriangleVerts_tag *a1, gameVec3Ref_tag *a2, f32 *a3, bulletTriangleVerts_tag *a4, gameVec3Ref_tag *a5, gameVec3Ref_tag *a6, f32 *a7, long double a8, f64 a9, long double a10, s32 *a11, s32 a12, s64 a13, s64 a14, gameBlendColorTarget_tag *a15);
}
