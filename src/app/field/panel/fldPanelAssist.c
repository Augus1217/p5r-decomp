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
#include "app/field/fldDungeon.h"
#include "app/field/fldCurve.h"
#include "app/event/evtMath.h"
#include "target/core/src/math/gfdMath.h"
#include "app/field/fldMap.h"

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

#ifdef NON_MATCHING
// 83/112 words differ
void fldQuatMakeCameraRelative(_VmathQuat *pOut, _VmathVector3 *pOffset, _VmathQuat *pRef)
{
    if (pOut && pOffset && pRef)
    {
        f32 x = pRef->x;
        f32 y = pRef->y;
        f32 x2 = x + x;
        f32 z = pRef->z;
        f32 w = pRef->w;
        f32 y2 = y + y;
        f32 yw = y2 * w;
        f32 yy = y * y2;
        f32 yz = y * (z + z);
        f32 xx = x * x2;
        f32 xz = pRef->x * (z + z);
        f32 xy = pRef->x * y2;
        f32 xw = x2 * w;
        f32 wz = w * (z + z);
        f32 zz = z * (z + z);
        fldCameraMatrix rot;
        rot.zAxisW = 0.0f;
        rot.yAxisX = xy - wz;
        rot.zAxisX = xz + yw;
        rot.zAxisY = yz - xw;
        rot.xAxisW = 0.0f;
        rot.xAxisX = (1.0f - yy) - zz;
        rot.xAxisY = xy + wz;
        rot.xAxisZ = xz - yw;
        rot.yAxisY = (1.0f - xx) - zz;
        rot.yAxisZ = yz + xw;
        rot.zAxisZ = (1.0f - xx) - yy;
        rot.yAxisW = 0.0f;
        rot.posX = 0.0f;
        rot.posY = 0.0f;
        rot.posZ = 0.0f;
        rot.posW = 1.0f;
        gfdCamera *pCamera = gfdRenderGetSceneCamera(0);
        _VmathMatrix4 *pView = &pCamera->view;
        f32 posZ = pView->col0.z;
        f32 rotZ = pView->col1.z;
        f32 aimZ = pView->col3.z;
        f32 posY = pView->col0.y;
        f32 scaleZ = pView->col2.z;
        f32 rotX = pView->col1.x;
        f32 rotY = pView->col1.y;
        f32 aimX = pView->col3.x;
        f32 aimY = pView->col3.y;
        f32 scaleX = pView->col2.x;
        f32 scaleY = pView->col2.y;
        fldCameraMatrix cam;
        cam.xAxisX = pView->col0.x;
        cam.xAxisY = rotX;
        cam.yAxisX = posY;
        cam.yAxisY = rotY;
        cam.zAxisX = posZ;
        cam.zAxisY = rotZ;
        cam.posX = -(pView->col0.x * aimX + (posY * aimY + posZ * aimZ));
        cam.posY = -(rotX * aimX + (rotY * aimY + rotZ * aimZ));
        cam.xAxisW = 0.0f;
        cam.yAxisW = 0.0f;
        cam.zAxisW = 0.0f;
        cam.xAxisZ = scaleX;
        cam.yAxisZ = scaleY;
        cam.zAxisZ = scaleZ;
        cam.posZ = -(scaleX * aimX + (scaleY * aimY + scaleZ * aimZ));
        cam.posW = 1.0f;
        fldMatrix4MultiplyInto(&rot, &cam, (fldHitResult *)&rot);
        VmathMatrix3 mat;
        mat.col0.x = rot.xAxisX;
        mat.col0.y = rot.xAxisY;
        mat.col0.z = rot.xAxisZ;
        mat.col1.x = rot.yAxisX;
        mat.col1.y = rot.yAxisY;
        mat.col1.z = rot.yAxisZ;
        mat.col2.x = rot.zAxisX;
        mat.col2.y = rot.zAxisY;
        mat.col2.z = rot.zAxisZ;
        gfdQuatMakeFromM3(pOut, &mat);
    }
}
#else
INCLUDE_ASM(fldQuatMakeCameraRelative);
#endif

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
INCLUDE_ASM(fldAssistGetScreenBlend);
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
#ifdef NON_MATCHING
// 144/148 words differ
void fldCameraPosCalc(fldPanelAssistPos2D *pPos)
{
    f32 camPos[4];
    shdModelUIQuat q;
    shdModelUIGetCameraRot(0, camPos, &q);
    if (pPos)
    {
        f32 t2 = (q.w * -0.0f - q.z * 90.0f) - q.x * -0.0f;
        f32 t3 = q.z * -0.0f + (q.y * -0.0f - q.x * 90.0f);
        f32 t4 = (q.w * -0.0f + q.x * -0.0f) + q.y * 90.0f;
        f32 t5 = (q.y * -0.0f - q.w * 90.0f) - q.z * -0.0f;
        f32 t6 = (q.w * -0.0f + q.y * -0.0f) + q.z * 110.0f;
        f32 t7 = (q.z * -0.0f - q.w * 110.0f) - q.x * -0.0f;
        f32 t8 = (q.w * -0.0f - q.x * 110.0f) - q.y * -0.0f;
        f32 t9 = q.z * -0.0f + (q.x * -0.0f - q.y * 110.0f);
        f32 t10 = (q.w * -0.0f - q.y * 260.0f) - q.z * -0.0f;
        f32 t11 = (q.x * -0.0f - q.w * 260.0f) - q.y * -0.0f;
        f32 t12 = (q.y * -0.0f + q.x * -0.0f) - q.z * 260.0f;
        f32 t13 = (q.w * -0.0f + q.z * -0.0f) + q.x * 260.0f;
        f32 t14 = q.x * t13 + ((q.z * t12 + q.w * t11) - q.y * t10);
        f32 t15 = (q.x * t7 + ((q.z * t9 + q.w * t8) - q.y * t6))
                + ((q.x * t2 + ((q.z * t3 + q.w * t4) - q.y * t5)) + camPos[2]);
        f32 t16 = (q.z * t10 + ((q.w * t13 + q.y * t12) - q.x * t11))
                + ((q.z * t6 + ((q.w * t7 + q.y * t9) - q.x * t8))
                   + ((q.z * t5 + ((q.w * t2 + q.y * t3) - q.x * t4)) + camPos[1]));
        pPos->offsetX = (q.y * t11 + ((q.w * t10 + q.x * t12) - q.z * t13))
                      + ((q.y * t8 + ((q.w * t6 + q.x * t9) - q.z * t7))
                         + ((q.y * t4 + ((q.w * t5 + q.x * t3) - q.z * t2)) + camPos[0]));
        pPos->posX = t16;
        pPos->posY = t14 + t15;
    }
}
#else
INCLUDE_ASM(fldCameraPosCalc);
#endif

INCLUDE_ASM(fldSwitchTableInit);
