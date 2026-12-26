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

INCLUDE_ASM(fldRenderStateSetup);
INCLUDE_ASM(fldScreenTextureDraw_1);
s32 fldWipeTextureWorkSize(void)
{
    return 576;
}

INCLUDE_ASM(fldWipeTextureCreate_0);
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

INCLUDE_ASM(fldSpritePrepare);
fldTaskObj *fldObjInit(fldTaskObj *pObj)
{
    pObj->color = -16777216;
    return pObj;
}
