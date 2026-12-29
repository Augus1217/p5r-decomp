#include "include_asm.h"
#include "app/bullet/bltSystem.h"
#include "app/bullet/bltFieldManage.h"
#include "app/bullet/bltCollision.h"
#include "app/battle/btlAction_types.h"
#include "app/utility/utlList.h"
#include "lib/nn/gfx/detail.h"
#include "app/bullet/bltConvexConcaveCollisionAlgorithm_types.h"
#include "app/bullet/bltWorld.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/bullet/bltObjectWorld.h"
#include "app/bullet/bltSystemFloat.h"
#include "app/bullet/bltObject.h"
#include "new"

resrcBltSystem *bltSystemCreate(void)
{
    resrcBltSystem *pSys = (resrcBltSystem *)gfdMemAllocCore(72);
    void *pWorldMem = j__Znwm_got(104);
    bltCollisionWorld *pWorld = new (pWorldMem) bltCollisionWorld();
    void *pObjectWorldMem = j__Znwm_got(104);
    bltObjectWorld *pObjectWorld = new (pObjectWorldMem) bltObjectWorld();
    pWorld->Initialize();
    pObjectWorld->Initialize();
    pSys->pSystem = pWorld;
    pSys->pRefMain = pObjectWorld;
    pSys->pRefSub = nullptr;
    bltFieldManage *pFieldManage = (bltFieldManage *)j__Znwm_got(40);
    bltFieldManageCreate((bltFieldManage_t *)pFieldManage);
    pSys->pFieldManage = pFieldManage;
    bltFieldManageSetWorlds((bltFieldManageWorld *)pFieldManage, pSys->pSystem, pSys->pRefMain, (s64)pSys->pRefSub);
    pSys->pFieldManage->pSystem = pSys;
    pSys->pListHandle = utlListCreateHandle();
    pSys->flags = 0;
    return pSys;
}

void bltSystemDynamicsInitialize(void *)
{
}

void bltSystemDelete(resrcBltSystem *pSys)
{
    bltFieldManage *pFieldManage = pSys->pFieldManage;
    if (pFieldManage)
    {
        bltFieldManageDestroy(pFieldManage);
        j__ZdlPv_got(pFieldManage);
        pSys->pFieldManage = nullptr;
    }
    utlListDestroyHandle__(pSys->pListHandle);
    pSys->pListHandle = nullptr;
    if (pSys->pSystem)
    {
        delete pSys->pSystem;
        pSys->pSystem = nullptr;
    }
    if (pSys->pRefMain)
    {
        delete pSys->pRefMain;
        pSys->pRefMain = nullptr;
    }
    if (pSys->pRefSub)
    {
        delete pSys->pRefSub;
        pSys->pRefSub = nullptr;
    }
    gfdMemFree(pSys);
}

#ifdef NON_MATCHING
// 1/20 words differ
void bltSystemCollisionListDestructor(void *pData)
{
    bltCollision *pCollision = (bltCollision *)pData;

    if (pCollision) {
        pCollision->~bltCollision();
        j__ZdlPv_got(pCollision);
    }
}

#else
INCLUDE_ASM(_Z32bltSystemCollisionListDestructorPv);
#endif

INCLUDE_ASM(bltSystemDeleteCollision);
INCLUDE_ASM(bltSystemAttachObject);
#ifdef NON_MATCHING
// 16/48 words differ
char bltSystemDetachObject(utlMoverWork_s *pSys, bltObject *pObj)
{
    resrcBltSystem *pBltSys = (resrcBltSystem *)pSys;

    if (bltWorldHasObject((bltWorldPair *)pBltSys->pSystem, (s64)pObj->pCollisionObject))
    {
        pBltSys->pSystem->RemoveObject(pObj->pCollisionObject);
        return 1;
    }
    if (bltWorldHasObject((bltWorldPair *)pBltSys->pRefMain, (s64)pObj->pCollisionObject))
    {
        pBltSys->pRefMain->RemoveObject(pObj->pCollisionObject);
        return 1;
    }
    if (pBltSys->pRefSub != nullptr && bltWorldHasObject((bltWorldPair *)pBltSys->pRefSub, (s64)pObj->pCollisionObject))
    {
        pBltSys->pRefSub->RemoveObject(pObj->pCollisionObject);
    }
    return 1;
}

#else
INCLUDE_ASM(bltSystemDetachObject);
#endif

INCLUDE_ASM(bltSystemGetActiveFlag);
INCLUDE_ASM(bltSystemAttachFieldObject);
INCLUDE_ASM(bltSystemOtherObjectActive);
char bltSystemDeleteFieldObject(appResrcBltSystem *pSystem, bltObject *pObj)
{
    ((bltFieldManage *)pSystem->pFieldManage)->RemoveList(pObj);
    return 1;
}

