#include "include_asm.h"
#include "lib/bullet/BulletDynamics/Dynamics/btRigidBody.h"

INCLUDE_ASM(_ZN11btRigidBodyD1Ev); // void btRigidBody::~btRigidBody(bulletRigidBodyData_tag *)
INCLUDE_ASM(_ZN18btConstraintSolver12prepareSolveEii); // void btConstraintSolver::prepareSolve(bltSolverState *this)
INCLUDE_ASM(_ZN18btConstraintSolver9allSolvedERK19btContactSolverInfoP12btIDebugDrawP12btStackAlloc); // void btConstraintSolver::allSolved(bltSolverState *this)
INCLUDE_ASM(bulletMotionStateInit); // float bulletMotionStateInit(__int64 body, bulletMotionState_tag *state)
INCLUDE_ASM(_ZN11btRigidBodyC1EllPlf); // void btRigidBody::btRigidBody(bulletRigidBodyData_tag *, __int64, __int64, bulletConstructInfo_tag *, float)
INCLUDE_ASM(bulletBodyCacheSetMass); // float bulletBodyCacheSetMass(bulletBodyCache_tag *cache, gameVec3Ref_tag *massVec, float dt)
INCLUDE_ASM(_ZN11btRigidBody10setDampingEff); // __int64 btRigidBody::setDamping(bltBodyBase_tag *this, float linDamping, float angDamping)
INCLUDE_ASM(_ZN11btRigidBody24checkCollideWithOverrideEP17btCollisionObject); // __int64 btRigidBody::checkCollideWithOverride(bulletOverlapState_tag *, bulletContactObject_tag *)
INCLUDE_ASM(bulletStepStateAdvance); // void bulletStepStateAdvance(bulletStepState_tag *state, float dt)
INCLUDE_ASM(_ZNK11btRigidBody28calculateSerializeBufferSizeEv); // int btRigidBody::calculateSerializeBufferSize(btRigidBody *)
INCLUDE_ASM(_ZNK11btRigidBody9serializeEPvP12btSerializer); // const char *btRigidBody::serialize(bulletSerialSource_tag *, bulletSerialTarget_tag *, __int64)
INCLUDE_ASM(_ZNK11btRigidBody21serializeSingleObjectEP12btSerializer); // __int64 btRigidBody::serializeSingleObject(btRigidBody *this, bulletBodySerializer_tag *)
INCLUDE_ASM(_ZN11btRigidBodyD0Ev); // __int64 btRigidBody::~btRigidBody(bulletRigidBodyData_tag *)
INCLUDE_ASM(_Z22btAlignedAllocInternalji); // __int64 btAlignedAllocInternal(unsigned int, int)
INCLUDE_ASM(_Z21btAlignedFreeInternalPv); // void btAlignedFreeInternal(void *)
