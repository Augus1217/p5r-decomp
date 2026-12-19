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

u16 *fldObjSetRequest(fldPanelStampRange *a0)
{
    a0->value = 4;
    a0->modelNo |= 4;
    return (u16 *)&a0->modelNo;
}

bool fldObjIsActive(u8 *a1)
{
    return (*a1 & 4) == 0;
}

INCLUDE_ASM(fldObjUpdate);
INCLUDE_ASM(fldWipeDraw_1);
void fldObjReleaseAll_0(fldCaptureBuffers *a0)
{
    fldObjRelease(&a0->meshSlot);
    if (a0->pCaptureTexture) {
        gfdTextureRelease((gfdTexture *)a0->pCaptureTexture);
        a0->pCaptureTexture = 0;
    }
    if (a0->pCaptureTextureAlt) {
        gfdTextureRelease((gfdTexture *)a0->pCaptureTextureAlt);
        a0->pCaptureTextureAlt = 0;
    }
}

void fldObjRelease(fldPanelMeshSlot *a0)
{
    if (a0->flags) {
        gfdSceneRemoveDelayed((gfdScene *)gfdRenderGetState(1), (gfdObject *)a0->pMesh);
        gfdMeshSetNode((gfdMesh *)a0->pMesh, NULL);
        if (a0->pNode) {
            gfdNodeDetachChild((gfdNode *)a0->pNode);
        }
        a0->flags = 0;
    }
    if (a0->pNode) {
        gfdNodeReleaseDelayed((gfdNode *)a0->pNode);
        a0->pNode = 0;
    }
    if (a0->pMesh) {
        gfdMeshReleaseDelayed((gfdMesh *)a0->pMesh);
        a0->pMesh = 0;
    }
}

bool fldObjIsDone(fldFlagDoneObj *a0)
{
    return (u16)a0->doneState > 1;
}

INCLUDE_ASM(fldRenderStateSetup);
INCLUDE_ASM(fldScreenTextureDraw_1);
s32 fldWipeTextureWorkSize(void)
{
    return 576;
}

INCLUDE_ASM(fldWipeTextureCreate_0);
gfdTexture *fldWipeTextureCreateAlt(fldWipeTexture *a0)
{
    gfdTexture *pTexture = fldWipeTextureCreate_0(a0);
    a0->flags |= 0x200;
    return pTexture;
}

gfdTexture *fldWipeTextureCreateNoBlank(fldWipeTexture *a0)
{
    gfdTexture *pTexture = fldWipeTextureCreate_0(a0);
    a0->flags |= 0x800;
    return pTexture;
}

INCLUDE_ASM(fldSpritePrepare);
s64 fldObjInit(fldTaskObj *a0)
{
    a0->color = -16777216;
    return (s64)a0;
}
