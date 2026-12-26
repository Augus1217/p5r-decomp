#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/BroadphaseCollision/btAxisSweep3.h"

/// Size 0x40.
typedef struct bltWorldTransform_tag
{
    s32 scaleX; ///< 0x0
    u8 unk4[16]; ///< 0x4
    s32 scaleY; ///< 0x14
    s64 pParent; ///< 0x18
    s64 pChild; ///< 0x20
    s32 scaleZ; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 posX; ///< 0x30
    f32 posY; ///< 0x34
    f32 posZ; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
} bltWorldTransform;
SIZE_ASSERT(bltWorldTransform, 64);
OFFSET_ASSERT(bltWorldTransform, scaleX, 0);
OFFSET_ASSERT(bltWorldTransform, unk4, 4);
OFFSET_ASSERT(bltWorldTransform, scaleY, 20);
OFFSET_ASSERT(bltWorldTransform, pParent, 24);
OFFSET_ASSERT(bltWorldTransform, pChild, 32);
OFFSET_ASSERT(bltWorldTransform, scaleZ, 40);
OFFSET_ASSERT(bltWorldTransform, unk2c, 44);
OFFSET_ASSERT(bltWorldTransform, posX, 48);
OFFSET_ASSERT(bltWorldTransform, posY, 52);
OFFSET_ASSERT(bltWorldTransform, posZ, 56);
OFFSET_ASSERT(bltWorldTransform, unk3c, 60);

/// Size 0x40.
class btSphereShape : public bulletConvexInternalShape
{
public:
    u8 m_unk1c[12]; ///< 0x1C
    f32 m_Radius; ///< 0x28
    u8 m_unk2c[12]; ///< 0x2C
    f32 m_Margin; ///< 0x38

    virtual ~btSphereShape();
    f32 localGetSupportingVertexWithoutMargin(btVector3 const&a0) const;
    s64 batchedUnitVectorGetSupportingVertexWithoutMargin(btVector3 const*a0, btVector3 *a1, s32 a2) const;
    f32 localGetSupportingVertex(btVector3 const&a0) const;
    virtual f32 getAabb(btTransform const&a0, btVector3 &a1, btVector3 &a2) const;
    virtual void calculateLocalInertia(f32 mass, btVector3 &inertia) const;
    virtual const char *getName() const;
    virtual f32 setMargin(f32 a0);
    f32 getMargin() const;
};
SIZE_ASSERT(btSphereShape, 64);
OFFSET_ASSERT(btSphereShape, m_unk1c, 28);
OFFSET_ASSERT(btSphereShape, m_Radius, 40);
OFFSET_ASSERT(btSphereShape, m_unk2c, 44);
OFFSET_ASSERT(btSphereShape, m_Margin, 56);
