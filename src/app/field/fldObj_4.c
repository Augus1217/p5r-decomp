#include "include_asm.h"
#include "app/field/fldObj_4.h"
#include "app/camp/cmpSet.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "app/system/shared/shdPrimitive.h"
#include "app/graphics/sprite/sprMain.h"
#include "app/camp/cmpWidget_types.h"
#include "app/field/panel/fldPanelWipe.h"
#include "app/field/panel/fldSpriteAnim.h"
#include "app/data/datGlobal.h"

fldPanelStampRange *fldObjSetRequest(fldPanelStampRange *pRange)
{
    pRange->value = 4;
    pRange->modelNo |= 4;
    return &pRange->modelNo;
}

bool fldObjIsActive(u8 *pFlags)
{
    return (*pFlags & 4) == 0;
}

INCLUDE_ASM(fldObjUpdate);
INCLUDE_ASM(fldWipeDraw_1);
void fldObjReleaseAll_0(fldCaptureBuffers *pBuffers)
{
    fldObjRelease(&pBuffers->meshSlot);
    if (pBuffers->pCaptureTexture) {
        gfdTextureRelease(pBuffers->pCaptureTexture);
        pBuffers->pCaptureTexture = 0;
    }
    if (pBuffers->pCaptureTextureAlt) {
        gfdTextureRelease(pBuffers->pCaptureTextureAlt);
        pBuffers->pCaptureTextureAlt = 0;
    }
}

void fldObjRelease(fldPanelMeshSlot *pSlot)
{
    if (pSlot->flags) {
        gfdSceneRemoveDelayed((gfdScene *)gfdRenderGetState(1), (gfdObject *)pSlot->pMesh);
        gfdMeshSetNode(pSlot->pMesh, NULL);
        if (pSlot->pNode) {
            gfdNodeDetachChild(pSlot->pNode);
        }
        pSlot->flags = 0;
    }
    if (pSlot->pNode) {
        gfdNodeReleaseDelayed(pSlot->pNode);
        pSlot->pNode = 0;
    }
    if (pSlot->pMesh) {
        gfdMeshReleaseDelayed(pSlot->pMesh);
        pSlot->pMesh = 0;
    }
}

bool fldObjIsDone(fldFlagDoneObj *pObj)
{
    return (u16)pObj->doneState > 1;
}

void fldRenderStateSetup(void)
{
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 6, 7);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 4, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 15);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 5, 1);
    gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 1);
    gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 0, 0);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 4, 5, 4, 5);
}

INCLUDE_ASM(fldScreenTextureDraw_1);
s32 fldWipeTextureWorkSize(void)
{
    return 576;
}

#ifdef NON_MATCHING
// 3/72 words differ
gfdTexture *fldWipeTextureCreate_0(fldWipeTexture *pWipe)
{
    gfdTexture *pTexture;

    pWipe->pathIdx = 1;
    if (datGetFlag(170))
    {
        pWipe->pathIdx = 2;
    }
    else if (!datGetFlag(0x5000003D) && (datGetFlag(0x5000003E) || datGetFlag(0x50000014) || datGetFlag(0x50000015) || datGetFlag(0x50000016)))
    {
        pWipe->pathIdx = 0;
        pWipe->flags |= 0x10;
    }
    if (!(pWipe->flags & 0x10) && datGetFlag(1288))
    {
        pWipe->flags |= 0x20;
    }
    pWipe->pHandle = (s64)sprCreateHandleFromPath((char *)FLD_WIPE_SPR_PATHS[pWipe->pathIdx]);
    pTexture = gfdTextureCreateAsyncFromFile((char *)FLD_WIPE_TEXTURE_PATHS[pWipe->pathIdx], 1, 0);
    pWipe->pResB = (s64)pTexture;
    if (!(pWipe->flags & 0x800))
    {
        pWipe->flags |= 0x80;
        pTexture = gfdTextureCreateBlank(j_gfdDeviceGetWidthA(), j_gfdDeviceGetHeight(), 4, 0x10);
        pWipe->pRes = (s64)pTexture;
    }
    return pTexture;
}
#else
INCLUDE_ASM(fldWipeTextureCreate_0);
#endif

gfdTexture *fldWipeTextureCreateAlt(fldWipeTexture *pWipe)
{
    gfdTexture *pTexture = fldWipeTextureCreate_0(pWipe);
    pWipe->flags |= 0x200;
    return pTexture;
}

gfdTexture *fldWipeTextureCreateNoBlank(fldWipeTexture *pWipe)
{
    gfdTexture *pTexture = fldWipeTextureCreate_0(pWipe);
    pWipe->flags |= 0x800;
    return pTexture;
}

s32 fldSpritePrepare(fldSprite *pSprite)
{
    if (pSprite->flags & 1)
    {
        return 1;
    }
    if (!sprMainCheckHandleReady((sprWork_s *)pSprite->pSpriteWork))
    {
        return 0;
    }
    if (pSprite->pTexWrap != 0)
    {
        if (!gfdTextureCheckPrepared((gfdTexture *)pSprite->pTexWrap))
        {
            return 0;
        }
    }
    sprInitSpriteFromIndex((sprWork_s *)pSprite->pSpriteWork, 0);
    gfdTextureSetWrap((gfdTexture *)pSprite->pTexWrap, 2, 2);
    pSprite->flags |= 1;
    return 0;
}

fldTaskObj *fldObjInit(fldTaskObj *pObj)
{
    pObj->color = -16777216;
    return pObj;
}
