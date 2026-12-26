#include "include_asm.h"
#include "app/shared/shdModelUI.h"
#include "app/system/drawTask/drawTask.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/gfdGeometry.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/animation/gfdAnimationController.h"

INCLUDE_ASM(shdModelUIProc);
INCLUDE_ASM(shdModelUIDelete);
INCLUDE_ASM(shdModelUIStart);
INCLUDE_ASM(shdModelUIEnd);
INCLUDE_ASM(shdModelUILoadStart);
INCLUDE_ASM(shdModelUILoadSync);
INCLUDE_ASM(shdModelUIDataLoad);
INCLUDE_ASM(shdModelUICloneStart);
INCLUDE_ASM(shdModelUICloneSync);
INCLUDE_ASM(shdModelUIRegist);
INCLUDE_ASM(mUICameraUpdate);
#ifdef NON_MATCHING
// 2/8 words differ
char shdModelUIRegistSync(gfdTask *id)
{
    shdModelUIWork3 *work = (shdModelUIWork3 *)id->workData;

    if (work->pMeshState)
    {
        work->unk0[0] |= 4;
    }
    return 1;
}

#else
INCLUDE_ASM(shdModelUIRegistSync);
#endif

INCLUDE_ASM(modelUIClear);
INCLUDE_ASM(shdModelUIAnimeSet);
INCLUDE_ASM(mUIAnimationEnd);
INCLUDE_ASM(shdModelUIAnimeSetEnd);
#ifdef NON_MATCHING
// 3/5 words differ
char shdModelUIAnimeSync(gfdTask *id)
{
    shdModelUIWork3 *work = (shdModelUIWork3 *)id->workData;

    return !(work->unk0[0] & 0x20);
}

#else
INCLUDE_ASM(shdModelUIAnimeSync);
#endif

INCLUDE_ASM(shdModelUICheckMotionEnd);
INCLUDE_ASM(shdModelUICheckAnimeNearEnd);
INCLUDE_ASM(shdModelUIAnimeStartImd);
INCLUDE_ASM(shdModelUIGetAnimeFlag);
INCLUDE_ASM(modelUISetVisible);
INCLUDE_ASM(shdModelUICheckVisible);
INCLUDE_ASM(sub_E56820);
void shdModelUIMaskStart(void)
{
    u32 prio = drawTaskCurrentPrio();

    gfdRenderSetStencilTestEnable(prio, 1);
    gfdRenderSetStencilOp(prio, 0, 0, 0);
    gfdRenderSetStencilFunc(prio, 5, 0, 255);
}

void shdModelUIMaskEnd(void)
{
    u32 prio = drawTaskCurrentPrio();

    gfdRenderSetStencilTestEnable(prio, 0);
}

INCLUDE_ASM(cmpBGSetColor);
void shdModelUISetDefCameraMain(void)
{
    f32 unset;
    modelUICameraSet(1, 0.0f, 0.0f, 300.0f, unset, 0.0f, 0.0f, 0.0f, 1.0f, 25.0f);
}

INCLUDE_ASM(shdModelUISetDefCamera);
INCLUDE_ASM(modelUICameraSet);
void shdModelUIGetDefCameraPos(shdModelUIDefCamPos *pPos)
{
    pPos->posXY = 0;
    pPos->posZ = 1133903872;
}

INCLUDE_ASM(shdModelUISetPos);
#ifdef NON_MATCHING
// 31/76 words differ
void shdModelUISetGeometryVisibleByNodeName(gfdMesh *pMesh, char *pNodeName, char visible)
{
    if (pMesh != 0 && pMesh->hierarchy != 0) {
        gfdNode *pNode = gfdNodeFindHierarchyByName(pMesh->hierarchy, pNodeName);
        if (pNode != 0) {
            for (gfdGeometry *pGeom = pNode->objectTail; pGeom != 0; pGeom = (gfdGeometry *)pGeom->object.prev) {
                if (pGeom->object.id == 4) {
                    s32 current = gfdGeometryIsVisible((appResrcGeometry *)pGeom) & 1;
                    if (current != (visible & 1)) {
                        gfdGeometrySetVisible(pGeom, visible & 1);
                    }
                }
            }
        }
    }
}
#else
INCLUDE_ASM(shdModelUISetGeometryVisibleByNodeName);
#endif

INCLUDE_ASM(shdModelUIGetNodeMatrix);
INCLUDE_ASM(shdModelUIGetCameraRot);
INCLUDE_ASM(shdModelUIGetPatternData);
INCLUDE_ASM(shdModelUIAnimePlay);
INCLUDE_ASM(mUIModelUpdate);
INCLUDE_ASM(shdModelUIRenderBeforeCallback);
INCLUDE_ASM(shdModelUIRenderAfterCallback);
