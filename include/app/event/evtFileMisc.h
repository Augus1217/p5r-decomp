#pragma once

#include "types.h"
#include "forward.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"
#include "target/ps3/src/device/gfdDevicePostEffect.h"

struct evtCameraDofWork_tag
{
    u8 unk0[416];
    f32 focusDist;
    f32 focusRange;
};
SIZE_ASSERT(evtCameraDofWork_tag, 424);
OFFSET_ASSERT(evtCameraDofWork_tag, unk0, 0);
OFFSET_ASSERT(evtCameraDofWork_tag, focusDist, 416);
OFFSET_ASSERT(evtCameraDofWork_tag, focusRange, 420);

struct evtFileCommand_tag
{
    u8 unk0[4];
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    s16 unk8;
    s16 handlerId;
    s32 unkc;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1c;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2c;
    s32 unk30;
    u8 unk34[4];
    s64 unk38;
    s16 unk40;
    u8 pad_42[6];
};
SIZE_ASSERT(evtFileCommand_tag, 72);
OFFSET_ASSERT(evtFileCommand_tag, unk0, 0);
OFFSET_ASSERT(evtFileCommand_tag, unk4, 4);
OFFSET_ASSERT(evtFileCommand_tag, unk5, 5);
OFFSET_ASSERT(evtFileCommand_tag, unk6, 6);
OFFSET_ASSERT(evtFileCommand_tag, unk7, 7);
OFFSET_ASSERT(evtFileCommand_tag, unk8, 8);
OFFSET_ASSERT(evtFileCommand_tag, handlerId, 10);
OFFSET_ASSERT(evtFileCommand_tag, unkc, 12);
OFFSET_ASSERT(evtFileCommand_tag, unk10, 16);
OFFSET_ASSERT(evtFileCommand_tag, unk14, 20);
OFFSET_ASSERT(evtFileCommand_tag, unk18, 24);
OFFSET_ASSERT(evtFileCommand_tag, unk1c, 28);
OFFSET_ASSERT(evtFileCommand_tag, unk20, 32);
OFFSET_ASSERT(evtFileCommand_tag, unk24, 36);
OFFSET_ASSERT(evtFileCommand_tag, unk28, 40);
OFFSET_ASSERT(evtFileCommand_tag, unk2c, 44);
OFFSET_ASSERT(evtFileCommand_tag, unk30, 48);
OFFSET_ASSERT(evtFileCommand_tag, unk34, 52);
OFFSET_ASSERT(evtFileCommand_tag, unk38, 56);
OFFSET_ASSERT(evtFileCommand_tag, unk40, 64);

struct evtFileDispRangeContext_tag
{
    u8 unk0[32];
    evtFileDispRangeLink_tag *pLink;
};
SIZE_ASSERT(evtFileDispRangeContext_tag, 40);
OFFSET_ASSERT(evtFileDispRangeContext_tag, unk0, 0);
OFFSET_ASSERT(evtFileDispRangeContext_tag, pLink, 32);

struct evtFileDispRangeInfo_tag
{
    u8 unk0[4];
    s32 isEnabled;
};
SIZE_ASSERT(evtFileDispRangeInfo_tag, 8);
OFFSET_ASSERT(evtFileDispRangeInfo_tag, unk0, 0);
OFFSET_ASSERT(evtFileDispRangeInfo_tag, isEnabled, 4);

struct evtFileDispRangeLink_tag
{
    u8 unk0[56];
    evtFileDispRangeInfo_tag *pInfo;
};
SIZE_ASSERT(evtFileDispRangeLink_tag, 64);
OFFSET_ASSERT(evtFileDispRangeLink_tag, unk0, 0);
OFFSET_ASSERT(evtFileDispRangeLink_tag, pInfo, 56);

