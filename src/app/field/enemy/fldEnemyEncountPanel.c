#include "include_asm.h"
#include "app/field/enemy/fldEnemyEncountPanel.h"
#include "app/field/panel/fldPanelAcce.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/core/src/utility/gfdName.h"
#include "app/camp/cmpPress.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/kernel/gfdTask.h"

s32 fldEnemyEncountCheckReady()
{
    return 1;
}

void fldFlagPanelSetValue(fldFlagPanel *pPanel, s16 value)
{
    if (pPanel) {
        pPanel->pEntry->panelValue = value;
    }
}

void fldEnemyEncountSetCapture(fldEnemyCaptureLink *pLink)
{
    if (pLink) {
        pLink->pCapture->flags |= 2;
    }
}

bool fldStepPanelIsPast(fldStepPanel *pPanel)
{
    return !pPanel || pPanel->pEntry->state > 21;
}

void fldEnemyEncountUpdateCapture(fldEnemyCaptureLink *pLink)
{
    if (pLink) {
        fldEnemyCapture *pCapture = pLink->pCapture;
        pCapture->flags &= ~0x70;
        if (!pCapture->pTexture) {
            u32 width = j_gfdDeviceGetWidthA();
            u32 height = j_gfdDeviceGetHeight();
            gfdTexture *pTexture = gfdTextureCreateBlank(width, height, 4, 16);
            pCapture->pTexture = (s64)pTexture;
            gfdTextureSetWrap(pTexture, 2, 2);
            gfdNameSet(&((gfdTexture *)pCapture->pTexture)->name, "capture_inst_kill");
        }
        if (!(pCapture->flags & 0x10)) {
            gfdRenderCaptureEx(51, (gfdTexture *)pCapture->pTexture, 0);
            pCapture->flags |= 0x10;
        }
    }
}

void fldStepPanelSetState(fldStepPanel *pPanel)
{
    if (pPanel) {
        pPanel->pEntry->state = 23;
    }
}

INCLUDE_ASM(fldEnemyEncountCheckNoPanel);
#ifdef NON_MATCHING
// 15/49 words differ
gfdNode *fldCameraParamRelease(fldCameraParam *pParam)
{
    gfdScene *pScene = (gfdScene *)gfdRenderGetState(1);
    gfdMesh *pMesh = (gfdMesh *)pParam->pMesh;
    if (pMesh) {
        if (!pParam->isLoaded || (gfdSceneRemoveDelayed(pScene, (gfdObject *)pParam->pMesh),
                                  gfdNodeDetachChild((gfdNode *)pParam->pNode),
                                  gfdMeshSetNode((gfdMesh *)pParam->pMesh, NULL),
                                  pMesh = (gfdMesh *)pParam->pMesh,
                                  pParam->isLoaded = 0,
                                  pMesh)) {
            char prepared = gfdMeshCheckPrepared(pMesh);
            if (prepared & 1) {
                gfdMeshReleaseDelayed(pMesh);
            } else {
                gfdTaskStartCore(NULL, "FLD_PNL_IKR_MESH_DEL", 14, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldMeshTaskUpdateRelease, NULL, NULL, pMesh, NULL);
            }
        }
        pParam->pMesh = 0;
    }
    gfdNode *pNode = (gfdNode *)pParam->pNode;
    if (pNode) {
        pNode = (gfdNode *)gfdNodeRelease(pNode);
        pParam->pNode = 0;
    }
    return pNode;
}

#else
#ifdef NON_MATCHING
// 17/52 words differ
gfdNode *fldCameraParamRelease(fldCameraParam *pParam)
{
    gfdScene *pScene = (gfdScene *)gfdRenderGetState(1);
    gfdMesh *pMesh = (gfdMesh *)pParam->pMesh;
    if (pMesh) {
        if (pParam->isLoaded) {
            gfdSceneRemoveDelayed(pScene, (gfdObject *)pParam->pMesh);
            gfdNodeDetachChild((gfdNode *)pParam->pNode);
            gfdMeshSetNode((gfdMesh *)pParam->pMesh, NULL);
            pMesh = (gfdMesh *)pParam->pMesh;
            pParam->isLoaded = 0;
        }
        if (pMesh) {
            if (gfdMeshCheckPrepared(pMesh) & 1) {
                gfdMeshReleaseDelayed(pMesh);
            } else {
                gfdTaskStartCore(NULL, "FLD_PNL_IKR_MESH_DEL", 14, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldMeshTaskUpdateRelease, NULL, NULL, pMesh, NULL);
            }
        }
        pParam->pMesh = 0;
    }
    gfdNode *pNode = (gfdNode *)pParam->pNode;
    if (pNode) {
        pNode = (gfdNode *)gfdNodeRelease(pNode);
        pParam->pNode = 0;
    }
    return pNode;
}
#else
INCLUDE_ASM(fldCameraParamRelease);
#endif

#endif

INCLUDE_ASM(fldMeshTaskUpdateRelease);
INCLUDE_ASM(fldLmapRender);
