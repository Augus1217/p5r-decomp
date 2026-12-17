#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btActivatingCollisionAlgorithm.h"

class btBoxBoxCollisionAlgorithm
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
    ~btBoxBoxCollisionAlgorithm();
    void processCollision(btCollisionObject *a0, btCollisionObject *a1, btDispatcherInfo const&a2, btManifoldResult *a3);
    f32 calculateTimeOfImpact(btCollisionObject *a0, btCollisionObject *a1, btDispatcherInfo const&a2, btManifoldResult *a3);
    s64 getAllContactManifolds(btAlignedObjectArray<btPersistentManifold *>&a0);
};

/// Size 0x2980.
class bulletConvexHull : public btActivatingCollisionAlgorithm
{
public:
    bulletConvexHull(long a0, unsigned long *a1, long a2, long a3);
};
SIZE_ASSERT(bulletConvexHull, 10624);

/// Size 0x20.
typedef struct bulletPairAlgoBase_tag
{
    s64 vptr; ///< 0x0
    s64 pAlgorithm; ///< 0x8
    u8 hasResult; ///< 0x10
    u8 unk11[7]; ///< 0x11
    s64 pResult; ///< 0x18
} bulletPairAlgoBase;
SIZE_ASSERT(bulletPairAlgoBase, 32);
OFFSET_ASSERT(bulletPairAlgoBase, vptr, 0);
OFFSET_ASSERT(bulletPairAlgoBase, pAlgorithm, 8);
OFFSET_ASSERT(bulletPairAlgoBase, hasResult, 16);
OFFSET_ASSERT(bulletPairAlgoBase, unk11, 17);
OFFSET_ASSERT(bulletPairAlgoBase, pResult, 24);

/// Size 0x8.
typedef struct gameBlendColorTarget_tag
{
    s64 pVtbl; ///< 0x0
} gameBlendColorTarget;
SIZE_ASSERT(gameBlendColorTarget, 8);
OFFSET_ASSERT(gameBlendColorTarget, pVtbl, 0);

/// Size 0x98.
typedef struct gameContactPointBuffer_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pManifoldStore; ///< 0x8
    u8 unk10[128]; ///< 0x10
    s64 cacheKey; ///< 0x90
} gameContactPointBuffer;
SIZE_ASSERT(gameContactPointBuffer, 152);
OFFSET_ASSERT(gameContactPointBuffer, unk0, 0);
OFFSET_ASSERT(gameContactPointBuffer, pManifoldStore, 8);
OFFSET_ASSERT(gameContactPointBuffer, unk10, 16);
OFFSET_ASSERT(gameContactPointBuffer, cacheKey, 144);

/// Size 0xD0.
typedef struct gameConvexShapeQuery_tag
{
    u8 unk0[8]; ///< 0x0
    s64 posFrom; ///< 0x8
    s64 posTo; ///< 0x10
    s64 rotFrom; ///< 0x18
    s64 rotTo; ///< 0x20
    s64 scaleFrom; ///< 0x28
    s64 scaleTo; ///< 0x30
    s64 marginFrom; ///< 0x38
    s64 marginTo; ///< 0x40
    u8 unk48[128]; ///< 0x48
    s64 pShape; ///< 0xC8
} gameConvexShapeQuery;
SIZE_ASSERT(gameConvexShapeQuery, 208);
OFFSET_ASSERT(gameConvexShapeQuery, unk0, 0);
OFFSET_ASSERT(gameConvexShapeQuery, posFrom, 8);
OFFSET_ASSERT(gameConvexShapeQuery, posTo, 16);
OFFSET_ASSERT(gameConvexShapeQuery, rotFrom, 24);
OFFSET_ASSERT(gameConvexShapeQuery, rotTo, 32);
OFFSET_ASSERT(gameConvexShapeQuery, scaleFrom, 40);
OFFSET_ASSERT(gameConvexShapeQuery, scaleTo, 48);
OFFSET_ASSERT(gameConvexShapeQuery, marginFrom, 56);
OFFSET_ASSERT(gameConvexShapeQuery, marginTo, 64);
OFFSET_ASSERT(gameConvexShapeQuery, unk48, 72);
OFFSET_ASSERT(gameConvexShapeQuery, pShape, 200);

extern "C" {
void bulletBoxBoxCullPoints(s32 a0, needleBlendColor *a1, s32 a2, s32 a3, u32 *a4, long double a5, f64 a6, long double a7);
s64 bulletTriangleContactCollide(f32 *a0, bulletTriangleVerts *a1, gameVec3Ref *a2, f32 *a3, bulletTriangleVerts *a4, gameVec3Ref *a5, gameVec3Ref *a6, f32 *a7, long double a8, f64 a9, long double a10, s32 *a11, s32 a12, s64 a13, s64 a14, gameBlendColorTarget *a15);
}