struct evtFileFindTaskInfo_tag
{
    u8 unk0[488];
    s64 taskUid;
};
SIZE_ASSERT(evtFileFindTaskInfo_tag, 496);
OFFSET_ASSERT(evtFileFindTaskInfo_tag, unk0, 0);
OFFSET_ASSERT(evtFileFindTaskInfo_tag, taskUid, 488);

struct evtFileInitParamContext_tag
{
    u8 unk0[56];
    s64 pDefaultParam;
};
SIZE_ASSERT(evtFileInitParamContext_tag, 64);
OFFSET_ASSERT(evtFileInitParamContext_tag, unk0, 0);
OFFSET_ASSERT(evtFileInitParamContext_tag, pDefaultParam, 56);

struct evtFileParamQueryContext_tag
{
    u8 unk0[56];
    s64 pParam;
};
SIZE_ASSERT(evtFileParamQueryContext_tag, 64);
OFFSET_ASSERT(evtFileParamQueryContext_tag, unk0, 0);
OFFSET_ASSERT(evtFileParamQueryContext_tag, pParam, 56);

struct evtFileReadyContext_tag
{
    u8 unk0[16];
    s64 pWork;
    u8 unk18[16];
    s64 pFlags;
};
SIZE_ASSERT(evtFileReadyContext_tag, 48);
OFFSET_ASSERT(evtFileReadyContext_tag, unk0, 0);
OFFSET_ASSERT(evtFileReadyContext_tag, pWork, 16);
OFFSET_ASSERT(evtFileReadyContext_tag, unk18, 24);
OFFSET_ASSERT(evtFileReadyContext_tag, pFlags, 40);

struct evtFileSetArgValuesCmd_tag
{
    u8 unk0[56];
    s64 pArgValue;
};
SIZE_ASSERT(evtFileSetArgValuesCmd_tag, 64);
OFFSET_ASSERT(evtFileSetArgValuesCmd_tag, unk0, 0);
OFFSET_ASSERT(evtFileSetArgValuesCmd_tag, pArgValue, 56);

struct evtFileSetU32Target_tag
{
    u8 unk0[56];
    s64 pTarget;
};
SIZE_ASSERT(evtFileSetU32Target_tag, 64);
OFFSET_ASSERT(evtFileSetU32Target_tag, unk0, 0);
OFFSET_ASSERT(evtFileSetU32Target_tag, pTarget, 56);

struct evtFileTaskFindContext_tag
{
    u8 unk0[40];
    evtFileFindTaskInfo_tag *pFindInfo;
};
SIZE_ASSERT(evtFileTaskFindContext_tag, 48);
OFFSET_ASSERT(evtFileTaskFindContext_tag, unk0, 0);
OFFSET_ASSERT(evtFileTaskFindContext_tag, pFindInfo, 40);

struct evtFileUInt32WriteCmd_tag
{
    u8 unk0[56];
    s64 pArgValues;
};
SIZE_ASSERT(evtFileUInt32WriteCmd_tag, 64);
OFFSET_ASSERT(evtFileUInt32WriteCmd_tag, unk0, 0);
OFFSET_ASSERT(evtFileUInt32WriteCmd_tag, pArgValues, 56);

struct evtMiscEnvRecordCmd_tag
{
    u8 unk0[56];
    s64 pRecord;
};
SIZE_ASSERT(evtMiscEnvRecordCmd_tag, 64);
OFFSET_ASSERT(evtMiscEnvRecordCmd_tag, unk0, 0);
OFFSET_ASSERT(evtMiscEnvRecordCmd_tag, pRecord, 56);

struct evtMiscLightRecordCmd_tag
{
    u8 unk0[56];
    s64 pRecord;
};
SIZE_ASSERT(evtMiscLightRecordCmd_tag, 64);
OFFSET_ASSERT(evtMiscLightRecordCmd_tag, unk0, 0);
OFFSET_ASSERT(evtMiscLightRecordCmd_tag, pRecord, 56);

