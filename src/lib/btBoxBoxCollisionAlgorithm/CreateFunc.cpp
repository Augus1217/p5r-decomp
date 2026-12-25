#include "include_asm.h"
#include "lib/btBoxBoxCollisionAlgorithm/CreateFunc.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btCollisionDispatcher.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btBoxBoxCollisionAlgorithm.h"
#include <new>

INCLUDE_ASM(_ZN26btBoxBoxCollisionAlgorithm10CreateFuncD0Ev);
btCollisionAlgorithm *btBoxBoxCollisionAlgorithm::CreateFunc::CreateCollisionAlgorithm(btCollisionAlgorithmConstructionInfo &info, btCollisionObject *body0, btCollisionObject *body1)
{
    void *pMem = info.pDispatcher->allocateCollisionAlgorithm(32);
    new (pMem) btBoxBoxCollisionAlgorithm(nullptr, info, body0, body1);
    return (btCollisionAlgorithm *)pMem;
}
