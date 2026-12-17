#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/CollisionShapes/btCompoundShape.h"

/// Size 0x1C.
class PACKED btConcaveShape
{
public:
    btCollisionShape base; ///< 0x0
    f32 m_collisionMargin; ///< 0x18

    s64 setMargin(float a0);
    f32 getMargin() const;
    ~btConcaveShape();
};
SIZE_ASSERT(btConcaveShape, 28);
OFFSET_ASSERT(btConcaveShape, base, 0);
OFFSET_ASSERT(btConcaveShape, m_collisionMargin, 24);

/// Size 0x20.
typedef struct bulletConcaveShapeState_tag
{
    u8 unk0[24]; ///< 0x0
    f32 margin; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} bulletConcaveShapeState;
SIZE_ASSERT(bulletConcaveShapeState, 32);
OFFSET_ASSERT(bulletConcaveShapeState, unk0, 0);
OFFSET_ASSERT(bulletConcaveShapeState, margin, 24);
OFFSET_ASSERT(bulletConcaveShapeState, unk1c, 28);

/// Size 0x20.
typedef struct bulletConcaveShapeView_tag
{
    u8 unk0[24]; ///< 0x0
    f32 margin; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} bulletConcaveShapeView;
SIZE_ASSERT(bulletConcaveShapeView, 32);
OFFSET_ASSERT(bulletConcaveShapeView, unk0, 0);
OFFSET_ASSERT(bulletConcaveShapeView, margin, 24);
OFFSET_ASSERT(bulletConcaveShapeView, unk1c, 28);

/// Size 0x18.
class bulletMotionState
{
public:
    s64 m_pBody; ///< 0x8
    s64 m_pTransform; ///< 0x10

    virtual ~bulletMotionState();
};
SIZE_ASSERT(bulletMotionState, 24);
OFFSET_ASSERT(bulletMotionState, m_pBody, 8);
OFFSET_ASSERT(bulletMotionState, m_pTransform, 16);
