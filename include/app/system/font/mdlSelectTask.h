#pragma once

#include "types.h"
#include "forward.h"

struct itfSceneObjects_tag
{
    u8 unk0[32];
    s64 pMeshBase;
    s64 pMeshCloth;
    s64 pMeshHair;
    s64 pMeshFace;
    s64 pNodeRoot;
    s64 pNodeBody;
    s64 pNodeHead;
    s64 pNodeArm;
    s64 pMeshEye;
    s64 pNodeTail;
    s64 pTexture;
};
SIZE_ASSERT(itfSceneObjects_tag, 120);
OFFSET_ASSERT(itfSceneObjects_tag, unk0, 0);
OFFSET_ASSERT(itfSceneObjects_tag, pMeshBase, 32);
OFFSET_ASSERT(itfSceneObjects_tag, pMeshCloth, 40);
OFFSET_ASSERT(itfSceneObjects_tag, pMeshHair, 48);
OFFSET_ASSERT(itfSceneObjects_tag, pMeshFace, 56);
OFFSET_ASSERT(itfSceneObjects_tag, pNodeRoot, 64);
OFFSET_ASSERT(itfSceneObjects_tag, pNodeBody, 72);
OFFSET_ASSERT(itfSceneObjects_tag, pNodeHead, 80);
OFFSET_ASSERT(itfSceneObjects_tag, pNodeArm, 88);
OFFSET_ASSERT(itfSceneObjects_tag, pMeshEye, 96);
OFFSET_ASSERT(itfSceneObjects_tag, pNodeTail, 104);
OFFSET_ASSERT(itfSceneObjects_tag, pTexture, 112);

struct mdlSelectJob_tag
{
    u8 unk0[72];
    s64 pSceneState;
};
SIZE_ASSERT(mdlSelectJob_tag, 80);
OFFSET_ASSERT(mdlSelectJob_tag, unk0, 0);
OFFSET_ASSERT(mdlSelectJob_tag, pSceneState, 72);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask_tag *mdlSelectCreateTask(void);
s64 mdlSelectJobUpdate(mdlSelectJob_tag *a0);
void itfTaskFreeWork(gfdTask_tag *a0);
void itfObjectsRelease(itfSceneObjects_tag *a0);
s64 itfSelectTaskSetFlag(s32 index);
s64 itfSelectTaskIsReady(s32 index);
s64 itfSelectTaskGetResult(s32 index);
#ifdef __cplusplus
}
#endif
