#include "include_asm.h"
#include "app/field/fldUmbrella.h"
#include "app/field/fldStage.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "app/calendar/date/cldDate.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "app/field/panel/fldPanelMng.h"
#include "target/core/src/graphics/gfdTexture.h"

#ifdef NON_MATCHING
// 41/57 words differ
s64 fldEffectCheckPrepared(fldEffectPrepare *pPrepare)
{
    if (pPrepare->flags & 1) {
        return 1;
    }
    if (!(pPrepare->mesh0Loaded & 1)) {
        if (!(gfdMeshCheckPrepared((gfdMesh *)pPrepare->pMesh0) & 1)) {
            return 0;
        }
        pPrepare->mesh0Loaded |= 1;
    }
    if (!(pPrepare->mesh1Loaded & 1)) {
        if (!(gfdMeshCheckPrepared((gfdMesh *)pPrepare->pMesh1) & 1)) {
            return 0;
        }
        pPrepare->mesh1Loaded |= 1;
    }
    if (!(pPrepare->mesh2Loaded & 1)) {
        if (!(gfdMeshCheckPrepared((gfdMesh *)pPrepare->pMesh2) & 1)) {
            return 0;
        }
        pPrepare->mesh2Loaded |= 1;
    }
    if (pPrepare->pTexture != 0) {
        if (!(gfdTextureCheckPrepared((gfdTexture *)pPrepare->pTexture) & 1)) {
            return 0;
        }
    }
    pPrepare->flags |= 1;
    return 1;
}
#else
INCLUDE_ASM(fldEffectCheckPrepared);
#endif

s64 fldEffectColorInit(fldEffectColor * pColor)
{
    pColor->color = -16777216;
    return (s64)pColor;
}

#ifdef NON_MATCHING
// 35/55 words differ
void fldUmbrellaSceneUpdate(fldUmbrellaScene *pScene)
{
    pScene->stateFlags = (pScene->stateFlags & ~0x8) | 0x6;
    pScene->elapsed = 0.0f;
    pScene->accum = 0.0f;
    u8 time = (u8)(cldDateGetTime() - 4);
    u32 packed = 0x30302u >> (8 * time);
    if (time >= 3) {
        packed = 1;
    }
    pScene->curIdx = (u8)packed;
    pScene->nextIdx = (u8)packed;
    pScene->ratio = 1.0f;
    pScene->ratioInv = 1.0f;
    s16 oldFlags = pScene->stateFlags;
    s16 newFlags = (oldFlags & ~0x100) | 0x80;
    pScene->state = 1;
    pScene->stateFlags = newFlags;
    if (!(oldFlags & 0x800)) {
        gfdRenderCaptureEx(87, (gfdTexture *)pScene->pTex, 0);
        newFlags = pScene->stateFlags | 0x800;
        pScene->stateFlags = newFlags;
    }
    pScene->stateFlags = newFlags & ~0x600;
    if (fldPnlMngExists()) {
        pScene->stateFlags |= 0x200;
        if (pScene->stateFlags & 0x200) {
            return;
        }
    } else if (pScene->stateFlags & 0x200) {
        return;
    }
    fldUmbrellaSceneSetup(pScene);
    pScene->stateFlags |= 0x400;
}
#else
INCLUDE_ASM(fldUmbrellaSceneUpdate);
#endif

INCLUDE_ASM(fldUmbrellaSceneSetup);
void fldUmbrellaSceneRearrange(fldUmbrellaScene *pScene)
{
    pScene->stateFlags = (pScene->stateFlags & ~0xC) | 0xA;
    pScene->elapsed = 0.0f;
    pScene->state = 5;
    fldUmbrellaShuffle(pScene);
}

INCLUDE_ASM(fldUmbrellaShuffle);
bool fldEffectCheckNotDone(fldEffectNotState * pState)
{
    return (pState->flags & 2) == 0;
}

INCLUDE_ASM(fldDrawOverlayMode);
INCLUDE_ASM(fldUmbrellaSceneDraw);
#ifdef NON_MATCHING
// 6/81 words differ
void fldEffectRelease(fldEffectResource *pRes)
{
    if (pRes->pTexture1 != 0) {
        gfdTextureRelease((gfdTexture *)pRes->pTexture1);
        pRes->pTexture1 = 0;
    }
    if (pRes->meshPairCount >= 1) {
        fldEffectMeshPair *pair = &pRes->meshPairs;
        for (s64 i = 0; i < pRes->meshPairCount; i++) {
            fldEffectMeshRelease((fldMeshNode *)pair);
            fldEffectMeshRelease((fldMeshNode *)pair + 1);
            pair->flags &= ~3;
            pair->statusFlags &= ~3;
            pair += 2;
        }
    }
    pRes->flags &= ~0x10;
    pRes->meshPairCount = 0;
    if (pRes->mesh0Loaded & 1) {
        gfdMeshSetNode((gfdMesh *)pRes->pMesh0, NULL);
        gfdMeshRelease((gfdMesh *)pRes->pMesh0);
        pRes->pMesh0 = 0;
        pRes->mesh0Loaded &= ~1;
    }
    if (pRes->mesh1Loaded & 1) {
        gfdMeshSetNode((gfdMesh *)pRes->pMesh1, NULL);
        gfdMeshRelease((gfdMesh *)pRes->pMesh1);
        pRes->pMesh1 = 0;
        pRes->mesh1Loaded &= ~1;
    }
    if (pRes->mesh2Loaded & 1) {
        gfdMeshSetNode((gfdMesh *)pRes->pMesh2, NULL);
        gfdMeshRelease((gfdMesh *)pRes->pMesh2);
        pRes->pMesh2 = 0;
        pRes->mesh2Loaded &= ~1;
    }
    if (pRes->pTexture != 0) {
        gfdTextureRelease((gfdTexture *)pRes->pTexture);
        pRes->pTexture = 0;
    }
}
#else
INCLUDE_ASM(fldEffectRelease);
#endif

INCLUDE_ASM(fldEffectCheckLoop);
INCLUDE_ASM(fldDrawOverlayQuad);
INCLUDE_ASM(fldUmbrellaRespawn);
INCLUDE_ASM(fldUmbrellaTryLayout);
INCLUDE_ASM(fldDrawOverlayTint);
INCLUDE_ASM(fldDrawOverlaySprites);
INCLUDE_ASM(fldDrawOverlayStrip);
INCLUDE_ASM(takeuchiSceneTestUpdateTask);
gfdNode *fldEffectMeshRelease(fldMeshNode *pMeshNode)
{
    gfdScene *pScene = (gfdScene *)gfdRenderGetState(1);
    if (pMeshNode->flags & 4) {
        gfdSceneRemoveDelayed(pScene, (gfdObject *)pMeshNode->pMesh);
        gfdNodeDetachChild((gfdNode *)pMeshNode->pNode);
        pMeshNode->flags &= ~4;
    }
    if (pMeshNode->pMesh != 0) {
        gfdMeshSetNode((gfdMesh *)pMeshNode->pMesh, NULL);
        gfdMeshReleaseDelayedAsync((gfdMesh *)pMeshNode->pMesh);
        pMeshNode->pMesh = 0;
    }
    gfdNode *pNode = (gfdNode *)pMeshNode->pNode;
    if (pNode != NULL) {
        pNode = (gfdNode *)gfdNodeRelease(pNode);
        pMeshNode->pNode = 0;
    }
    pMeshNode->flags &= ~1;
    return pNode;
}
