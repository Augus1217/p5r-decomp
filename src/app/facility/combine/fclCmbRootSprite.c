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
#include "target/core/src/graphics/gfdIm2D.h"
#include "target/core/src/graphics/gfdCmdBuffer.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/graphics/gfdPrimitive.h"
#include "app/camp/cmpPersonaFront.h"
#include "app/utility/utlMover.h"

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
void fclCmbRotatePoint(f32 *pX, f32 *pY, f32 centerX, f32 centerY, f32 angle)
{
    f32 rad = angle * 0.017453292f;
    f32 sn = j_sinf_got(rad);
    f32 cs = j_cosf_got(rad);
    f32 dx = *pX - centerX;
    f32 dy = *pY - centerY;
    f32 x = (cs * dx - sn * dy) + 0.0f;
    f32 y = (sn * dx + cs * dy) + 0.0f;
    *pX = x + centerX;
    *pY = y + centerY;
}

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
void fclCmbRectDraw(s32 colorA, s32 colorB, s32 colorC, s32 colorD, char bBlend, u32 prio, f32 posX, f32 posY, f32 z, f32 width, f32 height)
{
    gfdPrimVertexColors colors;
    gfdPrimRect rect;

    if (bBlend & 1)
    {
        gfdRenderStateSet(prio, 9, 1);
        gfdRenderSetBlendOp(prio, 0, 0);
        gfdRenderSetBlendFunc(prio, 4, 5, 0, 1);
    }
    u8 *pColors = (u8 *)&colors;
    pColors[0] = (u32)colorA >> 24;
    pColors[1] = (u32)colorA >> 16;
    pColors[2] = (u32)colorA >> 8;
    pColors[4] = (u32)colorC >> 24;
    pColors[5] = (u32)colorC >> 16;
    pColors[6] = (u32)colorC >> 8;
    pColors[8] = (u32)colorB >> 24;
    pColors[9] = (u32)colorB >> 16;
    pColors[10] = (u32)colorB >> 8;
    pColors[3] = colorA;
    pColors[7] = colorC;
    pColors[11] = colorB;
    pColors[15] = colorD;
    *(f32 *)&rect.posX = posX;
    *(f32 *)&rect.posY = posY;
    rect.width = width;
    rect.height = height;
    pColors[12] = (u32)colorD >> 24;
    pColors[13] = (u32)colorD >> 16;
    pColors[14] = (u32)colorD >> 8;
    gfdPrimRectangle2DVC(prio, &colors, &rect, z);
}

INCLUDE_ASM(fclCmbViewMatrixDecompose);
INCLUDE_ASM(fclCmbWorldToScreen);
#ifdef NON_MATCHING
// 50/244 words differ
void gfdDrawQuad(gfdQuadArgs *pArgs, s32 color, gfdTexture *pTexture, f32 *pUvRect, char bFilter, u32 renderPrio)
{
    f32 uv[4];
    if (pUvRect)
    {
        gfdDevMemCopy(uv, pUvRect, 16);
    }
    else
    {
        uv[0] = 0.0f;
        uv[1] = 0.0f;
        uv[2] = 1.0f;
        uv[3] = 1.0f;
    }
    gfdIm2DVertex *pVerts = (gfdIm2DVertex *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 96);
    pVerts[0].x = pArgs->xA;
    pVerts[0].y = pArgs->yA;
    pVerts[0].z = pArgs->zA;
    pVerts[1].x = pArgs->xB;
    pVerts[1].y = pArgs->yB;
    pVerts[1].z = pArgs->zB;
    pVerts[2].x = pArgs->xD;
    pVerts[2].y = pArgs->yD;
    pVerts[2].z = pArgs->zD;
    pVerts[3].x = pArgs->xC;
    pVerts[3].y = pArgs->yC;
    pVerts[3].z = pArgs->zC;
    pVerts[3].rgba = color;
    pVerts[2].rgba = color;
    pVerts[2].u = uv[0];
    pVerts[3].v = uv[1];
    pVerts[2].v = uv[1];
    f32 bottom = uv[1] + uv[3];
    pVerts[1].v = bottom;
    pVerts[0].v = bottom;
    pVerts[0].rgba = color;
    pVerts[0].u = uv[0];
    pVerts[1].rgba = color;
    f32 right = uv[2] + uv[0];
    pVerts[1].u = right;
    pVerts[3].u = right;
    if (bFilter & 1)
    {
        gfdTextureSetFilter(pTexture, 1, 1);
    }
    else
    {
        gfdTextureSetFilter(pTexture, 0, 0);
    }
    gfdTextureSetWrap(pTexture, 2, 2);
    gfdRenderSetAlphaFunc(renderPrio, 0, pTexture);
    gfdRenderSetTransformWorld(renderPrio, fldIdentityMatrix);
    gfdIm2DRenderPrimitive(renderPrio, 4, (s64)pVerts, 4, 0, 0);
}

