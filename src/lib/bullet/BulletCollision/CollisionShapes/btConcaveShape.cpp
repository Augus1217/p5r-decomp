#include "include_asm.h"
#include "lib/bullet/BulletCollision/CollisionShapes/btConcaveShape.h"
#include "lib/bullet/BulletCollision/CollisionShapes/btBvhTriangleMeshShape.h"
#include "lib/bullet/BulletCollision/CollisionShapes/btStridingMeshInterface.h"

INCLUDE_ASM(_ZN14btConcaveShape9setMarginEf);
f32 btConcaveShape::getMargin() const
{
    return m_collisionMargin;
}

s32 btBvhTriangleMeshShape::calculateSerializeBufferSize() const
{
    return 80;
}

INCLUDE_ASM(_ZN19btTriangleMeshShape49BatchedUnitVectorGetSupportingVertexWithoutMarginEPK9btVector3PS0_i);
INCLUDE_ASM(_ZZN22btBvhTriangleMeshShape14performRaycastEP18btTriangleCallbackRK9btVector3S4_EN21MyNodeOverlapCallbackD0Ev);
INCLUDE_ASM(_ZZN22btBvhTriangleMeshShape14performRaycastEP18btTriangleCallbackRK9btVector3S4_EN21MyNodeOverlapCallback11processNodeEii);
