#pragma once

#include "types.h"
#include "forward.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"
#include "target/ps3/src/device/gfdDevicePostEffect.h"

/// Size 0x1A8.
typedef struct evtCameraDofWork_tag
{
    u8 unk0[416]; ///< 0x0
    f32 focusDist; ///< 0x1A0
    f32 focusRange; ///< 0x1A4
} evtCameraDofWork;
SIZE_ASSERT(evtCameraDofWork, 424);
OFFSET_ASSERT(evtCameraDofWork, unk0, 0);
OFFSET_ASSERT(evtCameraDofWork, focusDist, 416);
OFFSET_ASSERT(evtCameraDofWork, focusRange, 420);

/// Size 0x1F0.
typedef struct evtCopyTarget_tag
{
    u8 unk0[304]; ///< 0x0
    s32 valB; ///< 0x130
    s32 valA; ///< 0x134
    u8 unk138[168]; ///< 0x138
    s64 taskUid; ///< 0x1E0
    s64 effectUid; ///< 0x1E8
} evtCopyTarget;
SIZE_ASSERT(evtCopyTarget, 496);
OFFSET_ASSERT(evtCopyTarget, unk0, 0);
OFFSET_ASSERT(evtCopyTarget, valB, 304);
OFFSET_ASSERT(evtCopyTarget, valA, 308);
OFFSET_ASSERT(evtCopyTarget, unk138, 312);
OFFSET_ASSERT(evtCopyTarget, taskUid, 480);
OFFSET_ASSERT(evtCopyTarget, effectUid, 488);

/// Size 0x10.
typedef struct evtFileArgValue_tag
{
    s32 uintValue; ///< 0x0
    s32 intValue; ///< 0x4
    s16 shortX; ///< 0x8
    s16 shortY; ///< 0xA
    s32 uintExtra; ///< 0xC
} evtFileArgValue;
SIZE_ASSERT(evtFileArgValue, 16);
OFFSET_ASSERT(evtFileArgValue, uintValue, 0);
OFFSET_ASSERT(evtFileArgValue, intValue, 4);
OFFSET_ASSERT(evtFileArgValue, shortX, 8);
OFFSET_ASSERT(evtFileArgValue, shortY, 10);
OFFSET_ASSERT(evtFileArgValue, uintExtra, 12);

/// Size 0x48.
typedef struct evtFileCommand_tag
{
    u8 unk0[4]; ///< 0x0
    u8 unk4; ///< 0x4
    u8 unk5; ///< 0x5
    u8 unk6; ///< 0x6
    u8 unk7; ///< 0x7
    s16 unk8; ///< 0x8
    s16 handlerId; ///< 0xA
    s32 unkc; ///< 0xC
    s32 unk10; ///< 0x10
    s32 unk14; ///< 0x14
    s32 unk18; ///< 0x18
    s32 unk1c; ///< 0x1C
    s32 unk20; ///< 0x20
    s32 unk24; ///< 0x24
    s32 unk28; ///< 0x28
    s32 unk2c; ///< 0x2C
    s32 unk30; ///< 0x30
    u8 unk34[4]; ///< 0x34
    s64 unk38; ///< 0x38
    s16 unk40; ///< 0x40
    u8 pad_42[6]; ///< 0x42
} evtFileCommand;
SIZE_ASSERT(evtFileCommand, 72);
OFFSET_ASSERT(evtFileCommand, unk0, 0);
OFFSET_ASSERT(evtFileCommand, unk4, 4);
OFFSET_ASSERT(evtFileCommand, unk5, 5);
OFFSET_ASSERT(evtFileCommand, unk6, 6);
OFFSET_ASSERT(evtFileCommand, unk7, 7);
OFFSET_ASSERT(evtFileCommand, unk8, 8);
OFFSET_ASSERT(evtFileCommand, handlerId, 10);
OFFSET_ASSERT(evtFileCommand, unkc, 12);
OFFSET_ASSERT(evtFileCommand, unk10, 16);
OFFSET_ASSERT(evtFileCommand, unk14, 20);
OFFSET_ASSERT(evtFileCommand, unk18, 24);
OFFSET_ASSERT(evtFileCommand, unk1c, 28);
OFFSET_ASSERT(evtFileCommand, unk20, 32);
OFFSET_ASSERT(evtFileCommand, unk24, 36);
OFFSET_ASSERT(evtFileCommand, unk28, 40);
OFFSET_ASSERT(evtFileCommand, unk2c, 44);
OFFSET_ASSERT(evtFileCommand, unk30, 48);
OFFSET_ASSERT(evtFileCommand, unk34, 52);
OFFSET_ASSERT(evtFileCommand, unk38, 56);
OFFSET_ASSERT(evtFileCommand, unk40, 64);

