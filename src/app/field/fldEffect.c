#include "include_asm.h"
#include "app/field/fldEffect.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/graphics/effect/epl/gfdEPL.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/graphics/effect/epl/gfdEPL.h"

#ifdef NON_MATCHING
// 16/76 words differ
gfdTask *fldEPLCreateClone(gfdTask *parent, u64 pSrc, u64 pBaseNode, _VmathVector3 *pOfs, f32 life)
{
    fldEPLUpdateWork *pWork = (fldEPLUpdateWork *)gfdMemCalloc(1, 192);
    pWork->unk0[0] = 0x4c;
    pWork->unk0[1] = 0x50;
    pWork->unk0[2] = 0x45;
    pWork->unk0[3] = 0x46;
    gfdTask *pTask = gfdTaskStartCore(parent, "fld_epl", 8, 0, 0, 0, (s32(*)(gfdTask *, f32))fldEPLUpdate, NULL, (void(*)(gfdTask *))fldEPLTask, pWork, NULL);
    u64 pRootNode = pBaseNode ? pBaseNode : (u64)gfdRenderGetState(0)->pHierarchy;
    gfdNode *pNode = gfdNodeCreate();
    pWork->color = -1;
    pWork->speed = 1.0f;
    pWork->rot.z = 1.0f;
    pWork->flags |= 8;
    pWork->pNode = pNode;
    pWork->pos.x = 0;
    pWork->pos.y = 0;
    pWork->pos.z = 0;
    pWork->pos.w = 1.0f;
    pWork->delay = life;
    pWork->pParent = pRootNode;
    pWork->rot.x = 1.0f;
    pWork->rot.y = 1.0f;
    if (pOfs != NULL)
    {
        pWork->scaleX = pOfs->x;
        pWork->scaleY = pOfs->y;
        pWork->scaleZ = pOfs->z;
    }
    fldEPLUpdateWork *pCloneWork = (fldEPLUpdateWork *)pTask->workData;
    pCloneWork->pEpl = gfdEPLCreate((gfdEPL *)pSrc);
    return pTask;
}

#else
INCLUDE_ASM(fldEPLCreateClone);
#endif

#ifdef NON_MATCHING
// 53/78 words differ
gfdTask *fldEPLCreateRefer(gfdTask *parent, gfdEPL *pEPL, gfdNode *pBaseNode, _VmathVector3 *pOfs, f32 life)
{
    fldEPLUpdateWork *pWork = (fldEPLUpdateWork *)gfdMemCalloc(1, 192);
    pWork->unk0[0] = 0x4c;
    pWork->unk0[1] = 0x50;
    pWork->unk0[2] = 0x45;
    pWork->unk0[3] = 0x46;
    gfdTask *pTask = gfdTaskStartCore(parent, "fld_epl", 8, 0, 0, 0, fldEPLUpdate, NULL, fldEPLTask, pWork, NULL);
    if (pBaseNode == NULL)
    {
        pBaseNode = gfdRenderGetState(0)->pHierarchy;
    }
    gfdNode *pNode = gfdNodeCreate();
    pWork->color = -1;
    pWork->speed = 1.0f;
    pWork->rot.z = 1.0f;
    pWork->flags |= 8;
    pWork->pNode = pNode;
    pWork->pos.x = 0;
    pWork->pos.y = 0;
    pWork->pos.z = 0;
    pWork->pos.w = 1.0f;
    pWork->delay = life;
    pWork->pParent = (s64)pBaseNode;
    pWork->rot.x = 1.0f;
    pWork->rot.y = 1.0f;
    if (pOfs != NULL)
    {
        pWork->scaleX = pOfs->x;
        pWork->scaleY = pOfs->y;
        pWork->scaleZ = pOfs->z;
    }
    fldEPLUpdateWork *pReferWork = (fldEPLUpdateWork *)pTask->workData;
    gfdEPLAddRef(pEPL);
    gfdEPLReset(pEPL);
    pReferWork->pEpl = pEPL;
    pReferWork->flags |= 0x80;
    return pTask;
}

