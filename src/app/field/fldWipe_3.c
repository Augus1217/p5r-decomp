#include "include_asm.h"
#include "app/field/fldWipe_3.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "app/field/scn/fldScnChangeDungeon.h"
#include "app/camp/cmpPress.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/core/src/graphics/gfdRender.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/ps3/src/device/gfdDeviceRenderScreen.h"
#include "target/core/src/graphics/gfdCmdBuffer.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/graphics/gfdPrimitive.h"

INCLUDE_ASM(fldWipeGetWorkSize);
INCLUDE_ASM(fldWipeTrainRequest);
INCLUDE_ASM(fldWipeTrainLoadUpdate);
INCLUDE_ASM(fldWipeCreate);
s64 fldWipeCheckReady()
{
    return 1;
}

INCLUDE_ASM(fldWipeInit);
INCLUDE_ASM(fldWipeStateSetup);
INCLUDE_ASM(fldScnChangeResetEffect);
bool fldWipeCheckDone(fldWipeDone *pDone)
{
    fldWipeData_t *pWipe = (fldWipeData_t *)pDone->pOwner;
    if (pWipe != NULL && !(pWipe->flags & 2))
    {
        return false;
    }
    return !(pDone->flags & 2);
}

INCLUDE_ASM(fldWipeDraw_0);
void fldWipeScreenFillDraw(void)
{
    gfdRect rect;
    gfdRGBA color;

    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 6, 7);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 0, 0);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 0, 1, 1, 0);
    rect.x = 0.0f;
    rect.y = 0.0f;
    rect.w = (f32)gfdDeviceRenderGetScreenWidth() * 1.5f;
    rect.h = (f32)gfdDeviceRenderGetScreenHeight() * 1.5f;
    color.r = 0;
    color.g = 0;
    color.b = 0;
    color.a = 0;
    shdPrimRectangle2DCurrentPrio(&color, &rect, 0, 0.0f);
}

INCLUDE_ASM(fldWipeGradientDraw);
INCLUDE_ASM(fldWipeUpdateIn);
INCLUDE_ASM(fldAnimUpdate_0);
INCLUDE_ASM(fldShakeUpdate);
INCLUDE_ASM(fldWipeScrollUpdate);
INCLUDE_ASM(fldWipeSlotUpdate);
INCLUDE_ASM(fldFadeUpdate);
INCLUDE_ASM(fldWipeParticleUpdate);
INCLUDE_ASM(fldSlideUpdate_0);
INCLUDE_ASM(fldMiscBlinkUpdate);
INCLUDE_ASM(fldWipeUpdateIdle);
#ifdef NON_MATCHING
// 46/68 words differ
void fldWipeUpdateOut(fldAnimState *pState, f32 dt)
{
    f32 time = pState->frameAcc + dt;
    f32 rate = 0.0f;
    f32 step = time + time;
    pState->frameAcc = time;
    if (step >= 0.0f)
    {
        if (step > 1.0f)
        {
            pState->field_0 &= ~2;
            rate = 1.0f;
        }
        else
        {
            if (step >= 1.0f)
            {
                pState->field_0 &= ~2;
            }
            rate = step;
        }
    }
    pState->fadeT = 1.0f - rate;
    pState->outAlpha = 1.0f - rate;
    f32 alpha = time / 0.4f;
    f32 clamped = 0.0f;
    if (alpha >= 0.0f)
    {
        clamped = 1.0f;
        if (alpha <= 1.0f)
        {
            clamped = alpha;
        }
    }
    pState->outAlpha = 1.0f - clamped;
    pState->dstX = pState->startX + rate * (1664.0f - pState->startX);
    fldAnimUpdate_0(pState);
    fldShakeUpdate(pState);
    fldWipeScrollUpdate(pState);
    fldWipeSlotUpdate(pState);
    fldFadeUpdate(pState);
    fldWipeParticleUpdate(pState);
    fldSlideUpdate_0(pState);
    fldMiscBlinkUpdate(pState);
}
#else
INCLUDE_ASM(fldWipeUpdateOut);
#endif

INCLUDE_ASM(fldFrameUpdate);
INCLUDE_ASM(fldWipeLoad_0);
INCLUDE_ASM(fldWipeRainColorInit);
void fldWipeRelease(fldWipeScene *pScene)
{
    fldWipeData_t *pWipe = (fldWipeData_t *)pScene->pWipe;
    if (pWipe != NULL)
    {
        if (pWipe->flags & 2)
        {
            gfdTaskStartCore(NULL, "FLD_SCN_CHG_SBW_DATA_DEL", 14, 0, 0, 0, (s32(*)(gfdTask *, f32))fldWipeTask, NULL, NULL, pWipe, NULL);
        }
        else
        {
            fldWipeFree(pWipe);
        }
        pScene->pWipe = 0;
    }
    gfdName *pName = (gfdName *)pScene->pName;
    if (pName != NULL)
    {
        gfdTextureReleaseInside(pName);
        pScene->pName = 0;
    }
}

