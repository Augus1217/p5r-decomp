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
gfdNode *fldWipeTimewarpLoad(fldWipeTimewarp *pWipe, long double a1)
{
    u32 width = j_gfdDeviceGetWidthA();
    u32 height = j_gfdDeviceGetHeight();
    gfdTexture *pTexture = gfdTextureCreateBlank(width, height, 4, 16);
    pWipe->pTexture = pTexture;
    gfdNameSet(&pTexture->name, "timewarp_tex.dds");
    pWipe->pMesh = gfdMeshLoadAsyncFromFile("field/panel/wipe/timewarp/timewarp.GMD");
    pWipe->pNode = gfdNodeCreate();
    pWipe->meshBits &= ~3;
    pWipe->pSilhouetteMesh = gfdMeshLoadAsyncFromFile("field/panel/wipe/timewarp/timewarp_silhouette.GMD");
    pWipe->pSilhouetteNode = gfdNodeCreate();
    pWipe->silhouetteBits &= ~3;
    pWipe->pEffect = gfdEPLLoadAsyncFromFile("field/panel/wipe/timewarp/timewarp_eff.EPL");
    gfdNode *pNode = gfdNodeCreate();
    pWipe->pEffectNode = pNode;
    pWipe->effectBits &= ~3;
    return pNode;
}

#ifdef NON_MATCHING
// 41/55 words differ
s64 fldStageIsPrepared(fldStagePrep *pPrep)
{
    if (pPrep->stateFlags & 1) {
        return 1;
    }
    if (!(pPrep->meshFlags & 1)) {
        if (gfdMeshCheckPrepared(pPrep->pMesh)) {
            gfdMeshSetNode(pPrep->pMesh, pPrep->pNode);
            pPrep->meshFlags |= 1;
        } else {
            return 0;
        }
    }
    if (!(pPrep->subMeshFlags & 1)) {
        if (gfdMeshCheckPrepared(pPrep->pSubMesh)) {
            gfdMeshSetNode(pPrep->pSubMesh, pPrep->pSubNode);
            pPrep->subMeshFlags |= 1;
        } else {
            return 0;
        }
    }
    if (!(pPrep->eplFlags & 1)) {
        if (gfdEPLCheckPrepared(pPrep->pEpl)) {
            gfdEPLSetNode(pPrep->pEpl, pPrep->pEplNode);
            pPrep->eplFlags |= 1;
        } else {
            return 0;
        }
    }
    pPrep->stateFlags |= 1;
    return 1;
}

#else
INCLUDE_ASM(fldStageIsPrepared);
#endif

s64 fldStageInit(fldStage * pStage)
{
    pStage->color = 0xFF000000;
    return (s64)pStage;
}

INCLUDE_ASM(fldStageSetup);
s64 fldStageStart(fldStageStart_t *pStage, f32 speed)
{
    pStage->speed = speed;
    s16 flags = pStage->flags;
    pStage->state = 4;
    pStage->flags = flags | 12;
    return (s64)pStage;
}

bool fldStageIsDone(fldStageDone * a0)
{
    return (a0->flags & 4) == 0;
}

INCLUDE_ASM(fldStageUpdate);
INCLUDE_ASM(fldFadeDraw_0);
#ifdef NON_MATCHING
// 4/43 words differ
gfdNode *fldStageRelease(fldStageRes *pRes)
{
    if (pRes->pName != NULL) {
        gfdTextureReleaseInside(pRes->pName);
        pRes->pName = NULL;
    }
    fldMeshNodeRelease(&pRes->meshNode);
    fldMeshNodeRelease(&pRes->subMeshNode);
    gfdScene *pScene = gfdRenderGetState(0);
    if (pRes->nodeFlags & 2) {
        gfdSceneRemoveDelayed(pScene, (gfdObject *)pRes->pEpl);
        gfdNodeDetachChild(pRes->pNode);
        pRes->nodeFlags &= ~2;
    }
    if (pRes->pEpl != NULL) {
        gfdEPLSetNode(pRes->pEpl, NULL);
        gfdEPLReleaseDelayed(pRes->pEpl);
        pRes->pEpl = NULL;
    }
    gfdNode *pNode = pRes->pNode;
    if (pNode != NULL) {
        pNode = (gfdNode *)gfdNodeRelease(pNode);
        pRes->pNode = NULL;
    }
    pRes->nodeFlags &= ~1;
    pRes->flags &= ~1;
    return pNode;
}

