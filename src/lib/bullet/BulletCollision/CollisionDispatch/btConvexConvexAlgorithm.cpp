#include "include_asm.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btConvexConvexAlgorithm.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btCollisionDispatcher.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btBoxBoxCollisionAlgorithm.h"
#include "app/bullet/bltConvexConcaveCollisionAlgorithm_types.h"
#include "lib/bullet/BulletDynamics/Dynamics/btRigidBody.h"

INCLUDE_ASM(_ZN23btConvexConvexAlgorithmD1Ev);
INCLUDE_ASM(_ZN23btConvexConvexAlgorithmD0Ev);
INCLUDE_ASM(_ZN23btConvexConvexAlgorithm16processCollisionEP17btCollisionObjectS1_RK16btDispatcherInfoP16btManifoldResult);
INCLUDE_ASM(_ZN23btConvexConvexAlgorithm21calculateTimeOfImpactEP17btCollisionObjectS1_RK16btDispatcherInfoP16btManifoldResult);
INCLUDE_ASM(_ZN23btConvexConvexAlgorithm10CreateFunc24CreateCollisionAlgorithmER36btCollisionAlgorithmConstructionInfoP17btCollisionObjectS4_);
#ifdef NON_MATCHING
// 35/75 words differ
void btConvexConvexAlgorithm::getAllContactManifolds(btAlignedObjectArray<btPersistentManifold *> &manifoldArray)
{
    btPersistentManifold *manifold = m_manifoldPtr;
    if (manifold && m_ownManifold)
    {
        s32 size = manifoldArray.m_size;
        if (size == manifoldArray.m_capacity)
        {
            s32 newCapacity = size ? size * 2 : 1;
            if (size < newCapacity)
            {
                btPersistentManifold **newData = nullptr;
                if (newCapacity)
                {
                    newData = (btPersistentManifold **)btAlignedAllocInternal((s64)newCapacity * 8, 16);
                }
                for (s32 i = 0; i < manifoldArray.m_size; i++)
                {
                    newData[i] = ((btPersistentManifold **)manifoldArray.m_data)[i];
                }
                if (manifoldArray.m_data)
                {
                    if (manifoldArray.m_ownsMemory)
                    {
                        btAlignedFreeInternal(manifoldArray.m_data);
                    }
                    manifoldArray.m_data = nullptr;
                }
                manifoldArray.m_ownsMemory = true;
                manifoldArray.m_data = newData;
                manifoldArray.m_capacity = newCapacity;
                size = manifoldArray.m_size;
                manifold = m_manifoldPtr;
            }
        }
        ((btPersistentManifold **)manifoldArray.m_data)[size] = manifold;
        manifoldArray.m_size++;
    }
}
#else
INCLUDE_ASM(_ZN23btConvexConvexAlgorithm22getAllContactManifoldsER20btAlignedObjectArrayIP20btPersistentManifoldE);
#endif

INCLUDE_ASM(_ZN36btDiscreteCollisionDetectorInterface6ResultD0Ev);
INCLUDE_ASM(_ZN24btPerturbedContactResult15addContactPointERK9btVector3S2_f);
btBoxBoxCollisionAlgorithm::btBoxBoxCollisionAlgorithm(btPersistentManifold *manifold, btCollisionAlgorithmConstructionInfo const &info, btCollisionObject *body0, btCollisionObject *body1)
    : btActivatingCollisionAlgorithm(info, body0, body1)
{
    m_ownManifold = false;
    m_manifoldPtr = manifold;
    if (manifold == nullptr)
    {
        if (m_dispatcher->needsCollision(body0, body1) & 1)
        {
            m_manifoldPtr = m_dispatcher->getNewManifold(body0, body1);
            m_ownManifold = true;
        }
    }
}
