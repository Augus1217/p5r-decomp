#include "include_asm.h"
#include "app/system/font/mdlSelectTask.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(mdlSelectCreateTask);
INCLUDE_ASM(mdlSelectJobUpdate);
void itfTaskFreeWork(gfdTask *pTask)
{
    gfdMemFree(pTask->workData);
}

void itfObjectsRelease(itfSceneObjects *pObjects)
{
    gfdScene *pScene = gfdRenderGetState(0);
    gfdNode *pNode;
    gfdObject *pMesh;

    pNode = (gfdNode *)pObjects->pNodeRoot;
    if (pNode) {
        if (pObjects->pMeshBase) {
            gfdMeshSetNode((gfdMesh *)pObjects->pMeshBase, NULL);
            pNode = (gfdNode *)pObjects->pNodeRoot;
        }
        if (gfdNodeGetParent(pNode)) {
            gfdNodeDetachChild((gfdNode *)pObjects->pNodeRoot);
        }
        gfdNodeReleaseDelayed((gfdNode *)pObjects->pNodeRoot);
        pObjects->pNodeRoot = 0;
    }
    pMesh = (gfdObject *)pObjects->pMeshBase;
    if (pMesh) {
        gfdSceneRemoveDelayed(pScene, pMesh);
        gfdMeshReleaseDelayed((gfdMesh *)pObjects->pMeshBase);
        pObjects->pMeshBase = 0;
    }

    pNode = (gfdNode *)pObjects->pNodeBody;
    if (pNode) {
        if (pObjects->pMeshCloth) {
            gfdMeshSetNode((gfdMesh *)pObjects->pMeshCloth, NULL);
            pNode = (gfdNode *)pObjects->pNodeBody;
        }
        if (gfdNodeGetParent(pNode)) {
            gfdNodeDetachChild((gfdNode *)pObjects->pNodeBody);
        }
        gfdNodeReleaseDelayed((gfdNode *)pObjects->pNodeBody);
        pObjects->pNodeBody = 0;
    }
    pMesh = (gfdObject *)pObjects->pMeshCloth;
    if (pMesh) {
        gfdSceneRemoveDelayed(pScene, pMesh);
        gfdMeshReleaseDelayed((gfdMesh *)pObjects->pMeshCloth);
        pObjects->pMeshCloth = 0;
    }

    pNode = (gfdNode *)pObjects->pNodeHead;
    if (pNode) {
        if (pObjects->pMeshHair) {
            gfdMeshSetNode((gfdMesh *)pObjects->pMeshHair, NULL);
            pNode = (gfdNode *)pObjects->pNodeHead;
        }
        if (gfdNodeGetParent(pNode)) {
            gfdNodeDetachChild((gfdNode *)pObjects->pNodeHead);
        }
        gfdNodeReleaseDelayed((gfdNode *)pObjects->pNodeHead);
        pObjects->pNodeHead = 0;
    }
    pMesh = (gfdObject *)pObjects->pMeshHair;
    if (pMesh) {
        gfdSceneRemoveDelayed(pScene, pMesh);
        gfdMeshReleaseDelayed((gfdMesh *)pObjects->pMeshHair);
        pObjects->pMeshHair = 0;
    }

    pNode = (gfdNode *)pObjects->pNodeArm;
    if (pNode) {
        if (pObjects->pMeshFace) {
            gfdMeshSetNode((gfdMesh *)pObjects->pMeshFace, NULL);
            pNode = (gfdNode *)pObjects->pNodeArm;
        }
        if (gfdNodeGetParent(pNode)) {
            gfdNodeDetachChild((gfdNode *)pObjects->pNodeArm);
        }
        gfdNodeReleaseDelayed((gfdNode *)pObjects->pNodeArm);
        pObjects->pNodeArm = 0;
    }
    pMesh = (gfdObject *)pObjects->pMeshFace;
    if (pMesh) {
        gfdSceneRemoveDelayed(pScene, pMesh);
        gfdMeshReleaseDelayed((gfdMesh *)pObjects->pMeshFace);
        pObjects->pMeshFace = 0;
    }

    pNode = (gfdNode *)pObjects->pNodeTail;
    if (pNode) {
        if (pObjects->pMeshEye) {
            gfdMeshSetNode((gfdMesh *)pObjects->pMeshEye, NULL);
            pNode = (gfdNode *)pObjects->pNodeTail;
        }
        if (gfdNodeGetParent(pNode)) {
            gfdNodeDetachChild((gfdNode *)pObjects->pNodeTail);
        }
        gfdNodeReleaseDelayed((gfdNode *)pObjects->pNodeTail);
        pObjects->pNodeTail = 0;
    }
    pMesh = (gfdObject *)pObjects->pMeshEye;
    if (pMesh) {
        gfdSceneRemoveDelayed(pScene, pMesh);
        gfdMeshReleaseDelayed((gfdMesh *)pObjects->pMeshEye);
        pObjects->pMeshEye = 0;
    }

    if (pObjects->pTexture) {
        gfdTextureRelease((gfdTexture *)pObjects->pTexture);
        pObjects->pTexture = 0;
    }
}

INCLUDE_ASM(itfSelectTaskSetFlag);
INCLUDE_ASM(itfSelectTaskIsReady);
INCLUDE_ASM(itfSelectTaskGetResult);
