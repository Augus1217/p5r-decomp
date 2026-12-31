#include "include_asm.h"
#include "app/bullet/bltCollision.h"
#include "app/utility/utlList.h"
#include "app/bullet/bltObject.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btCollisionObject.h"

#ifdef NON_MATCHING
// 9/23 words differ
bltCollision::bltCollision()
{
    adjustMeshHitFlag = 0;
    adjustYEnable = 1;
    wallhitFlag = 0;
    weight = 0.0f;
    adjustYDot = 0.9f;
    attachState = 1;
    ObjectList = utlListCreateHandle();
    FieldObjectList = utlListCreateHandle();
    PhysicsObjectList = utlListCreateHandle();
    adjustMeshHitVec.x = 0.0f;
    adjustMeshHitVec.y = 0.0f;
    adjustMeshHitVec.z = 0.0f;
}

#else
INCLUDE_ASM(_ZN12bltCollisionC1Ev);
#endif

bltCollision::~bltCollision()
{
    utlListDestroyHandle__((utlListWork_s *)ObjectList);
    ObjectList = nullptr;
    utlListDestroyHandle__((utlListWork_s *)FieldObjectList);
    FieldObjectList = nullptr;
    utlListDestroyHandle__((utlListWork_s *)PhysicsObjectList);
    PhysicsObjectList = nullptr;
}

#ifdef NON_MATCHING
// 2/13 words differ
utlListNodeWork_s *bltCollisionObjectAdd(bltCollision *pCollision, bltCollisionObjectSetup *pSetup)
{
    utlListNodeWork_s *pNode = utlListAddNode((utlListWork_s *)pCollision->ObjectList, pSetup, (void *)bltCollisionNodeCallback);
    pSetup->ready = 1;
    return pNode;
}

#else
INCLUDE_ASM(bltCollisionObjectAdd);
#endif

#ifdef NON_MATCHING
// 2/12 words differ
utlListNodeWork_s *bltCollisionFieldObjectAdd(bltCollision *pCollision, bltCollisionFieldObjectSetup *pSetup)
{
    utlListNodeWork_s *result = utlListAddNode((utlListWork_s *)pCollision->FieldObjectList, pSetup, (void *)bltCollisionNodeCallback);
    pSetup->state = 0;
    return result;
}

#else
INCLUDE_ASM(bltCollisionFieldObjectAdd);
#endif

#ifdef NON_MATCHING
// 2/13 words differ
utlListNodeWork_s *bltCollision::AddObjectPhysicsList(bltObject *pObject)
{
    utlListNodeWork_s *result = utlListAddNode((utlListWork_s *)PhysicsObjectList, pObject, (void *)bltCollisionNodeCallback);
    pObject->colWorldType = 2;
    return result;
}

#else
INCLUDE_ASM(_ZN12bltCollision20AddObjectPhysicsListEP9bltObject);
#endif

void bltCollision::SetAllTranslate(_VmathVector3 *pVec)
{
    for (utlListNodeWork_s *node = utlListGetNodeHead((utlListWork_s *)ObjectList); node != nullptr; node = utlListNodeGetNext(node))
    {
        ((bltObject *)utlListNodeGetData(node))->SetTranslate(pVec);
    }
    for (utlListNodeWork_s *node = utlListGetNodeHead((utlListWork_s *)FieldObjectList); node != nullptr; node = utlListNodeGetNext(node))
    {
        ((bltObject *)utlListNodeGetData(node))->SetTranslate(pVec);
    }
    for (utlListNodeWork_s *node = utlListGetNodeHead((utlListWork_s *)PhysicsObjectList); node != nullptr; node = utlListNodeGetNext(node))
    {
        ((bltObject *)utlListNodeGetData(node))->SetTranslate(pVec);
    }
}

void bltCollision::SetForcePosition(_VmathVector3 *pVec)
{
    _VmathVector3 pos;
    for (utlListNodeWork_s *node = utlListGetNodeHead((utlListWork_s *)ObjectList); node != nullptr; node = utlListNodeGetNext(node))
    {
        bltObject *pObject = (bltObject *)utlListNodeGetData(node);
        pos.x = pVec->x + pObject->nodeOffset.x;
        pos.y = pVec->y + pObject->nodeOffset.y;
        pos.z = pVec->z + pObject->nodeOffset.z;
        pObject->SetTranslate(&pos);
        pObject->colAdjustSaveVec.x = pos.x;
        pObject->colAdjustSaveVec.y = pos.y;
        f32 z = pos.z;
        pObject->savePastPosition.x = pos.x;
        pObject->savePastPosition.y = pos.y;
        pObject->colAdjustSaveVec.z = z;
        pObject->savePastPosition.z = z;
    }
    for (utlListNodeWork_s *node = utlListGetNodeHead((utlListWork_s *)FieldObjectList); node != nullptr; node = utlListNodeGetNext(node))
    {
        bltObject *pObject = (bltObject *)utlListNodeGetData(node);
        pos.x = pVec->x + pObject->nodeOffset.x;
        pos.y = pVec->y + pObject->nodeOffset.y;
        pos.z = pVec->z + pObject->nodeOffset.z;
        pObject->SetTranslate(&pos);
        pObject->colAdjustSaveVec.x = pos.x;
        pObject->colAdjustSaveVec.y = pos.y;
        f32 z = pos.z;
        pObject->savePastPosition.x = pos.x;
        pObject->savePastPosition.y = pos.y;
        pObject->colAdjustSaveVec.z = z;
        pObject->savePastPosition.z = z;
    }
    for (utlListNodeWork_s *node = utlListGetNodeHead((utlListWork_s *)PhysicsObjectList); node != nullptr; node = utlListNodeGetNext(node))
    {
        bltObject *pObject = (bltObject *)utlListNodeGetData(node);
        pos.x = pVec->x + pObject->nodeOffset.x;
        pos.y = pVec->y + pObject->nodeOffset.y;
        pos.z = pVec->z + pObject->nodeOffset.z;
        pObject->SetTranslate(&pos);
        pObject->colAdjustSaveVec.x = pos.x;
        pObject->colAdjustSaveVec.y = pos.y;
        f32 z = pos.z;
        pObject->savePastPosition.x = pos.x;
        pObject->savePastPosition.y = pos.y;
        pObject->colAdjustSaveVec.z = z;
        pObject->savePastPosition.z = z;
    }
}

INCLUDE_ASM(bltCollisionNodeSetOffset);
INCLUDE_ASM(bltCollisionObjectAttachAll);
INCLUDE_ASM(bltCollisionObjectDetachAll);
INCLUDE_ASM(bltCollisionNodeSetOwner);
void bltCollision::SetPhysicsActive()
{
    for (utlListNodeWork_s *node = utlListGetNodeHead((utlListWork_s *)PhysicsObjectList); node != nullptr; node = utlListNodeGetNext(node))
    {
        utlListNodeGetData_ret_t *data = utlListNodeGetData(node);
        ((btCollisionObject *)data->pBody)->setActivationState(1);
    }
}