#else
#ifdef NON_MATCHING
// 50/244 words differ
void gfdDrawQuad(gfdQuadArgs *pArgs, s32 color, gfdTexture *pTexture, f32 *pUvRect, char bFilter, u32 renderPrio)
{
    f32 uv[4];
    gfdIm2DVertex *pVerts;
    f32 bottom;
    f32 right;

    if (pUvRect != NULL)
    {
        gfdDevMemCopy(uv, pUvRect, 16);
    }
    else
    {
        uv[0] = 0.0f;
        uv[1] = 0.0f;
        uv[2] = 1.0f;
        uv[3] = 1.0f;
    }
    pVerts = (gfdIm2DVertex *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 96);
    pVerts[0].x = pArgs->xA;
    pVerts[0].y = pArgs->yA;
    pVerts[0].z = pArgs->zA;
    pVerts[1].x = pArgs->xB;
    pVerts[1].y = pArgs->yB;
    pVerts[1].z = pArgs->zB;
    pVerts[2].x = pArgs->xD;
    pVerts[2].y = pArgs->yD;
    pVerts[2].z = pArgs->zD;
    pVerts[3].x = pArgs->xC;
    pVerts[3].y = pArgs->yC;
    pVerts[3].z = pArgs->zC;
    pVerts[3].rgba = color;
    pVerts[2].rgba = color;
    pVerts[2].u = uv[0];
    pVerts[3].v = uv[1];
    pVerts[2].v = uv[1];
    bottom = uv[1] + uv[3];
    pVerts[1].v = bottom;
    pVerts[0].v = bottom;
    pVerts[0].rgba = color;
    pVerts[0].u = uv[0];
    pVerts[1].rgba = color;
    right = uv[2] + uv[0];
    pVerts[1].u = right;
    pVerts[3].u = right;
    if (bFilter & 1)
    {
        gfdTextureSetFilter(pTexture, 1, 1);
    }
    else
    {
        gfdTextureSetFilter(pTexture, 0, 0);
    }
    gfdTextureSetWrap(pTexture, 2, 2);
    gfdRenderSetAlphaFunc(renderPrio, 0, pTexture);
    gfdRenderSetTransformWorld(renderPrio, fldIdentityMatrix);
    gfdIm2DRenderPrimitive(renderPrio, 4, (s64)pVerts, 4, 0, 0);
}

#else
#ifdef NON_MATCHING
// 46/96 words differ
void gfdDrawQuad(gfdQuadArgs *pArgs, s32 color, gfdTexture *pTexture, f32 *pUvRect, char bFilter, u32 renderPrio)
{
    f32 uv[4];
    if (pUvRect != NULL) {
        gfdDevMemCopy(uv, pUvRect, 16);
    } else {
        uv[0] = 0.0f;
        uv[1] = 0.0f;
        uv[2] = 1.0f;
        uv[3] = 1.0f;
    }
    gfdIm2DVertex *pVerts = (gfdIm2DVertex *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 96);
    pVerts[0].x = pArgs->xA;
    pVerts[0].y = pArgs->yA;
    pVerts[0].z = pArgs->zA;
    pVerts[1].x = pArgs->xB;
    pVerts[1].y = pArgs->yB;
    pVerts[1].z = pArgs->zB;
    pVerts[2].x = pArgs->xD;
    pVerts[2].y = pArgs->yD;
    pVerts[2].z = pArgs->zD;
    pVerts[3].x = pArgs->xC;
    pVerts[3].y = pArgs->yC;
    pVerts[3].z = pArgs->zC;
    f32 u0 = uv[0];
    f32 v0 = uv[1];
    f32 du = uv[2];
    f32 dv = uv[3];
    pVerts[3].rgba = color;
    pVerts[2].rgba = color;
    pVerts[2].u = u0;
    pVerts[3].v = v0;
    pVerts[2].v = v0;
    f32 bottom = v0 + dv;
    pVerts[1].v = bottom;
    pVerts[0].v = bottom;
    pVerts[0].rgba = color;
    pVerts[0].u = u0;
    pVerts[1].rgba = color;
    f32 right = du + u0;
    pVerts[1].u = right;
    pVerts[3].u = right;
    if (bFilter & 1) {
        gfdTextureSetFilter(pTexture, 1, 1);
    } else {
        gfdTextureSetFilter(pTexture, 0, 0);
    }
    gfdTextureSetWrap(pTexture, 2, 2);
    gfdRenderSetAlphaFunc(renderPrio, 0, pTexture);
    gfdRenderSetTransformWorld(renderPrio, fldIdentityMatrix);
    gfdIm2DRenderPrimitive(renderPrio, 4, pVerts, 4, 0, 0);
}
#else
INCLUDE_ASM(gfdDrawQuad);
#endif

