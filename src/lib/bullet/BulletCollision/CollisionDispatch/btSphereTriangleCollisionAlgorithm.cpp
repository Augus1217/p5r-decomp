#include "include_asm.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btSphereTriangleCollisionAlgorithm.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btCollisionDispatcher.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btConvexConvexAlgorithm.h"
#include "lib/bullet/BulletDynamics/Dynamics/btRigidBody.h"

btSphereTriangleCollisionAlgorithm::btSphereTriangleCollisionAlgorithm(s64 manifold, btCollisionAlgorithmConstructionInfo *info, btCollisionObject *body0, btCollisionObject *body1, bool swapped)
    : btActivatingCollisionAlgorithm(*info, body0, body1)
{
    m_Dirty = 0;
    m_pManifold = manifold;
    m_IsSwapped = swapped;
    if (manifold == 0)
    {
        btCollisionDispatcher *pDispatcher = reinterpret_cast<btCollisionDispatcher *>(m_pDispatcher);
        m_pManifold = pDispatcher->getNewManifold(body0, body1);
        m_Dirty = 1;
    }
}

INCLUDE_ASM(_ZN34btSphereTriangleCollisionAlgorithmD1Ev);
INCLUDE_ASM(_ZN34btSphereTriangleCollisionAlgorithmD0Ev);
INCLUDE_ASM(_ZN34btSphereTriangleCollisionAlgorithm16processCollisionEllP30bulletSphereTriangleResult_tagP26gameContactPointBuffer_tag);
f32 btSphereTriangleCollisionAlgorithm::CalculateTimeOfImpact(btCollisionObject*, btCollisionObject*, btDispatcherInfo const&, btManifoldResult*)
{
    return 1.0f;
}

INCLUDE_ASM(_ZN34btSphereTriangleCollisionAlgorithm22getAllContactManifoldsEP21gameManifoldArray_tag);
INCLUDE_ASM(bulletFloatParamInit);
