#include "include_asm.h"
#include "lib/bullet/BulletCollision/CollisionShapes/btConvexShape.h"
#include "app/bullet/bltConvexConcaveCollisionAlgorithm_types.h"
#include "lib/bullet/BulletCollision/BroadphaseCollision/btAxisSweep3.h"

INCLUDE_ASM(_ZN13btConvexShapeD1Ev);
INCLUDE_ASM(_ZN13btConvexShapeD0Ev);
INCLUDE_ASM(_ZNK13btConvexShape44localGetSupportVertexWithoutMarginNonVirtualERK9btVector3);
INCLUDE_ASM(_ZNK13btConvexShape31localGetSupportVertexNonVirtualERK9btVector3);
f32 btConvexShape::getMarginNonVirtual() const
{
    const btConvexInternalShape *convex = reinterpret_cast<const btConvexInternalShape *>(this);
    switch (m_shapeType) {
    case 8:
        return convex->m_implicitShapeDimensions.m_floats[0] * convex->m_localScaling.m_floats[0];
    case 0:
        return convex->m_collisionMargin;
    case 1:
        return convex->m_collisionMargin;
    case 13:
        return convex->m_collisionMargin;
    case 10:
        return convex->m_collisionMargin;
    case 5:
    case 4:
        return convex->m_collisionMargin;
    default:
        return const_cast<bulletConvexInternalShape *>(reinterpret_cast<const bulletConvexInternalShape *>(this))->getMargin();
    }
}
