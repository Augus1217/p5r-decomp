#include "include_asm.h"
#include "lib/btConvexConcaveCollisionAlgorithm/CreateFunc.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btCollisionDispatcher.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btConvexConcaveCollisionAlgorithm.h"
#include <new>

INCLUDE_ASM(_ZN33btConvexConcaveCollisionAlgorithm10CreateFuncD0Ev);

s64 btConvexConcaveCollisionAlgorithm::CreateFunc::CreateCollisionAlgorithm(btCollisionAlgorithmConstructionInfo &info, btCollisionObject *pBody0, btCollisionObject *pBody1)
{
    void *pMem = (info.pDispatcher)->allocateCollisionAlgorithm(120);
    return (s64)new (pMem) btConvexConcaveCollisionAlgorithm(info, pBody0, pBody1, false);
}
