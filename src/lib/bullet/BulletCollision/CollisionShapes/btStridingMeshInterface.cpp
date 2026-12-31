#include "include_asm.h"
#include "lib/bullet/BulletCollision/CollisionShapes/btStridingMeshInterface.h"
#include "app/bullet/bltWorld.h"

INCLUDE_ASM(_ZNK23btStridingMeshInterface27InternalProcessAllTrianglesEP31btInternalTriangleIndexCallbackRK9btVector3S4_);
INCLUDE_ASM(_ZNK23btStridingMeshInterface9serializeEPvP12btSerializer);
INCLUDE_ASM(_ZN19btTriangleMeshShapeC1EP23btStridingMeshInterface);
#ifdef NON_MATCHING
// 1/1 words differ
btTriangleMeshShape::~btTriangleMeshShape()
{
}

#else
INCLUDE_ASM(_ZN19btTriangleMeshShapeD1Ev);
#endif

#ifdef NON_MATCHING
// 2/9 words differ
// D0 is emitted with the D1 definition
#else
INCLUDE_ASM(_ZN19btTriangleMeshShapeD0Ev);
#endif

#ifdef NON_MATCHING
// 89/117 words differ
f32 btTriangleMeshShape::getAabb(btTransform const &transform, btVector3 &aabbMin, btVector3 &aabbMax) const
{
    f32 localHalfY = (m_localAabbMax.m_floats[1] - m_localAabbMin.m_floats[1]) * 0.5f;
    f32 localHalfX = (m_localAabbMax.m_floats[0] - m_localAabbMin.m_floats[0]) * 0.5f;
    f32 localHalfZ = (m_localAabbMax.m_floats[2] - m_localAabbMin.m_floats[2]) * 0.5f;
    f32 marginX = ((bulletConvexInternalShape *)this)->getMargin();
    f32 marginY = ((bulletConvexInternalShape *)this)->getMargin();
    f32 halfZ = localHalfZ + ((bulletConvexInternalShape *)this)->getMargin();
    const btMatrix3x3 &basis = transform.m_basis;
    const btVector3 &origin = transform.m_origin;
    f32 centerY = (m_localAabbMax.m_floats[1] + m_localAabbMin.m_floats[1]) * 0.5f;
    f32 centerX = (m_localAabbMax.m_floats[0] + m_localAabbMin.m_floats[0]) * 0.5f;
    f32 centerZ = (m_localAabbMax.m_floats[2] + m_localAabbMin.m_floats[2]) * 0.5f;
    f32 extentZ = ((localHalfX + marginX) * __builtin_fabsf(basis.m_el[2].m_floats[0]) + (localHalfY + marginY) * __builtin_fabsf(basis.m_el[2].m_floats[1])) + halfZ * __builtin_fabsf(basis.m_el[2].m_floats[2]);
    f32 x = origin.m_floats[0] + ((centerX * basis.m_el[0].m_floats[0] + centerY * basis.m_el[0].m_floats[1]) + centerZ * basis.m_el[0].m_floats[2]);
    f32 z = origin.m_floats[2] + ((centerX * basis.m_el[2].m_floats[0] + centerY * basis.m_el[2].m_floats[1]) + centerZ * basis.m_el[2].m_floats[2]);
    f32 extentX = ((localHalfX + marginX) * __builtin_fabsf(basis.m_el[0].m_floats[0]) + (localHalfY + marginY) * __builtin_fabsf(basis.m_el[0].m_floats[1])) + halfZ * __builtin_fabsf(basis.m_el[0].m_floats[2]);
    f32 extentY = ((localHalfX + marginX) * __builtin_fabsf(basis.m_el[1].m_floats[0]) + (localHalfY + marginY) * __builtin_fabsf(basis.m_el[1].m_floats[1])) + halfZ * __builtin_fabsf(basis.m_el[1].m_floats[2]);
    f32 y = origin.m_floats[1] + ((centerX * basis.m_el[1].m_floats[0] + centerY * basis.m_el[1].m_floats[1]) + centerZ * basis.m_el[1].m_floats[2]);
    aabbMin.m_floats[3] = 0.0f;
    aabbMin.m_floats[0] = x - extentX;
    aabbMin.m_floats[1] = y - extentY;
    aabbMin.m_floats[2] = z - extentZ;
    aabbMax.m_floats[0] = extentX + x;
    aabbMax.m_floats[1] = extentY + y;
    aabbMax.m_floats[2] = extentZ + z;
    aabbMax.m_floats[3] = 0.0f;
    return extentZ + z;
}
#else
INCLUDE_ASM(_ZNK19btTriangleMeshShape7getAabbERK11btTransformR9btVector3S4_);
#endif

INCLUDE_ASM(_ZN19btTriangleMeshShape15setLocalScalingERK9btVector3);
s64 btTriangleMeshShape::getLocalScaling() const
{
    return reinterpret_cast<s64>(m_meshInterface) + 8;
}

INCLUDE_ASM(_ZNK19btTriangleMeshShape19processAllTrianglesEP18btTriangleCallbackRK9btVector3S4_);
void btTriangleMeshShape::calculateLocalInertia(f32 mass, btVector3 &inertia) const
{
    inertia = {};
}

INCLUDE_ASM(_ZNK19btTriangleMeshShape24localGetSupportingVertexERK9btVector3);
const char *btTriangleMeshShape::getName() const
{
    return "TRIANGLEMESH";
}


INCLUDE_ASM(_ZZNK19btTriangleMeshShape19processAllTrianglesEP18btTriangleCallbackRK9btVector3S4_EN16FilteredCallbackD0Ev);
INCLUDE_ASM(_ZZNK19btTriangleMeshShape19processAllTrianglesEP18btTriangleCallbackRK9btVector3S4_EN16FilteredCallback28internalProcessTriangleIndexEPS2_ii);