#endif

#endif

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
    while (fclListFinishTailMovers(ppListWork)) {
    }
    utlListDestroyHandle__(*ppListWork);
    *ppListWork = 0;
    gfdMemFree(ppListWork);
}

void fclCmbListPairDestroy(fclCmbListPair *pCmbListPair)
{
    utlListWork_s **ppListA = (utlListWork_s **)pCmbListPair->pListA;
    while (fclListFinishTailMovers(ppListA)) {
    }
    utlListDestroyHandle__(*ppListA);
    *ppListA = 0;
    gfdMemFree(ppListA);
    utlListWork_s **ppListB = (utlListWork_s **)pCmbListPair->pListB;
    while (fclListFinishTailMovers(ppListB)) {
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

#ifdef NON_MATCHING
// 63/76 words differ
void fclCmbRootStartLists(fldCmbRootState *a0)
{
    f32 timer = 0.0f;
    s64 i = 0;
    s64 layout;
    do {
        utlListWork_s ***ppSlot = &((fclCmbRootState *)a0)->pListM + i;
        utlListWork_s *pSlot = *ppSlot;
        while (fclListFinishTailMovers(pSlot)) {
        }
        f32 delay = fclCmbRootListDelays[5 * a0->layoutIndex + i];
        delay = delay * (f32)gfdGetBaseFPS();
        fclCmbWipeWork *pWipe = evtWipeCreate_0(pSlot);
        utlMoverWork_s *pMover = (utlMoverWork_s *)pWipe->pMoverAux;
        pWipe->kind = 0;
        pWipe->timer = timer;
        utlMoverSetParamHermite(pMover, 0, 0, 0, delay);
        utlMoverAddItem(pMover, 0, 0.0f, 1.0f);
        pWipe->stepSize = 0;
        pWipe->rate = 1065353216;
        fclUiListStartAll(pSlot);
        layout = a0->layoutIndex;
        timer += fclCmbRootListDelays[5 * layout + i++] * 0.95f;
    } while (i < fclCmbRootListCounts[layout]);
}
#else
INCLUDE_ASM(fclCmbRootStartLists);
#endif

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
#ifdef NON_MATCHING
// 8/28 words differ
void fclCmbRootRequestAnim(fclCmbRootState *pCmbRootState, s32 state, s32 baseId, f32 speed, f32 duration)
{
    if (pCmbRootState->isInit == 0)
    {
        if (state > 34)
        {
            return;
        }
    }
    else if (state > 34 || pCmbRootState->curState == state)
    {
        return;
    }

    pCmbRootState->duration = duration;
    f32 timer = fclCmbRootAnimScales[state] * speed;
    pCmbRootState->nextState = state;
    pCmbRootState->baseId = baseId;
    pCmbRootState->isInit = 1;
    pCmbRootState->timer = timer;
    *(u64 *)pCmbRootState->unk2d4 = 0;
    pCmbRootState->count = 0;
    pCmbRootState->idPair = 0xFFFFFFFF00000000LL;
}

#else
#ifdef NON_MATCHING
// 8/28 words differ
void fclCmbRootRequestAnim(fclCmbRootState *pCmbRootState, s32 state, s32 baseId, f32 speed, f32 duration)
{
    if (pCmbRootState->isInit == 0) {
        if (state > 34) {
            return;
        }
    } else if (state > 34 || pCmbRootState->curState == state) {
        return;
    }
    pCmbRootState->duration = duration;
    f32 timer = fclCmbRootAnimScales[state] * speed;
    pCmbRootState->nextState = state;
    pCmbRootState->baseId = baseId;
    pCmbRootState->isInit = 1;
    pCmbRootState->timer = timer;
    memset(pCmbRootState->unk2d4, 0, 8);
    pCmbRootState->count = 0;
    pCmbRootState->idPair = -4294967296LL;
}
#else
INCLUDE_ASM(fclCmbRootRequestAnim);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 10/44 words differ
void fclCmbRootCameraUpdate(void *pWork)
{
    fclCmbRootState *pState = (fclCmbRootState *)pWork;
    fclCameraSource *pBgCamera = (fclCameraSource *)pState->pMesh;
    s32 flags = pState->flags;
    bool bOpaque = (flags & 2) == 0;
    fclCameraOut out;

    fclCameraUpdate(pBgCamera, "Camera_bg", gfdRenderGetState(0), bOpaque, &out, 0.0f);
    u64 dirXY = *(u64 *)&out.dirX;
    f32 dirZ = out.dirZ;
    *(u64 *)&pState->unk2fc[4] = dirXY;
    *(f32 *)&pState->unk2fc[12] = dirZ;
    if ((pState->flags & 4) == 0)
    {
        fclCameraSource *pUiCamera = (fclCameraSource *)pState->pObjFourth;
        fclCameraUpdate(pUiCamera, "Camera_ui_pos", gfdRenderGetState(1), 1, NULL, 1.0f);
    }
}

#else
#ifdef NON_MATCHING
// 10/44 words differ
void fclCmbRootCameraUpdate(void *pWork)
{
    fclCmbRootState *pState = (fclCmbRootState *)pWork;
    fclCameraSource *pBgCamera = (fclCameraSource *)pState->pMesh;
    s32 flags = pState->flags;
    bool bOpaque = (flags & 2) == 0;
    fclCameraOut out;

    fclCameraUpdate(pBgCamera, "Camera_bg", gfdRenderGetState(0), bOpaque, &out, 0.0f);
    *(u64 *)&pState->unk2fc[4] = *(u64 *)&out.dirX;
    *(f32 *)&pState->unk2fc[12] = out.dirZ;
    if (((u8)pState->flags & 4) == 0)
    {
        fclCameraSource *pUiCamera = (fclCameraSource *)pState->pObjFourth;

        fclCameraUpdate(pUiCamera, "Camera_ui_pos", gfdRenderGetState(1), 1, NULL, 1.0f);
    }
}

#else
#ifdef NON_MATCHING
// 10/44 words differ
void fclCmbRootCameraUpdate(void *a0)
{
    fclCmbRootState *pCmbRootState = (fclCmbRootState *)a0;
    fclCameraOut camOut;
    fclCameraSource *pSource = (fclCameraSource *)pCmbRootState->pMesh;
    char bFlag;
    if (pCmbRootState->flags & 2) {
        bFlag = 0;
    } else {
        bFlag = 1;
    }
    gfdScene *pScene = gfdRenderGetState(0);
    fclCameraUpdate(pSource, "Camera_bg", pScene, bFlag, &camOut, 0.0f);
    *(u64 *)&pCmbRootState->unk2fc[4] = *(u64 *)&camOut.dirX;
    *(f32 *)&pCmbRootState->unk2fc[12] = camOut.dirZ;
    if ((pCmbRootState->flags & 4) == 0) {
        fclCameraSource *pUiSource = (fclCameraSource *)pCmbRootState->pObjFourth;
        gfdScene *pUiScene = gfdRenderGetState(1);
        fclCameraUpdate(pUiSource, "Camera_ui_pos", pUiScene, 1, 0, 1.0f);
    }
}
#else
INCLUDE_ASM(fclCmbRootCameraUpdate);
#endif

#endif

#endif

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
#ifdef NON_MATCHING
// 79/84 words differ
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
                    pFade->scene = NULL;
                    pFade->flags &= ~4;
                }
            }
        }
    }
    if (pFade->flags & 0x40)
    {
        gfdAnimController *pAnimController = NULL;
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
        f32 deltaTime = gfdGetDeltaTime();
        pFade->fadeTime = pFade->fadeTime - deltaTime;
        if (pFade->fadeTime < 0.0f)
        {
            pFade->fadeTime = 0.0f;
        }
    }
}