#else
#ifdef NON_MATCHING
// 16/80 words differ
gfdTask *fldEPLCreateRefer(gfdTask *parent, gfdEPL *pEPL, gfdNode *pBaseNode, _VmathVector3 *pOfs, f32 life)
{
    fldEPLUpdateWork *pWork = (fldEPLUpdateWork *)gfdMemCalloc(1, 192);
    pWork->unk0[0] = 0x4c;
    pWork->unk0[1] = 0x50;
    pWork->unk0[2] = 0x45;
    pWork->unk0[3] = 0x46;
    gfdTask *pTask = gfdTaskStartCore(parent, "fld_epl", 8, 0, 0, 0, (s32(*)(gfdTask *, f32))fldEPLUpdate, NULL, (void(*)(gfdTask *))fldEPLTask, pWork, NULL);
    s64 pParentNode = (s64)pBaseNode;
    if (pBaseNode == NULL)
    {
        pParentNode = gfdRenderGetState(0)->pHierarchy;
    }
    gfdNode *pNode = gfdNodeCreate();
    pWork->color = -1;
    pWork->speed = 1.0f;
    pWork->rot.z = 1.0f;
    pWork->flags |= 8;
    pWork->pNode = pNode;
    pWork->pos.x = 0;
    pWork->pos.y = 0;
    pWork->pos.z = 0;
    pWork->pos.w = 1.0f;
    pWork->delay = life;
    pWork->pParent = pParentNode;
    pWork->rot.x = 1.0f;
    pWork->rot.y = 1.0f;
    if (pOfs != NULL)
    {
        pWork->scaleX = pOfs->x;
        pWork->scaleY = pOfs->y;
        pWork->scaleZ = pOfs->z;
    }
    fldEPLUpdateWork *pReferWork = (fldEPLUpdateWork *)pTask->workData;
    gfdEPLAddRef(pEPL);
    gfdEPLReset(pEPL);
    pReferWork->pEpl = pEPL;
    pReferWork->flags |= 0x80;
    return pTask;
}

#else
INCLUDE_ASM(fldEPLCreateRefer);
#endif

#endif

void fldEPLStart(gfdTask *id)
{
    fldEPLUpdateWork *pWork = (fldEPLUpdateWork *)id->workData;
    if (pWork->flags & 0x20)
    {
        if (pWork->flags & 1)
        {
            pWork->state = 1;
            if (pWork->flags & 0x100)
            {
                gfdSceneRemoveDelayed(gfdRenderGetState(0), (gfdObject *)pWork->pEpl);
                pWork->flags &= ~0x100;
            }
            gfdEPLReset(pWork->pEpl);
        }
        pWork->flags &= ~0x20;
    }
    pWork->flags |= 2;
}

INCLUDE_ASM(fldEPLTaskStopUpdate);
s64 fldEPLRelease(gfdTask *result)
{
    fldEPLUpdateWork *pWork = (fldEPLUpdateWork *)result->workData;
    pWork->flags |= 4;
    return (s64)result;
}

s64 fldEPLFadeIn(gfdTask *result, f32 duration)
{
    fldEPLUpdateWork *pWork = (fldEPLUpdateWork *)result->workData;
    if (!(pWork->flags & 0x10))
    {
        pWork->timer = 0;
        pWork->duration = duration;
        pWork->flags |= 0x10;
    }
    return (s64)result;
}

INCLUDE_ASM(fldEPLEnd);
#ifdef NON_MATCHING
// 1/4 words differ
bool fldEPLCheckReady(gfdTask *id)
{
    fldEPLUpdateWork *pWork = (fldEPLUpdateWork *)id->workData;
    return pWork->flags & 1;
}

