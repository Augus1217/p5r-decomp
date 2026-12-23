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
s64 fldFadeInit_0(fldFadeColorWork * a0)
{
    a0->color = 0xFF000000;
    return (s64)a0;
}

#ifdef NON_MATCHING
// 11/38 words differ
s64 fldProcFadeOut(fldProcFadeState *a0, f32 a1)
{
    gfdRGB color;
    u32 result;
    s16 flags;

    a0->state = 0;
    a0->fadeValue = a1;
    fldProcCameraSetup(a0);
    color.r = 0;
    color.g = 0;
    color.b = 0;
    gfdDeviceRenderSetFullscreenRenderClearColor(&color);
    flags = a0->flags;
    a0->flags = flags | 2;
    if ((flags & 0x400) == 0)
    {
        gfdRenderCaptureEx(0x57, (gfdTexture *)a0->pTexture, 0);
        a0->flags |= 0x400;
    }
    result = fldProcFadeIsDone();
    if ((result & 1) != 0)
    {
        result = cldBitIsSet(0);
        a0->flags |= 0x200;
    }
    a0->flags &= 0xEFFF;
    a0->mode = 0;
    return result;
}
#else
INCLUDE_ASM(fldProcFadeOut);
#endif

INCLUDE_ASM(fldMeshObjReset);
INCLUDE_ASM(fldFlagObjIsIdle);
INCLUDE_ASM(fldSlideUpdate);
void fldMenuDrawMasked(s64 a0, fldMenuDraw_t *a1)
{
    fldMenuRenderStateSet();
    s32 mode = a1->mode & 0xFFFF;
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
        fldPanelDrawQuad((gfdTexture *)a1->pTexture);
        gfdRenderSetStencilTestEnable(shdPrimCurrentRenderPrio(), 0);
        a1->flags |= 0x80;
    }
    else
    {
        gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 0);
        gfdRenderSetStencilTestEnable(shdPrimCurrentRenderPrio(), 1);
        gfdRenderSetStencilFunc(shdPrimCurrentRenderPrio(), 5, 0x80, 0xFF);
        gfdRenderSetStencilOp(shdPrimCurrentRenderPrio(), 0, 0, 0);
        fldPanelDrawQuad((gfdTexture *)a1->pTexture);
        gfdRenderSetStencilTestEnable(shdPrimCurrentRenderPrio(), 0);
    }
    gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 1);
}

gfdNode *fldSlideRelease(fldSlideRes *a0)
{
    gfdNode *result;
    gfdScene *scene = (gfdScene *)gfdRenderGetState(1);

    if ((a0->ctrlFlags & 4) != 0)
    {
        gfdSceneRemoveDelayed(scene, (gfdObject *)a0->pMeshObj);
        gfdNodeDetachChild((gfdNode *)a0->pNodeChild);
        a0->ctrlFlags &= ~4;
    }
    if (a0->pMeshObj != 0)
    {
        gfdMeshSetNode((gfdMesh *)a0->pMeshObj, NULL);
        gfdMeshReleaseDelayedAsync((gfdMesh *)a0->pMeshObj);
        a0->pMeshObj = 0;
    }
    if (a0->pNodeChild != 0)
    {
        gfdNodeRelease((gfdNode *)a0->pNodeChild);
        a0->pNodeChild = 0;
    }
    if (a0->pName != 0)
    {
        gfdTextureReleaseInside((gfdName *)a0->pName);
        a0->pName = 0;
    }
    if (a0->pSpriteRes != 0)
    {
        fldSpriteResRelease((gfdName **)a0->pSpriteRes);
        gfdMemFree((void *)a0->pSpriteRes);
        a0->pSpriteRes = 0;
    }
    scene = (gfdScene *)gfdRenderGetState(1);
    if ((a0->flags & 2) != 0)
    {
        gfdSceneRemoveDelayed(scene, (gfdObject *)a0->pMesh);
        gfdNodeDetachChild((gfdNode *)a0->pNode);
        a0->flags &= ~2;
    }
    if (a0->pMesh != 0)
    {
        gfdMeshSetNode((gfdMesh *)a0->pMesh, NULL);
        gfdMeshReleaseDelayedAsync((gfdMesh *)a0->pMesh);
        a0->pMesh = 0;
    }
    result = (gfdNode *)a0->pNode;
    if (result != NULL)
    {
        result = (gfdNode *)gfdNodeRelease(result);
        a0->pNode = 0;
    }
    a0->flags &= ~1;
    return result;
}

#ifdef NON_MATCHING
// 1/3 words differ
s64 fldFlagObjIsSet(fldFlagState *a0)
{
    u32 bits = a0->flagBits;
    return bits >> 7;
}
#else
INCLUDE_ASM(fldFlagObjIsSet);
#endif
