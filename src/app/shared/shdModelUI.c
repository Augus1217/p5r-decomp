#include "include_asm.h"
#include "app/shared/shdModelUI.h"
#include "app/event/evtMath.h"
#include "app/system/drawTask/drawTask.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/gfdGeometry.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/animation/gfdAnimationController.h"
#include "app/system/shared/shdPrimitive.h"
#include "app/camp/cmpDraw.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/gfd.h"
#include "target/core/src/gfd.h"
#include "target/core/src/graphics/gfdCamera.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/graphics/gfdRender.h"
#include "app/system/shared/shdFile.h"

INCLUDE_ASM(shdModelUIProc);
INCLUDE_ASM(shdModelUIDelete);
INCLUDE_ASM(shdModelUIStart);
INCLUDE_ASM(shdModelUIEnd);
INCLUDE_ASM(shdModelUILoadStart);
INCLUDE_ASM(shdModelUILoadSync);
INCLUDE_ASM(shdModelUIDataLoad);
INCLUDE_ASM(shdModelUICloneStart);
INCLUDE_ASM(shdModelUICloneSync);
INCLUDE_ASM(shdModelUIRegist);
#ifdef NON_MATCHING
// 73/76 words differ
void mUICameraUpdate(f32 *pCamera, u32 *pFlags)
{
    f32 cur;
    f32 start;
    f32 end;
    f32 t;
    f32 fovStep;

    if ((*pFlags & 1) == 0)
    {
        return;
    }
    if ((*pFlags & 0x80) != 0)
    {
        cur = pCamera[9];
        start = pCamera[10];
        end = pCamera[11];
        if (cur >= start)
        {
            t = 1.0f;
            if (cur < end)
            {
                t = (cur - start) / (end - start);
            }
        }
        else
        {
            t = 0.0f;
        }
        pCamera[8] = t * 25.0f + (1.0f - t) * pCamera[12];
        fovStep = 30.0f / (f32)gfdGetBaseFPS();
        cur = pCamera[9] + fovStep * (gfdGetDeltaTime() / (1.0f / (f32)gfdGetBaseFPS()));
        pCamera[9] = cur;
        if (cur >= end)
        {
            *pFlags &= ~0x80u;
            pCamera[8] = 25.0f;
            pCamera[12] = 25.0f;
        }
    }
    modelUICameraSet(1, pCamera[0] + pCamera[20], pCamera[1] + pCamera[21], pCamera[2] + pCamera[22], pCamera[8], pCamera[4], pCamera[5], pCamera[6], pCamera[7], pCamera[8]);
    pCamera[20] = 0.0f;
    pCamera[21] = 0.0f;
    pCamera[22] = 0.0f;
}

#else
INCLUDE_ASM(mUICameraUpdate);
#endif

#ifdef NON_MATCHING
// 2/8 words differ
char shdModelUIRegistSync(gfdTask *id)
{
    shdModelUIWork3 *work = (shdModelUIWork3 *)id->workData;

    if (work->pMeshState)
    {
        work->unk0[0] |= 4;
    }
    return 1;
}

#else
INCLUDE_ASM(shdModelUIRegistSync);
#endif

INCLUDE_ASM(modelUIClear);
INCLUDE_ASM(shdModelUIAnimeSet);
INCLUDE_ASM(mUIAnimationEnd);
INCLUDE_ASM(shdModelUIAnimeSetEnd);
#ifdef NON_MATCHING
// 3/5 words differ
char shdModelUIAnimeSync(gfdTask *id)
{
    shdModelUIWork3 *work = (shdModelUIWork3 *)id->workData;

    return !(work->unk0[0] & 0x20);
}

#else
INCLUDE_ASM(shdModelUIAnimeSync);
#endif

INCLUDE_ASM(shdModelUICheckMotionEnd);
INCLUDE_ASM(shdModelUICheckAnimeNearEnd);
INCLUDE_ASM(shdModelUIAnimeStartImd);
INCLUDE_ASM(shdModelUIGetAnimeFlag);
INCLUDE_ASM(modelUISetVisible);
INCLUDE_ASM(shdModelUICheckVisible);
INCLUDE_ASM(sub_E56820);
void shdModelUIMaskStart(void)
{
    u32 prio = drawTaskCurrentPrio();

    gfdRenderSetStencilTestEnable(prio, 1);
    gfdRenderSetStencilOp(prio, 0, 0, 0);
    gfdRenderSetStencilFunc(prio, 5, 0, 255);
}

void shdModelUIMaskEnd(void)
{
    u32 prio = drawTaskCurrentPrio();

    gfdRenderSetStencilTestEnable(prio, 0);
}

INCLUDE_ASM(cmpBGSetColor);
void shdModelUISetDefCameraMain(void)
{
    f32 unset;
    modelUICameraSet(1, 0.0f, 0.0f, 300.0f, unset, 0.0f, 0.0f, 0.0f, 1.0f, 25.0f);
}

