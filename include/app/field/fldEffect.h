#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x50.
typedef struct fldEPLTaskHandle_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pData; ///< 0x48
} fldEPLTaskHandle;
SIZE_ASSERT(fldEPLTaskHandle, 80);
OFFSET_ASSERT(fldEPLTaskHandle, unk0, 0);
OFFSET_ASSERT(fldEPLTaskHandle, pData, 72);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *fldEPLCreateClone(gfdTask *a0, u64 a1, u64 a2, _VmathVector3 *a3, long double a4);
gfdTask *fldEPLCreateRefer(gfdTask *parent, gfdEPL *pEPL, gfdNode *pBaseNode, _VmathVector3 *pOfs, f32 life);
void fldEPLStart(gfdTask *id);
s64 fldEPLTaskStopUpdate(gfdTask *a0);
s64 fldEPLRelease(gfdTask *result);
s64 fldEPLFadeIn(gfdTask *result, f32 a1);
s64 fldEPLEnd(gfdTask *result, f32 a1);
char fldEPLCheckReady(gfdTask *id);
char fldEPLCheckRun(gfdTask *id);
void fldEPLSetBaseNode(gfdTask *id, gfdNode *pNode);
void fldEPLSetFollowNode(gfdTask *id, gfdNode *pNode);
void fldEPLSetOffset(gfdTask *id, _VmathVector3 *pOfs);
void *fldEPLGetWork(fldEPLTaskHandle *pHandle);
void fldEPLSetRotate(gfdTask *id, _VmathQuat *pRot);
void fldEPLSetScale(gfdTask *id, _VmathVector3 *pScale);
s64 fldEPLSetPosition(gfdTask *result, u32 *a1, f32 a3);
s64 fldEPLSetColor(gfdTask *result, u32 a1);
void fldEPLSetSpeed(gfdTask *id, f32 speed);
s64 fldRingBufRelease(gfdTask *a0, char a1);
s64 fldEPLSetLoopFlag(gfdTask *result, char a1);
s64 fldEPLSetMesh(gfdTask *a0, gfdMesh *a1, u32 a2, s64 a3);
s64 fldEPLReleaseMesh(gfdTask *a1);
s64 fldEPLUpdate(gfdTask *id, f32 deltaTime);
s64 fldEPLTask(gfdTask *a0);
#ifdef __cplusplus
}
#endif
