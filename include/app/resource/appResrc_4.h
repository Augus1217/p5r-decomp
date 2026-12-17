#pragma once

#include "types.h"
#include "forward.h"

struct appResrcObjSetPriorityParams_tag
{
    u8 unk0[7];
    u8 priority;
};
SIZE_ASSERT(appResrcObjSetPriorityParams_tag, 8);
OFFSET_ASSERT(appResrcObjSetPriorityParams_tag, unk0, 0);
OFFSET_ASSERT(appResrcObjSetPriorityParams_tag, priority, 7);

struct appResrcObjSetPriority_tag
{
    u8 unk0[72];
    appResrcObjSetPriorityParams_tag *pParams;
};
SIZE_ASSERT(appResrcObjSetPriority_tag, 80);
OFFSET_ASSERT(appResrcObjSetPriority_tag, unk0, 0);
OFFSET_ASSERT(appResrcObjSetPriority_tag, pParams, 72);

struct appResrcObjSetType_tag
{
    u8 unk0[72];
    s64 pMeshParam;
};
SIZE_ASSERT(appResrcObjSetType_tag, 80);
OFFSET_ASSERT(appResrcObjSetType_tag, unk0, 0);
OFFSET_ASSERT(appResrcObjSetType_tag, pMeshParam, 72);

struct appResrcObjSetVisibleFlags_tag
{
    u8 unk0[6];
    u8 visibleFlags;
};
SIZE_ASSERT(appResrcObjSetVisibleFlags_tag, 7);
OFFSET_ASSERT(appResrcObjSetVisibleFlags_tag, unk0, 0);
OFFSET_ASSERT(appResrcObjSetVisibleFlags_tag, visibleFlags, 6);

struct appResrcObjSetVisible_tag
{
    u8 unk0[72];
    appResrcObjSetVisibleFlags_tag *pFlags;
};
SIZE_ASSERT(appResrcObjSetVisible_tag, 80);
OFFSET_ASSERT(appResrcObjSetVisible_tag, unk0, 0);
OFFSET_ASSERT(appResrcObjSetVisible_tag, pFlags, 72);

struct fldScreenTexture_tag
{
    u8 unk0[8];
    s64 pTexture;
};
SIZE_ASSERT(fldScreenTexture_tag, 16);
OFFSET_ASSERT(fldScreenTexture_tag, unk0, 0);
OFFSET_ASSERT(fldScreenTexture_tag, pTexture, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 appResrcFieldGridFilterTaskCreate(gfdTask_tag *a0);
s64 fldFillEffectTaskUpdate(gfdTask_tag *a1);
s64 gameFreeWorkDataB(gfdTask_tag *a0);
void appResrcMeshSetVisible(appResrcObjSetVisible_tag *a0, char a1);
void appResrcMeshSetPriority(appResrcObjSetPriority_tag *a0, char a1);
void appResrcMeshSetType(appResrcObjSetType_tag *a0, char a1, char a2);
s64 appResrcGetTypeGroup(s64 a1);
s64 appResrcCalcSlotIndex(s64 a1, s64 a1_, s64 a3);
gfdTask_tag *fldPauseLoopStart(gfdTask_tag *a1);
s64 fldScreenCaptureTaskUpdate(gfdTask_tag *a1);
s64 fldScreenCaptureTaskDestroy(gfdTask_tag *a0);
s64 fldLocalMainTaskSetPauseFlag(gfdTask_tag *result);
s64 fldLocalMainTaskSetResumeFlag(gfdTask_tag *a0);
void fldScreenTextureDraw(s64 a0, fldScreenTexture_tag *a1);
#ifdef __cplusplus
}
#endif
