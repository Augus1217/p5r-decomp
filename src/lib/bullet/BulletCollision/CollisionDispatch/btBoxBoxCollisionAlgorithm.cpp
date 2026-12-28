#include "include_asm.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btBoxBoxCollisionAlgorithm.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btCollisionDispatcher.h"
#include "app/bullet/bltConvexConcaveCollisionAlgorithm_types.h"
#include "lib/bullet/BulletDynamics/Dynamics/btRigidBody.h"

btBoxBoxCollisionAlgorithm::~btBoxBoxCollisionAlgorithm()
{
    if (m_ownManifold)
    {
        if (m_manifoldPtr)
        {
            m_dispatcher->releaseManifold(m_manifoldPtr);
        }
    }
}

INCLUDE_ASM(_ZN26btBoxBoxCollisionAlgorithm16processCollisionEP17btCollisionObjectS1_RK16btDispatcherInfoP16btManifoldResult);
f32 btBoxBoxCollisionAlgorithm::calculateTimeOfImpact(btCollisionObject* , btCollisionObject* , btDispatcherInfo const& , btManifoldResult* )
{
    return 1.0f;
}

#ifdef NON_MATCHING
// 35/75 words differ
void btBoxBoxCollisionAlgorithm::getAllContactManifolds(btAlignedObjectArray<btPersistentManifold *> &manifoldArray)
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
                    newData = static_cast<btPersistentManifold **>(btAlignedAllocInternal(sizeof(btPersistentManifold *) * newCapacity, 16));
                }
                for (s32 i = 0; i < manifoldArray.m_size; i++)
                {
                    newData[i] = static_cast<btPersistentManifold **>(manifoldArray.m_data)[i];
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
                size = manifoldArray.m_size;
                manifoldArray.m_capacity = newCapacity;
                manifold = m_manifoldPtr;
            }
        }
        static_cast<btPersistentManifold **>(manifoldArray.m_data)[size] = manifold;
        manifoldArray.m_size++;
    }
}

#else
#ifdef NON_MATCHING
// 34/75 words differ
void btBoxBoxCollisionAlgorithm::getAllContactManifolds(btAlignedObjectArray<btPersistentManifold *> &manifoldArray)
{
    if (m_manifoldPtr && m_ownManifold)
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
                    newData = static_cast<btPersistentManifold **>(btAlignedAllocInternal(sizeof(btPersistentManifold *) * newCapacity, 16));
                }
                s32 count = manifoldArray.m_size;
                for (s32 i = 0; i < count; i++)
                {
                    newData[i] = static_cast<btPersistentManifold **>(manifoldArray.m_data)[i];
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
            }
        }
        static_cast<btPersistentManifold **>(manifoldArray.m_data)[manifoldArray.m_size] = m_manifoldPtr;
        manifoldArray.m_size++;
    }
}
#else
INCLUDE_ASM(_ZN26btBoxBoxCollisionAlgorithm22getAllContactManifoldsER20btAlignedObjectArrayIP20btPersistentManifoldE);
#endif

#endif

bulletIndexList::bulletIndexList(s64 pBegin, s64 pEnd)
{
    m_pBegin = pBegin;
    m_pEnd = pEnd;
}

INCLUDE_ASM(bulletBoxBoxCullPoints);
INCLUDE_ASM(bulletTriangleContactCollide);
