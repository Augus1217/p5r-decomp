#include "include_asm.h"
#include "lib/bullet/BulletCollision/CollisionShapes/btCylinderShape.h"
#include "app/bullet/bltWorld.h"

INCLUDE_ASM(_ZN15btCylinderShapeC1ERK9btVector3);
#ifdef NON_MATCHING
// 49/66 words differ
f32 btCylinderShape::getAabb(btTransform const &a0, btVector3 &a1, btVector3 &a2) const
{
    btCylinderShape *self = const_cast<btCylinderShape *>(this);
    f32 margin = self->getMargin();
    f32 hy = margin + m_implicitShapeDimensions.m_floats[1];
    f32 hx = margin + m_implicitShapeDimensions.m_floats[0];
    f32 hz = margin + m_implicitShapeDimensions.m_floats[2];
    const btVector3 &r0 = a0.m_basis.m_el[0];
    const btVector3 &r1 = a0.m_basis.m_el[1];
    const btVector3 &r2 = a0.m_basis.m_el[2];
    f32 ox = a0.m_origin.m_floats[0];
    f32 oy = a0.m_origin.m_floats[1];
    f32 oz = a0.m_origin.m_floats[2];
    f32 ex = (hx * __builtin_fabsf(r0.m_floats[0]) + hy * __builtin_fabsf(r0.m_floats[1])) + hz * __builtin_fabsf(r0.m_floats[2]);
    f32 ey = (hx * __builtin_fabsf(r1.m_floats[0]) + hy * __builtin_fabsf(r1.m_floats[1])) + hz * __builtin_fabsf(r1.m_floats[2]);
    f32 ez = (hx * __builtin_fabsf(r2.m_floats[0]) + hy * __builtin_fabsf(r2.m_floats[1])) + hz * __builtin_fabsf(r2.m_floats[2]);
    a1.m_floats[3] = 0.0f;
    a1.m_floats[0] = ox - ex;
    a1.m_floats[1] = oy - ey;
    a1.m_floats[2] = oz - ez;
    f32 result = oz + ez;
    a2.m_floats[0] = ex + ox;
    a2.m_floats[1] = ey + oy;
    a2.m_floats[2] = result;
    a2.m_floats[3] = 0.0f;
    return result;
}

#else
#ifdef NON_MATCHING
// 49/66 words differ
f32 btCylinderShape::getAabb(btTransform const &a0, btVector3 &a1, btVector3 &a2) const
{
    btCylinderShape *self = const_cast<btCylinderShape *>(this);
    f32 margin = self->getMargin();
    f32 hy = margin + m_implicitShapeDimensions.m_floats[1];
    f32 hx = margin + m_implicitShapeDimensions.m_floats[0];
    f32 hz = margin + m_implicitShapeDimensions.m_floats[2];
    const btVector3 &r0 = a0.m_basis.m_el[0];
    const btVector3 &r1 = a0.m_basis.m_el[1];
    const btVector3 &r2 = a0.m_basis.m_el[2];
    f32 ox = a0.m_origin.m_floats[0];
    f32 oy = a0.m_origin.m_floats[1];
    f32 oz = a0.m_origin.m_floats[2];
    f32 ex = (hx * __builtin_fabsf(r0.m_floats[0]) + hy * __builtin_fabsf(r0.m_floats[1])) + hz * __builtin_fabsf(r0.m_floats[2]);
    f32 ey = (hx * __builtin_fabsf(r1.m_floats[0]) + hy * __builtin_fabsf(r1.m_floats[1])) + hz * __builtin_fabsf(r1.m_floats[2]);
    f32 ez = (hx * __builtin_fabsf(r2.m_floats[0]) + hy * __builtin_fabsf(r2.m_floats[1])) + hz * __builtin_fabsf(r2.m_floats[2]);
    a1.m_floats[3] = 0.0f;
    a1.m_floats[0] = ox - ex;
    a1.m_floats[1] = oy - ey;
    a1.m_floats[2] = oz - ez;
    f32 result = oz + ez;
    a2.m_floats[0] = ex + ox;
    a2.m_floats[1] = ey + oy;
    a2.m_floats[2] = result;
    a2.m_floats[3] = 0.0f;
    return result;
}

#else
INCLUDE_ASM(_ZNK15btCylinderShape7getAabbERK11btTransformR9btVector3S4_);
#endif

#endif

