#include "include_asm.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btCollisionDispatcher.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btCollisionObject.h"

INCLUDE_ASM(_ZN21btCollisionDispatcherC1EP24btCollisionConfiguration);
INCLUDE_ASM(_ZN21btCollisionDispatcher19defaultNearCallbackER16btBroadphasePairRS_RK16btDispatcherInfo);
INCLUDE_ASM(_ZN21btCollisionDispatcher27registerCollisionCreateFuncEiiP30btCollisionAlgorithmCreateFunc);
INCLUDE_ASM(_ZN21btCollisionDispatcherD1Ev);
INCLUDE_ASM(_ZN21btCollisionDispatcherD0Ev);
INCLUDE_ASM(_ZN21btCollisionDispatcher14getNewManifoldEP17btCollisionObjectS1_);
INCLUDE_ASM(_ZN21btCollisionDispatcher13clearManifoldEP20btPersistentManifold);
INCLUDE_ASM(_ZN21btCollisionDispatcher15releaseManifoldEP20btPersistentManifold);
INCLUDE_ASM(_ZN21btCollisionDispatcher13findAlgorithmEP17btCollisionObjectS1_P20btPersistentManifold);
bool btCollisionDispatcher::needsResponse(btCollisionObject *pBody0, btCollisionObject *pBody1)
{
    bool hasResponse = !(pBody0->m_CollisionFlags & 4) && !(pBody1->m_CollisionFlags & 4);
    hasResponse = hasResponse && (!(pBody0->m_CollisionFlags & 3) || !(pBody1->m_CollisionFlags & 3));
    return hasResponse;
}

INCLUDE_ASM(_ZN21btCollisionDispatcher14needsCollisionEP17btCollisionObjectS1_);
INCLUDE_ASM(_ZN21btCollisionDispatcher25dispatchAllCollisionPairsEP22btOverlappingPairCacheRK16btDispatcherInfoP12btDispatcher);
INCLUDE_ASM(_ZN21btCollisionDispatcher26allocateCollisionAlgorithmEi);
INCLUDE_ASM(_ZN21btCollisionDispatcher22freeCollisionAlgorithmEPv);
INCLUDE_ASM(_ZNK21btCollisionDispatcher15getNumManifoldsEv);
INCLUDE_ASM(_ZN21btCollisionDispatcher26getManifoldByIndexInternalEi);
INCLUDE_ASM(_ZN21btCollisionDispatcher26getInternalManifoldPointerEv);
INCLUDE_ASM(_ZN23btCollisionPairCallbackD0Ev);