INCLUDE_ASM(fldWipeTask);
INCLUDE_ASM(fldWipeFree);
bool fldWipeIsReady(fldWipeSceneState *pState)
{
    fldWipeData_t *pWipe = (fldWipeData_t *)pState->pWipe;
    if (pWipe != NULL && !(pWipe->flags & 2))
    {
        return false;
    }
    if (pState->flags & 0x200)
    {
        return (pState->flags >> 8) & 1;
    }
    return !(pState->flags & 2);
}

#ifdef NON_MATCHING
// 21/180 words differ
u32 *fldSetKindFlags(u32 *flags, s32 kind, s32 sub)
{
    *flags &= ~0x6000;
    switch (kind)
    {
    case 5:
        *flags |= 0x4000;
        break;
    case 6:
        *flags |= 0x2000;
        break;
    case 7:
        *flags |= 0x2000;
        break;
    case 10:
        switch (sub)
        {
        case 4:
        case 8:
        case 11:
        case 12:
        case 13:
        case 15:
        case 17:
        case 21:
            *flags |= 0x2000;
            break;
        case 10:
        case 16:
            *flags |= 0x4000;
            break;
        }
        break;
    }
    return flags;
}
#else
INCLUDE_ASM(fldSetKindFlags);
#endif

INCLUDE_ASM(fldWipeSpawnSlot);
INCLUDE_ASM(fldWipeStripDraw);
INCLUDE_ASM(fldWipeLayerDraw);
INCLUDE_ASM(fldWipeSpriteListDraw);
INCLUDE_ASM(fldWipeQuadDraw);
INCLUDE_ASM(fldWipeFadeDraw);
INCLUDE_ASM(fldWipeTileDraw);
INCLUDE_ASM(fldWipeSpriteDraw);
INCLUDE_ASM(fldWipeMaskDraw_0);
#ifdef NON_MATCHING
// 2/48 words differ
void fldWipeColorFillDraw(s32 color, f32 z)
{
    s32 width = gfdDeviceRenderGetScreenWidth();
    s32 height = gfdDeviceRenderGetScreenHeight();
    if (width < 1)
    {
        return;
    }
    f32 w = (f32)width;
    f32 h = (f32)height;
    gfdIm2DVertexG4 *pVerts = (gfdIm2DVertexG4 *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 64);
    gfdDevMemSetZero(pVerts, 64);
    pVerts[1].rgba = color;
    pVerts[2].rgba = color;
    pVerts[3].rgba = color;
    pVerts[0].z = z;
    pVerts[1].z = z;
    pVerts[2].z = z;
    pVerts[3].z = z;
    pVerts[0].x = 0.0f;
    pVerts[0].y = 0.0f;
    pVerts[0].rgba = color;
    pVerts[1].x = 0.0f;
    pVerts[1].y = h;
    pVerts[2].x = w;
    pVerts[2].y = 0.0f;
    pVerts[3].x = w;
    pVerts[3].y = h;
    shdIm2DRenderPrimitiveG4(4, pVerts, 4, 1);
}
#else
INCLUDE_ASM(fldWipeColorFillDraw);
#endif

INCLUDE_ASM(fldWipeSpriteScaleDraw);
INCLUDE_ASM(fldWipeGetBufferSize);
INCLUDE_ASM(fldWipeMeshLoad);
INCLUDE_ASM(fldWipeMeshPrepare);
#ifdef NON_MATCHING
// 2/52 words differ
void fldCaptureCreate(fldCaptureBuffers *pBuffers, long double unused)
{
    if (pBuffers->pCaptureTexture == NULL)
    {
        pBuffers->pCaptureTexture = gfdTextureCreateBlank(j_gfdDeviceGetWidthA(), j_gfdDeviceGetHeight(), 4, 16);
    }
    if (pBuffers->pCaptureTextureAlt == NULL)
    {
        u32 width = (f32)(s32)j_gfdDeviceGetWidthA();
        u32 height = (f32)(s32)j_gfdDeviceGetHeight();
        pBuffers->pCaptureTextureAlt = gfdTextureCreateBlank(width, height, 4, 16);
    }
    if (!(pBuffers->bufFlags & 1))
    {
        gfdRenderCaptureEx(55, pBuffers->pCaptureTexture, 0);
        gfdRenderCaptureEx(55, pBuffers->pCaptureTextureAlt, 0);
        pBuffers->bufFlags |= 1;
    }
}
#else
INCLUDE_ASM(fldCaptureCreate);
#endif

INCLUDE_ASM(fldCaptureQueue);
INCLUDE_ASM(fldCaptureDraw_0);
gfdMesh *fldMeshCreate(fldMeshObj *pObj)
{
    gfdMesh *pMesh = gfdMeshCloneAsync(fldWipeMesh);
    pObj->pMesh = (s64)pMesh;
    return pMesh;
}

INCLUDE_ASM(fldMeshIsReady);
INCLUDE_ASM(fldSceneSetup);
