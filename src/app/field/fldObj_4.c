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
#include "app/camp/cmpPersonaFront.h"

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
        gfdSceneRemoveDelayed(gfdRenderGetState(1), (gfdObject *)pSlot->pMesh);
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

#ifdef NON_MATCHING
// 38/100 words differ
void fldScreenTextureDraw_1(gfdTexture *pTexture)
{
    gfdIm2DVertex verts[4];

    if (pTexture) {
        f32 width = (f32)gfdDeviceRenderGetScreenWidth();
        f32 height = (f32)gfdDeviceRenderGetScreenHeight();
        f32 centerX = (f32)gfdDeviceRenderGetScreenWidth() * 0.5f;
        f32 centerY = (f32)gfdDeviceRenderGetScreenHeight() * 0.5f;
        f32 rightSkew = (width * 0.5f) * 0.0f;
        f32 topSkew = (height * -0.5f) * 0.0f;
        f32 leftSkew = (width * -0.5f) * 0.0f;
        f32 bottomSkew = (height * 0.5f) * 0.0f;

        verts[0].z = 0.0f;
        verts[0].rgba = -1;
        verts[0].u = 0.0f;
        verts[0].v = 0.0f;
        verts[0].x = centerX + ((width * -0.5f) - topSkew);
        verts[0].y = (leftSkew + (height * -0.5f)) + centerY;
        verts[3].x = centerX + ((width * 0.5f) - bottomSkew);
        verts[3].y = (rightSkew + (height * 0.5f)) + centerY;
        verts[1].x = centerX + ((width * 0.5f) - topSkew);
        verts[1].y = (rightSkew + (height * -0.5f)) + centerY;
        verts[1].z = 0.0f;
        verts[1].rgba = -1;
        verts[1].u = 1.0f;
        verts[1].v = 0.0f;
        verts[2].z = 0.0f;
        verts[2].rgba = -1;
        verts[2].u = 0.0f;
        verts[2].v = 1.0f;
        verts[3].z = 0.0f;
        verts[3].rgba = -1;
        verts[3].u = 1.0f;
        verts[3].v = 1.0f;
        verts[2].x = centerX + ((width * -0.5f) - bottomSkew);
        verts[2].y = (leftSkew + (height * 0.5f)) + centerY;
        gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 0, 0);
        gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 0, 1, 1, 0);
        shdIm2DRenderPrimitive(4, verts, 4, 0, NULL);
        gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 8, 9, 0, 1);
        shdIm2DRenderPrimitive(4, verts, 4, 0, pTexture);
        gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 4, 5, 4, 5);
    }
}

#else
INCLUDE_ASM(fldScreenTextureDraw_1);
#endif

u32 fldWipeTextureWorkSize(void)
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
#ifdef NON_MATCHING
// 4/72 words differ
gfdTexture *fldWipeTextureCreate_0(fldWipeTexture *pWipe)
{
    pWipe->pathIdx = 1;
    if (datGetFlag(170)) {
        pWipe->pathIdx = 2;
    } else if (!datGetFlag(0x5000003D) && (datGetFlag(0x5000003E) || datGetFlag(0x50000014) || datGetFlag(0x50000015) || datGetFlag(0x50000016))) {
        s16 flags = pWipe->flags | 0x10;
        pWipe->pathIdx = 0;
        pWipe->flags = flags;
    }
    if (!(pWipe->flags & 0x10) && datGetFlag(1288)) {
        pWipe->flags |= 0x20;
    }
    pWipe->pHandle = (s64)sprCreateHandleFromPath((char *)FLD_WIPE_SPR_PATHS[pWipe->pathIdx]);
    gfdTexture *pTexture = gfdTextureCreateAsyncFromFile((char *)FLD_WIPE_TEXTURE_PATHS[pWipe->pathIdx], 1, 0);
    pWipe->pResB = (s64)pTexture;
    if (!(pWipe->flags & 0x800)) {
        pWipe->flags |= 0x80;
        u32 width = j_gfdDeviceGetWidthA();
        u32 height = j_gfdDeviceGetHeight();
        pTexture = gfdTextureCreateBlank(width, height, 4, 16);
        pWipe->pRes = (s64)pTexture;
    }
    return pTexture;
}

#else
#ifdef NON_MATCHING
// 26/84 words differ
gfdTexture *fldWipeTextureCreate_0(fldWipeTexture *pWipe)
{
    gfdTexture *pTexture;

    pWipe->pathIdx = 1;
    if (datGetFlag(170)) {
        pWipe->pathIdx = 2;
    } else if (!datGetFlag(0x5000003D) &&
               (datGetFlag(0x5000003E) || datGetFlag(0x50000014) || datGetFlag(0x50000015) || datGetFlag(0x50000016))) {
        pWipe->pathIdx = 0;
        pWipe->flags |= 0x10;
    }
    if (!(pWipe->flags & 0x10) && datGetFlag(1288)) {
        pWipe->flags |= 0x20;
    }
    pWipe->pHandle = (s64)sprCreateHandleFromPath((char *)FLD_WIPE_SPR_PATHS[pWipe->pathIdx]);
    pTexture = gfdTextureCreateAsyncFromFile((char *)FLD_WIPE_TEXTURE_PATHS[pWipe->pathIdx], 1, 0);
    pWipe->pResB = (s64)pTexture;
    if (!(pWipe->flags & 0x800)) {
        pWipe->flags |= 0x80;
        pTexture = gfdTextureCreateBlank(j_gfdDeviceGetWidthA(), j_gfdDeviceGetHeight(), 4, 0x10);
        pWipe->pRes = (s64)pTexture;
    }
    return pTexture;
}

#else
#ifdef NON_MATCHING
// 4/72 words differ
gfdTexture *fldWipeTextureCreate_0(fldWipeTexture *pWipe)
{
    pWipe->pathIdx = 1;
    if (datGetFlag(170)) {
        pWipe->pathIdx = 2;
    } else if (!datGetFlag(0x5000003D) &&
               (datGetFlag(0x5000003E) || datGetFlag(0x50000014) || datGetFlag(0x50000015) || datGetFlag(0x50000016))) {
        s16 flags = pWipe->flags | 0x10;
        pWipe->pathIdx = 0;
        pWipe->flags = flags;
    }
    if (!(pWipe->flags & 0x10) && datGetFlag(1288)) {
        pWipe->flags |= 0x20;
    }
    sprWork_s *pHandle = sprCreateHandleFromPath((char *)FLD_WIPE_SPR_PATHS[pWipe->pathIdx]);
    s64 pathIdx = pWipe->pathIdx;
    pWipe->pHandle = (s64)pHandle;
    gfdTexture *pTexture = gfdTextureCreateAsyncFromFile((char *)FLD_WIPE_TEXTURE_PATHS[pathIdx], 1, 0);
    pWipe->pResB = pTexture;
    if (!(pWipe->flags & 0x800)) {
        pWipe->flags |= 0x80;
        u32 width = j_gfdDeviceGetWidthA();
        u32 height = j_gfdDeviceGetHeight();
        pTexture = gfdTextureCreateBlank(width, height, 4, 16);
        pWipe->pRes = pTexture;
    }
    return pTexture;
}
#else
INCLUDE_ASM(fldWipeTextureCreate_0);
#endif

#endif

#endif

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
