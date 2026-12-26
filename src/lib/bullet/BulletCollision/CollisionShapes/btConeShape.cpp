#include "include_asm.h"
#include "lib/bullet/BulletCollision/CollisionShapes/btConeShape.h"

INCLUDE_ASM(_ZN21btConvexInternalShapeC2Ev);
#ifdef NON_MATCHING
// 8/8 words differ
f32 btConvexInternalShape::setLocalScaling(btVector3 const &scaling)
{
    f32 x = __builtin_fabsf(scaling.m_floats[0]);
    f32 y = __builtin_fabsf(scaling.m_floats[1]);
    f32 z = __builtin_fabsf(scaling.m_floats[2]);
    m_localScaling.m_floats[1] = y;
    m_localScaling.m_floats[0] = x;
    m_localScaling.m_floats[2] = z;
    m_localScaling.m_floats[3] = 0.0f;
    return z;
}

#else
#ifdef NON_MATCHING
// 9/10 words differ
f32 btConvexInternalShape::setLocalScaling(btVector3 const &scaling)
{
    btVector3 absScaling;

    absScaling.m_floats[0] = __builtin_fabsf(scaling.m_floats[0]);
    absScaling.m_floats[1] = __builtin_fabsf(scaling.m_floats[1]);
    absScaling.m_floats[2] = __builtin_fabsf(scaling.m_floats[2]);
    absScaling.m_floats[3] = 0.0f;
    m_localScaling = absScaling;
    return absScaling.m_floats[2];
}
#else
INCLUDE_ASM(_ZN21btConvexInternalShape15setLocalScalingERK9btVector3);
#endif

#endif

INCLUDE_ASM(_ZNK21btConvexInternalShape11getAabbSlowERK11btTransformR9btVector3S4_);
INCLUDE_ASM(_ZNK21btConvexInternalShape24localGetSupportingVertexERK9btVector3);
INCLUDE_ASM(_ZN21btConvexInternalShapeD0Ev);
INCLUDE_ASM(_ZNK21btConvexInternalShape7getAabbERK11btTransformR9btVector3S4_);
INCLUDE_ASM(_ZN20bulletCollisionShapeC1Ev);
