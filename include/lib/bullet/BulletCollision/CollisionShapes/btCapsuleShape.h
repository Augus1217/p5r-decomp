#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/CollisionShapes/btConeShape.h"

/// Size 0x48.
class btCapsuleShape : public bltConvexConcaveAlgorithm
{
public:
    s32 m_upAxis; ///< 0x40
    u8 m_unk44[4]; ///< 0x44

    virtual ~btCapsuleShape();
    virtual f32 getAabb(btTransform const&a0, btVector3 &a1, btVector3 &a2) const = 0;
    virtual f32 setLocalScaling(btVector3 const&a0) = 0;
    virtual void calculateLocalInertia(f32 a0, btVector3 &a1) const = 0;
    virtual f32 setMargin(f32 a0);
    virtual s32 calculateSerializeBufferSize() const;
    virtual const char *serialize(void *a0, btSerializer *a1) const;
    virtual void localGetSupportingVertexWithoutMargin(btVector3 const&a1) const = 0;
    virtual void batchedUnitVectorGetSupportingVertexWithoutMargin(btVector3 const*a0, btVector3 *a1, s32 a2) const = 0;
    btCapsuleShape(f32 a0, f32 a1);
    const char *getName(a2 a0);
};
SIZE_ASSERT(btCapsuleShape, 72);
OFFSET_ASSERT(btCapsuleShape, m_upAxis, 64);
OFFSET_ASSERT(btCapsuleShape, m_unk44, 68);
