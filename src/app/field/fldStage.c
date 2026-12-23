#include "include_asm.h"
#include "app/field/fldStage.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/graphics/effect/epl/gfdEPL.h"
#include "app/camp/cmpPress.h"

INCLUDE_ASM(fldStageGetWorkSize);
#ifdef NON_MATCHING
// 8/47 words differ
gfdNode *fldWipeTimewarpLoad(fldWipeTimewarp *a0, long double a1)
{
    u32 width = j_gfdDeviceGetWidthA();
    u32 height = j_gfdDeviceGetHeight();
    gfdTexture *pTexture = gfdTextureCreateBlank(width, height, 4, 16);
    a0->pTexture = pTexture;
    gfdNameSet(&pTexture->name, "timewarp_tex.dds");
    a0->pMesh = gfdMeshLoadAsyncFromFile("field/panel/wipe/timewarp/timewarp.GMD");
    a0->pNode = gfdNodeCreate();
    a0->meshBits &= ~3;
    a0->pSilhouetteMesh = gfdMeshLoadAsyncFromFile("field/panel/wipe/timewarp/timewarp_silhouette.GMD");
    a0->pSilhouetteNode = gfdNodeCreate();
    a0->silhouetteBits &= ~3;
    a0->pEffect = gfdEPLLoadAsyncFromFile("field/panel/wipe/timewarp/timewarp_eff.EPL");
    gfdNode *pNode = gfdNodeCreate();
    a0->pEffectNode = pNode;
    a0->effectBits &= ~3;
    return pNode;
}
#else
INCLUDE_ASM(fldWipeTimewarpLoad);
#endif

#ifdef NON_MATCHING
// 41/55 words differ
s64 fldStageIsPrepared(fldStagePrep *a0)
{
    if (a0->stateFlags & 1) {
        return 1;
    }
    if (!(a0->meshFlags & 1)) {
        if (gfdMeshCheckPrepared(a0->pMesh) & 1) {
            gfdMeshSetNode(a0->pMesh, a0->pNode);
            a0->meshFlags |= 1;
        } else {
            return 0;
        }
    }
    if (!(a0->subMeshFlags & 1)) {
        if (gfdMeshCheckPrepared(a0->pSubMesh) & 1) {
            gfdMeshSetNode(a0->pSubMesh, a0->pSubNode);
            a0->subMeshFlags |= 1;
        } else {
            return 0;
        }
    }
    if (!(a0->eplFlags & 1)) {
        if (gfdEPLCheckPrepared(a0->pEpl) & 1) {
            gfdEPLSetNode(a0->pEpl, a0->pEplNode);
            a0->eplFlags |= 1;
        } else {
            return 0;
        }
    }
    a0->stateFlags |= 1;
    return 1;
}
#else
INCLUDE_ASM(fldStageIsPrepared);
#endif

s64 fldStageInit(fldStage * a0)
{
    a0->color = 0xFF000000;
    return (s64)a0;
}

INCLUDE_ASM(fldStageSetup);
s64 fldStageStart(fldStageStart_t *a0, f32 a1)
{
    a0->speed = a1;
    s16 flags = a0->flags;
    a0->state = 4;
    a0->flags = flags | 12;
    return (s64)a0;
}

INCLUDE_ASM(fldStageIsDone);
INCLUDE_ASM(fldStageUpdate);
INCLUDE_ASM(fldFadeDraw_0);
#ifdef NON_MATCHING
// 4/43 words differ
gfdNode *fldStageRelease(fldStageRes *a0)
{
    if (a0->pName != NULL) {
        gfdTextureReleaseInside(a0->pName);
        a0->pName = NULL;
    }
    fldMeshNodeRelease(&a0->meshNode);
    fldMeshNodeRelease(&a0->subMeshNode);
    gfdScene *pScene = (gfdScene *)gfdRenderGetState(0);
    if (a0->nodeFlags & 2) {
        gfdSceneRemoveDelayed(pScene, (gfdObject *)a0->pEpl);
        gfdNodeDetachChild(a0->pNode);
        a0->nodeFlags &= ~2;
    }
    if (a0->pEpl != NULL) {
        gfdEPLSetNode(a0->pEpl, NULL);
        gfdEPLReleaseDelayed(a0->pEpl);
        a0->pEpl = NULL;
    }
    gfdNode *pNode = a0->pNode;
    if (pNode != NULL) {
        pNode = (gfdNode *)gfdNodeRelease(pNode);
        a0->pNode = NULL;
    }
    a0->nodeFlags &= ~1;
    a0->flags &= ~1;
    return pNode;
}
#else
INCLUDE_ASM(fldStageRelease);
#endif

gfdNode *fldMeshNodeRelease(fldMeshNode *a0)
{
    gfdScene *pScene = (gfdScene *)gfdRenderGetState(1);
    if (a0->flags & 2) {
        gfdSceneRemoveDelayed(pScene, (gfdObject *)a0->pMesh);
        gfdNodeDetachChild(a0->pNode);
        a0->flags &= ~2;
    }
    if (a0->pMesh != NULL) {
        gfdMeshSetNode(a0->pMesh, NULL);
        gfdMeshReleaseDelayed(a0->pMesh);
        a0->pMesh = NULL;
    }
    gfdNode *pNode = a0->pNode;
    if (pNode != NULL) {
        pNode = (gfdNode *)gfdNodeRelease(pNode);
        a0->pNode = NULL;
    }
    a0->flags &= ~1;
    return pNode;
}

bool fldStageIsPlaying(fldStagePlay *a0)
{
    if ((u16)a0->state >= 2) {
        if (a0->flags & 4) {
            return true;
        }
    }
    return false;
}
