#include "include_asm.h"
#include "app/facility/combine/fclCmbRootSprite.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/facility/fclList.h"
#include "app/utility/utlList.h"
#include "target/core/src/graphics/effect/epl/gfdEPL.h"
#include "target/core/src/graphics/gfdNode.h"
#include "lib/nn/gfx/detail.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/animation/gfdAnimationController.h"
#include "target/core/src/gfd.h"

INCLUDE_ASM(fclCmbRootDrawCpdMain);
INCLUDE_ASM(fclCmbCpdGetTask);
INCLUDE_ASM(fclCmbCellDrawBackdrop);
INCLUDE_ASM(fclCmbRootDrawFadeRect);
INCLUDE_ASM(fclCmbRootDrawStencilFadeRect);
INCLUDE_ASM(fclCmbRootSetDrawState);
INCLUDE_ASM(fclCmbRootSetStencil);
INCLUDE_ASM(fclCmbRootDisableStencil);
INCLUDE_ASM(fclCmbCellSetCamera);
#ifdef NON_MATCHING
// 6/40 words differ
void fclCmbRotatePoint(f32 *pX, f32 *pY, f32 centerX, f32 centerY, f32 angle)
{
    f32 rad = angle * 0.017453292f;
    f32 sn = j_sinf_got(rad);
    f32 cs = j_cosf_got(rad);
    f32 dx = *pX - centerX;
    f32 dy = *pY - centerY;
    f32 newX = (cs * dx - sn * dy + 0.0f) + centerX;
    f32 newY = (sn * dx + cs * dy + 0.0f) + centerY;
    *pX = newX;
    *pY = newY;
}
#else
INCLUDE_ASM(fclCmbRotatePoint);
#endif

INCLUDE_ASM(fclCmbDrawTextRotated);
INCLUDE_ASM(fclCmbDrawTextGetWidth);
INCLUDE_ASM(fclCmbCellEvalCurve);
gfdNode *fclCmbEplLoad(gfdEPL **ppEPL, char *pPath)
{
    *ppEPL = gfdEPLLoadAsyncFromFile(pPath);
    gfdNode *pNode = gfdNodeCreate();
    ppEPL[1] = (gfdEPL *)pNode;
    return pNode;
}

INCLUDE_ASM(fclCmbEplCheckPrepared);
INCLUDE_ASM(fclCmbEplRelease);
INCLUDE_ASM(fclCmbCellSetNodeTransform);
void fclCmbCellSetEplColor(gfdRGBA *result, gfdEPL **ppEPL)
{
    if (result) {
        gfdEPLSetColor(*ppEPL, result);
    }
}

#ifdef NON_MATCHING
// 5/24 words differ
void fclCmbEplSetVisible(char visible, gfdEPLNode **ppEpl)
{
    if (visible & 1) {
        if ((gfdEPLIsVisible((gfdEPLParam *)*ppEpl) & 1) == 0) {
            gfdEPLSetVisible((gfdEPL *)*ppEpl, 1);
        }
    } else {
        if (gfdEPLIsVisible((gfdEPLParam *)*ppEpl) & 1) {
            gfdEPLSetVisible((gfdEPL *)*ppEpl, 0);
        }
    }
}

#else
INCLUDE_ASM(fclCmbEplSetVisible);
#endif

INCLUDE_ASM(fclCmbDrawTextShadow);
INCLUDE_ASM(j_gfdMemFree_4);
INCLUDE_ASM(fclCmbLineListUpdate);
INCLUDE_ASM(fclCmbRootFlushMaskList);
INCLUDE_ASM(fclCmbRootDrawMaskPolyList);
INCLUDE_ASM(fclCmbRootFlushMaskListDefault);
void fclCmbRootDrawQuadList(f32 *pPoints, s32 count, s32 shadowId, s32 shadowFlags, u32 maskA, u32 maskB, u32 maskC, f32 shadowX, f32 shadowY, f32 shadowZ)
{
    if (count >= 1)
    {
        s64 i = 0;
        s64 end = 4 * count;
        do
        {
            fclCmbDrawTextShadow(
                0,
                (fclCmbRootPoint *)pPoints,
                (fclCmbRootPoint *)pPoints + 1,
                (fclCmbRootPoint *)pPoints + 2,
                (fclCmbRootPoint *)pPoints + 3,
                shadowId,
                shadowFlags,
                shadowX,
                shadowY,
                shadowZ,
                0.0f,
                0.0f,
                0.0f);
            i += 4;
            pPoints += 8;
        } while (i < end);
    }
    fclCmbRootFlushMaskList(maskA, maskB, maskC, 1.0f);
}