struct evtMiscListRecordWriteContext_tag
{
    u8 unk0[56];
    s64 pRecord;
};
SIZE_ASSERT(evtMiscListRecordWriteContext_tag, 64);
OFFSET_ASSERT(evtMiscListRecordWriteContext_tag, unk0, 0);
OFFSET_ASSERT(evtMiscListRecordWriteContext_tag, pRecord, 56);

struct fldNpcAssetMarker_tag
{
    u8 unk0[16];
    s64 pEvtFile;
    u8 unk18[8];
    fldNpcAssetNode_tag *pAssetNode;
};
SIZE_ASSERT(fldNpcAssetMarker_tag, 40);
OFFSET_ASSERT(fldNpcAssetMarker_tag, unk0, 0);
OFFSET_ASSERT(fldNpcAssetMarker_tag, pEvtFile, 16);
OFFSET_ASSERT(fldNpcAssetMarker_tag, unk18, 24);
OFFSET_ASSERT(fldNpcAssetMarker_tag, pAssetNode, 32);

struct fldNpcAssetNode_tag
{
    u8 unk0[12];
    u8 assetId;
};
SIZE_ASSERT(fldNpcAssetNode_tag, 13);
OFFSET_ASSERT(fldNpcAssetNode_tag, unk0, 0);
OFFSET_ASSERT(fldNpcAssetNode_tag, assetId, 12);

struct gfdDeviceDOFParams_tag
{
    f32 focalPlane;
    f32 nearBlurPlane;
    f32 farBlurPlane;
    f32 farBlurLimit;
    f32 blurScale;
    s32 gaussType;
};
SIZE_ASSERT(gfdDeviceDOFParams_tag, 24);
OFFSET_ASSERT(gfdDeviceDOFParams_tag, focalPlane, 0);
OFFSET_ASSERT(gfdDeviceDOFParams_tag, nearBlurPlane, 4);
OFFSET_ASSERT(gfdDeviceDOFParams_tag, farBlurPlane, 8);
OFFSET_ASSERT(gfdDeviceDOFParams_tag, farBlurLimit, 12);
OFFSET_ASSERT(gfdDeviceDOFParams_tag, blurScale, 16);
OFFSET_ASSERT(gfdDeviceDOFParams_tag, gaussType, 20);

struct gfdEnvironmentColorCorrect_tag
{
    u8 active;
    u8 unk1[3];
    f32 cmy[3];
    f32 dodge;
    f32 burn;
};
SIZE_ASSERT(gfdEnvironmentColorCorrect_tag, 24);
OFFSET_ASSERT(gfdEnvironmentColorCorrect_tag, active, 0);
OFFSET_ASSERT(gfdEnvironmentColorCorrect_tag, unk1, 1);
OFFSET_ASSERT(gfdEnvironmentColorCorrect_tag, cmy, 4);
OFFSET_ASSERT(gfdEnvironmentColorCorrect_tag, dodge, 16);
OFFSET_ASSERT(gfdEnvironmentColorCorrect_tag, burn, 20);

struct gfdEnvironmentDOF_tag
{
    u8 active;
    u8 unk1[3];
    gfdDeviceDOFParams_tag params;
};
SIZE_ASSERT(gfdEnvironmentDOF_tag, 28);
OFFSET_ASSERT(gfdEnvironmentDOF_tag, active, 0);
OFFSET_ASSERT(gfdEnvironmentDOF_tag, unk1, 1);
OFFSET_ASSERT(gfdEnvironmentDOF_tag, params, 4);

struct gfdEnvironmentHDR_tag
{
    u8 active;
    u8 unk1[3];
    gfdDeviceHDRParams_tag params;
};
SIZE_ASSERT(gfdEnvironmentHDR_tag, 44);
OFFSET_ASSERT(gfdEnvironmentHDR_tag, active, 0);
OFFSET_ASSERT(gfdEnvironmentHDR_tag, unk1, 1);
OFFSET_ASSERT(gfdEnvironmentHDR_tag, params, 4);

