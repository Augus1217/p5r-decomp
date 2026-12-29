#include "include_asm.h"
#include "app/field/panel/fldPanelAssist.h"
#include "app/camp/cmpDrawRate.h"
#include "app/camp/cmpDraw.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/animation/gfdAnimationController.h"
#include "app/shared/shdModelUI.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdCamera.h"

INCLUDE_ASM(fldPanelAssistStartScatter);
INCLUDE_ASM(fldPanelAssistStartScatterDir);
void fldMoveSetSyncAssistMesh(fldMoveSet *pMoveSet)
{
    if (pMoveSet->pMeshRes)
    {
        gfdMeshSetVisible(appResrcGetMesh(pMoveSet->pMeshRes), pMoveSet->mode != 11);
        _VmathVector3 *pTrans;
        if (pMoveSet->pNodeRes)
        {
            pTrans = (_VmathVector3 *)&pMoveSet->translate;
        }
        else
        {
            pTrans = (_VmathVector3 *)pMoveSet->pResrcUnit;
            if (pTrans)
            {
                pTrans = appResrcGetTranslateNode((appResrcUnit *)pTrans);
            }
        }
        _VmathVector3 pos;
        pos.x = pTrans->x + pMoveSet->posX;
        pos.y = pTrans->y + pMoveSet->posY;
        pos.z = pTrans->z + pMoveSet->offset;
        gfdNodeSetTranslate(appResrcGetNode(pMoveSet->pMeshRes), &pos);
        gfdAnimController *pSrcCtrl = gfdMeshGetAnimController(appResrcGetMesh(pMoveSet->pResrcUnit));
        gfdAnimController *pDstCtrl = gfdMeshGetAnimController(appResrcGetMesh(pMoveSet->pMeshRes));
        if (pSrcCtrl && pDstCtrl)
        {
            gfdAnimControllerSetAnimation(pDstCtrl, 0, gfdAnimControllerGetAnimationNumber(pSrcCtrl, 0), 0.0f, 1.0f, 0);
            gfdAnimControllerSetCurrentTime(pDstCtrl, 0, gfdAnimControllerRefreshTrack(pSrcCtrl, 0));
            gfdAnimControllerSetSpeed(pDstCtrl, 0, gfdAnimControllerGetPlaybackRate(pSrcCtrl, 0));
        }
    }
}

#ifdef NON_MATCHING
// 3/68 words differ
void fldMoveSetSyncAssistNode(fldMoveSet *pMoveSet)
{
    if (pMoveSet->pNodeRes)
    {
        gfdNode *pNode = appResrcGetNode((appResrcUnit *)pMoveSet->pNodeRes);
        _VmathQuat rot;
        fldAssistTranslate *pTranslate = &pMoveSet->translate;
        _VmathQuat *pRotate = gfdNodeGetRotate(appResrcGetNode(pMoveSet->pResrcUnit));
        fldQuatMakeCameraRelative(&rot, (u64)pTranslate, pRotate);
        gfdNodeSetRotate(pNode, &rot);
        gfdNodeSetTranslate(pNode, (_VmathVector3 *)pTranslate);
        if (pMoveSet->pMeshRes)
        {
            gfdNodeSetRotate(appResrcGetNode(pMoveSet->pMeshRes), &rot);
        }
        gfdAnimController *pSrcCtrl = gfdMeshGetAnimController(appResrcGetMesh(pMoveSet->pResrcUnit));
        gfdAnimController *pDstCtrl = gfdMeshGetAnimController(appResrcGetMesh((appResrcUnit *)pMoveSet->pNodeRes));
        if (pSrcCtrl && pDstCtrl)
        {
            gfdAnimControllerSetAnimation(pDstCtrl, 0, gfdAnimControllerGetAnimationNumber(pSrcCtrl, 0), 0.0f, 1.0f, 0);
            gfdAnimControllerSetCurrentTime(pDstCtrl, 0, gfdAnimControllerRefreshTrack(pSrcCtrl, 0));
            gfdAnimControllerSetSpeed(pDstCtrl, 0, gfdAnimControllerGetPlaybackRate(pSrcCtrl, 0));
        }
    }
}

