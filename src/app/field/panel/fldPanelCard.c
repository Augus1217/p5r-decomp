#include "include_asm.h"
#include "app/field/panel/fldPanelCard.h"
#include "app/field/fldStage.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/graphics/gfdCamera.h"
#include "target/core/src/animation/gfdAnimationController.h"

void fldPanelReset(fldPanelNodes *pPanel)
{
    _VmathPoint3 eye;
    _VmathPoint3 target;
    _VmathVector3 up;

    if (pPanel->flags & 3) {
        gfdNodeSetVisible((gfdNode *)pPanel->pNodeMain, 0);
        gfdNodeSetVisible((gfdNode *)pPanel->pNodeSub, 0);
    }
    if (pPanel->subFlags & 3) {
        gfdNodeSetVisible((gfdNode *)pPanel->pNodeIcon, 0);
        gfdNodeSetVisible((gfdNode *)pPanel->pNodeFrame, 0);
    }
    pPanel->mode = (pPanel->mode & ~0xC) | 0xA;
    pPanel->state = 0;
    pPanel->kind = 5;
    gfdCamera *pCamera = gfdRenderGetSceneCamera(1);
    gfdCameraCopy(pCamera, gfdRenderGetSceneCamera(0));
    gfdCameraSetFovy(pCamera, 45.0f);
    gfdCameraSetRoll(pCamera, 0.0f);
    eye.x = -2.624069f;
    eye.y = 394.53558f;
    eye.z = 1365.1626f;
    target.x = -2.6275709f;
    target.y = 394.137f;
    target.z = 1364.2455f;
    up.x = -0.001523f;
    up.y = 0.917129f;
    up.z = -0.398588f;
    gfdCameraMakeViewTransform(pCamera, &eye, &target, &up);
    gfdCameraSetNearClipPlane(pCamera, 10.0f);
    gfdCameraSetFarClipPlane(pCamera, 10000.0f);
}

bool fldPanelIsReady(fldPanelReadyState *pPanel)
{
    return (pPanel->stateFlags & 2) == 0;
}

INCLUDE_ASM(fldWipeMaskDraw);
INCLUDE_ASM(fldPanelCardUpdate);
#ifdef NON_MATCHING
// 3/72 words differ
void fldPanelResRelease(fldPanelResources *pRes)
{
    if (pRes->pTexture != 0) {
        gfdTextureRelease((gfdTexture *)pRes->pTexture);
        pRes->pTexture = 0;
    }
    fldMeshNodeRelease_0((fldMeshNode *)&pRes->unk31[15]);
    fldMeshNodeRelease_0((fldMeshNode *)&pRes->unk54[4]);
    pRes->loadState &= ~3;
    pRes->drawState &= ~3;
    fldMeshNodeRelease_0((fldMeshNode *)&pRes->unk6c[84]);
    fldMeshNodeRelease_0((fldMeshNode *)&pRes->unkd4[4]);
    pRes->stepState &= ~3;
    pRes->fadeState &= ~3;
    fldMeshNodeRelease_0((fldMeshNode *)&pRes->unkec[84]);
    fldMeshNodeRelease_0((fldMeshNode *)&pRes->unk154[4]);
    pRes->animState &= ~3;
    pRes->moveState &= ~3;
    pRes->flags &= ~0x10;
    if (pRes->meshFlags & 1) {
        gfdMeshSetNode((gfdMesh *)pRes->pMesh, NULL);
        gfdMeshRelease((gfdMesh *)pRes->pMesh);
        pRes->pMesh = 0;
        pRes->meshFlags &= ~1;
    }
    if (pRes->visibleFlags & 1) {
        gfdMeshSetNode((gfdMesh *)pRes->pMeshSub, NULL);
        gfdMeshRelease((gfdMesh *)pRes->pMeshSub);
        pRes->pMeshSub = 0;
        pRes->visibleFlags &= ~1;
    }
}