INCLUDE_ASM(fclCmbRootMaskQuadListDraw);
INCLUDE_ASM(fclCmbRectDraw);
INCLUDE_ASM(fclCmbViewMatrixDecompose);
INCLUDE_ASM(fclCmbWorldToScreen);
INCLUDE_ASM(gfdDrawQuad);
INCLUDE_ASM(sprMainInitSpriteFromTexture);
INCLUDE_ASM(fclCmbSpriteReqUpdate);
INCLUDE_ASM(fclCmbRootStateSetFlag);
INCLUDE_ASM(fclCmbRootMenuSetSyncParam);
INCLUDE_ASM(fclCmbRootStartLoadTask);
INCLUDE_ASM(fclCmbMuiMeshLoadUpdate);
INCLUDE_ASM(fclCmbListCreate);
INCLUDE_ASM(fclCmbCellCreate);
s32 fclCmbRootCheckReady(fclCmbRootState *pCmbRootState)
{
    return pCmbRootState->flags & 1;
}

INCLUDE_ASM(fclCmbRootReleaseResources);
void fclListDestroy(utlListWork_s **ppListWork)
{
    while (((u64)fclListFinishTailMovers(ppListWork) & 1) != 0) {
    }
    utlListDestroyHandle__(*ppListWork);
    *ppListWork = 0;
    gfdMemFree(ppListWork);
}

void fclCmbListPairDestroy(fclCmbListPair *pCmbListPair)
{
    utlListWork_s **ppListA = (utlListWork_s **)pCmbListPair->pListA;
    while (((u64)fclListFinishTailMovers(ppListA) & 1) != 0) {
    }
    utlListDestroyHandle__(*ppListA);
    *ppListA = 0;
    gfdMemFree(ppListA);
    utlListWork_s **ppListB = (utlListWork_s **)pCmbListPair->pListB;
    while (((u64)fclListFinishTailMovers(ppListB) & 1) != 0) {
    }
    utlListDestroyHandle__(*ppListB);
    *ppListB = 0;
    gfdMemFree(ppListB);
    gfdMemFree(pCmbListPair);
}

INCLUDE_ASM(fclCmbRootCheckFadeEnd);
bool fclCmbParamSetValue(fldCmbParam *pCmbParam, s32 id, s32 value, s32 index)
{
    pCmbParam->curId = id;
    pCmbParam[1].params[index] = value;
    bool changed = pCmbParam->prevId != pCmbParam->curId;
    pCmbParam->prevId = pCmbParam->curId;
    return changed;
}

INCLUDE_ASM(fclCmbRootStartLists);
INCLUDE_ASM(fclCmbListUpdate);
INCLUDE_ASM(fclWipeCreateFade);
INCLUDE_ASM(fclUiListStartAll);
#ifdef NON_MATCHING
// 8/28 words differ
void fclCmbRootRequestAnim(fclCmbRootState *pCmbRootState, s32 state, s32 a2, f32 a3, f32 a4)
{
    if (pCmbRootState->isInit == 0) {
        if (state > 34) {
            return;
        }
    } else if (state > 34 || pCmbRootState->curState == state) {
        return;
    }
    pCmbRootState->duration = a4;
    f32 timer = fclCmbRootAnimScales[state] * a3;
    pCmbRootState->nextState = state;
    pCmbRootState->baseId = a2;
    pCmbRootState->isInit = 1;
    pCmbRootState->timer = timer;
    memset(pCmbRootState->unk2d4, 0, 8);
    pCmbRootState->count = 0;
    pCmbRootState->idPair = 0xFFFFFFFF00000000LL;
}

#else
#ifdef NON_MATCHING
// 8/28 words differ
void fclCmbRootRequestAnim(fclCmbRootState *pCmbRootState, s32 state, s32 baseId, f32 speed, f32 duration)
{
    bool bAccept;
    if (!pCmbRootState->isInit)
    {
        bAccept = state <= 34;
    }
    else
    {
        bAccept = state <= 34 && pCmbRootState->curState != state;
    }
    if (bAccept)
    {
        pCmbRootState->duration = duration;
        f32 timer = fclCmbRootAnimScales[state] * speed;
        pCmbRootState->nextState = state;
        pCmbRootState->baseId = baseId;
        pCmbRootState->isInit = 1;
        pCmbRootState->timer = timer;
        *(s64 *)pCmbRootState->unk2d4 = 0;
        pCmbRootState->count = 0;
        pCmbRootState->idPair = 0xFFFFFFFF00000000LL;
    }
}
#else
INCLUDE_ASM(fclCmbRootRequestAnim);
#endif

