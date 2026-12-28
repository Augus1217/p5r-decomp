#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x78.
typedef struct itfSceneObjects_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pMeshBase; ///< 0x20
    s64 pMeshCloth; ///< 0x28
    s64 pMeshHair; ///< 0x30
    s64 pMeshFace; ///< 0x38
    s64 pNodeRoot; ///< 0x40
    s64 pNodeBody; ///< 0x48
    s64 pNodeHead; ///< 0x50
    s64 pNodeArm; ///< 0x58
    s64 pMeshEye; ///< 0x60
    s64 pNodeTail; ///< 0x68
    s64 pTexture; ///< 0x70
} itfSceneObjects;
SIZE_ASSERT(itfSceneObjects, 120);
OFFSET_ASSERT(itfSceneObjects, unk0, 0);
OFFSET_ASSERT(itfSceneObjects, pMeshBase, 32);
OFFSET_ASSERT(itfSceneObjects, pMeshCloth, 40);
OFFSET_ASSERT(itfSceneObjects, pMeshHair, 48);
OFFSET_ASSERT(itfSceneObjects, pMeshFace, 56);
OFFSET_ASSERT(itfSceneObjects, pNodeRoot, 64);
OFFSET_ASSERT(itfSceneObjects, pNodeBody, 72);
OFFSET_ASSERT(itfSceneObjects, pNodeHead, 80);
OFFSET_ASSERT(itfSceneObjects, pNodeArm, 88);
OFFSET_ASSERT(itfSceneObjects, pMeshEye, 96);
OFFSET_ASSERT(itfSceneObjects, pNodeTail, 104);
OFFSET_ASSERT(itfSceneObjects, pTexture, 112);

/// Size 0x50.
typedef struct mdlSelectJob_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pSceneState; ///< 0x48
} mdlSelectJob;
SIZE_ASSERT(mdlSelectJob, 80);
OFFSET_ASSERT(mdlSelectJob, unk0, 0);
OFFSET_ASSERT(mdlSelectJob, pSceneState, 72);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *mdlSelectCreateTask(void);
s64 mdlSelectJobUpdate(mdlSelectJob *a0) HIDDEN;
void itfTaskFreeWork(gfdTask *pTask) HIDDEN;
void itfObjectsRelease(itfSceneObjects *a0);
s64 itfSelectTaskSetFlag(s32 index);
s32 itfSelectTaskIsReady(s32 index);
s32 itfSelectTaskGetResult(s32 index);
extern void *spTaskWork__mdlSelectTask HIDDEN;
#ifdef __cplusplus
}
#endif