#else
#ifdef NON_MATCHING
// 2/68 words differ
void fldMoveSetSyncAssistNode(fldMoveSet *pMoveSet)
{
    if (pMoveSet->pNodeRes)
    {
        gfdNode *pNode = appResrcGetNode((appResrcUnit *)pMoveSet->pNodeRes);
        _VmathQuat rot;
        fldAssistTranslate *pTranslate = &pMoveSet->translate;
        _VmathQuat *pRotate = gfdNodeGetRotate(appResrcGetNode(pMoveSet->pResrcUnit));
        fldQuatMakeCameraRelative(&rot, (_VmathVector3 *)&pMoveSet->translate, pRotate);
        gfdNodeSetRotate(pNode, &rot);
        gfdNodeSetTranslate(pNode, (_VmathVector3 *)pTranslate);
        if (pMoveSet->pMeshRes)
        {
            gfdNodeSetRotate(appResrcGetNode(pMoveSet->pMeshRes), &rot);
        }
        gfdAnimController *pSrcCtrl = gfdMeshGetAnimController(appResrcGetMesh(pMoveSet->pResrcUnit));
        gfdAnimController *pDstCtrl = gfdMeshGetAnimController(appResrcGetMesh((appResrcUnit *)pMoveSet->pNodeRes));
        if (pSrcCtrl && pDstCtrl)
        {
            gfdAnimControllerSetAnimation(pDstCtrl, 0, gfdAnimControllerGetAnimationNumber(pSrcCtrl, 0), 0.0f, 1.0f, 0);
            gfdAnimControllerSetCurrentTime(pDstCtrl, 0, gfdAnimControllerRefreshTrack(pSrcCtrl, 0));
            gfdAnimControllerSetSpeed(pDstCtrl, 0, gfdAnimControllerGetPlaybackRate(pSrcCtrl, 0));
        }
    }
}
#else
INCLUDE_ASM(fldMoveSetSyncAssistNode);
#endif

#endif

INCLUDE_ASM(fldQuatMakeCameraRelative);
INCLUDE_ASM(fldMatrix4MultiplyInto);
#ifdef NON_MATCHING
// 78/396 words differ
f32 fldAssistGetScreenBlend(appResrcUnit *pUnit)
{
    if (!pUnit)
    {
        return 1.0f;
    }
    gfdNode *pHelper = appResrcFindHelperID(pUnit, 501);
    if (!pHelper)
    {
        return 1.0f;
    }
    _VmathMatrix4 *pWorld = gfdNodeGetWorldTransform(pHelper);
    f32 y = pWorld->col3.y;
    f32 z = pWorld->col3.z;
    f32 x = pWorld->col3.x;
    _VmathMatrix4 nodeMatrix;
    if (!shdModelUIGetNodeMatrix(appResrcGetMesh(pUnit), "Bip01 Footsteps", &nodeMatrix))
    {
        return 1.0f;
    }
    _VmathPoint3 point;
    gfdCommonVec2 screen;
    gfdCommonVec2 *pBase = (gfdCommonVec2 *)&nodeMatrix;
    f32 nodeX = nodeMatrix.col3.x;
    f32 nodeY = nodeMatrix.col3.y;
    f32 nodeZ = nodeMatrix.col3.z;
    point.x = x;
    point.y = y;
    point.z = z;
    gfdCameraWorldToScreenP3(gfdRenderGetSceneCamera(0), &point, pBase);
    point.x = nodeX;
    point.y = nodeY;
    point.z = nodeZ;
    gfdCameraWorldToScreenP3(gfdRenderGetSceneCamera(0), &point, &screen);
    f32 dx = pBase->x - screen.x;
    f32 dy = pBase->y - screen.y;
    f32 dist = sqrtf(fmaxf(dx * dx + dy * dy, 0.0f));
    if (dist < 0.0f)
    {
        dist = -dist;
    }
    f32 rate = cmpDrawCalcRate(dist, 375.0f, 530.0f, 0);
    return cmpDrawCalcBlend(0.7f, 1.0f, rate);
}