#else
#ifdef NON_MATCHING
// 1/4 words differ
bool fldEPLCheckReady(gfdTask *id)
{
    fldEPLUpdateWork *pWork = (fldEPLUpdateWork *)id->workData;

    return (pWork->flags & 1) != 0;
}

#else
#ifdef NON_MATCHING
// 1/4 words differ
bool fldEPLCheckReady(gfdTask *id)
{
    fldEPLUpdateWork *pWork = (fldEPLUpdateWork *)id->workData;

    if (pWork->flags & 1)
    {
        return true;
    }
    return false;
}
#else
INCLUDE_ASM(fldEPLCheckReady);
#endif

#endif

#endif

char fldEPLCheckRun(gfdTask *id)
{
    fldEPLUpdateWork *pWork = (fldEPLUpdateWork *)id->workData;
    return pWork->state > 1;
}

void fldEPLSetBaseNode(gfdTask *id, gfdNode *pNode)
{
    fldEPLUpdateWork *pWork = (fldEPLUpdateWork *)id->workData;
    if (pNode == NULL)
    {
        pNode = gfdRenderGetState(0)->pHierarchy;
    }
    pWork->pParent = (s64)pNode;
    if (pWork->flags & 1)
    {
        gfdNodeAttachChild(pNode, pWork->pNode);
    }
}

void fldEPLSetFollowNode(gfdTask *id, gfdNode *pNode)
{
    ((fldEPLUpdateWork *)id->workData)->pRoot = pNode;
}

void fldEPLSetOffset(gfdTask *id, _VmathVector3 *pOfs)
{
    fldEPLUpdateWork *pWork = (fldEPLUpdateWork *)id->workData;
    pWork->scaleX = pOfs->x;
    pWork->scaleY = pOfs->y;
    pWork->scaleZ = pOfs->z;
    if (pWork->flags & 1)
    {
        gfdNodeSetTranslate(pWork->pNode, (_VmathVector3 *)&pWork->scaleX);
        j_gfdNodeEvaluateTransformHierarchy(pWork->pNode);
    }
}

void *fldEPLGetWork(fldEPLTaskHandle *pHandle)
{
    return pHandle->pData + 64;
}

void fldEPLSetRotate(gfdTask *id, _VmathQuat *pRot)
{
    fldEPLUpdateWork *pWork = (fldEPLUpdateWork *)id->workData;
    pWork->pos.x = pRot->x;
    pWork->pos.y = pRot->y;
    pWork->pos.z = pRot->z;
    pWork->pos.w = pRot->w;
    if (pWork->flags & 1)
    {
        gfdNodeSetRotate(pWork->pNode, (_VmathQuat *)&pWork->pos);
    }
}

void fldEPLSetScale(gfdTask *id, _VmathVector3 *pScale)
{
    fldEPLUpdateWork *pWork = (fldEPLUpdateWork *)id->workData;
    pWork->rot.x = pScale->x;
    pWork->rot.y = pScale->y;
    pWork->rot.z = pScale->z;
    if (pWork->flags & 1)
    {
        gfdNodeSetScale(pWork->pNode, (_VmathVector3 *)&pWork->rot);
    }
}

INCLUDE_ASM(fldEPLSetPosition);
INCLUDE_ASM(fldEPLSetColor);
void fldEPLSetSpeed(gfdTask *id, f32 speed)
{
    fldEPLUpdateWork *pWork = (fldEPLUpdateWork *)id->workData;
    pWork->speed = speed;
    if (pWork->flags & 1)
    {
        gfdEPLSetSpeed(pWork->pEpl, speed);
    }
}

INCLUDE_ASM(fldRingBufRelease);
INCLUDE_ASM(fldEPLSetLoopFlag);
INCLUDE_ASM(fldEPLSetMesh);
INCLUDE_ASM(fldEPLReleaseMesh);
INCLUDE_ASM(fldEPLUpdate);
INCLUDE_ASM(fldEPLTask);
