#pragma once

#include "types.h"
#include "forward.h"

struct fldEPLTaskHandle_tag
{
    u8 unk0[72];
    s64 pData;
};
SIZE_ASSERT(fldEPLTaskHandle_tag, 80);
OFFSET_ASSERT(fldEPLTaskHandle_tag, unk0, 0);
OFFSET_ASSERT(fldEPLTaskHandle_tag, pData, 72);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask_tag *fldEPLCreateClone(gfdTask_tag *a0, u64 a1, u64 a2, _VmathVector3 *a3, long double a4);
gfdTask_tag *fldEPLCreateRefer(gfdTask_tag *parent, gfdEPL_tag *pEPL, gfdNode_tag *pBaseNode, _VmathVector3 *pOfs, f32 life);
void fldEPLStart(gfdTask_tag *id);
s64 fldEPLTaskStopUpdate(gfdTask_tag *a0);
s64 fldEPLRelease(gfdTask_tag *result);
s64 fldEPLFadeIn(gfdTask_tag *result, f32 a1);
s64 fldEPLEnd(gfdTask_tag *result, f32 a1);
char fldEPLCheckReady(gfdTask_tag *id);
char fldEPLCheckRun(gfdTask_tag *id);
void fldEPLSetBaseNode(gfdTask_tag *id, gfdNode_tag *pNode);
void fldEPLSetFollowNode(gfdTask_tag *id, gfdNode_tag *pNode);
void fldEPLSetOffset(gfdTask_tag *id, _VmathVector3 *pOfs);
s64 fldEPLGetWork(fldEPLTaskHandle_tag *a0);
void fldEPLSetRotate(gfdTask_tag *id, _VmathQuat *pRot);
void fldEPLSetScale(gfdTask_tag *id, _VmathVector3 *pScale);
s64 fldEPLSetPosition(gfdTask_tag *result, u32 *a1, f32 a3);
s64 fldEPLSetColor(gfdTask_tag *result, u32 a1);
void fldEPLSetSpeed(gfdTask_tag *id, f32 speed);
s64 fldRingBufRelease(gfdTask_tag *a0, char a1);
s64 fldEPLSetLoopFlag(gfdTask_tag *result, char a1);
s64 fldEPLSetMesh(gfdTask_tag *a0, gfdMesh_tag *a1, u32 a2, s64 a3);
s64 fldEPLReleaseMesh(gfdTask_tag *a1);
s64 fldEPLUpdate(gfdTask_tag *id, f32 deltaTime);
s64 fldEPLTask(gfdTask_tag *a0);
#ifdef __cplusplus
}
#endif
