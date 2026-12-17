#pragma once

#include "types.h"
#include "forward.h"

struct fclBGEffectDraw_tag
{
    u8 unk0[40];
    s64 pMesh;
    u8 unk30[272];
    s64 pMeshAnim;
    u8 unk148[416];
    s64 pEffect;
    s64 pCmbRef;
    s32 refreshCount;
    u8 unk2fc[4];
};
SIZE_ASSERT(fclBGEffectDraw_tag, 768);
OFFSET_ASSERT(fclBGEffectDraw_tag, unk0, 0);
OFFSET_ASSERT(fclBGEffectDraw_tag, pMesh, 40);
OFFSET_ASSERT(fclBGEffectDraw_tag, unk30, 48);
OFFSET_ASSERT(fclBGEffectDraw_tag, pMeshAnim, 320);
OFFSET_ASSERT(fclBGEffectDraw_tag, unk148, 328);
OFFSET_ASSERT(fclBGEffectDraw_tag, pEffect, 744);
OFFSET_ASSERT(fclBGEffectDraw_tag, pCmbRef, 752);
OFFSET_ASSERT(fclBGEffectDraw_tag, refreshCount, 760);
OFFSET_ASSERT(fclBGEffectDraw_tag, unk2fc, 764);

struct fclCmbRootCombineData_tag
{
    u8 unk0[8];
    s64 pSrc;
    fclCmbRootCombineResult_tag *pResult;
};
SIZE_ASSERT(fclCmbRootCombineData_tag, 24);
OFFSET_ASSERT(fclCmbRootCombineData_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootCombineData_tag, pSrc, 8);
OFFSET_ASSERT(fclCmbRootCombineData_tag, pResult, 16);

struct fclCmbRootCombineResult_tag
{
    u8 unk0[32];
    s32 value;
};
SIZE_ASSERT(fclCmbRootCombineResult_tag, 36);
OFFSET_ASSERT(fclCmbRootCombineResult_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootCombineResult_tag, value, 32);

struct fclFlagClearHost_tag
{
    u8 unk0[72];
    fclFlagClearRecord_tag *pRecord;
};
SIZE_ASSERT(fclFlagClearHost_tag, 80);
OFFSET_ASSERT(fclFlagClearHost_tag, unk0, 0);
OFFSET_ASSERT(fclFlagClearHost_tag, pRecord, 72);

struct fclFlagClearRecord_tag
{
    u8 unk0[2288];
    s16 flags;
};
SIZE_ASSERT(fclFlagClearRecord_tag, 2290);
OFFSET_ASSERT(fclFlagClearRecord_tag, unk0, 0);
OFFSET_ASSERT(fclFlagClearRecord_tag, flags, 2288);

struct fclFlagSetHost_tag
{
    u8 unk0[72];
    fclFlagSetRecord_tag *pRecord;
};
SIZE_ASSERT(fclFlagSetHost_tag, 80);
OFFSET_ASSERT(fclFlagSetHost_tag, unk0, 0);
OFFSET_ASSERT(fclFlagSetHost_tag, pRecord, 72);

struct fclFlagSetRecord_tag
{
    u8 unk0[2288];
    s16 flags;
};
SIZE_ASSERT(fclFlagSetRecord_tag, 2290);
OFFSET_ASSERT(fclFlagSetRecord_tag, unk0, 0);
OFFSET_ASSERT(fclFlagSetRecord_tag, flags, 2288);

#ifdef __cplusplus
extern "C" {
#endif
s64 fclCmbRootCheckSubTaskEnd(gfdTask_tag *a0);
s64 fclCmbRootStart(gfdTask_tag *a0);
s64 fclCmbRootMain(gfdTask_tag *a1, f32 a1_);
s64 fclCmbRootGetBlinkColor(gfdTask_tag *a0);
char fclCmbRootCheckEnd(void);
s64 fclCmbRootGetDrawTarget(void);
gfdTask_tag *fclCmbGetTaskChild(gfdTask_tag *a1, s32 a1_);
s64 fclCmbTaskGetHandle(gfdTask_tag *a1, s32 a1_);
fclCmbRootCombineData_tag *fclCmbRootGetCombineData(gfdTask_tag *a1);
void fclWorkSetFlag(fclFlagSetHost_tag *a0);
s64 fclWorkClearFlag(fclFlagClearHost_tag *a0);
s64 fclTaskGetBlendColor(gfdTask_tag *result);
s64 fclMenuHideResrc(gfdTask_tag *a0);
s64 fclMenuShowResrc(gfdTask_tag *result);
void cmpBGEffectDebugDrawOT_CallBack(fclBGEffectDraw_tag *a0, void *pUserData);
s64 fclCmbRootUpdateSoundLoad(void);
#ifdef __cplusplus
}
#endif