INCLUDE_ASM(shdModelUISetDefCamera);
#ifdef NON_MATCHING
// 80/124 words differ
void modelUICameraSet(s32 id, f32 x, f32 y, f32 z, f32 fov, f32 qx, f32 qy, f32 qz, f32 qw, f32 fovy)
{
    gfdCamera *pCamera;
    _VmathPoint3 eye;
    _VmathPoint3 target;
    _VmathVector3 up;
    f32 t0;
    f32 t1;
    f32 t2;
    f32 t3;
    f32 t4;
    f32 t5;
    f32 t6;
    f32 t7;

    pCamera = gfdSceneGetCamera(gfdRenderGetState(id));
    t0 = (qw + (qz * 0.0f)) - (qx * 0.0f);
    t1 = qx + ((qw * -0.0f) + (qz * -0.0f));
    t2 = ((qw * -0.0f) - qy) - (qz * -0.0f);
    t3 = ((qx * -0.0f) - qw) - (qy * -0.0f);
    t4 = ((qy * -0.0f) + (qx * -0.0f)) - qz;
    t5 = ((qw * 0.0f) + (qy * 0.0f)) - qz;
    t6 = (qx + (qw * 0.0f)) - (qy * 0.0f);
    t7 = (qz * 0.0f) + (qy + (qx * 0.0f));
    target.x = ((qy * t3) + (((qw * t2) + (qx * t4)) - (qz * t1))) + x;
    target.y = ((qz * t2) + (((qy * t4) + (qw * t1)) - (qx * t3))) + y;
    target.z = ((qx * t1) + (((qz * t4) + (qw * t3)) - (qy * t2))) + z;
    eye.x = x;
    eye.y = y;
    eye.z = z;
    up.x = (qy * t6) + (((qw * t5) + (qx * t7)) - (qz * t0));
    up.y = (qz * t5) + (((qy * t7) + (qw * t0)) - (qx * t6));
    up.z = (qx * t0) + (((qz * t7) + (qw * t6)) - (qy * t5));
    gfdCameraMakeViewTransform(pCamera, &eye, &target, &up);
    gfdCameraSetFovy(pCamera, fovy);
    gfdCameraSetRoll(pCamera, 0.0f);
    gfdCameraSetNearClipPlane(pCamera, 1.0f);
    gfdCameraSetFarClipPlane(pCamera, 600000.0f);
}
#else
INCLUDE_ASM(modelUICameraSet);
#endif

void shdModelUIGetDefCameraPos(gfdCommonVec3 *pPos)
{
    pPos->x = 0.0f;
    pPos->y = 0.0f;
    pPos->z = 300.0f;
}

INCLUDE_ASM(shdModelUISetPos);
#ifdef NON_MATCHING
// 31/76 words differ
void shdModelUISetGeometryVisibleByNodeName(gfdMesh *pMesh, char *pNodeName, char visible)
{
    if (pMesh != 0 && pMesh->hierarchy != 0) {
        gfdNode *pNode = gfdNodeFindHierarchyByName(pMesh->hierarchy, pNodeName);
        if (pNode != 0) {
            for (gfdGeometry *pGeom = pNode->objectTail; pGeom != 0; pGeom = (gfdGeometry *)pGeom->object.prev) {
                if (pGeom->object.id == 4) {
                    s32 current = gfdGeometryIsVisible((appResrcGeometry *)pGeom) & 1;
                    if (current != (visible & 1)) {
                        gfdGeometrySetVisible(pGeom, visible & 1);
                    }
                }
            }
        }
    }
}

#else
INCLUDE_ASM(shdModelUISetGeometryVisibleByNodeName);
#endif

s32 shdModelUIGetNodeMatrix(gfdMesh *pMesh, char *pNodeName, _VmathMatrix4 *pOut)
{
    gfdNode *pNode;

    if (pMesh == NULL)
    {
        return 0;
    }
    if (pMesh->hierarchy == NULL)
    {
        return 0;
    }
    pNode = gfdNodeFindHierarchyByName(pMesh->hierarchy, pNodeName);
    if (pNode == NULL)
    {
        return 0;
    }
    if (pOut != NULL)
    {
        _VmathMatrix4 *pSrc = gfdNodeGetWorldTransform(pNode);
        pOut->col0.x = pSrc->col0.x;
        pOut->col0.y = pSrc->col0.y;
        pOut->col0.z = pSrc->col0.z;
        pOut->col0.w = pSrc->col0.w;
        pOut->col1.x = pSrc->col1.x;
        pOut->col1.y = pSrc->col1.y;
        pOut->col1.z = pSrc->col1.z;
        pOut->col1.w = pSrc->col1.w;
        pOut->col2.x = pSrc->col2.x;
        pOut->col2.y = pSrc->col2.y;
        pOut->col2.z = pSrc->col2.z;
        pOut->col2.w = pSrc->col2.w;
        pOut->col3.x = pSrc->col3.x;
        pOut->col3.y = pSrc->col3.y;
        pOut->col3.z = pSrc->col3.z;
        pOut->col3.w = pSrc->col3.w;
    }
    return 1;
}

INCLUDE_ASM(shdModelUIGetCameraRot);
INCLUDE_ASM(shdModelUIGetPatternData);
INCLUDE_ASM(shdModelUIAnimePlay);
INCLUDE_ASM(mUIModelUpdate);
#ifdef NON_MATCHING
// 36/76 words differ
void shdModelUIRenderBeforeCallback(void *pData, void *pUserdata)
{
    u32 color;

    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 6, 7);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 4, 0);
    gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 0, 0);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 0, 1, 1, 0);
    color = 0xFF000000;
    shdPrimRectFill2D(&color, 0.0f, 0.0f, 1280.0f, 720.0f, 0.0f);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 4, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 15);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 5, 1);
    gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 1);
}

#else
INCLUDE_ASM(shdModelUIRenderBeforeCallback);
#endif

INCLUDE_ASM(shdModelUIRenderAfterCallback);
