#include "include_asm.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btConvexConcaveCollisionAlgorithm.h"
#include "lib/bullet/BulletDynamics/Dynamics/btRigidBody.h"
#include <new>

INCLUDE_ASM(_ZN33btConvexConcaveCollisionAlgorithmC1ERK36btCollisionAlgorithmConstructionInfoP17btCollisionObjectS4_b);
INCLUDE_ASM(_ZN33btConvexConcaveCollisionAlgorithmD1Ev);
INCLUDE_ASM(_ZN33btConvexConcaveCollisionAlgorithmD0Ev);
#ifdef NON_MATCHING
// 34/73 words differ
void btConvexConcaveCollisionAlgorithm::getAllContactManifolds(btAlignedObjectArray<btPersistentManifold *> &manifoldArray)
{
    if (m_btConvexTriangleCallback.m_manifoldPtr)
    {
        s32 size = manifoldArray.m_size;
        if (size == manifoldArray.m_capacity)
        {
            s32 newCapacity = size ? size * 2 : 1;
            if (size < newCapacity)
            {
                btPersistentManifold **newData;
                if (newCapacity != 0)
                {
                    newData = (btPersistentManifold **)btAlignedAllocInternal(sizeof(btPersistentManifold *) * newCapacity, 16);
                }
                else
                {
                    newData = nullptr;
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
            }
        }
        new (&((btPersistentManifold **)manifoldArray.m_data)[manifoldArray.m_size]) btPersistentManifold *(m_btConvexTriangleCallback.m_manifoldPtr);
        manifoldArray.m_size++;
    }
}

#else
#ifdef NON_MATCHING
// 33/73 words differ
void btConvexConcaveCollisionAlgorithm::getAllContactManifolds(btAlignedObjectArray<btPersistentManifold *> &manifoldArray)
{
    if (m_btConvexTriangleCallback.m_manifoldPtr)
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
        static_cast<btPersistentManifold **>(manifoldArray.m_data)[manifoldArray.m_size] = m_btConvexTriangleCallback.m_manifoldPtr;
        manifoldArray.m_size++;
    }
}
#else
INCLUDE_ASM(_ZN33btConvexConcaveCollisionAlgorithm22getAllContactManifoldsER20btAlignedObjectArrayIP20btPersistentManifoldE);
#endif

#endif

INCLUDE_ASM(_ZN24btConvexTriangleCallbackD1Ev);
INCLUDE_ASM(_ZN24btConvexTriangleCallbackD0Ev);
INCLUDE_ASM(_ZN24btConvexTriangleCallback15processTriangleEP9btVector3ii);
INCLUDE_ASM(bulletConvexSetTimeStep);
INCLUDE_ASM(_ZN33btConvexConcaveCollisionAlgorithm16processCollisionEP17btCollisionObjectS1_RK16btDispatcherInfoP16btManifoldResult);
INCLUDE_ASM(_ZN33btConvexConcaveCollisionAlgorithm21calculateTimeOfImpactEP17btCollisionObjectS1_RK16btDispatcherInfoP16btManifoldResult);
INCLUDE_ASM(_ZZN33btConvexConcaveCollisionAlgorithm21calculateTimeOfImpactEP17btCollisionObjectS1_RK16btDispatcherInfoP16btManifoldResultEN31LocalTriangleSphereCastCallbackD0Ev);
INCLUDE_ASM(_ZZN33btConvexConcaveCollisionAlgorithm21calculateTimeOfImpactEP17btCollisionObjectS1_RK16btDispatcherInfoP16btManifoldResultEN31LocalTriangleSphereCastCallback15processTriangleEP9btVector3ii);