#else
#ifdef NON_MATCHING
// 47/2068 words differ
void fclMeshFadeUpdate(fclMeshFade *pFade)
{
    gfdMesh *pMesh = pFade->mesh;
    gfdAnimController *pAnimController;
    f32 alpha;

    if ((pFade->flags & 4) != 0 && pFade->scene != NULL)
    {
        pAnimController = gfdMeshGetAnimController(pFade->mesh);
        if (pAnimController != NULL)
        {
            bool bEnd;

            if (pFade->pEffect != NULL)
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
                pFade->scene = NULL;
                pFade->flags &= ~4;
            }
        }
    }
    if ((pFade->flags & 0x40) != 0)
    {
        if (pFade->scene != NULL)
        {
            pAnimController = gfdMeshGetAnimController(pFade->mesh);
            if (pAnimController != NULL)
            {
                if (!gfdAnimControllerCheckEnd(pAnimController, 0))
                {
                    goto fade;
                }
                gfdAnimControllerSetAnimation(pAnimController, 0, pFade->animId, 0.0f, 1.0f, 1);
            }
        }
        pFade->flags &= ~0x40;
    }
fade:
    if ((pFade->flags & 0x10) != 0)
    {
        alpha = 255.0f - (pFade->fadeTime * 255.0f) / pFade->fadeDuration;
    }
    else if ((pFade->flags & 0x20) != 0)
    {
        alpha = (pFade->fadeTime * 255.0f) / pFade->fadeDuration;
    }
    else
    {
        goto update;
    }
    gfdMeshSetMaterialColor(pMesh, (s32)alpha | 0xFFFFFF00);