/// Size 0x28.
typedef struct evtFileDispRangeContext_tag
{
    u8 unk0[32]; ///< 0x0
    evtFileDispRangeLink *pLink; ///< 0x20
} evtFileDispRangeContext;
SIZE_ASSERT(evtFileDispRangeContext, 40);
OFFSET_ASSERT(evtFileDispRangeContext, unk0, 0);
OFFSET_ASSERT(evtFileDispRangeContext, pLink, 32);

/// Size 0x8.
typedef struct evtFileDispRangeInfo_tag
{
    u8 unk0[4]; ///< 0x0
    s32 isEnabled; ///< 0x4
} evtFileDispRangeInfo;
SIZE_ASSERT(evtFileDispRangeInfo, 8);
OFFSET_ASSERT(evtFileDispRangeInfo, unk0, 0);
OFFSET_ASSERT(evtFileDispRangeInfo, isEnabled, 4);

/// Size 0x40.
typedef struct evtFileDispRangeLink_tag
{
    u8 unk0[56]; ///< 0x0
    evtFileDispRangeInfo *pInfo; ///< 0x38
} evtFileDispRangeLink;
SIZE_ASSERT(evtFileDispRangeLink, 64);
OFFSET_ASSERT(evtFileDispRangeLink, unk0, 0);
OFFSET_ASSERT(evtFileDispRangeLink, pInfo, 56);

/// Size 0x1F0.
typedef struct evtFileFindTaskInfo_tag
{
    u8 unk0[488]; ///< 0x0
    s64 taskUid; ///< 0x1E8
} evtFileFindTaskInfo;
SIZE_ASSERT(evtFileFindTaskInfo, 496);
OFFSET_ASSERT(evtFileFindTaskInfo, unk0, 0);
OFFSET_ASSERT(evtFileFindTaskInfo, taskUid, 488);

/// Size 0x40.
typedef struct evtFileInitParamContext_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pDefaultParam; ///< 0x38
} evtFileInitParamContext;
SIZE_ASSERT(evtFileInitParamContext, 64);
OFFSET_ASSERT(evtFileInitParamContext, unk0, 0);
OFFSET_ASSERT(evtFileInitParamContext, pDefaultParam, 56);

/// Size 0x40.
typedef struct evtFileParamQueryContext_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pParam; ///< 0x38
} evtFileParamQueryContext;
SIZE_ASSERT(evtFileParamQueryContext, 64);
OFFSET_ASSERT(evtFileParamQueryContext, unk0, 0);
OFFSET_ASSERT(evtFileParamQueryContext, pParam, 56);

/// Size 0x30.
typedef struct evtFileReadyContext_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pWork; ///< 0x10
    u8 unk18[16]; ///< 0x18
    s64 pFlags; ///< 0x28
} evtFileReadyContext;
SIZE_ASSERT(evtFileReadyContext, 48);
OFFSET_ASSERT(evtFileReadyContext, unk0, 0);
OFFSET_ASSERT(evtFileReadyContext, pWork, 16);
OFFSET_ASSERT(evtFileReadyContext, unk18, 24);
OFFSET_ASSERT(evtFileReadyContext, pFlags, 40);