#else
#ifdef NON_MATCHING
// 80/396 words differ
f32 fldAssistGetScreenBlend(appResrcUnit *pUnit)
{
    if (!pUnit)
    {
        return 1.0f;
    }
    gfdNode *pHelper = appResrcFindHelperID(pUnit, 501);
    if (!pHelper)
    {
        return 1.0f;
    }
    _VmathMatrix4 *pWorld = gfdNodeGetWorldTransform(pHelper);
    f32 y = pWorld->col3.y;
    f32 z = pWorld->col3.z;
    f32 x = pWorld->col3.x;
    _VmathMatrix4 nodeMatrix;
    if (!shdModelUIGetNodeMatrix(appResrcGetMesh(pUnit), "Bip01 Footsteps", &nodeMatrix))
    {
        return 1.0f;
    }
    _VmathPoint3 point;
    gfdCommonVec2 screen;
    gfdCommonVec2 *pBase = (gfdCommonVec2 *)&nodeMatrix;
    f32 nodeX = nodeMatrix.col3.x;
    f32 nodeY = nodeMatrix.col3.y;
    f32 nodeZ = nodeMatrix.col3.z;
    point.x = x;
    point.y = y;
    point.z = z;
    gfdCameraWorldToScreenP3(gfdRenderGetSceneCamera(0), &point, pBase);
    point.x = nodeX;
    point.y = nodeY;
    point.z = nodeZ;
    gfdCameraWorldToScreenP3(gfdRenderGetSceneCamera(0), &point, &screen);
    f32 dx = pBase->x - screen.x;
    f32 dy = pBase->y - screen.y;
    f32 dist = sqrtf(fmaxf(dx * dx + dy * dy, 0.0f));
    if (dist < 0.0f)
    {
        dist = -dist;
    }
    f32 rate = cmpDrawCalcRate(dist, 375.0f, 530.0f, 0);
    return cmpDrawCalcBlend(0.7f, 1.0f, rate);
}
#else
INCLUDE_ASM(fldAssistGetScreenBlend);
#endif

#endif

INCLUDE_ASM(fldPanelStampElemInit);
INCLUDE_ASM(fldPanelStampDrawMain);
INCLUDE_ASM(fldPanelStampDrawLayers);
void fldPanelStampNop()
{
}

INCLUDE_ASM(fldSceneStateReleaseResrc);
#ifdef NON_MATCHING
// 4/52 words differ
void fldPanelAssistEffectUpdate(fldPanelAssistEffect *pEffect)
{
    if ((pEffect->flags & 2) != 0)
    {
        f32 *pTimer = &pEffect->timer;
        if (pEffect->timer >= pEffect->timeMax)
        {
            pEffect->flags |= 1;
        }
        f32 rate = cmpDrawCalcRate(pEffect->timer, pEffect->timeMax, pEffect->ease, pEffect->frames);
        pEffect->blendA = cmpDrawCalcBlend(pEffect->fromA, pEffect->toA, rate);
        pEffect->blendB = cmpDrawCalcBlend(pEffect->fromB, pEffect->toB, rate);
        pEffect->blend = cmpDrawCalcBlend(pEffect->fromC, pEffect->toC, rate);
        if (cmpAdvanceByFrameTime(pTimer, pEffect->frameTime, 1.0f))
        {
            *(s64 *)&pEffect->blendA = pEffect->color;
            *(s32 *)&pEffect->blend = pEffect->blendInit;
            s32 flags = pEffect->flags;
            pEffect->flags = flags & ~2;
            if ((flags & 4) != 0)
            {
                pEffect->flags = flags & ~3;
            }
        }
    }
}

#else
INCLUDE_ASM(fldPanelAssistEffectUpdate);
#endif

INCLUDE_ASM(fldPanelAssistDraw);
INCLUDE_ASM(royalAssistUpdate);
INCLUDE_ASM(fldPanelAssistResrcShow);
INCLUDE_ASM(fldCameraPosCalc);
INCLUDE_ASM(fldSwitchTableInit);
