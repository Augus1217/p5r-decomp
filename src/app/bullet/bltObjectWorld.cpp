#include "include_asm.h"
#include "app/bullet/bltObjectWorld.h"
#include "new"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "app/bullet/bltConvexConcaveCollisionAlgorithm_types.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btDefaultCollisionConfiguration.h"
#include "lib/bullet/BulletCollision/BroadphaseCollision/btDbvtBroadphase.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btCollisionDispatcher.h"
#include "lib/bullet/BulletDynamics/MLCPSolvers/btMLCPSolver.h"
#include "lib/nn/gfx/detail.h"

bltObjectWorld::bltObjectWorld()
{
}

INCLUDE_ASM(_ZN14bltObjectWorldD1Ev);
INCLUDE_ASM(_ZN14bltObjectWorldD0Ev);
#ifdef NON_MATCHING
// 9/55 words differ
void bltObjectWorld::Initialize()
{
    bltDefaultCollisionConstructionInfo info;
    info.pSolver = 0;
    info.pStackAlloc = 0;
    info.pOverlap = 0;
    info.maxDepth = 0;
    info.solverMode = 1;
    gfdMutexInitialize((u32 *)&mutex);
    info.stackSize = 0x10000;
    info.maxContacts = 8;
    info.maxManifolds = 8;
    void *pConfig = j__Znwm_got(176);
    new (pConfig) btDefaultCollisionConfiguration((btDefaultCollisionConstructionInfo const &)info);
    collConfiguration = (btDefaultCollisionConfiguration *)pConfig;
    void *pBroad = j__Znwm_got(224);
    new (pBroad) btDbvtBroadphase(nullptr);
    broadphase = (bltCollisionWorld_10_t *)pBroad;
    void *pDisp = j__Znwm_got(10624);
    new (pDisp) btCollisionDispatcher((btCollisionConfiguration *)collConfiguration);
    collDispatcher = (btCollisionDispatcher *)pDisp;
    void *pSolver = j__Znwm_got(208);
    new (pSolver) bltSolverState();
    solver = (bltCollisionWorld_28_t *)pSolver;
    void *pWorld = j__Znwm_got(144);
    new (pWorld) btCollisionWorld((btDispatcher *)collDispatcher, (btBroadphaseInterface *)broadphase, (btCollisionConfiguration *)collConfiguration);
    colWorld = (btCollisionWorld *)pWorld;
    gravity.w[2] = 0;
    collDispatcher->m_NearCallback = (s64)bltCustomNearCallback;
}

#else
#ifdef NON_MATCHING
// 4/55 words differ
void bltObjectWorld::Initialize()
{
    bltDefaultCollisionConstructionInfo info;
    info.pSolver = 0;
    info.pStackAlloc = 0;
    info.pOverlap = 0;
    info.maxDepth = 0;
    info.solverMode = 1;
    gfdMutexInitialize((u32 *)&mutex);
    info.maxManifolds = 8;
    info.maxContacts = 8;
    info.stackSize = 0x10000;
    void *pConfig = j__Znwm_got(176);
    new (pConfig) btDefaultCollisionConfiguration((btDefaultCollisionConstructionInfo const &)info);
    collConfiguration = (btDefaultCollisionConfiguration *)pConfig;
    void *pBroad = j__Znwm_got(224);
    new (pBroad) btDbvtBroadphase(nullptr);
    broadphase = (bltCollisionWorld_10_t *)pBroad;
    void *pDisp = j__Znwm_got(10624);
    new (pDisp) btCollisionDispatcher((btCollisionConfiguration *)collConfiguration);
    collDispatcher = (btCollisionDispatcher *)pDisp;
    void *pSolver = j__Znwm_got(208);
    new (pSolver) bltSolverState();
    solver = (bltCollisionWorld_28_t *)pSolver;
    void *pWorld = j__Znwm_got(144);
    new (pWorld) btCollisionWorld((btDispatcher *)collDispatcher, (btBroadphaseInterface *)broadphase, (btCollisionConfiguration *)collConfiguration);
    colWorld = (btCollisionWorld *)pWorld;
    gravity.w[2] = 0;
    collDispatcher->m_NearCallback = (s64)bltCustomNearCallback;
}
#else
INCLUDE_ASM(_ZN14bltObjectWorld10InitializeEv);
#endif

#endif

INCLUDE_ASM(bltCustomNearCallback);
#ifdef NON_MATCHING
// 13/16 words differ
void bltObjectWorld::CollisionUpdate(f32 deltaTime)
{
    bltCollisionWorld *self = this;
    btDispatcherInfo *info = &colWorld->m_dispatchInfo;
    info->m_useEpa = 1;
    self->colWorld->performDiscreteCollisionDetection();
    CollisionAdjust();
}

#else
void bltObjectWorld::CollisionUpdate(f32 deltaTime)
{
    u8 *pUseEpa = &colWorld->m_dispatchInfo.m_useEpa;

    *pUseEpa = 1;
    colWorld->performDiscreteCollisionDetection();
    CollisionAdjust();
}

#endif

INCLUDE_ASM(_ZN14bltObjectWorld15CollisionAdjustEv);
INCLUDE_ASM(_ZN14bltObjectWorld21calcAdjustObjectExtraEP20btPersistentManifold);
INCLUDE_ASM(_ZN14bltObjectWorld8AddCharaEP28bltObjectWorldAddRequest_tag);
INCLUDE_ASM(_ZN14bltObjectWorld11RemoveCharaEP31bltObjectWorldRemoveRequest_tag);
