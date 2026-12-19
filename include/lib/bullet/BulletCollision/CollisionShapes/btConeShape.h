#pragma once

#include "types.h"
#include "forward.h"
#include "app/bullet/bltConvexConcaveCollisionAlgorithm_types.h"
#include "lib/bullet/BulletCollision/BroadphaseCollision/btAxisSweep3.h"

/// Size 0x20.
class bulletCollisionShape : public bulletConvexInternalShape
{
public:
    virtual void localGetSupportingVertexWithoutMargin(btVector3 const&a1) const = 0;
    virtual void batchedUnitVectorGetSupportingVertexWithoutMargin(btVector3 const*a0, btVector3 *a1, s32 a2) const = 0;
    virtual void vf18(s64 a0, s64 a1) = 0;
    virtual s64 getNumPreferredPenetrationDirections() = 0;
    virtual void getPreferredPenetrationDirection(s32 a0, btVector3 *a1) = 0;
    bulletCollisionShape();
};
SIZE_ASSERT(bulletCollisionShape, 32);

/// Size 0x40.
class bltConvexConcaveAlgorithm : public bulletCollisionShape
{
public:
    f32 m_ScaleX; ///< 0x1C
    f32 m_ScaleY; ///< 0x20
    s32 m_ShapeType; ///< 0x24
    btVector3 m_implicitShapeDimensions; ///< 0x28
    f32 m_collisionMargin; ///< 0x38
    f32 m_padding; ///< 0x3C
};
SIZE_ASSERT(bltConvexConcaveAlgorithm, 64);
OFFSET_ASSERT(bltConvexConcaveAlgorithm, m_ScaleX, 28);
OFFSET_ASSERT(bltConvexConcaveAlgorithm, m_ScaleY, 32);
OFFSET_ASSERT(bltConvexConcaveAlgorithm, m_ShapeType, 36);
OFFSET_ASSERT(bltConvexConcaveAlgorithm, m_implicitShapeDimensions, 40);
OFFSET_ASSERT(bltConvexConcaveAlgorithm, m_collisionMargin, 56);
OFFSET_ASSERT(bltConvexConcaveAlgorithm, m_padding, 60);

/// Size 0x8.
typedef struct bltConvexInternalShapeVtableRef_tag
{
    s64 pVtable; ///< 0x0
} bltConvexInternalShapeVtableRef;
SIZE_ASSERT(bltConvexInternalShapeVtableRef, 8);
OFFSET_ASSERT(bltConvexInternalShapeVtableRef, pVtable, 0);

/// Size 0x8.
typedef struct bulletConvexAabbSource_tag
{
    s64 pVtbl; ///< 0x0
} bulletConvexAabbSource;
SIZE_ASSERT(bulletConvexAabbSource, 8);
OFFSET_ASSERT(bulletConvexAabbSource, pVtbl, 0);

/// Size 0x28.
typedef struct bulletConvexScalingCache_tag
{
    u8 unk0[24]; ///< 0x0
    f32 scaleX; ///< 0x18
    f32 scaleY; ///< 0x1C
    f32 scaleZ; ///< 0x20
    s32 dirty; ///< 0x24
} bulletConvexScalingCache;
SIZE_ASSERT(bulletConvexScalingCache, 40);
OFFSET_ASSERT(bulletConvexScalingCache, unk0, 0);
OFFSET_ASSERT(bulletConvexScalingCache, scaleX, 24);
OFFSET_ASSERT(bulletConvexScalingCache, scaleY, 28);
OFFSET_ASSERT(bulletConvexScalingCache, scaleZ, 32);
OFFSET_ASSERT(bulletConvexScalingCache, dirty, 36);

/// Size 0x18.
typedef struct bulletTypedRecord_tag
{
    s64 pVtable; ///< 0x0
    s32 typeId; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pNext; ///< 0x10
} bulletTypedRecord;
SIZE_ASSERT(bulletTypedRecord, 24);
OFFSET_ASSERT(bulletTypedRecord, pVtable, 0);
OFFSET_ASSERT(bulletTypedRecord, typeId, 8);
OFFSET_ASSERT(bulletTypedRecord, unkc, 12);
OFFSET_ASSERT(bulletTypedRecord, pNext, 16);
