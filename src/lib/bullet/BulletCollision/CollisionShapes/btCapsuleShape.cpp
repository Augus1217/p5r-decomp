#include "include_asm.h"
#include "lib/bullet/BulletCollision/CollisionShapes/btCapsuleShape.h"

INCLUDE_ASM(_ZN14btCapsuleShapeC2Eff);
INCLUDE_ASM(_ZNK14btCapsuleShape37localGetSupportingVertexWithoutMarginERK9btVector3);
INCLUDE_ASM(_ZNK14btCapsuleShape49batchedUnitVectorGetSupportingVertexWithoutMarginEPK9btVector3PS0_i);
INCLUDE_ASM(_ZNK14btCapsuleShape21calculateLocalInertiaEfR9btVector3);
INCLUDE_ASM(_ZN14btCapsuleShapeD0Ev);
INCLUDE_ASM(_ZNK14btCapsuleShape7getAabbERK11btTransformR9btVector3S4_);
INCLUDE_ASM(_ZN14btCapsuleShape15setLocalScalingERK9btVector3);
INCLUDE_ASM(_ZN14btCapsuleShape7getNameE2a2);
#ifdef NON_MATCHING
// 1/53 words differ
f32 btCapsuleShape::setMargin(f32 a0)
{
    f32 mx = getMargin();
    f32 my = getMargin();
    f32 mz = getMargin();
    f32 x = mx + m_implicitShapeDimensions.m_floats[0];
    f32 y = my + m_implicitShapeDimensions.m_floats[1];
    f32 z = mz + m_implicitShapeDimensions.m_floats[2];
    m_collisionMargin = a0;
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
