#include "include_asm.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btEmptyCollisionAlgorithm.h"

#ifdef NON_MATCHING
// 12/15 words differ
btEmptyAlgorithm::btEmptyAlgorithm(btCollisionAlgorithmConstructionInfo const& info)
    : btCollisionAlgorithm(info)
{
}

#else
btEmptyAlgorithm::btEmptyAlgorithm(btCollisionAlgorithmConstructionInfo const& info)
    : btCollisionAlgorithm(info)
{
}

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

INCLUDE_ASM(_ZN16btManifoldResultC1EP17btCollisionObjectS1_);