/// Size 0x40.
typedef struct evtFileSetArgValuesCmd_tag
{
    u8 unk0[56]; ///< 0x0
    evtFileArgValue *pArgValue; ///< 0x38
} evtFileSetArgValuesCmd;
SIZE_ASSERT(evtFileSetArgValuesCmd, 64);
OFFSET_ASSERT(evtFileSetArgValuesCmd, unk0, 0);
OFFSET_ASSERT(evtFileSetArgValuesCmd, pArgValue, 56);

/// Size 0x40.
typedef struct evtFileSetU32Target_tag
{
    u8 unk0[56]; ///< 0x0
    u32 *pTarget; ///< 0x38
} evtFileSetU32Target;
SIZE_ASSERT(evtFileSetU32Target, 64);
OFFSET_ASSERT(evtFileSetU32Target, unk0, 0);
OFFSET_ASSERT(evtFileSetU32Target, pTarget, 56);

/// Size 0x30.
typedef struct evtFileTaskFindContext_tag
{
    u8 unk0[40]; ///< 0x0
    evtFileFindTaskInfo *pFindInfo; ///< 0x28
} evtFileTaskFindContext;
SIZE_ASSERT(evtFileTaskFindContext, 48);
OFFSET_ASSERT(evtFileTaskFindContext, unk0, 0);
OFFSET_ASSERT(evtFileTaskFindContext, pFindInfo, 40);

/// Size 0x40.
typedef struct evtFileUInt32WriteCmd_tag
{
    u8 unk0[56]; ///< 0x0
    u32 *pArgValues; ///< 0x38
} evtFileUInt32WriteCmd;
SIZE_ASSERT(evtFileUInt32WriteCmd, 64);
OFFSET_ASSERT(evtFileUInt32WriteCmd, unk0, 0);
OFFSET_ASSERT(evtFileUInt32WriteCmd, pArgValues, 56);

/// Size 0x40.
typedef struct evtMiscEnvRecordCmd_tag
{
    u8 unk0[56]; ///< 0x0
    evtMiscEnvRecord *pRecord; ///< 0x38
} evtMiscEnvRecordCmd;
SIZE_ASSERT(evtMiscEnvRecordCmd, 64);
OFFSET_ASSERT(evtMiscEnvRecordCmd, unk0, 0);
OFFSET_ASSERT(evtMiscEnvRecordCmd, pRecord, 56);

/// Size 0x48.
typedef struct evtMiscEnvRecord_tag
{
    s32 envId; ///< 0x0
    s16 layer; ///< 0x4
    s16 order; ///< 0x6
    s32 texId; ///< 0x8
    s32 flags; ///< 0xC
    f32 colorR; ///< 0x10
    f32 colorG; ///< 0x14
    f32 colorB; ///< 0x18
    f32 colorA; ///< 0x1C
    f32 dirX; ///< 0x20
    f32 dirY; ///< 0x24
    f32 dirZ; ///< 0x28
    f32 fogNear; ///< 0x2C
    f32 fogFar; ///< 0x30
    f32 fogR; ///< 0x34
    f32 fogG; ///< 0x38
    f32 fogB; ///< 0x3C
    f32 fogA; ///< 0x40
    f32 intensity; ///< 0x44
} evtMiscEnvRecord;
SIZE_ASSERT(evtMiscEnvRecord, 72);
OFFSET_ASSERT(evtMiscEnvRecord, envId, 0);
OFFSET_ASSERT(evtMiscEnvRecord, layer, 4);
OFFSET_ASSERT(evtMiscEnvRecord, order, 6);
OFFSET_ASSERT(evtMiscEnvRecord, texId, 8);
OFFSET_ASSERT(evtMiscEnvRecord, flags, 12);
OFFSET_ASSERT(evtMiscEnvRecord, colorR, 16);
OFFSET_ASSERT(evtMiscEnvRecord, colorG, 20);
OFFSET_ASSERT(evtMiscEnvRecord, colorB, 24);
OFFSET_ASSERT(evtMiscEnvRecord, colorA, 28);
OFFSET_ASSERT(evtMiscEnvRecord, dirX, 32);
OFFSET_ASSERT(evtMiscEnvRecord, dirY, 36);
OFFSET_ASSERT(evtMiscEnvRecord, dirZ, 40);
OFFSET_ASSERT(evtMiscEnvRecord, fogNear, 44);
OFFSET_ASSERT(evtMiscEnvRecord, fogFar, 48);
OFFSET_ASSERT(evtMiscEnvRecord, fogR, 52);
OFFSET_ASSERT(evtMiscEnvRecord, fogG, 56);
OFFSET_ASSERT(evtMiscEnvRecord, fogB, 60);
OFFSET_ASSERT(evtMiscEnvRecord, fogA, 64);
OFFSET_ASSERT(evtMiscEnvRecord, intensity, 68);