struct gfdEnvironmentWind_tag
{
    u8 active;
    u8 unk1[3];
    f32 direction[3];
    gfdRange_tag power;
    gfdRange_tag cycle;
};
SIZE_ASSERT(gfdEnvironmentWind_tag, 32);
OFFSET_ASSERT(gfdEnvironmentWind_tag, active, 0);
OFFSET_ASSERT(gfdEnvironmentWind_tag, unk1, 1);
OFFSET_ASSERT(gfdEnvironmentWind_tag, direction, 4);
OFFSET_ASSERT(gfdEnvironmentWind_tag, power, 16);
OFFSET_ASSERT(gfdEnvironmentWind_tag, cycle, 24);

struct gfdEnvironmentPhysics_tag
{
    u8 active;
    u8 unk1[3];
    f32 gravity;
    gfdEnvironmentWind_tag wind;
};
SIZE_ASSERT(gfdEnvironmentPhysics_tag, 40);
OFFSET_ASSERT(gfdEnvironmentPhysics_tag, active, 0);
OFFSET_ASSERT(gfdEnvironmentPhysics_tag, unk1, 1);
OFFSET_ASSERT(gfdEnvironmentPhysics_tag, gravity, 4);
OFFSET_ASSERT(gfdEnvironmentPhysics_tag, wind, 8);

union gfdEnvironmentShadow_tag_24_u
{
    u8 b[16];
    s32 w[4];
};
SIZE_ASSERT(gfdEnvironmentShadow_tag_24_u, 16);
OFFSET_ASSERT(gfdEnvironmentShadow_tag_24_u, b, 0);
OFFSET_ASSERT(gfdEnvironmentShadow_tag_24_u, w, 0);

struct gfdEnvironmentShadow_tag
{
    u8 active;
    u8 unk1[3];
    s32 samples;
    f32 depthRange;
    f32 epsilon;
    f32 dimmerAmb;
    f32 dimmerDif;
    f32 bias;
    f32 split;
    s32 flags;
    gfdEnvironmentShadow_tag_24_u words;
};
SIZE_ASSERT(gfdEnvironmentShadow_tag, 52);
OFFSET_ASSERT(gfdEnvironmentShadow_tag, active, 0);
OFFSET_ASSERT(gfdEnvironmentShadow_tag, unk1, 1);
OFFSET_ASSERT(gfdEnvironmentShadow_tag, samples, 4);
OFFSET_ASSERT(gfdEnvironmentShadow_tag, depthRange, 8);
OFFSET_ASSERT(gfdEnvironmentShadow_tag, epsilon, 12);
OFFSET_ASSERT(gfdEnvironmentShadow_tag, dimmerAmb, 16);
OFFSET_ASSERT(gfdEnvironmentShadow_tag, dimmerDif, 20);
OFFSET_ASSERT(gfdEnvironmentShadow_tag, bias, 24);
OFFSET_ASSERT(gfdEnvironmentShadow_tag, split, 28);
OFFSET_ASSERT(gfdEnvironmentShadow_tag, flags, 32);
OFFSET_ASSERT(gfdEnvironmentShadow_tag, words, 36);

