#include "include_asm.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btSphereTriangleCollisionAlgorithm.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btCollisionDispatcher.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btConvexConvexAlgorithm.h"
#include "lib/bullet/BulletDynamics/Dynamics/btRigidBody.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btConvexPlaneCollisionAlgorithm.h"

btSphereTriangleCollisionAlgorithm::btSphereTriangleCollisionAlgorithm(btPersistentManifold *manifold, btCollisionAlgorithmConstructionInfo const &info, btCollisionObject *body0, btCollisionObject *body1, bool swapped)
    : btActivatingCollisionAlgorithm(info, body0, body1)
{
    m_ownManifold = false;
    m_manifoldPtr = manifold;
    m_swapped = swapped;
    if (manifold == nullptr)
    {
        m_manifoldPtr = m_dispatcher->getNewManifold(body0, body1);
        m_ownManifold = true;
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
