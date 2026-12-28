#include "include_asm.h"
#include "lib/bullet/BulletDynamics/Dynamics/btRigidBody.h"
#include "lib/bullet/BulletCollision/NarrowPhaseCollision/btGjkEpaPenetrationDepthSolver.h"
#include "lib/bullet/BulletCollision/NarrowPhaseCollision/btConvexCast.h"
#include "app/bullet/bltConvexConcaveCollisionAlgorithm_types.h"

INCLUDE_ASM(_ZN11btRigidBodyD1Ev);
void btConstraintSolver::prepareSolve(int s64, int)
{
}

void btConstraintSolver::allSolved(btContactSolverInfo const& s64, btIDebugDraw*, btStackAlloc*)
{
}

INCLUDE_ASM(bulletMotionStateInit);
INCLUDE_ASM(_ZN11btRigidBodyC1EllPlf);
#ifdef NON_MATCHING
// 9/52 words differ
f32 bulletBodyCacheSetMass(bulletBodyCache *cache, gameVec3Ref *massVec, f32 dt)
{
    const btVector3 *inertia = reinterpret_cast<const btVector3 *>(massVec);
    f32 invMass;
    f32 velX;
    f32 velY;
    f32 velZ;
    f32 accX;
    f32 accY;
    f32 accZ;
    f32 contactX;
    f32 contactY;
    f32 contactZ;

    if (dt == 0.0f) {
        cache->flags |= 1;
        invMass = 0.0f;
    } else {
        cache->flags &= ~1;
        invMass = 1.0f / dt;
    }
    cache->invMass = invMass;
    velX = cache->stepX * dt;
    velY = cache->stepY * dt;
    velZ = cache->stepZ * dt;
    cache->velX = velX;
    cache->velY = velY;
    cache->velZ = velZ;
    cache->sleepCount = 0;
    accX = inertia->m_floats[0] != 0.0f ? 1.0f / inertia->m_floats[0] : 0.0f;
    accY = inertia->m_floats[1] != 0.0f ? 1.0f / inertia->m_floats[1] : 0.0f;
    accZ = inertia->m_floats[2] != 0.0f ? 1.0f / inertia->m_floats[2] : 0.0f;
    cache->accX = accX;
    cache->accY = accY;
    cache->accZ = accZ;
    cache->hitCount = 0;
    contactX = cache->linDamping * invMass;
    contactY = cache->angRateX * invMass;
    contactZ = cache->angRateY * invMass;
    cache->contactX = contactX;
    cache->contactY = contactY;
    cache->contactZ = contactZ;
    cache->contactCount = 0;
    return contactX;
}

#else
#ifdef NON_MATCHING
// 9/52 words differ
f32 bulletBodyCacheSetMass(bulletBodyCache *cache, gameVec3Ref *massVec, f32 dt)
{
    const btVector3 *inertia = reinterpret_cast<const btVector3 *>(massVec);
    f32 invMass;
    f32 velX;
    f32 velY;
    f32 velZ;
    f32 accX;
    f32 accY;
    f32 accZ;
    f32 contactX;
    f32 contactY;
    f32 contactZ;

    if (dt == 0.0f) {
        cache->flags |= 1;
        invMass = 0.0f;
    } else {
        cache->flags &= ~1;
        invMass = 1.0f / dt;
    }
    cache->invMass = invMass;
    velX = cache->stepX * dt;
    velY = cache->stepY * dt;
    velZ = cache->stepZ * dt;
    cache->velX = velX;
    cache->velY = velY;
    cache->velZ = velZ;
    cache->sleepCount = 0;
    accX = inertia->m_floats[0] != 0.0f ? 1.0f / inertia->m_floats[0] : 0.0f;
    accY = inertia->m_floats[1] != 0.0f ? 1.0f / inertia->m_floats[1] : 0.0f;
    accZ = inertia->m_floats[2] != 0.0f ? 1.0f / inertia->m_floats[2] : 0.0f;
    cache->accX = accX;
    cache->accY = accY;
    cache->accZ = accZ;
    cache->hitCount = 0;
    contactX = invMass * cache->linDamping;
    contactY = invMass * cache->angRateX;
    contactZ = invMass * cache->angRateY;
    cache->contactX = contactX;
    cache->contactY = contactY;
    cache->contactZ = contactZ;
    cache->contactCount = 0;
    return contactX;
}

#else
#ifdef NON_MATCHING
// 9/52 words differ
f32 bulletBodyCacheSetMass(bulletBodyCache *cache, gameVec3Ref *massVec, f32 dt)
{
    const btVector3 *inertia = reinterpret_cast<const btVector3 *>(massVec);
    f32 invMass;
    if (dt == 0.0f) {
        cache->flags |= 1;
        invMass = 0.0f;
    } else {
        cache->flags &= ~1;
        invMass = 1.0f / dt;
    }
    cache->invMass = invMass;
    f32 velX = cache->stepX * dt;
    f32 velY = cache->stepY * dt;
    f32 velZ = cache->stepZ * dt;
    cache->velX = velX;
    cache->velY = velY;
    cache->velZ = velZ;
    cache->sleepCount = 0;
    f32 accX = inertia->m_floats[0] != 0.0f ? 1.0f / inertia->m_floats[0] : 0.0f;
    f32 accY = inertia->m_floats[1] != 0.0f ? 1.0f / inertia->m_floats[1] : 0.0f;
    f32 accZ = inertia->m_floats[2] != 0.0f ? 1.0f / inertia->m_floats[2] : 0.0f;
    cache->accX = accX;
    cache->accY = accY;
    cache->accZ = accZ;
    cache->hitCount = 0;
    f32 contactX = cache->linDamping * invMass;
    f32 contactY = cache->angRateX * invMass;
    f32 contactZ = cache->angRateY * invMass;
    cache->contactX = contactX;
    cache->contactY = contactY;
    cache->contactZ = contactZ;
    cache->contactCount = 0;
    return contactX;
}
#else
INCLUDE_ASM(bulletBodyCacheSetMass);
#endif

#endif

#endif

INCLUDE_ASM(_ZN11btRigidBody10setDampingEff);
INCLUDE_ASM(_ZN11btRigidBody24checkCollideWithOverrideEP17btCollisionObject);
INCLUDE_ASM(bulletStepStateAdvance);
s32 btRigidBody::calculateSerializeBufferSize() const
{
    return 496;
}

INCLUDE_ASM(_ZNK11btRigidBody9serializeEPvP12btSerializer);
INCLUDE_ASM(_ZNK11btRigidBody21serializeSingleObjectEP12btSerializer);
INCLUDE_ASM(_ZN11btRigidBodyD0Ev);
INCLUDE_ASM(_Z22btAlignedAllocInternalmi);
void btAlignedFreeInternal(void *pBlock)
{
    if (pBlock != nullptr) {
        ++*bulletNumAlignedFreesPtr;
        ((void (*)(void *))bulletFreeFunc)(pBlock);
    }
}
