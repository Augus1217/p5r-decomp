#include "include_asm.h"
#include "lib/btConvexConcaveCollisionAlgorithm/CreateFunc.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btCollisionDispatcher.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btConvexConcaveCollisionAlgorithm.h"
#include <new>

INCLUDE_ASM(_ZN33btConvexConcaveCollisionAlgorithm10CreateFuncD0Ev);

s64 btConvexConcaveCollisionAlgorithm::CreateFunc::CreateCollisionAlgorithm(btCollisionAlgorithmConstructionInfo &a0, btCollisionObject *a1, btCollisionObject *a2)
{
    void *pMem = ((btCollisionDispatcher *)a0.pDispatcher)->allocateCollisionAlgorithm(120);
    return (s64)new (pMem) btConvexConcaveCollisionAlgorithm(a0, a1, a2, false);
}