update:
    if (pFade->fadeTime > 0.0f)
    {
        f32 deltaTime = gfdGetDeltaTime();

        pFade->fadeTime = pFade->fadeTime - deltaTime;
        if (pFade->fadeTime < 0.0f)
        {
            pFade->fadeTime = 0.0f;
        }
    }
}

#else
#ifdef NON_MATCHING
// 80/84 words differ
void fclMeshFadeUpdate(fclMeshFade *a0)
{
    gfdMesh *pMesh = a0->mesh;
    if ((a0->flags & 4) && a0->scene != NULL) {
        gfdAnimController *pCtrl = gfdMeshGetAnimController(a0->mesh);
        if (pCtrl != NULL) {
            bool bRemove;
            if (a0->pEffect != NULL) {
                bRemove = a0->pEffect->pNode == 0;
            } else {
                bRemove = gfdAnimControllerCheckEnd(pCtrl, 0);
            }
            if (bRemove) {
                gfdSceneRemoveDelayed(a0->scene, (gfdObject *)pMesh);
                a0->scene = NULL;
                a0->flags &= ~4;
            }
        }
    }
    s32 flags = a0->flags;
    if (flags & 0x40) {
        bool bClear = true;
        if (a0->scene != NULL) {
            gfdAnimController *pCtrl = gfdMeshGetAnimController(a0->mesh);
            if (pCtrl != NULL) {
                if (!gfdAnimControllerCheckEnd(pCtrl, 0)) {
                    bClear = false;
                } else {
                    gfdAnimControllerSetAnimation(pCtrl, 0, a0->animId, 0.0f, 1.0f, 1);
                }
            }
        }
        if (bClear) {
            flags = a0->flags & ~0x40;
            a0->flags = flags;
        } else {
            flags = a0->flags;
        }
    }
    if (flags & 0x10) {
        f32 alpha = 255.0f - (a0->fadeTime * 255.0f) / a0->fadeDuration;
        gfdMeshSetMaterialColor(pMesh, (s32)alpha | 0xFFFFFF00);
    } else if (flags & 0x20) {
        f32 alpha = (a0->fadeTime * 255.0f) / a0->fadeDuration;
        gfdMeshSetMaterialColor(pMesh, (s32)alpha | 0xFFFFFF00);
    }
    if (a0->fadeTime > 0.0f) {
        f32 t = a0->fadeTime - gfdGetDeltaTime();
        a0->fadeTime = t;
        if (t < 0.0f) {
            a0->fadeTime = 0.0f;
        }
    }
}
#else
INCLUDE_ASM(fclMeshFadeUpdate);
#endif

#endif

#endif

#endif