/// Size 0x40.
typedef struct evtMiscLightRecordCmd_tag
{
    u8 unk0[56]; ///< 0x0
    evtMiscLightRecord *pRecord; ///< 0x38
} evtMiscLightRecordCmd;
SIZE_ASSERT(evtMiscLightRecordCmd, 64);
OFFSET_ASSERT(evtMiscLightRecordCmd, unk0, 0);
OFFSET_ASSERT(evtMiscLightRecordCmd, pRecord, 56);

/// Size 0x28.
typedef struct evtMiscLightRecord_tag
{
    s32 lightId; ///< 0x0
    s16 layer; ///< 0x4
    s16 order; ///< 0x6
    s32 texId; ///< 0x8
    s32 flags; ///< 0xC
    f32 colorR; ///< 0x10
    f32 colorG; ///< 0x14
    f32 colorB; ///< 0x18
    f32 intensity; ///< 0x1C
    f32 range; ///< 0x20
    u8 unk24[4]; ///< 0x24
} evtMiscLightRecord;
SIZE_ASSERT(evtMiscLightRecord, 40);
OFFSET_ASSERT(evtMiscLightRecord, lightId, 0);
OFFSET_ASSERT(evtMiscLightRecord, layer, 4);
OFFSET_ASSERT(evtMiscLightRecord, order, 6);
OFFSET_ASSERT(evtMiscLightRecord, texId, 8);
OFFSET_ASSERT(evtMiscLightRecord, flags, 12);
OFFSET_ASSERT(evtMiscLightRecord, colorR, 16);
OFFSET_ASSERT(evtMiscLightRecord, colorG, 20);
OFFSET_ASSERT(evtMiscLightRecord, colorB, 24);
OFFSET_ASSERT(evtMiscLightRecord, intensity, 28);
OFFSET_ASSERT(evtMiscLightRecord, range, 32);
OFFSET_ASSERT(evtMiscLightRecord, unk24, 36);

/// Size 0x40.
typedef struct evtMiscListRecordWriteContext_tag
{
    u8 unk0[56]; ///< 0x0
    evtMiscListRecord *pRecord; ///< 0x38
} evtMiscListRecordWriteContext;
SIZE_ASSERT(evtMiscListRecordWriteContext, 64);
OFFSET_ASSERT(evtMiscListRecordWriteContext, unk0, 0);
OFFSET_ASSERT(evtMiscListRecordWriteContext, pRecord, 56);

