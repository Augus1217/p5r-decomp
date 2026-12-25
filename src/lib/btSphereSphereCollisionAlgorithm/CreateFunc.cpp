#include "include_asm.h"
#include "lib/btSphereSphereCollisionAlgorithm/CreateFunc.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btCollisionDispatcher.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btSphereSphereCollisionAlgorithm.h"
#include <new>

INCLUDE_ASM(_ZN32btSphereSphereCollisionAlgorithm10CreateFuncD0Ev);
btCollisionAlgorithm *btSphereSphereCollisionAlgorithm::CreateFunc::CreateCollisionAlgorithm(btCollisionAlgorithmConstructionInfo &info, btCollisionObject *body0, btCollisionObject *body1)
{
    void *pMem = info.pDispatcher->allocateCollisionAlgorithm(32);
    new (pMem) btSphereSphereCollisionAlgorithm(nullptr, info, body0, body1);
    return (btCollisionAlgorithm *)pMem;
}
