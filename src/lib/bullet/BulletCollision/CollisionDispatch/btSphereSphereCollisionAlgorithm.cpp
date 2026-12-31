#include "include_asm.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btSphereSphereCollisionAlgorithm.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btCollisionDispatcher.h"
#include "app/bullet/bltConvexConcaveCollisionAlgorithm_types.h"
#include "lib/bullet/BulletDynamics/Dynamics/btRigidBody.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btManifoldResult.h"
#include "lib/bullet/BulletCollision/NarrowPhaseCollision/btPersistentManifold.h"
#include "app/bullet/bltWorld.h"

btSphereSphereCollisionAlgorithm::~btSphereSphereCollisionAlgorithm()
{
    if (m_ownManifold)
    {
        if (m_manifoldPtr)
        {
            m_dispatcher->releaseManifold(m_manifoldPtr);
        }
    }
}

#ifdef NON_MATCHING
// 45/119 words differ
void btSphereSphereCollisionAlgorithm::processCollision(btCollisionObject *body0, btCollisionObject *body1, btDispatcherInfo const &info, btManifoldResult *result)
{
    if (!m_manifoldPtr)
    {
        return;
    }
    result->m_manifoldPtr = m_manifoldPtr;

    btConvexInternalShape *shapeA = reinterpret_cast<btConvexInternalShape *>(body0->m_pShape);
    btConvexInternalShape *shapeB = reinterpret_cast<btConvexInternalShape *>(body1->m_pShape);
    const btTransform &xfA = *reinterpret_cast<const btTransform *>(&body0->m_WorldXfmA);
    const btTransform &xfB = *reinterpret_cast<const btTransform *>(&body1->m_WorldXfmA);
    f32 dy = xfA.m_origin.m_floats[1] - xfB.m_origin.m_floats[1];
    f32 dx = xfA.m_origin.m_floats[0] - xfB.m_origin.m_floats[0];
    f32 dz = xfA.m_origin.m_floats[2] - xfB.m_origin.m_floats[2];
    f32 len = __builtin_sqrtf(dx * dx + dy * dy + dz * dz);

    f32 radiusA = shapeA->m_implicitShapeDimensions.m_floats[0] * shapeA->m_localScaling.m_floats[0];
    f32 radiusB = shapeB->m_implicitShapeDimensions.m_floats[0] * shapeB->m_localScaling.m_floats[0];
    f32 radiusSum = radiusA + radiusB;

    if (len > radiusSum)
    {
        btPersistentManifold *manifold = result->m_manifoldPtr;
        if (manifold->cachedNum)
        {
            if (manifold->pBodyA == reinterpret_cast<s64>(result->m_body0))
            {
                manifold->refreshContactPoints(result->m_rootTransA, result->m_rootTransB);
            }
            else
            {
                manifold->refreshContactPoints(result->m_rootTransB, result->m_rootTransA);
            }
        }
        return;
    }

    btVector3 normal;
    normal.m_floats[0] = 1.0f;
    normal.m_floats[1] = 0.0f;
    normal.m_floats[2] = 0.0f;
    normal.m_floats[3] = 0.0f;
    f32 depth = len - radiusSum;
    if (len > 1.1920929e-7f)
    {
        f32 inv = 1.0f / len;
        normal.m_floats[0] = dx * inv;
        normal.m_floats[1] = dy * inv;
        normal.m_floats[2] = dz * inv;
    }
    btVector3 point;
    point.m_floats[0] = radiusB * normal.m_floats[0] + xfB.m_origin.m_floats[0];
    point.m_floats[1] = radiusB * normal.m_floats[1] + xfB.m_origin.m_floats[1];
    point.m_floats[2] = radiusB * normal.m_floats[2] + xfB.m_origin.m_floats[2];
    point.m_floats[3] = 0.0f;
    result->addContactPoint(normal, point, depth);

    btPersistentManifold *manifold = result->m_manifoldPtr;
    if (manifold->cachedNum)
    {
        if (manifold->pBodyA == reinterpret_cast<s64>(result->m_body0))
        {
            manifold->refreshContactPoints(result->m_rootTransA, result->m_rootTransB);
        }
        else
        {
            manifold->refreshContactPoints(result->m_rootTransB, result->m_rootTransA);
        }
    }
}
#else
INCLUDE_ASM(_ZN32btSphereSphereCollisionAlgorithm16processCollisionEP17btCollisionObjectS1_RK16btDispatcherInfoP16btManifoldResult);
#endif

f32 btSphereSphereCollisionAlgorithm::calculateTimeOfImpact(btCollisionObject* , btCollisionObject* , btDispatcherInfo const& , btManifoldResult* )
{
    return 1.0f;
}

#ifdef NON_MATCHING
// 34/75 words differ
void btSphereSphereCollisionAlgorithm::getAllContactManifolds(btAlignedObjectArray<btPersistentManifold *> &manifoldArray)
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
                manifoldArray.m_capacity = newCapacity;
            }
        }
        static_cast<btPersistentManifold **>(manifoldArray.m_data)[manifoldArray.m_size] = m_manifoldPtr;
        manifoldArray.m_size++;
    }
}

#else
INCLUDE_ASM(_ZN32btSphereSphereCollisionAlgorithm22getAllContactManifoldsER20btAlignedObjectArrayIP20btPersistentManifoldE);
#endif