/// Size 0x30.
typedef struct evtMiscListRecord_tag
{
    s32 listId; ///< 0x0
    u8 kind; ///< 0x4
    u8 mode; ///< 0x5
    u8 flags; ///< 0x6
    u8 state; ///< 0x7
    u8 level; ///< 0x8
    u8 group; ///< 0x9
    u8 slot; ///< 0xA
    u8 index; ///< 0xB
    u8 priority; ///< 0xC
    u8 subType; ///< 0xD
    u8 subId; ///< 0xE
    u8 attr; ///< 0xF
    s32 timeout; ///< 0x10
    s32 delay; ///< 0x14
    s32 startTime; ///< 0x18
    s32 endTime; ///< 0x1C
    s32 valueMin; ///< 0x20
    s32 valueMax; ///< 0x24
    s32 valueDef; ///< 0x28
    s32 valueStep; ///< 0x2C
} evtMiscListRecord;
SIZE_ASSERT(evtMiscListRecord, 48);
OFFSET_ASSERT(evtMiscListRecord, listId, 0);
OFFSET_ASSERT(evtMiscListRecord, kind, 4);
OFFSET_ASSERT(evtMiscListRecord, mode, 5);
OFFSET_ASSERT(evtMiscListRecord, flags, 6);
OFFSET_ASSERT(evtMiscListRecord, state, 7);
OFFSET_ASSERT(evtMiscListRecord, level, 8);
OFFSET_ASSERT(evtMiscListRecord, group, 9);
OFFSET_ASSERT(evtMiscListRecord, slot, 10);
OFFSET_ASSERT(evtMiscListRecord, index, 11);
OFFSET_ASSERT(evtMiscListRecord, priority, 12);
OFFSET_ASSERT(evtMiscListRecord, subType, 13);
OFFSET_ASSERT(evtMiscListRecord, subId, 14);
OFFSET_ASSERT(evtMiscListRecord, attr, 15);
OFFSET_ASSERT(evtMiscListRecord, timeout, 16);
OFFSET_ASSERT(evtMiscListRecord, delay, 20);
OFFSET_ASSERT(evtMiscListRecord, startTime, 24);
OFFSET_ASSERT(evtMiscListRecord, endTime, 28);
OFFSET_ASSERT(evtMiscListRecord, valueMin, 32);
OFFSET_ASSERT(evtMiscListRecord, valueMax, 36);
OFFSET_ASSERT(evtMiscListRecord, valueDef, 40);
OFFSET_ASSERT(evtMiscListRecord, valueStep, 44);

/// Size 0x28.
typedef struct fldNpcAssetMarker_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pEvtFile; ///< 0x10
    u8 unk18[8]; ///< 0x18
    fldNpcAssetNode *pAssetNode; ///< 0x20
} fldNpcAssetMarker;
SIZE_ASSERT(fldNpcAssetMarker, 40);
OFFSET_ASSERT(fldNpcAssetMarker, unk0, 0);
OFFSET_ASSERT(fldNpcAssetMarker, pEvtFile, 16);
OFFSET_ASSERT(fldNpcAssetMarker, unk18, 24);
OFFSET_ASSERT(fldNpcAssetMarker, pAssetNode, 32);

/// Size 0xD.
typedef struct fldNpcAssetNode_tag
{
    u8 unk0[12]; ///< 0x0
    u8 assetId; ///< 0xC
} fldNpcAssetNode;
SIZE_ASSERT(fldNpcAssetNode, 13);
OFFSET_ASSERT(fldNpcAssetNode, unk0, 0);
OFFSET_ASSERT(fldNpcAssetNode, assetId, 12);

/// Size 0x18.
typedef struct gfdDeviceDOFParams_tag
{
    f32 focalPlane; ///< 0x0
    f32 nearBlurPlane; ///< 0x4
    f32 farBlurPlane; ///< 0x8
    f32 farBlurLimit; ///< 0xC
    f32 blurScale; ///< 0x10
    s32 gaussType; ///< 0x14
} gfdDeviceDOFParams;
SIZE_ASSERT(gfdDeviceDOFParams, 24);
OFFSET_ASSERT(gfdDeviceDOFParams, focalPlane, 0);
OFFSET_ASSERT(gfdDeviceDOFParams, nearBlurPlane, 4);
OFFSET_ASSERT(gfdDeviceDOFParams, farBlurPlane, 8);
OFFSET_ASSERT(gfdDeviceDOFParams, farBlurLimit, 12);
OFFSET_ASSERT(gfdDeviceDOFParams, blurScale, 16);
OFFSET_ASSERT(gfdDeviceDOFParams, gaussType, 20);

