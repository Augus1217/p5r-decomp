#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/CollisionShapes/btCompoundShape.h"

struct PACKED btConcaveShape
{
    btCollisionShape base;
    f32 m_collisionMargin;
    s64 setMargin(float a0);
    f32 getMargin() const;
    ~btConcaveShape();
};
SIZE_ASSERT(btConcaveShape, 28);
OFFSET_ASSERT(btConcaveShape, base, 0);
OFFSET_ASSERT(btConcaveShape, m_collisionMargin, 24);

struct bulletConcaveShapeState_tag
{
    u8 unk0[24];
    f32 margin;
    u8 unk1c[4];
};
SIZE_ASSERT(bulletConcaveShapeState_tag, 32);
OFFSET_ASSERT(bulletConcaveShapeState_tag, unk0, 0);
OFFSET_ASSERT(bulletConcaveShapeState_tag, margin, 24);
OFFSET_ASSERT(bulletConcaveShapeState_tag, unk1c, 28);

struct bulletConcaveShapeView_tag
{
    u8 unk0[24];
    f32 margin;
    u8 unk1c[4];
};
SIZE_ASSERT(bulletConcaveShapeView_tag, 32);
OFFSET_ASSERT(bulletConcaveShapeView_tag, unk0, 0);
OFFSET_ASSERT(bulletConcaveShapeView_tag, margin, 24);
OFFSET_ASSERT(bulletConcaveShapeView_tag, unk1c, 28);

struct bulletMotionState_fields
{
    s64 m_pBody;
    s64 m_pTransform;
};
SIZE_ASSERT(bulletMotionState_fields, 16);
OFFSET_ASSERT(bulletMotionState_fields, m_pBody, 0);
OFFSET_ASSERT(bulletMotionState_fields, m_pTransform, 8);

struct bulletMotionState
{
    bulletMotionState_fields fields;
    virtual ~bulletMotionState();
};
SIZE_ASSERT(bulletMotionState, 24);
OFFSET_ASSERT(bulletMotionState, fields, 8);

struct bulletMotionState_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*vf2)(u32, s32);
};
SIZE_ASSERT(bulletMotionState_vtbl, 24);
OFFSET_ASSERT(bulletMotionState_vtbl, dtor, 0);
OFFSET_ASSERT(bulletMotionState_vtbl, dtor_del, 8);
OFFSET_ASSERT(bulletMotionState_vtbl, vf2, 16);
