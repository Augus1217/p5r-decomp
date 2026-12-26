#include "include_asm.h"
#include "lib/bullet/BulletCollision/CollisionShapes/btStridingMeshInterface.h"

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

INCLUDE_ASM(_ZNK19btTriangleMeshShape7getAabbERK11btTransformR9btVector3S4_);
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
#ifdef NON_MATCHING
// 2/3 words differ
const char *btTriangleMeshShape::getName() const
{
    return "TRIANGLEMESH";
}

#else
#ifdef NON_MATCHING
// 2/3 words differ
const char *btTriangleMeshShape::getName() const
{
    return "TRIANGLEMESH";
}
#else
INCLUDE_ASM(_ZNK19btTriangleMeshShape7getNameEv);
#endif

#endif

INCLUDE_ASM(_ZZNK19btTriangleMeshShape19processAllTrianglesEP18btTriangleCallbackRK9btVector3S4_EN16FilteredCallbackD0Ev);
INCLUDE_ASM(_ZZNK19btTriangleMeshShape19processAllTrianglesEP18btTriangleCallbackRK9btVector3S4_EN16FilteredCallback28internalProcessTriangleIndexEPS2_ii);
