#include "include_asm.h"
#include "app/shared/shdModelUI.h"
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
#ifdef NON_MATCHING
// 73/76 words differ
void mUICameraUpdate(f32 *result, u32 *a1)
{
    if (*a1 & 1)
    {
        if (*a1 & 0x80)
        {
            f32 t = result[9];
            f32 tStart = result[10];
            f32 tEnd = result[11];
            f32 rate;
            if (t >= tStart)
            {
                rate = 1.0f;
                if (t < tEnd)
                {
                    rate = (t - tStart) / (tEnd - tStart);
                }
            }
            else
            {
                rate = 0.0f;
            }
            result[8] = rate * 25.0f + (1.0f - rate) * result[12];
            f32 step = 30.0f / (f32)gfdGetBaseFPS();
            f32 next = step * (gfdGetDeltaTime() / (1.0f / (f32)gfdGetBaseFPS())) + result[9];
            result[9] = next;
            if (next >= tEnd)
            {
                *a1 &= ~0x80u;
                result[8] = 25.0f;
                result[12] = 25.0f;
            }
        }
        modelUICameraSet(1, result[0] + result[20], result[1] + result[21], result[2] + result[22], result[8], result[4], result[5], result[6], result[7], result[8]);
        *(u64 *)&result[20] = 0;
        result[22] = 0.0f;
    }
}
#else
INCLUDE_ASM(mUICameraUpdate);
#endif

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
INCLUDE_ASM(modelUICameraSet);
void shdModelUIGetDefCameraPos(shdModelUIDefCamPos *pPos)
{
    pPos->posXY = 0;
    pPos->posZ = 1133903872;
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