/// Size 0x18.
typedef struct gfdEnvironmentColorCorrect_tag
{
    u8 active; ///< 0x0
    u8 unk1[3]; ///< 0x1
    f32 cmy[3]; ///< 0x4
    f32 dodge; ///< 0x10
    f32 burn; ///< 0x14
} gfdEnvironmentColorCorrect;
SIZE_ASSERT(gfdEnvironmentColorCorrect, 24);
OFFSET_ASSERT(gfdEnvironmentColorCorrect, active, 0);
OFFSET_ASSERT(gfdEnvironmentColorCorrect, unk1, 1);
OFFSET_ASSERT(gfdEnvironmentColorCorrect, cmy, 4);
OFFSET_ASSERT(gfdEnvironmentColorCorrect, dodge, 16);
OFFSET_ASSERT(gfdEnvironmentColorCorrect, burn, 20);

/// Size 0x1C.
typedef struct gfdEnvironmentDOF_tag
{
    u8 active; ///< 0x0
    u8 unk1[3]; ///< 0x1
    gfdDeviceDOFParams params; ///< 0x4
} gfdEnvironmentDOF;
SIZE_ASSERT(gfdEnvironmentDOF, 28);
OFFSET_ASSERT(gfdEnvironmentDOF, active, 0);
OFFSET_ASSERT(gfdEnvironmentDOF, unk1, 1);
OFFSET_ASSERT(gfdEnvironmentDOF, params, 4);

/// Size 0x9C.
typedef struct gfdEnvironmentHDR_tag
{
    u8 active; ///< 0x0
    u8 unk1[3]; ///< 0x1
    gfdDeviceHDRParams params; ///< 0x4
} gfdEnvironmentHDR;
SIZE_ASSERT(gfdEnvironmentHDR, 156);
OFFSET_ASSERT(gfdEnvironmentHDR, active, 0);
OFFSET_ASSERT(gfdEnvironmentHDR, unk1, 1);
OFFSET_ASSERT(gfdEnvironmentHDR, params, 4);

/// Size 0x20.
typedef struct gfdEnvironmentWind_tag
{
    u8 active; ///< 0x0
    u8 unk1[3]; ///< 0x1
    f32 direction[3]; ///< 0x4
    gfdRange power; ///< 0x10
    gfdRange cycle; ///< 0x18
} gfdEnvironmentWind;
SIZE_ASSERT(gfdEnvironmentWind, 32);
OFFSET_ASSERT(gfdEnvironmentWind, active, 0);
OFFSET_ASSERT(gfdEnvironmentWind, unk1, 1);
OFFSET_ASSERT(gfdEnvironmentWind, direction, 4);
OFFSET_ASSERT(gfdEnvironmentWind, power, 16);
OFFSET_ASSERT(gfdEnvironmentWind, cycle, 24);

/// Size 0x28.
typedef struct gfdEnvironmentPhysics_tag
{
    u8 active; ///< 0x0
    u8 unk1[3]; ///< 0x1
    f32 gravity; ///< 0x4
    gfdEnvironmentWind wind; ///< 0x8
} gfdEnvironmentPhysics;
SIZE_ASSERT(gfdEnvironmentPhysics, 40);
OFFSET_ASSERT(gfdEnvironmentPhysics, active, 0);
OFFSET_ASSERT(gfdEnvironmentPhysics, unk1, 1);
OFFSET_ASSERT(gfdEnvironmentPhysics, gravity, 4);
OFFSET_ASSERT(gfdEnvironmentPhysics, wind, 8);

