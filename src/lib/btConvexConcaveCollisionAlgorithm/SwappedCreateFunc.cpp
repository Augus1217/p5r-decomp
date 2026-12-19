#include "include_asm.h"
#include "lib/btConvexConcaveCollisionAlgorithm/SwappedCreateFunc.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btCollisionDispatcher.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btConvexConcaveCollisionAlgorithm.h"
#include <new>

INCLUDE_ASM(_ZN33btConvexConcaveCollisionAlgorithm17SwappedCreateFuncD0Ev);

s64 btConvexConcaveCollisionAlgorithm::SwappedCreateFunc::CreateCollisionAlgorithm(btCollisionAlgorithmConstructionInfo &a0, btCollisionObject *a1, btCollisionObject *a2)
{
    void *pMem = ((btCollisionDispatcher *)a0.pDispatcher)->allocateCollisionAlgorithm(120);
    return (s64)new (pMem) btConvexConcaveCollisionAlgorithm(a0, a1, a2, true);
}
