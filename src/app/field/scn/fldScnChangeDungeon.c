#include "include_asm.h"
#include "app/field/scn/fldScnChangeDungeon.h"
#include "app/field/fldProcPoint.h"
#include "app/calendar/cldScheduler.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "app/system/shared/shdPrimitive.h"
#include "app/field/panel/fldPanelWipe.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/field/panel/fldSpriteAnim.h"

INCLUDE_ASM(fldScnChangeDungeonSync);
INCLUDE_ASM(fldProcCameraSetup);
s64 fldFadeInit_0(fldFadeColorWork * pWork)
{
    pWork->color = 0xFF000000;
    return (s64)pWork;
}

#ifdef NON_MATCHING
// 11/38 words differ
s64 fldProcFadeOut(fldProcFadeState *pState, f32 fadeValue)
{
    gfdRGB color;
    u32 result;
    s16 flags;

    pState->state = 0;
    pState->fadeValue = fadeValue;
    fldProcCameraSetup(pState);
    color.r = 0;
    color.g = 0;
    color.b = 0;
    gfdDeviceRenderSetFullscreenRenderClearColor(&color);
    flags = pState->flags;
    pState->flags = flags | 2;
    if ((flags & 0x400) == 0)
    {
        gfdRenderCaptureEx(0x57, (gfdTexture *)pState->pTexture, 0);
        pState->flags |= 0x400;
    }
    result = fldProcFadeIsDone();
    if ((result & 1) != 0)
    {
        result = cldBitIsSet(0);
        pState->flags |= 0x200;
    }
    pState->flags &= 0xEFFF;
    pState->mode = 0;
    return result;
}
#else
INCLUDE_ASM(fldProcFadeOut);
#endif

INCLUDE_ASM(fldMeshObjReset);
INCLUDE_ASM(fldFlagObjIsIdle);
INCLUDE_ASM(fldSlideUpdate);
void fldMenuDrawMasked(s64 a0, fldMenuDraw_t *pDraw)
{
    fldMenuRenderStateSet();
    s32 mode = pDraw->mode & 0xFFFF;
    if (mode != 3)
    {
        if (mode != 2)
        {
            return;
        }
        gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 0);
        gfdRenderSetStencilTestEnable(shdPrimCurrentRenderPrio(), 1);
        gfdRenderSetStencilFunc(shdPrimCurrentRenderPrio(), 5, 0x80, 0xFF);
        gfdRenderSetStencilOp(shdPrimCurrentRenderPrio(), 0, 0, 0);
        fldPanelDrawQuad((gfdTexture *)pDraw->pTexture);
        gfdRenderSetStencilTestEnable(shdPrimCurrentRenderPrio(), 0);
        pDraw->flags |= 0x80;
    }
    else
    {
        gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 0);
        gfdRenderSetStencilTestEnable(shdPrimCurrentRenderPrio(), 1);
        gfdRenderSetStencilFunc(shdPrimCurrentRenderPrio(), 5, 0x80, 0xFF);
        gfdRenderSetStencilOp(shdPrimCurrentRenderPrio(), 0, 0, 0);
        fldPanelDrawQuad((gfdTexture *)pDraw->pTexture);
        gfdRenderSetStencilTestEnable(shdPrimCurrentRenderPrio(), 0);
    }
    gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 1);
}

gfdNode *fldSlideRelease(fldSlideRes *pRes)
{
    gfdNode *result;
    gfdScene *scene = (gfdScene *)gfdRenderGetState(1);

    if ((pRes->ctrlFlags & 4) != 0)
    {
        gfdSceneRemoveDelayed(scene, (gfdObject *)pRes->pMeshObj);
        gfdNodeDetachChild((gfdNode *)pRes->pNodeChild);
        pRes->ctrlFlags &= ~4;
    }
    if (pRes->pMeshObj != 0)
    {
        gfdMeshSetNode((gfdMesh *)pRes->pMeshObj, NULL);
        gfdMeshReleaseDelayedAsync((gfdMesh *)pRes->pMeshObj);
        pRes->pMeshObj = 0;
    }
    if (pRes->pNodeChild != 0)
    {
        gfdNodeRelease((gfdNode *)pRes->pNodeChild);
        pRes->pNodeChild = 0;
    }
    if (pRes->pName != 0)
    {
        gfdTextureReleaseInside((gfdName *)pRes->pName);
        pRes->pName = 0;
    }
    if (pRes->pSpriteRes != 0)
    {
        fldSpriteResRelease((gfdName **)pRes->pSpriteRes);
        gfdMemFree((void *)pRes->pSpriteRes);
        pRes->pSpriteRes = 0;
    }
    scene = (gfdScene *)gfdRenderGetState(1);
    if ((pRes->flags & 2) != 0)
    {
        gfdSceneRemoveDelayed(scene, (gfdObject *)pRes->pMesh);
        gfdNodeDetachChild((gfdNode *)pRes->pNode);
        pRes->flags &= ~2;
    }
    if (pRes->pMesh != 0)
    {
        gfdMeshSetNode((gfdMesh *)pRes->pMesh, NULL);
        gfdMeshReleaseDelayedAsync((gfdMesh *)pRes->pMesh);
        pRes->pMesh = 0;
    }
    result = (gfdNode *)pRes->pNode;
    if (result != NULL)
    {
        result = (gfdNode *)gfdNodeRelease(result);
        pRes->pNode = 0;
    }
    pRes->flags &= ~1;
    return result;
}

#ifdef NON_MATCHING
// 1/3 words differ
s64 fldFlagObjIsSet(fldFlagState *pState)
{
    u32 bits = pState->flagBits;
    return bits >> 7;
}
#else
INCLUDE_ASM(fldFlagObjIsSet);
#endif
