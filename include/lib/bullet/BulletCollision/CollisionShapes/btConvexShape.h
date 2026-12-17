#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/CollisionShapes/btCompoundShape.h"

struct btConvexShape
{
    btCollisionShape base;
    ~btConvexShape();
    f32 localGetSupportVertexWithoutMarginNonVirtual(btVector3 const&a0) const;
    f32 localGetSupportVertexNonVirtual(btVector3 const&a0) const;
    f32 getMarginNonVirtual() const;
};
SIZE_ASSERT(btConvexShape, 24);
OFFSET_ASSERT(btConvexShape, base, 0);

struct bulletConvexShapeState_tag
{
    s64 pVtbl;
    s32 state;
    u8 unkc[12];
    f32 margin;
    u8 unk1c[12];
    f32 scale;
    u8 unk2c[12];
    f32 extent;
    u8 unk3c[4];
};
SIZE_ASSERT(bulletConvexShapeState_tag, 64);
OFFSET_ASSERT(bulletConvexShapeState_tag, pVtbl, 0);
OFFSET_ASSERT(bulletConvexShapeState_tag, state, 8);
OFFSET_ASSERT(bulletConvexShapeState_tag, unkc, 12);
OFFSET_ASSERT(bulletConvexShapeState_tag, margin, 24);
OFFSET_ASSERT(bulletConvexShapeState_tag, unk1c, 28);
OFFSET_ASSERT(bulletConvexShapeState_tag, scale, 40);
OFFSET_ASSERT(bulletConvexShapeState_tag, unk2c, 44);
OFFSET_ASSERT(bulletConvexShapeState_tag, extent, 56);
OFFSET_ASSERT(bulletConvexShapeState_tag, unk3c, 60);

struct bulletSupportVertex_tag
{
    u8 unk0[8];
    s64 pData;
};
SIZE_ASSERT(bulletSupportVertex_tag, 16);
OFFSET_ASSERT(bulletSupportVertex_tag, unk0, 0);
OFFSET_ASSERT(bulletSupportVertex_tag, pData, 8);