#ifdef NON_MATCHING
// 43/49 words differ
void btCylinderShape::calculateLocalInertia(f32 a0, btVector3 &a1) const
{
    btCylinderShape *self = const_cast<btCylinderShape *>(this);
    f32 x = m_implicitShapeDimensions.m_floats[0];
    f32 y = m_implicitShapeDimensions.m_floats[1];
    f32 z = m_implicitShapeDimensions.m_floats[2];
    f32 hx = x + self->getMargin();
    f32 hy = y + self->getMargin();
    f32 hz = z + self->getMargin();
    a1.m_floats[3] = 0.0f;
    f32 x2 = (hx + hx) * (hx + hx);
    f32 y2 = (hy + hy) * (hy + hy);
    f32 z2 = (hz + hz) * (hz + hz);
    a1.m_floats[0] = (a0 / 12.0f) * (y2 + z2);
    a1.m_floats[1] = (a0 / 12.0f) * (x2 + z2);
    a1.m_floats[2] = (a0 / 12.0f) * (x2 + y2);
}

#else
#ifdef NON_MATCHING
// 43/49 words differ
void btCylinderShape::calculateLocalInertia(f32 a0, btVector3 &a1) const
{
    btCylinderShape *self = const_cast<btCylinderShape *>(this);
    f32 x = m_implicitShapeDimensions.m_floats[0];
    f32 y = m_implicitShapeDimensions.m_floats[1];
    f32 z = m_implicitShapeDimensions.m_floats[2];
    f32 hx = x + self->getMargin();
    f32 hy = y + self->getMargin();
    f32 hz = z + self->getMargin();
    a1.m_floats[3] = 0.0f;
    f32 k = a0 / 12.0f;
    f32 lx = hx + hx;
    f32 ly = hy + hy;
    f32 lz = hz + hz;
    f32 z2 = lz * lz;
    f32 x2 = lx * lx;
    f32 y2 = ly * ly;
    a1.m_floats[0] = k * (y2 + z2);
    a1.m_floats[1] = k * (x2 + z2);
    a1.m_floats[2] = k * (x2 + y2);
}

#else
INCLUDE_ASM(_ZNK15btCylinderShape21calculateLocalInertiaEfR9btVector3);
#endif

#endif

INCLUDE_ASM(_ZNK15btCylinderShape37localGetSupportingVertexWithoutMarginERK9btVector3);
INCLUDE_ASM(_ZNK15btCylinderShape49batchedUnitVectorGetSupportingVertexWithoutMarginEPK9btVector3PS0_i);
INCLUDE_ASM(_ZN15btCylinderShapeD0Ev);
INCLUDE_ASM(_ZN15btCylinderShape15setLocalScalingERK9btVector3);
#ifdef NON_MATCHING
// 2/3 words differ
const char *btCylinderShape::getName() const
{
    return "CylinderY";
}

#else
#ifdef NON_MATCHING
// 2/3 words differ
const char *btCylinderShape::getName() const
{
    return "CylinderY";
}

#else
INCLUDE_ASM(_ZNK15btCylinderShape7getNameEv);
#endif

#endif

#ifdef NON_MATCHING
// 1/53 words differ
f32 btCylinderShape::setMargin(f32 margin)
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
#ifdef NON_MATCHING
// 1/53 words differ
f32 btCylinderShape::setMargin(f32 margin)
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
INCLUDE_ASM(_ZN15btCylinderShape9setMarginEf);
#endif

#endif

s32 btCylinderShape::calculateSerializeBufferSize() const
{
    return 64;
}

INCLUDE_ASM(_ZNK15btCylinderShape9serializeEPvP12btSerializer);
INCLUDE_ASM(_ZNK15btCylinderShape24localGetSupportingVertexERK9btVector3);
#ifdef NON_MATCHING
// 1/23 words differ
f32 btCylinderShape::getRadius() const
{
    btCylinderShape *self = const_cast<btCylinderShape *>(this);
    f32 x = m_implicitShapeDimensions.m_floats[0];
    f32 mx = self->getMargin();
    self->getMargin();
    self->getMargin();
    return x + mx;
}

#else
#ifdef NON_MATCHING
// 1/23 words differ
f32 btCylinderShape::getRadius() const
{
    btCylinderShape *self = const_cast<btCylinderShape *>(this);
    f32 x = m_implicitShapeDimensions.m_floats[0];
    f32 mx = self->getMargin();
    self->getMargin();
    self->getMargin();
    return x + mx;
}

#else
INCLUDE_ASM(_ZNK15btCylinderShape9getRadiusEv);
#endif

#endif

INCLUDE_ASM(_ZN22btBvhTriangleMeshShape17buildOptimizedBvhEv);