#else
#ifdef NON_MATCHING
// 12/72 words differ
void fldPanelResRelease(fldPanelResources *pRes)
{
    if (pRes->pTexture) {
        gfdTextureRelease((gfdTexture *)pRes->pTexture);
        pRes->pTexture = 0;
    }
    fldMeshNodeRelease_0((fldMeshNode *)&pRes->unk31[15]);
    fldMeshNodeRelease_0((fldMeshNode *)&pRes->unk54[4]);
    pRes->loadState &= ~3;
    pRes->drawState &= ~3;
    fldMeshNodeRelease_0((fldMeshNode *)&pRes->unk6c[84]);
    fldMeshNodeRelease_0((fldMeshNode *)&pRes->unkd4[4]);
    pRes->stepState &= ~3;
    pRes->fadeState &= ~3;
    fldMeshNodeRelease_0((fldMeshNode *)&pRes->unkec[84]);
    fldMeshNodeRelease_0((fldMeshNode *)&pRes->unk154[4]);
    s16 flags = pRes->flags;
    s32 moveState = pRes->moveState & ~3;
    pRes->animState &= ~3;
    pRes->flags = flags & ~0x10;
    pRes->moveState = moveState;
    if (pRes->meshFlags & 1) {
        gfdMeshSetNode((gfdMesh *)pRes->pMesh, 0);
        gfdMeshRelease((gfdMesh *)pRes->pMesh);
        pRes->pMesh = 0;
        pRes->meshFlags &= ~1;
    }
    if (pRes->visibleFlags & 1) {
        gfdMeshSetNode((gfdMesh *)pRes->pMeshSub, 0);
        gfdMeshRelease((gfdMesh *)pRes->pMeshSub);
        pRes->pMeshSub = 0;
        pRes->visibleFlags &= ~1;
    }
}
#else
INCLUDE_ASM(fldPanelResRelease);
#endif

#endif

INCLUDE_ASM(fldPanelIsDone);
INCLUDE_ASM(fldPanelPlace);
void fldCardAnimUpdate(fldPanelCardWork *pWork, fldCardAnim *pAnim)
{
    if (pAnim->animFlags & 0x10) {
        gfdNode *pNode = (gfdNode *)pAnim->pNode;
        gfdAnimController *pCtrl = gfdMeshGetAnimController((gfdMesh *)pAnim->pMesh);
        if (gfdAnimControllerCheckEnd(pCtrl, 0)) {
            gfdNodeSetVisible(pNode, 0);
        }
    } else if (pWork->stateTime >= pAnim->startTime) {
        u32 animId = pAnim->animId;
        gfdAnimController *pCtrl = gfdMeshGetAnimController((gfdMesh *)pAnim->pMesh);
        gfdAnimControllerSetAnimation(pCtrl, 0, animId, 0.0f, 1.0f, 0);
        pAnim->animFlags |= 0x10;
        gfdAnimControllerSetSpeed(pCtrl, 0, 1.0f);
        f32 speed = pAnim->speed;
        gfdAnimControllerSetSpeed(gfdMeshGetAnimController((gfdMesh *)pAnim->pMesh), 0, speed);
        animId = pAnim->animId;
        pCtrl = gfdMeshGetAnimController((gfdMesh *)pAnim->pSubMesh);
        gfdAnimControllerSetAnimation(pCtrl, 0, animId, 0.0f, 1.0f, 0);
        pAnim->flags |= 0x10;
        gfdAnimControllerSetSpeed(pCtrl, 0, 1.0f);
        speed = pAnim->speed;
        gfdAnimControllerSetSpeed(gfdMeshGetAnimController((gfdMesh *)pAnim->pSubMesh), 0, speed);
        gfdNodeSetVisible((gfdNode *)pAnim->pNode, 1);
        gfdNodeSetVisible((gfdNode *)pAnim->pSubNode, 1);
    }
}

gfdNode *fldMeshNodeRelease_0(fldMeshNode *pMeshNode)
{
    gfdScene *pScene = gfdRenderGetState(1);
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