#else
#ifdef NON_MATCHING
// 3/44 words differ
gfdNode *fldStageRelease(fldStageRes *pRes)
{
    if (pRes->pName != 0) {
        gfdTextureReleaseInside((gfdName *)pRes->pName);
        pRes->pName = 0;
    }
    fldMeshNodeRelease(&pRes->meshNode);
    fldMeshNodeRelease(&pRes->subMeshNode);
    gfdScene *pScene = gfdRenderGetState(0);
    if (pRes->nodeFlags & 2) {
        gfdSceneRemoveDelayed(pScene, (gfdObject *)pRes->pEpl);
        gfdNodeDetachChild((gfdNode *)pRes->pNode);
        pRes->nodeFlags &= ~2;
    }
    if (pRes->pEpl != 0) {
        gfdEPLSetNode((gfdEPL *)pRes->pEpl, NULL);
        gfdEPLReleaseDelayed((gfdEPL *)pRes->pEpl);
        pRes->pEpl = 0;
    }
    gfdNode *pNode = (gfdNode *)pRes->pNode;
    if (pNode != NULL) {
        pNode = (gfdNode *)gfdNodeRelease(pNode);
        pRes->pNode = 0;
    }
    pRes->nodeFlags &= ~1;
    pRes->flags &= ~1;
    return pNode;
}

#else
#ifdef NON_MATCHING
// 3/44 words differ
gfdNode *fldStageRelease(fldStageRes *pRes)
{
    if (pRes->pName != 0)
    {
        gfdTextureReleaseInside((gfdName *)pRes->pName);
        pRes->pName = 0;
    }
    fldMeshNodeRelease(&pRes->meshNode);
    fldMeshNodeRelease(&pRes->subMeshNode);
    gfdScene *pScene = gfdRenderGetState(0);
    if (pRes->nodeFlags & 2)
    {
        gfdSceneRemoveDelayed(pScene, (gfdObject *)pRes->pEpl);
        gfdNodeDetachChild((gfdNode *)pRes->pNode);
        pRes->nodeFlags &= ~2;
    }
    if (pRes->pEpl != 0)
    {
        gfdEPLSetNode((gfdEPL *)pRes->pEpl, NULL);
        gfdEPLReleaseDelayed((gfdEPL *)pRes->pEpl);
        pRes->pEpl = 0;
    }
    gfdNode *pNode = (gfdNode *)pRes->pNode;
    if (pNode != NULL)
    {
        pNode = (gfdNode *)gfdNodeRelease(pNode);
        pRes->pNode = 0;
    }
    pRes->nodeFlags &= ~1;
    pRes->flags &= ~1;
    return pNode;
}

#else
#ifdef NON_MATCHING
// 3/44 words differ
gfdNode *fldStageRelease(fldStageRes *pRes)
{
    gfdName *pName = (gfdName *)pRes->pName;
    if (pName) {
        gfdTextureReleaseInside(pName);
        pRes->pName = 0;
    }
    fldMeshNodeRelease(&pRes->meshNode);
    fldMeshNodeRelease(&pRes->subMeshNode);
    gfdScene *pScene = gfdRenderGetState(0);
    if (pRes->nodeFlags & 2) {
        gfdSceneRemoveDelayed(pScene, (gfdObject *)pRes->pEpl);
        gfdNodeDetachChild((gfdNode *)pRes->pNode);
        pRes->nodeFlags &= ~2;
    }
    gfdEPL *pEpl = (gfdEPL *)pRes->pEpl;
    if (pEpl) {
        gfdEPLSetNode(pEpl, NULL);
        gfdEPLReleaseDelayed((gfdEPL *)pRes->pEpl);
        pRes->pEpl = 0;
    }
    gfdNode *pNode = (gfdNode *)pRes->pNode;
    if (pNode) {
        pNode = (gfdNode *)gfdNodeRelease(pNode);
        pRes->pNode = 0;
    }
    pRes->nodeFlags &= ~1;
    pRes->flags &= ~1;
    return pNode;
}
#else
INCLUDE_ASM(fldStageRelease);
#endif

#endif

#endif

#endif

gfdNode *fldMeshNodeRelease(fldMeshNode *pMeshNode)
{
    gfdScene *pScene = gfdRenderGetState(1);
    if (pMeshNode->flags & 2) {
        gfdSceneRemoveDelayed(pScene, (gfdObject *)pMeshNode->pMesh);
        gfdNodeDetachChild(pMeshNode->pNode);
        pMeshNode->flags &= ~2;
    }
    if (pMeshNode->pMesh != NULL) {
        gfdMeshSetNode(pMeshNode->pMesh, NULL);
        gfdMeshReleaseDelayed(pMeshNode->pMesh);
        pMeshNode->pMesh = NULL;
    }
    gfdNode *pNode = pMeshNode->pNode;
    if (pNode != NULL) {
        pNode = (gfdNode *)gfdNodeRelease(pNode);
        pMeshNode->pNode = NULL;
    }
    pMeshNode->flags &= ~1;
    return pNode;
}

bool fldStageIsPlaying(fldStagePlay *pStage)
{
    if ((u16)pStage->state >= 2) {
        if (pStage->flags & 4) {
            return true;
        }
    }
    return false;
}
