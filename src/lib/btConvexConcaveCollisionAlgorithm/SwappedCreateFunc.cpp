#include "include_asm.h"
#include "lib/btConvexConcaveCollisionAlgorithm/SwappedCreateFunc.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btCollisionDispatcher.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btConvexConcaveCollisionAlgorithm.h"
#include <new>

INCLUDE_ASM(_ZN33btConvexConcaveCollisionAlgorithm17SwappedCreateFuncD0Ev);

s64 btConvexConcaveCollisionAlgorithm::SwappedCreateFunc::CreateCollisionAlgorithm(btCollisionAlgorithmConstructionInfo &info, btCollisionObject *pBody0, btCollisionObject *pBody1)
{
    void *pMem = (info.pDispatcher)->allocateCollisionAlgorithm(120);
    return (s64)new (pMem) btConvexConcaveCollisionAlgorithm(info, pBody0, pBody1, true);
}