#ifdef __cplusplus
extern "C" {
#endif
void evtFileSetArgValues(void *a0, evtFileSetArgValuesCmd_tag *a1, u8 a2);
s64 evtFileFindTaskByUid(evtFileTaskFindContext_tag *a0);
s64 evtFileUpdateReadyState(evtFileReadyContext_tag *a0);
void evtFileInitArgValue(s64 a0, evtCmdWork_tag *a1);
s64 evtFileGetArgUInt32(evtCmdWork_tag *a0, void *a1, s64 a2);
void evtFileSetArgUInt32(void *a0, evtFileSetU32Target_tag *a1, u8 a2);
s64 evtCommandRequestPfxBlur(evtCommandArgPfx_tag *a0);
bool evtFileUpdateMoverRatio(evtMoverPfx_tag *a0);
void evtFileDestroyMoverCommand(evtMoverPfx_tag *a0);
void evtFileInitMoverParam(s64 a0, evtCmdWork_tag *a1);
void evtFileGetMoverParam(evtCmdWork_tag *a0, void *a1, s64 a2);
void evtMiscWriteLightRecord(void *a0, evtMiscLightRecordCmd_tag *a1, char a2);
bool evtFileIsAssetResrcValid(evtModelCommand_tag *a0);
s64 evtFileCheckEndFrame(evtFileModelTaskArg_tag *a0);
void fldNpcDrawAssetMarker(fldNpcAssetMarker_tag *a0);
evtFileAssetListData_s *evtFileSetAssetStencil(evtModelCommand_tag *a0);
void evtFileInitLocalParam(s64 a0, evtFileInitParamContext_tag *a1);
s64 evtFileGetLocalParam(evtFileParamQueryContext_tag *a0, void *a1, s64 a2);
void evtMiscWriteListRecord(void *a0, evtMiscListRecordWriteContext_tag *a1, u8 a2);
s64 evtCommandRequestEnvFade(evtCommandArgEnv_tag *a0, s64 a1);
s64 evtFileUpdateScreenFade(evtTask_tag *a0);
void evtFileDrawDebugGrid(evtTask_tag *a0, long double a1);
void evtFileColorCorrectDestroy(evtMoverPfx_tag *a0);
void evtFileColorCorrectApplyScene(s64 a1, gfdEnvironmentColorCorrect_tag *pCorrect);
void evtFileBuildDebugVertices(s32 a0, void *a1, char a2, f32 a3, f32 a4, f32 a5, f32 a6);
f32 evtFileScreenRectInit(s64 a0, evtCmdWork_tag *a1);
void evtFileReadDispParams(evtCmdWork_tag *a0, void *a1, s64 a2);
void evtMiscWriteEnvRecord(void *a0, evtMiscEnvRecordCmd_tag *a1, char a2);
s64 evtFileUpdateResrcDispRange(evtFileDispRangeContext_tag *a0);
s64 evtFileAssetGetDispRange(s64 a0, evtCmdWork_tag *a1);
s64 evtFileReadUInt32Params(evtCmdWork_tag *a0, void *a1, s64 a2);
void evtFileWriteUInt32Params(void *a0, evtFileUInt32WriteCmd_tag *a1, u8 a2);
s64 evtMiscAddRenderCmdEnvColorGrade(s64 a1, s64 a1_);
s64 evtFileEnvironmentHDRApply(s64 a1, gfdEnvironmentHDR_tag *pHdr);
s64 evtFileEnvironmentDOFRequest(gfdEnvironmentDOF_tag *pParams, void *pWork);
s64 evtFileEnvironmentDOFApply(s64 a1, gfdEnvironmentDOF_tag *pDof);
void evtMiscDOFApplyScene(s64 a1, evtCameraDofWork_tag *a1_, s64 a3, f64 a4, f64 a5, f64 a6, f32 a7);
void evtFileCameraDOFSync(s32 a0, evtCameraDofWork_tag *a1, s64 a2, long double a3, long double a4, long double a5, f32 a6);
s64 evtMiscAddRenderCmdEnvFilter(s64 a1, s64 a1_);
void evtFileEnvironmentShadowApply(s64 a1, gfdEnvironmentShadow_tag *pShadow);
s64 evtMiscAddRenderCmdEnvHdr(s64 a1, s64 a1_);
s64 evtFileEnvironmentStatusFlagsSet(s64 a1, shdPersonaStatusFlagSet_tag *pFlags);
s64 evtRenderPacketLink(s64 a1, s64 a1_);
void evtFileEnvironmentPhysicsApply(s64 a1, gfdEnvironmentPhysics_tag *pPhysics);
void evtFileCommandParamInput(evtFileCommand_tag *a0, s64 a1, u32 a2, u32 a3);
#ifdef __cplusplus
}
#endif