#endif

INCLUDE_ASM(fclCmbRootCameraUpdate);
INCLUDE_ASM(fclCameraUpdate);
INCLUDE_ASM(fclCmbRootDrawScene);
#ifdef NON_MATCHING
// 47/2068 words differ
void fclMeshFadeUpdate(fclMeshFade *pFade)
{
    gfdMesh *pMesh = pFade->mesh;
    if (pFade->flags & 4)
    {
        if (pFade->scene)
        {
            gfdAnimController *pAnimController = gfdMeshGetAnimController(pFade->mesh);
            if (pAnimController)
            {
                bool bEnd;
                if (pFade->pEffect)
                {
                    bEnd = pFade->pEffect->pNode == 0;
                }
                else
                {
                    bEnd = gfdAnimControllerCheckEnd(pAnimController, 0);
                }
                if (bEnd)
                {
                    gfdSceneRemoveDelayed(pFade->scene, (gfdObject *)pMesh);
                    pFade->scene = 0;
                    pFade->flags &= ~4;
                }
            }
        }
    }
    if (pFade->flags & 0x40)
    {
        gfdAnimController *pAnimController = 0;
        if (pFade->scene)
        {
            pAnimController = gfdMeshGetAnimController(pFade->mesh);
        }
        if (pAnimController && !gfdAnimControllerCheckEnd(pAnimController, 0))
        {
        }
        else
        {
            if (pAnimController)
            {
                gfdAnimControllerSetAnimation(pAnimController, 0, pFade->animId, 0.0f, 1.0f, 1);
            }
            pFade->flags &= ~0x40;
        }
    }
    f32 alpha;
    if (pFade->flags & 0x10)
    {
        alpha = 255.0f - (pFade->fadeTime * 255.0f) / pFade->fadeDuration;
    }
    else if (pFade->flags & 0x20)
    {
        alpha = (pFade->fadeTime * 255.0f) / pFade->fadeDuration;
    }
    else
    {
        goto skip;
    }
    gfdMeshSetMaterialColor(pMesh, (s32)alpha | 0xFFFFFF00);
skip:
    if (pFade->fadeTime > 0.0f)
    {
        pFade->fadeTime = pFade->fadeTime - gfdGetDeltaTime();
        if (pFade->fadeTime < 0.0f)
        {
            pFade->fadeTime = 0.0f;
        }
    }
}
#else
INCLUDE_ASM(fclMeshFadeUpdate);
#endif

INCLUDE_ASM(fclCmbRootUpdateModelMaterial);
INCLUDE_ASM(fclCmbRootDrawMenuMainSwapArgs);
INCLUDE_ASM(fclCmbFadeUpdate);
#ifdef NON_MATCHING
// 33/52 words differ
void fclMeshSetInScene(fclMeshEntry *pEntry, char bEnable)
{
    gfdSceneMeshObject *pMeshObject = pEntry->meshObject;
    gfdRenderState *pState = gfdRenderGetState(0);
    if (bEnable & 1)
    {
        if (pEntry->scene == 0)
        {
            gfdSceneAdd((gfdRenderScene *)pState, pMeshObject, 0, 0);
            pEntry->scene = (gfdScene *)pState;
            gfdAnimController *pAnimController = gfdMeshGetAnimController((gfdMesh *)pMeshObject);
            if (pAnimController)
            {
                gfdAnimControllerSetAnimation(pAnimController, 0, 0, 0.0f, 1.0f, 0);
                gfdAnimControllerSetSpeed(pAnimController, 0, 1.0f);
            }
            pEntry->flags |= 0x40;
            pEntry->isInScene = 1;
        }
    }
    else if (pEntry->scene != 0)
    {
        gfdSceneRemoveDelayed(pEntry->scene, (gfdObject *)pMeshObject);
        pEntry->scene = 0;
    }
}
#else
INCLUDE_ASM(fclMeshSetInScene);
#endif

INCLUDE_ASM(fclSpriteSetupDraw);
INCLUDE_ASM(fclSpriteDrawBlend);
INCLUDE_ASM(fclCmbRootDrawSprite);
INCLUDE_ASM(fclCmbDrawSprite);
INCLUDE_ASM(fclSpriteDrawBlendArgs);
INCLUDE_ASM(fclSpriteDrawBlendThunk);
INCLUDE_ASM(fclSpriteDrawStencilMasked);
