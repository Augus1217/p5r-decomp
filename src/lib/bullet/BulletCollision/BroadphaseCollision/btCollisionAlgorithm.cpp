#include "include_asm.h"
#include "lib/bullet/BulletCollision/BroadphaseCollision/btCollisionAlgorithm.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btActivatingCollisionAlgorithm.h"

btCollisionAlgorithm::btCollisionAlgorithm(btCollisionAlgorithmConstructionInfo const&a0)
{
    m_dispatcher = a0.pDispatcher;
}

btBoxBoxDetector::~btBoxBoxDetector()
{
}

INCLUDE_ASM(_ZN20btCollisionAlgorithmD0Ev);
