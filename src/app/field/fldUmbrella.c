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
s64 fldEffectCheckPrepared(fldEffectPrepare *a0)
{
    if (a0->flags & 1) {
        return 1;
    }
    if (!(a0->mesh0Loaded & 1)) {
        if (!(gfdMeshCheckPrepared((gfdMesh *)a0->pMesh0) & 1)) {
            return 0;
        }
        a0->mesh0Loaded |= 1;
    }
    if (!(a0->mesh1Loaded & 1)) {
        if (!(gfdMeshCheckPrepared((gfdMesh *)a0->pMesh1) & 1)) {
            return 0;
        }
        a0->mesh1Loaded |= 1;
    }
    if (!(a0->mesh2Loaded & 1)) {
        if (!(gfdMeshCheckPrepared((gfdMesh *)a0->pMesh2) & 1)) {
            return 0;
        }
        a0->mesh2Loaded |= 1;
    }
    if (a0->pTexture != 0) {
        if (!(gfdTextureCheckPrepared((gfdTexture *)a0->pTexture) & 1)) {
            return 0;
        }
    }
    a0->flags |= 1;
    return 1;
}
#else
INCLUDE_ASM(fldEffectCheckPrepared);
#endif

s64 fldEffectColorInit(fldEffectColor * a0)
{
    a0->color = -16777216;
    return (s64)a0;
}

#ifdef NON_MATCHING
// 35/55 words differ
void fldUmbrellaSceneUpdate(fldUmbrellaScene *a0)
{
    a0->stateFlags = (a0->stateFlags & ~0x8) | 0x6;
    a0->elapsed = 0.0f;
    a0->accum = 0.0f;
    u8 time = (u8)(cldDateGetTime() - 4);
    u32 packed = 0x30302u >> (8 * time);
    if (time >= 3) {
        packed = 1;
    }
    a0->curIdx = (u8)packed;
    a0->nextIdx = (u8)packed;
    a0->ratio = 1.0f;
    a0->ratioInv = 1.0f;
    s16 oldFlags = a0->stateFlags;
    s16 newFlags = (oldFlags & ~0x100) | 0x80;
    a0->state = 1;
    a0->stateFlags = newFlags;
    if (!(oldFlags & 0x800)) {
        gfdRenderCaptureEx(87, (gfdTexture *)a0->pTex, 0);
        newFlags = a0->stateFlags | 0x800;
        a0->stateFlags = newFlags;
    }
    a0->stateFlags = newFlags & ~0x600;
    if (fldPnlMngExists()) {
        a0->stateFlags |= 0x200;
        if (a0->stateFlags & 0x200) {
            return;
        }
    } else if (a0->stateFlags & 0x200) {
        return;
    }
    fldUmbrellaSceneSetup(a0);
    a0->stateFlags |= 0x400;
}
#else
INCLUDE_ASM(fldUmbrellaSceneUpdate);
#endif

INCLUDE_ASM(fldUmbrellaSceneSetup);
void fldUmbrellaSceneRearrange(fldUmbrellaScene *a0)
{
    a0->stateFlags = (a0->stateFlags & ~0xC) | 0xA;
    a0->elapsed = 0.0f;
    a0->state = 5;
    fldUmbrellaShuffle(a0);
}

INCLUDE_ASM(fldUmbrellaShuffle);
bool fldEffectCheckNotDone(fldEffectNotState * a0)
{
    return (a0->flags & 2) == 0;
}

INCLUDE_ASM(fldDrawOverlayMode);
INCLUDE_ASM(fldUmbrellaSceneDraw);
#ifdef NON_MATCHING
// 6/81 words differ
void fldEffectRelease(fldEffectResource *a0)
{
    if (a0->pTexture1 != 0) {
        gfdTextureRelease((gfdTexture *)a0->pTexture1);
        a0->pTexture1 = 0;
    }
    if (a0->meshPairCount >= 1) {
        fldEffectMeshPair *pair = &a0->meshPairs;
        for (s64 i = 0; i < a0->meshPairCount; i++) {
            fldEffectMeshRelease((fldMeshNode *)pair);
            fldEffectMeshRelease((fldMeshNode *)pair + 1);
            pair->flags &= ~3;
            pair->statusFlags &= ~3;
            pair += 2;
        }
    }
    a0->flags &= ~0x10;
    a0->meshPairCount = 0;
    if (a0->mesh0Loaded & 1) {
        gfdMeshSetNode((gfdMesh *)a0->pMesh0, NULL);
        gfdMeshRelease((gfdMesh *)a0->pMesh0);
        a0->pMesh0 = 0;
        a0->mesh0Loaded &= ~1;
    }
    if (a0->mesh1Loaded & 1) {
        gfdMeshSetNode((gfdMesh *)a0->pMesh1, NULL);
        gfdMeshRelease((gfdMesh *)a0->pMesh1);
        a0->pMesh1 = 0;
        a0->mesh1Loaded &= ~1;
    }
    if (a0->mesh2Loaded & 1) {
        gfdMeshSetNode((gfdMesh *)a0->pMesh2, NULL);
        gfdMeshRelease((gfdMesh *)a0->pMesh2);
        a0->pMesh2 = 0;
        a0->mesh2Loaded &= ~1;
    }
    if (a0->pTexture != 0) {
        gfdTextureRelease((gfdTexture *)a0->pTexture);
        a0->pTexture = 0;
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
gfdNode *fldEffectMeshRelease(fldMeshNode *a0)
{
    gfdScene *pScene = (gfdScene *)gfdRenderGetState(1);
    if (a0->flags & 4) {
        gfdSceneRemoveDelayed(pScene, (gfdObject *)a0->pMesh);
        gfdNodeDetachChild((gfdNode *)a0->pNode);
        a0->flags &= ~4;
    }
    if (a0->pMesh != 0) {
        gfdMeshSetNode((gfdMesh *)a0->pMesh, NULL);
        gfdMeshReleaseDelayedAsync((gfdMesh *)a0->pMesh);
        a0->pMesh = 0;
    }
    gfdNode *pNode = (gfdNode *)a0->pNode;
    if (pNode != NULL) {
        pNode = (gfdNode *)gfdNodeRelease(pNode);
        a0->pNode = 0;
    }
    a0->flags &= ~1;
    return pNode;
}
