#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x300.
typedef struct fclBGEffectDraw_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pMesh; ///< 0x28
    u8 unk30[272]; ///< 0x30
    s64 pMeshAnim; ///< 0x140
    u8 unk148[416]; ///< 0x148
    s64 pEffect; ///< 0x2E8
    s64 pCmbRef; ///< 0x2F0
    s32 refreshCount; ///< 0x2F8
    u8 unk2fc[4]; ///< 0x2FC
} fclBGEffectDraw;
SIZE_ASSERT(fclBGEffectDraw, 768);
OFFSET_ASSERT(fclBGEffectDraw, unk0, 0);
OFFSET_ASSERT(fclBGEffectDraw, pMesh, 40);
OFFSET_ASSERT(fclBGEffectDraw, unk30, 48);
OFFSET_ASSERT(fclBGEffectDraw, pMeshAnim, 320);
OFFSET_ASSERT(fclBGEffectDraw, unk148, 328);
OFFSET_ASSERT(fclBGEffectDraw, pEffect, 744);
OFFSET_ASSERT(fclBGEffectDraw, pCmbRef, 752);
OFFSET_ASSERT(fclBGEffectDraw, refreshCount, 760);
OFFSET_ASSERT(fclBGEffectDraw, unk2fc, 764);

/// Size 0x18.
typedef struct fclCmbRootCombineData_tag
{
    s64 pInfo; ///< 0x0
    s64 pSrc; ///< 0x8
    fclCmbRootCombineResult *pResult; ///< 0x10
} fclCmbRootCombineData;
SIZE_ASSERT(fclCmbRootCombineData, 24);
OFFSET_ASSERT(fclCmbRootCombineData, pInfo, 0);
OFFSET_ASSERT(fclCmbRootCombineData, pSrc, 8);
OFFSET_ASSERT(fclCmbRootCombineData, pResult, 16);

/// Size 0x24.
typedef struct fclCmbRootCombineResult_tag
{
    u8 unk0[32]; ///< 0x0
    s32 value; ///< 0x20
} fclCmbRootCombineResult;
SIZE_ASSERT(fclCmbRootCombineResult, 36);
OFFSET_ASSERT(fclCmbRootCombineResult, unk0, 0);
OFFSET_ASSERT(fclCmbRootCombineResult, value, 32);

/// Size 0x50.
typedef struct fclFlagClearHost_tag
{
    u8 unk0[72]; ///< 0x0
    fclFlagClearRecord *pRecord; ///< 0x48
} fclFlagClearHost;
SIZE_ASSERT(fclFlagClearHost, 80);
OFFSET_ASSERT(fclFlagClearHost, unk0, 0);
OFFSET_ASSERT(fclFlagClearHost, pRecord, 72);

/// Size 0x8F2.
typedef struct fclFlagClearRecord_tag
{
    u8 unk0[2288]; ///< 0x0
    s16 flags; ///< 0x8F0
} fclFlagClearRecord;
SIZE_ASSERT(fclFlagClearRecord, 2290);
OFFSET_ASSERT(fclFlagClearRecord, unk0, 0);
OFFSET_ASSERT(fclFlagClearRecord, flags, 2288);

/// Size 0x50.
typedef struct fclFlagSetHost_tag
{
    u8 unk0[72]; ///< 0x0
    fclFlagSetRecord *pRecord; ///< 0x48
} fclFlagSetHost;
SIZE_ASSERT(fclFlagSetHost, 80);
OFFSET_ASSERT(fclFlagSetHost, unk0, 0);
OFFSET_ASSERT(fclFlagSetHost, pRecord, 72);

/// Size 0x8F2.
typedef struct fclFlagSetRecord_tag
{
    u8 unk0[2288]; ///< 0x0
    s16 flags; ///< 0x8F0
} fclFlagSetRecord;
SIZE_ASSERT(fclFlagSetRecord, 2290);
OFFSET_ASSERT(fclFlagSetRecord, unk0, 0);
OFFSET_ASSERT(fclFlagSetRecord, flags, 2288);

#ifdef __cplusplus
extern "C" {
#endif
s32 fclCmbRootCheckSubTaskEnd(gfdTask *pTask);
s64 fclCmbRootStart(gfdTask *a0);
s64 fclCmbRootMain(gfdTask *a1, f32 a2) HIDDEN;
s32 fclCmbRootGetBlinkColor(gfdTask *pTask);
char fclCmbRootCheckEnd(void);
fclTargetRef *fclCmbRootGetDrawTarget(void);
gfdTask *fclCmbGetTaskChild(gfdTask *pTask, s32 index);
s64 fclCmbTaskGetHandle(gfdTask *a1, s32 a2);
fclCmbRootCombineData *fclCmbRootGetCombineData(gfdTask *pTask);
void fclWorkSetFlag(fclFlagSetHost *pFlagSetHost);
s64 fclWorkClearFlag(fclFlagClearHost *a0);
s32 fclTaskGetBlendColor(gfdTask *result);
s64 fclMenuHideResrc(gfdTask *a0);
s64 fclMenuShowResrc(gfdTask *result);
void cmpBGEffectDebugDrawOT_CallBack(fclBGEffectDraw *a0, void *pUserData) HIDDEN;
s64 fclCmbRootUpdateSoundLoad(void) HIDDEN;
extern s64(*fclCmbRootOwnerFuncs)(gfdTask *) HIDDEN;
extern fclTargetRef *fclCmbRootTarget HIDDEN;
#ifdef __cplusplus
}
#endif
