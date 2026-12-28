#include "include_asm.h"
#include "lib/bulletCompoundShape.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btSphereSphereCollisionAlgorithm.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btCollisionDispatcher.h"

INCLUDE_ASM(_ZN16btManifoldResult15addContactPointERK9btVector3S2_f);
INCLUDE_ASM(_ZN16btManifoldResultD0Ev);
btSphereSphereCollisionAlgorithm::btSphereSphereCollisionAlgorithm(btPersistentManifold *manifold, btCollisionAlgorithmConstructionInfo const &info, btCollisionObject *body0, btCollisionObject *body1)
    : btActivatingCollisionAlgorithm(info, body0, body1), m_ownManifold(false), m_manifoldPtr(manifold)
{
    if (m_manifoldPtr == nullptr)
    {
        m_manifoldPtr = m_dispatcher->getNewManifold(body0, body1);
        m_ownManifold = true;
    }
}
