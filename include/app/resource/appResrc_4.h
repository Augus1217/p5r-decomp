#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
typedef struct appResrcMeshParam_tag
{
    u8 unk0[4]; ///< 0x0
    u8 mode; ///< 0x4
    u8 slot; ///< 0x5
    u8 unk6[2]; ///< 0x6
} appResrcMeshParam;
SIZE_ASSERT(appResrcMeshParam, 8);
OFFSET_ASSERT(appResrcMeshParam, unk0, 0);
OFFSET_ASSERT(appResrcMeshParam, mode, 4);
OFFSET_ASSERT(appResrcMeshParam, slot, 5);
OFFSET_ASSERT(appResrcMeshParam, unk6, 6);

/// Size 0x8.
typedef struct appResrcObjSetPriorityParams_tag
{
    u8 unk0[7]; ///< 0x0
    u8 priority; ///< 0x7
} appResrcObjSetPriorityParams;
SIZE_ASSERT(appResrcObjSetPriorityParams, 8);
OFFSET_ASSERT(appResrcObjSetPriorityParams, unk0, 0);
OFFSET_ASSERT(appResrcObjSetPriorityParams, priority, 7);

/// Size 0x50.
typedef struct appResrcObjSetPriority_tag
{
    u8 unk0[72]; ///< 0x0
    appResrcObjSetPriorityParams *pParams; ///< 0x48
} appResrcObjSetPriority;
SIZE_ASSERT(appResrcObjSetPriority, 80);
OFFSET_ASSERT(appResrcObjSetPriority, unk0, 0);
OFFSET_ASSERT(appResrcObjSetPriority, pParams, 72);

/// Size 0x50.
typedef struct appResrcObjSetType_tag
{
    u8 unk0[72]; ///< 0x0
    appResrcMeshParam *pMeshParam; ///< 0x48
} appResrcObjSetType;
SIZE_ASSERT(appResrcObjSetType, 80);
OFFSET_ASSERT(appResrcObjSetType, unk0, 0);
OFFSET_ASSERT(appResrcObjSetType, pMeshParam, 72);

/// Size 0x7.
typedef struct appResrcObjSetVisibleFlags_tag
{
    u8 unk0[6]; ///< 0x0
    u8 visibleFlags; ///< 0x6
} appResrcObjSetVisibleFlags;
SIZE_ASSERT(appResrcObjSetVisibleFlags, 7);
OFFSET_ASSERT(appResrcObjSetVisibleFlags, unk0, 0);
OFFSET_ASSERT(appResrcObjSetVisibleFlags, visibleFlags, 6);

/// Size 0x50.
typedef struct appResrcObjSetVisible_tag
{
    u8 unk0[72]; ///< 0x0
    appResrcObjSetVisibleFlags *pFlags; ///< 0x48
} appResrcObjSetVisible;
SIZE_ASSERT(appResrcObjSetVisible, 80);
OFFSET_ASSERT(appResrcObjSetVisible, unk0, 0);
OFFSET_ASSERT(appResrcObjSetVisible, pFlags, 72);

/// Size 0x10.
typedef struct fldScreenTexture_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTexture; ///< 0x8
} fldScreenTexture;
SIZE_ASSERT(fldScreenTexture, 16);
OFFSET_ASSERT(fldScreenTexture, unk0, 0);
OFFSET_ASSERT(fldScreenTexture, pTexture, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 appResrcFieldGridFilterTaskCreate(gfdTask *a0);
s64 fldFillEffectTaskUpdate(gfdTask *a1) HIDDEN;
s64 gameFreeWorkDataB(gfdTask *a0) HIDDEN;
void appResrcMeshSetVisible(appResrcObjSetVisible *a0, char a1);
void appResrcMeshSetPriority(appResrcObjSetPriority *pObj, char priority);
void appResrcMeshSetType(appResrcObjSetType *pSet, char mode, char slot);
s32 appResrcGetTypeGroup(s64 a1);
s32 appResrcCalcSlotIndex(s64 a1, s64 a2, s64 a3);
gfdTask *fldPauseLoopStart(gfdTask *pParent);
s64 fldScreenCaptureTaskUpdate(gfdTask *a1) HIDDEN;
s64 fldScreenCaptureTaskDestroy(gfdTask *a0) HIDDEN;
s64 fldLocalMainTaskSetPauseFlag(gfdTask *result);
s64 fldLocalMainTaskSetResumeFlag(gfdTask *a0);
void fldScreenTextureDraw(s64 a0, fldScreenTexture *a1) HIDDEN;
#ifdef __cplusplus
}
#endif
