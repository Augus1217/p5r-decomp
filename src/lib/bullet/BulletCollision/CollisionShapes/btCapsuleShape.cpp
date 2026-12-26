#include "include_asm.h"
#include "lib/bullet/BulletCollision/CollisionShapes/btCapsuleShape.h"

INCLUDE_ASM(_ZN14btCapsuleShapeC2Eff);
INCLUDE_ASM(_ZNK14btCapsuleShape37localGetSupportingVertexWithoutMarginERK9btVector3);
INCLUDE_ASM(_ZNK14btCapsuleShape49batchedUnitVectorGetSupportingVertexWithoutMarginEPK9btVector3PS0_i);
#ifdef NON_MATCHING
// 45/46 words differ
void btCapsuleShape::calculateLocalInertia(f32 a0, btVector3 &a1) const
{
    f32 mass = a0 * 0.083333328f;
    btVector3 halfExtents;
    f32 r = m_implicitShapeDimensions.m_floats[(m_upAxis + 2) % 3];
    halfExtents.m_floats[0] = r;
    halfExtents.m_floats[1] = r;
    halfExtents.m_floats[2] = r;
    halfExtents.m_floats[3] = 0.0f;
    halfExtents.m_floats[m_upAxis] = m_implicitShapeDimensions.m_floats[m_upAxis] + halfExtents.m_floats[m_upAxis];
    f32 x2 = ((halfExtents.m_floats[0] + 0.04f) + (halfExtents.m_floats[0] + 0.04f)) * ((halfExtents.m_floats[0] + 0.04f) + (halfExtents.m_floats[0] + 0.04f));
    f32 y2 = ((halfExtents.m_floats[1] + 0.04f) + (halfExtents.m_floats[1] + 0.04f)) * ((halfExtents.m_floats[1] + 0.04f) + (halfExtents.m_floats[1] + 0.04f));
    f32 z2 = ((halfExtents.m_floats[2] + 0.04f) + (halfExtents.m_floats[2] + 0.04f)) * ((halfExtents.m_floats[2] + 0.04f) + (halfExtents.m_floats[2] + 0.04f));
    f32 ix = mass * (y2 + z2);
    f32 iy = mass * (x2 + z2);
    f32 iz = mass * (x2 + y2);
    a1.m_floats[0] = ix;
    a1.m_floats[1] = iy;
    a1.m_floats[2] = iz;
}

#else
#ifdef NON_MATCHING
// 35/49 words differ
void btCapsuleShape::calculateLocalInertia(f32 mass, btVector3 &inertia) const
{
    btVector3 halfExtents;
    s32 axis = m_upAxis;
    f32 m = mass * 0.083333328f;
    f32 r = m_implicitShapeDimensions.m_floats[(axis + 2) % 3];
    halfExtents.m_floats[0] = r;
    halfExtents.m_floats[1] = r;
    halfExtents.m_floats[2] = r;
    halfExtents.m_floats[3] = 0.0f;
    halfExtents.m_floats[axis] = m_implicitShapeDimensions.m_floats[axis] + halfExtents.m_floats[axis];

    f32 x2 = (halfExtents.m_floats[0] + 0.04f + (halfExtents.m_floats[0] + 0.04f)) * (halfExtents.m_floats[0] + 0.04f + (halfExtents.m_floats[0] + 0.04f));
    f32 y2 = (halfExtents.m_floats[1] + 0.04f + (halfExtents.m_floats[1] + 0.04f)) * (halfExtents.m_floats[1] + 0.04f + (halfExtents.m_floats[1] + 0.04f));
    f32 z2 = (halfExtents.m_floats[2] + 0.04f + (halfExtents.m_floats[2] + 0.04f)) * (halfExtents.m_floats[2] + 0.04f + (halfExtents.m_floats[2] + 0.04f));
    inertia.m_floats[0] = m * (y2 + z2);
    inertia.m_floats[1] = m * (x2 + z2);
    inertia.m_floats[2] = m * (x2 + y2);
}
#else
INCLUDE_ASM(_ZNK14btCapsuleShape21calculateLocalInertiaEfR9btVector3);
#endif

#endif

INCLUDE_ASM(_ZN14btCapsuleShapeD0Ev);
INCLUDE_ASM(_ZNK14btCapsuleShape7getAabbERK11btTransformR9btVector3S4_);
#ifdef NON_MATCHING
// 38/52 words differ
f32 btCapsuleShape::setLocalScaling(btVector3 const &scaling)
{
    f32 mx = getMargin();
    f32 my = getMargin();
    f32 mz = getMargin();
    f32 sx = (mx + m_implicitShapeDimensions.m_floats[0]) / bulletConvexInternalShape::m_collisionMargin;
    f32 sy = (my + m_implicitShapeDimensions.m_floats[1]) / m_ScaleX;
    f32 sz = (mz + m_implicitShapeDimensions.m_floats[2]) / m_ScaleY;
    reinterpret_cast<btConvexInternalShape *>(this)->setLocalScaling(scaling);
    f32 nx = sx * bulletConvexInternalShape::m_collisionMargin;
    f32 ny = sy * m_ScaleX;
    f32 nz = sz * m_ScaleY;
    m_implicitShapeDimensions.m_floats[1] = ny - my;
    m_implicitShapeDimensions.m_floats[0] = nx - mx;
    m_implicitShapeDimensions.m_floats[2] = nz - mz;
    m_implicitShapeDimensions.m_floats[3] = 0.0f;
    return nz - mz;
}
#else
INCLUDE_ASM(_ZN14btCapsuleShape15setLocalScalingERK9btVector3);
#endif

INCLUDE_ASM(_ZN14btCapsuleShape7getNameE2a2);
#ifdef NON_MATCHING
// 1/53 words differ
f32 btCapsuleShape::setMargin(f32 margin)
{
    f32 mx = getMargin();
    f32 my = getMargin();
    f32 mz = getMargin();
    f32 x = mx + m_implicitShapeDimensions.m_floats[0];
    f32 y = my + m_implicitShapeDimensions.m_floats[1];
    f32 z = mz + m_implicitShapeDimensions.m_floats[2];
    m_collisionMargin = margin;
    f32 nx = getMargin();
    f32 ny = getMargin();
    f32 nz = getMargin();
    m_implicitShapeDimensions.m_floats[0] = x - nx;
    m_implicitShapeDimensions.m_floats[1] = y - ny;
    f32 result = z - nz;
    m_implicitShapeDimensions.m_floats[2] = result;
    m_implicitShapeDimensions.m_floats[3] = 0.0f;
    return result;
}

#else
INCLUDE_ASM(_ZN14btCapsuleShape9setMarginEf);
#endif

s32 btCapsuleShape::calculateSerializeBufferSize() const
{
    return 64;
}

INCLUDE_ASM(_ZNK14btCapsuleShape9serializeEPvP12btSerializer);
s32 btConvexInternalShape::getNumPreferredPenetrationDirections() const
{
    return 0;
}

void btConvexInternalShape::getPreferredPenetrationDirection(int s64, btVector3&) const
{
}