INCLUDE_ASM(fclCmbRootUpdateModelMaterial);
INCLUDE_ASM(fclCmbRootDrawMenuMainSwapArgs);
INCLUDE_ASM(fclCmbFadeUpdate);
#ifdef NON_MATCHING
// 33/52 words differ
void fclMeshSetInScene(fclMeshEntry *pEntry, char bEnable)
{
    gfdSceneMeshObject *pMeshObject = pEntry->meshObject;
    gfdScene *pState = gfdRenderGetState(0);
    if (bEnable & 1)
    {
        if (pEntry->scene == 0)
        {
            gfdSceneAdd((gfdRenderScene *)pState, pMeshObject, 0, 0);
            pEntry->scene = pState;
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
#ifdef NON_MATCHING
// 33/52 words differ
void fclMeshSetInScene(fclMeshEntry *pEntry, char bEnable)
{
    gfdSceneMeshObject *pMeshObject = pEntry->meshObject;
    gfdScene *pState = gfdRenderGetState(0);
    gfdScene *pScene = pEntry->scene;
    if (!(bEnable & 1))
    {
        if (pScene)
        {
            gfdSceneRemoveDelayed(pScene, (gfdObject *)pMeshObject);
            pEntry->scene = NULL;
        }
    }
    else if (!pScene)
    {
        gfdSceneAdd((gfdRenderScene *)pState, pMeshObject, NULL, 0);
        pEntry->scene = pState;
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

#else
#ifdef NON_MATCHING
// 33/52 words differ
void fclMeshSetInScene(fclMeshEntry *pEntry, char bEnable)
{
    gfdSceneMeshObject *pMeshObject = pEntry->meshObject;
    gfdScene *pState = gfdRenderGetState(0);

    if (bEnable & 1)
    {
        if (pEntry->scene == NULL)
        {
            gfdSceneAdd((gfdRenderScene *)pState, pMeshObject, NULL, 0);
            pEntry->scene = pState;
            gfdAnimController *pAnimController = gfdMeshGetAnimController((gfdMesh *)pMeshObject);
            if (pAnimController != NULL)
            {
                gfdAnimControllerSetAnimation(pAnimController, 0, 0, 0.0f, 1.0f, 0);
                gfdAnimControllerSetSpeed(pAnimController, 0, 1.0f);
            }
            pEntry->flags |= 0x40;
            pEntry->isInScene = 1;
        }
    }
    else if (pEntry->scene != NULL)
    {
        gfdSceneRemoveDelayed(pEntry->scene, (gfdObject *)pMeshObject);
        pEntry->scene = NULL;
    }
}

#else
#ifdef NON_MATCHING
// 33/52 words differ
void fclMeshSetInScene(fclMeshEntry *pEntry, char bEnable)
{
    gfdSceneMeshObject *pMeshObject = pEntry->meshObject;
    gfdScene *pState = gfdRenderGetState(0);
    gfdScene *pScene = pEntry->scene;
    if (bEnable & 1) {
        if (pScene != NULL) {
            return;
        }
        gfdSceneAdd((gfdRenderScene *)pState, pMeshObject, NULL, 0);
        pEntry->scene = pState;
        gfdAnimController *pCtrl = gfdMeshGetAnimController((gfdMesh *)pMeshObject);
        if (pCtrl != NULL) {
            gfdAnimControllerSetAnimation(pCtrl, 0, 0, 0.0f, 1.0f, 0);
            gfdAnimControllerSetSpeed(pCtrl, 0, 1.0f);
        }
        pEntry->flags |= 0x40;
        pEntry->isInScene = 1;
        return;
    }
    if (pScene != NULL) {
        gfdSceneRemoveDelayed(pScene, (gfdObject *)pMeshObject);
        pEntry->scene = NULL;
    }
}
#else
INCLUDE_ASM(fclMeshSetInScene);
#endif

#endif

#endif

#endif

INCLUDE_ASM(fclSpriteSetupDraw);
INCLUDE_ASM(fclSpriteDrawBlend);
INCLUDE_ASM(fclCmbRootDrawSprite);
INCLUDE_ASM(fclCmbDrawSprite);
INCLUDE_ASM(fclSpriteDrawBlendArgs);
INCLUDE_ASM(fclSpriteDrawBlendThunk);
INCLUDE_ASM(fclSpriteDrawStencilMasked);
