#include "include_asm.h"
#include "lib/btEmptyAlgorithm/CreateFunc.h"
#include "new"
#include "lib/bullet/BulletCollision/CollisionDispatch/btActivatingCollisionAlgorithm.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btEmptyCollisionAlgorithm.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btCollisionDispatcher.h"
#include <new>

INCLUDE_ASM(_ZN16btEmptyAlgorithm10CreateFuncD0Ev);
btCollisionAlgorithm *btEmptyAlgorithm::CreateFunc::CreateCollisionAlgorithm(btCollisionAlgorithmConstructionInfo &info, btCollisionObject *pBody0, btCollisionObject *pBody1)
{
    void *pMem = (info.pDispatcher)->allocateCollisionAlgorithm(16);
    new (pMem) btEmptyAlgorithm(info);
    return (btCollisionAlgorithm *)pMem;
}