utlListNodeWork_s *bltSystemGetFieldHeadNode(appResrcBltSystem *pSystem)
{
    return utlListGetNodeHead((utlListWork_s *)((bltFieldManage *)pSystem->pFieldManage)->FieldList);
}

INCLUDE_ASM(bltSystemCreateChara);
INCLUDE_ASM(bltSystemCreateRigidBox);
INCLUDE_ASM(bltSystemCreateRigidSphere);
INCLUDE_ASM(bltSystemCreateRigidCylinder);
bltObject *bltSystemAddFieldMesh(appResrcBltSystem *pSystem, gfdMesh *pMesh)
{
    return ((bltFieldManage *)pSystem->pFieldManage)->AddList(pMesh, 1);
}

INCLUDE_ASM(bltSystemCheckReyHitExtra);
INCLUDE_ASM(_ZN16btCollisionWorld27ClosestConvexResultCallbackD1Ev);
INCLUDE_ASM(bltSystemCheckCapsuleHitFromObject);
void bltSystemUpdate(bltSystemFieldContext *pSys, f32 deltaTime)
{
    pSys->pMiddleLane->AdjustSaveVec();
    pSys->pFirstLane->AdjustSaveVec();
    if (pSys->pLastLane != nullptr)
    {
        pSys->pLastLane->AdjustSaveVec();
        if (pSys->pLastLane != nullptr)
        {
            pSys->pLastLane->CollisionUpdate(deltaTime);
        }
    }
    pSys->pMiddleLane->CollisionUpdate(deltaTime);
    pSys->pFirstLane->CollisionUpdate(deltaTime);
    pSys->pFirstLane->ExecuteCallback();
    pSys->pMiddleLane->ExecuteCallback();
    if (pSys->pLastLane != nullptr)
    {
        pSys->pLastLane->ExecuteCallback();
    }
}

void bltSystemObjectSetTrans(bltCollision *pCollision, _VmathVector3 *pVec)
{
    pCollision->SetAllTranslate(pVec);
}

void bltSystemCollisionSetForcePosition(void *pCollision, _VmathPoint3 *pPos)
{
    _VmathVector3 vec;
    f32 y = pPos->y;

    vec.x = pPos->x;
    vec.y = y;
    vec.z = pPos->z;
    ((bltCollision *)pCollision)->SetForcePosition(&vec);
}


void bltSystemObjectSetNodeOffset(void *pCollision, gfdNode *pNode, _VmathVector3 *pOffset)
{
    if (pNode) {
        bltCollisionNodeSetOwner((utlListWork_s **)pCollision, (s64)pNode);
    }
    if (pOffset) {
        bltCollisionNodeSetOffset((bltCollisionNodeList *)pCollision, pOffset);
    }
}

void bltSystemCollisionSetAdjustYEnable(bltCollisionAdjustY *pCollision, char enable)
{
    pCollision->adjustYEnable = enable & 1;
}

void bltSystemCollisionSetAdjustWallDot(bltCollisionWallDot *pCollision, f32 value)
{
    pCollision->wallDot = value;
}

void bltSystemCollisionSetWeight(bltCollisionWeight *pCollision, f32 value)
{
    pCollision->weight = value;
}

void bltSystemCollisionSetHitAttribute(void *pCollision, bltHitAttr_t *pAttr)
{
    bltSystemSetHitAttribute((utlListWork_s **)pCollision, (s64)pAttr);
}

INCLUDE_ASM(bltObjectSetHitAttribute);
INCLUDE_ASM(bltSystemInitThunk);
INCLUDE_ASM(bltSystemCreateNodeThunk);
INCLUDE_ASM(bltSystemAddNodeThunk);
INCLUDE_ASM(_ZN16btCollisionWorld24ClosestRayResultCallbackD0Ev);
bool btCollisionWorld::RayResultCallback::needsCollision(btBroadphaseProxy *proxy0) const
{
    const gameRayResultFilter *pFilter = (const gameRayResultFilter *)this;
    gameCollisionProxy *pProxy = (gameCollisionProxy *)proxy0;

    if ((pProxy->collisionGroup & pFilter->layerMask) == 0) {
        return false;
    }
    return (pFilter->groupMask & pProxy->collisionMask) != 0;
}

INCLUDE_ASM(_ZN16btCollisionWorld24ClosestRayResultCallback15addSingleResultERNS_14LocalRayResultEb);
INCLUDE_ASM(_ZN16btCollisionWorld24ClosestRayResultCallbackD1Ev);
INCLUDE_ASM(_ZN16btCollisionWorld27ClosestConvexResultCallbackD0Ev);
INCLUDE_ASM(_ZNK16btCollisionWorld20ConvexResultCallback14needsCollisionEP17btBroadphaseProxy);
INCLUDE_ASM(_ZN16btCollisionWorld27ClosestConvexResultCallback15addSingleResultERNS_17LocalConvexResultEb);
