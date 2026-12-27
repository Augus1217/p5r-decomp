#include "include_asm.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btEmptyCollisionAlgorithm.h"

#ifdef NON_MATCHING
// 12/15 words differ
btEmptyAlgorithm::btEmptyAlgorithm(btCollisionAlgorithmConstructionInfo const& info)
    : btActivatingCollisionAlgorithm(info, nullptr, nullptr)
{
}

#else
INCLUDE_ASM(_ZN16btEmptyAlgorithmC1ERK36btCollisionAlgorithmConstructionInfo);
#endif

void btEmptyAlgorithm::processCollision(btCollisionObject* s64, btCollisionObject* , btDispatcherInfo const&, btManifoldResult*)
{
}

f32 btEmptyAlgorithm::calculateTimeOfImpact(btCollisionObject* , btCollisionObject* , btDispatcherInfo const& , btManifoldResult* )
{
    return 1.0f;
}

INCLUDE_ASM(_ZN16btEmptyAlgorithmD0Ev);
void btEmptyAlgorithm::getAllContactManifolds(btAlignedObjectArray<btPersistentManifold*>& s64)
{
}

INCLUDE_ASM(_ZN18bulletContactAdderC1EPmS0_);
