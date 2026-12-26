#include "include_asm.h"
#include "lib/bullet/BulletCollision/BroadphaseCollision/btCollisionAlgorithm.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btActivatingCollisionAlgorithm.h"

btCollisionAlgorithm::btCollisionAlgorithm(btCollisionAlgorithmConstructionInfo const&info)
{
    m_dispatcher = info.pDispatcher;
}

btBoxBoxDetector::~btBoxBoxDetector()
{
}

INCLUDE_ASM(_ZN20btCollisionAlgorithmD0Ev);
