#include "include_asm.h"
#include "lib/btEmptyAlgorithm/CreateFunc.h"
#include "new"
#include "lib/bullet/BulletCollision/CollisionDispatch/btActivatingCollisionAlgorithm.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btEmptyCollisionAlgorithm.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btCollisionDispatcher.h"
#include <new>

INCLUDE_ASM(_ZN16btEmptyAlgorithm10CreateFuncD0Ev);
bulletCollisionAlgorithm_t *btEmptyAlgorithm::CreateFunc::CreateCollisionAlgorithm(btCollisionAlgorithmConstructionInfo &a0, btCollisionObject *a1, btCollisionObject *a2)
{
    void *pMem = ((btCollisionDispatcher *)a0.pDispatcher)->allocateCollisionAlgorithm(16);
    new (pMem) btEmptyAlgorithm(a0);
    return (bulletCollisionAlgorithm_t *)pMem;
}