/// Size 0x10.
union gfdEnvironmentShadow_tag_24_u
{
    u8 b[16]; ///< 0x0
    s32 w[4]; ///< 0x0
};
SIZE_ASSERT(gfdEnvironmentShadow_tag_24_u, 16);
OFFSET_ASSERT(gfdEnvironmentShadow_tag_24_u, b, 0);
OFFSET_ASSERT(gfdEnvironmentShadow_tag_24_u, w, 0);

/// Size 0x34.
typedef struct gfdEnvironmentShadow_tag
{
    u8 active; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s32 samples; ///< 0x4
    f32 depthRange; ///< 0x8
    f32 epsilon; ///< 0xC
    f32 dimmerAmb; ///< 0x10
    f32 dimmerDif; ///< 0x14
    f32 bias; ///< 0x18
    f32 split; ///< 0x1C
    s32 flags; ///< 0x20
    gfdEnvironmentShadow_tag_24_u words; ///< 0x24
} gfdEnvironmentShadow;
SIZE_ASSERT(gfdEnvironmentShadow, 52);
OFFSET_ASSERT(gfdEnvironmentShadow, active, 0);
OFFSET_ASSERT(gfdEnvironmentShadow, unk1, 1);
OFFSET_ASSERT(gfdEnvironmentShadow, samples, 4);
OFFSET_ASSERT(gfdEnvironmentShadow, depthRange, 8);
OFFSET_ASSERT(gfdEnvironmentShadow, epsilon, 12);
OFFSET_ASSERT(gfdEnvironmentShadow, dimmerAmb, 16);
OFFSET_ASSERT(gfdEnvironmentShadow, dimmerDif, 20);
OFFSET_ASSERT(gfdEnvironmentShadow, bias, 24);
OFFSET_ASSERT(gfdEnvironmentShadow, split, 28);
OFFSET_ASSERT(gfdEnvironmentShadow, flags, 32);
OFFSET_ASSERT(gfdEnvironmentShadow, words, 36);

/// Size 0x18.
typedef struct shdPersonaStatusFlagSet_tag
{
    u8 flags; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s32 posX; ///< 0x4
    s32 posY; ///< 0x8
    s32 blend; ///< 0xC
    s32 scaleX; ///< 0x10
    s32 scaleY; ///< 0x14
} shdPersonaStatusFlagSet;
SIZE_ASSERT(shdPersonaStatusFlagSet, 24);
OFFSET_ASSERT(shdPersonaStatusFlagSet, flags, 0);
OFFSET_ASSERT(shdPersonaStatusFlagSet, unk1, 1);
OFFSET_ASSERT(shdPersonaStatusFlagSet, posX, 4);
OFFSET_ASSERT(shdPersonaStatusFlagSet, posY, 8);
OFFSET_ASSERT(shdPersonaStatusFlagSet, blend, 12);
OFFSET_ASSERT(shdPersonaStatusFlagSet, scaleX, 16);
OFFSET_ASSERT(shdPersonaStatusFlagSet, scaleY, 20);

