#include "include_asm.h"
#include "lib/bullet/BulletDynamics/Dynamics/btRigidBody.h"
#include "lib/bullet/BulletCollision/NarrowPhaseCollision/btGjkEpaPenetrationDepthSolver.h"
#include "lib/bullet/BulletCollision/NarrowPhaseCollision/btConvexCast.h"

INCLUDE_ASM(_ZN11btRigidBodyD1Ev);
void btConstraintSolver::prepareSolve(int s64, int)
{
}

void btConstraintSolver::allSolved(btContactSolverInfo const& s64, btIDebugDraw*, btStackAlloc*)
{
}

INCLUDE_ASM(bulletMotionStateInit);
INCLUDE_ASM(_ZN11btRigidBodyC1EllPlf);
INCLUDE_ASM(bulletBodyCacheSetMass);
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
INCLUDE_ASM(_Z22btAlignedAllocInternalji);
void btAlignedFreeInternal(void *pBlock)
{
    if (pBlock != nullptr) {
        ++*bulletNumAlignedFreesPtr;
        ((void (*)(void *))bulletFreeFunc)(pBlock);
    }
}
