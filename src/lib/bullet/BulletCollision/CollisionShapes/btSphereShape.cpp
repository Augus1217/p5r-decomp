#include "include_asm.h"
#include "lib/bullet/BulletCollision/CollisionShapes/btSphereShape.h"
#include "app/bullet/bltWorld.h"

INCLUDE_ASM(_ZNK13btSphereShape37localGetSupportingVertexWithoutMarginERK9btVector3);
INCLUDE_ASM(_ZNK13btSphereShape49batchedUnitVectorGetSupportingVertexWithoutMarginEPK9btVector3PS0_i);
INCLUDE_ASM(_ZNK13btSphereShape24localGetSupportingVertexERK9btVector3);
#ifdef NON_MATCHING
// 23/47 words differ
f32 btSphereShape::getAabb(btTransform const &a0, btVector3 &a1, btVector3 &a2) const
{
    bulletConvexInternalShape *shape = const_cast<btSphereShape *>(this);
    f32 marginX = shape->getMargin();
    f32 marginY = shape->getMargin();
    f32 marginZ = shape->getMargin();
    a1.m_floats[0] = a0.m_origin.m_floats[0] - marginX;
    a1.m_floats[1] = a0.m_origin.m_floats[1] - marginY;
    a1.m_floats[2] = a0.m_origin.m_floats[2] - marginZ;
    a1.m_floats[3] = 0.0f;
    a2.m_floats[0] = marginX + a0.m_origin.m_floats[0];
    a2.m_floats[1] = marginY + a0.m_origin.m_floats[1];
    a2.m_floats[2] = marginZ + a0.m_origin.m_floats[2];
    a2.m_floats[3] = 0.0f;
    return marginZ;
}
#else
INCLUDE_ASM(_ZNK13btSphereShape7getAabbERK11btTransformR9btVector3S4_);
#endif

#ifdef NON_MATCHING
// 1/26 words differ
void btSphereShape::calculateLocalInertia(f32 a0, btVector3 &a1) const
{
    bulletConvexInternalShape *shape = const_cast<btSphereShape *>(this);
    f32 inertia = a0 * 0.4f * shape->getMargin() * shape->getMargin();
    a1.m_floats[0] = inertia;
    a1.m_floats[1] = inertia;
    a1.m_floats[2] = inertia;
    a1.m_floats[3] = 0.0f;
}
#else
INCLUDE_ASM(_ZNK13btSphereShape21calculateLocalInertiaEfR9btVector3);
#endif

INCLUDE_ASM(_ZN13btSphereShapeD0Ev);
INCLUDE_ASM(_ZNK13btSphereShape7getNameEv);
f32 btSphereShape::setMargin(f32 margin)
{
    m_Margin = margin;
    return margin;
}

f32 btSphereShape::getMargin() const
{
    return m_Radius * m_collisionMargin;
}
