#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/CollisionShapes/btCompoundShape.h"

/// Size 0x18.
class btConvexShape : public btCollisionShape
{
public:
    ~btConvexShape();
    f32 localGetSupportVertexWithoutMarginNonVirtual(btVector3 const&a0) const;
    f32 localGetSupportVertexNonVirtual(btVector3 const&a0) const;
    f32 getMarginNonVirtual() const;
};
SIZE_ASSERT(btConvexShape, 24);

/// Size 0x40.
typedef struct bulletConvexShapeState_tag
{
    s64 pVtbl; ///< 0x0
    s32 state; ///< 0x8
    u8 unkc[12]; ///< 0xC
    f32 margin; ///< 0x18
    u8 unk1c[12]; ///< 0x1C
    f32 scale; ///< 0x28
    u8 unk2c[12]; ///< 0x2C
    f32 extent; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
} bulletConvexShapeState;
SIZE_ASSERT(bulletConvexShapeState, 64);
OFFSET_ASSERT(bulletConvexShapeState, pVtbl, 0);
OFFSET_ASSERT(bulletConvexShapeState, state, 8);
OFFSET_ASSERT(bulletConvexShapeState, unkc, 12);
OFFSET_ASSERT(bulletConvexShapeState, margin, 24);
OFFSET_ASSERT(bulletConvexShapeState, unk1c, 28);
OFFSET_ASSERT(bulletConvexShapeState, scale, 40);
OFFSET_ASSERT(bulletConvexShapeState, unk2c, 44);
OFFSET_ASSERT(bulletConvexShapeState, extent, 56);
OFFSET_ASSERT(bulletConvexShapeState, unk3c, 60);

/// Size 0x10.
typedef struct bulletSupportVertex_tag
{
    s64 vertexKey; ///< 0x0
    s64 pData; ///< 0x8
} bulletSupportVertex;
SIZE_ASSERT(bulletSupportVertex, 16);
OFFSET_ASSERT(bulletSupportVertex, vertexKey, 0);
OFFSET_ASSERT(bulletSupportVertex, pData, 8);