#ifdef __cplusplus
extern "C" {
#endif
void evtFileSetArgValues(void *pBuffer, evtFileSetArgValuesCmd *pFileSetArgValuesCmd, u8 endianType);
s64 evtFileFindTaskByUid(evtFileTaskFindContext *a0);
s64 evtFileUpdateReadyState(evtFileReadyContext *a0);
void evtFileInitArgValue(s64 a0, evtCmdWork *a1);
s64 evtFileGetArgUInt32(evtCmdWork *a0, void *a1, s64 a2);
void evtFileSetArgUInt32(void *pBuffer, evtFileSetU32Target *pFileSetU32Target, u8 endianType);
s64 evtCommandRequestPfxBlur(evtCommandArgPfx *a0);
bool evtFileUpdateMoverRatio(evtMoverPfx *a0);
void evtFileDestroyMoverCommand(evtMoverPfx *pMoverPfx);
void evtFileInitMoverParam(s64 a0, evtCmdWork *a1);
void evtFileGetMoverParam(evtCmdWork *a0, void *a1, s64 a2);
void evtMiscWriteLightRecord(void *pBuffer, evtMiscLightRecordCmd *pMiscLightRecordCmd, char endianType);
bool evtFileIsAssetResrcValid(evtModelCommand *pModelCommand);
s64 evtFileCheckEndFrame(evtFileModelTaskArg *a0);
void fldNpcDrawAssetMarker(fldNpcAssetMarker *a0);
evtFileAssetListData_s *evtFileSetAssetStencil(evtModelCommand *pModelCommand);
void evtFileInitLocalParam(s64 a0, evtFileInitParamContext *a1);
s64 evtFileGetLocalParam(evtFileParamQueryContext *a0, void *a1, s64 a2);
void evtMiscWriteListRecord(void *pBuffer, evtMiscListRecordWriteContext *pContext, u8 endianType);
s64 evtCommandRequestEnvFade(evtCommandArgEnv *a0, s64 a1);
s64 evtFileUpdateScreenFade(evtTask *a0);
void evtFileDrawDebugGrid(evtTask *a0, long double a1);
void evtFileColorCorrectDestroy(evtMoverPfx *pMoverPfx);
void evtFileColorCorrectApplyScene(s64 a1, gfdEnvironmentColorCorrect *pCorrect) HIDDEN;
void evtFileBuildDebugVertices(s32 a0, void *a1, char a2, f32 a3, f32 a4, f32 a5, f32 a6);
f32 evtFileScreenRectInit(s64 a0, evtCmdWork *a1);
void evtFileReadDispParams(evtCmdWork *a0, void *a1, s64 a2);
void evtMiscWriteEnvRecord(void *pBuffer, evtMiscEnvRecordCmd *pCmd, char endianType);
s64 evtFileUpdateResrcDispRange(evtFileDispRangeContext *a0);
s64 evtFileAssetGetDispRange(s64 a0, evtCmdWork *a1);
s64 evtFileReadUInt32Params(evtCmdWork *a0, void *a1, s64 a2);
void evtFileWriteUInt32Params(void *pBuffer, evtFileUInt32WriteCmd *pFileUInt32WriteCmd, u8 endianType);
s64 evtMiscAddRenderCmdEnvColorGrade(s64 a1, s64 a2);
void evtFileEnvironmentHDRApply(s64 a1, gfdEnvironmentHDR *pHdr) HIDDEN;
s64 evtFileEnvironmentDOFRequest(gfdEnvironmentDOF *pParams, void *pWork);
s64 evtFileEnvironmentDOFApply(s64 a1, gfdEnvironmentDOF *pDof) HIDDEN;
void evtMiscDOFApplyScene(s64 a1, evtCameraDofWork *a2, s64 a3, f64 a4, f64 a5, f64 a6, f32 a7);
void evtFileCameraDOFSync(s32 a0, evtCameraDofWork *a1, s64 a2, long double a3, long double a4, long double a5, f32 a6);
s64 evtMiscAddRenderCmdEnvFilter(s64 a1, s64 a2);
void evtFileEnvironmentShadowApply(s64 a1, gfdEnvironmentShadow *pShadow) HIDDEN;
s64 evtMiscAddRenderCmdEnvHdr(s64 a1, s64 a2);
void evtFileEnvironmentStatusFlagsSet(s64 a1, shdPersonaStatusFlagSet *pFlags) HIDDEN;
s64 evtRenderPacketLink(u8 *pFlag, evtCopyTarget *pTarget);
void evtFileEnvironmentPhysicsApply(s64 a1, gfdEnvironmentPhysics *pPhysics) HIDDEN;
void evtFileCommandParamInput(evtFileCommand *a0, s64 a1, u32 a2, u32 a3);
extern u8 fldNpcDataTable[44] HIDDEN;
#ifdef __cplusplus
}
#endif
