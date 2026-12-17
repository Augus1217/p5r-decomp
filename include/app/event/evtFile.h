#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/event/evtCommand.h"
#include "app/field/fldMisc.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdPrimitive.h"

#ifdef __cplusplus
extern "C" {
#endif
void evtFileLeadingStub(void);
s64 evtFileIsLeadingSkipped(void);
s64 evtFileIsLeadingEnabled(void);
s64 evtFileIsValidHandle(evtFileWork_s *a0);
evtFileWork_s *evtFileGetCurrentHandle(void);
s64 evtFileSetCurrentHandle(evtFileWork_s *a0);
s64 evtFileGetGfdSceneNo(s64 a1);
s64 evtFileClampSkyIndex(s64 index);
u32 evtFileGetGfdRenderPrio(u32 a_EvtRenderPrio);
void evtFileUpdateHeaderFromResource(evtFileWork_s *a1);
s64 evtFileUpdatePathFromName(evtFileWork_s *a0, evtFilePathPrefix_tag *a1);
evtFileWork_s *evtFileCreateHandle(u64 a0, u64 a1);
s64 evtFileDestroyHandle__(evtFileWork_s *result, char a1);
s64 evtFileDetachAssetAll(evtFileWork_s *a0);
char evtFileCheckDebug(evtFileWork_s *a_hFile);
s64 wpeWipeCheckStat(evtFileWork_s *a0);
s64 evtFileReleasePakFile(evtFileWork_s *a0);
s64 evtFileFindSoundEntry(u64 a0, u64 a1, evtFileWork_s *a2, u64 a3);
char evtFileSetEvtFilePath(evtFileWork_s *a_hFile, char *a_pFilePath);
s64 evtFileUpdateEvtFilePath(s64 a1, s64 a1_, s64 a3);
s64 evtFileSetAssetRemoveAsync(evtFileWork_s *a0);
s64 evtFileReadAsyncEventFile(evtFileWork_s *a0, u64 a1);
s64 evtFileCheckReadyEventFile(evtFileWork_s *a0, u64 a1);
s64 evtFileReadAsyncMessageFile(evtFileWork_s *a0);
s64 evtFileCheckReadyMessageFile(evtFileWork_s *a0);
s64 evtFileGetMessageID(evtFileWork_s *a0);
s64 evtFileGetMessageLabelNums(evtFileWork_s *a0);
s32 evtFileResetMessage(evtFileWork_s *a_hFile);
s64 evtFileReadAsyncScriptFile(evtFileWork_s *a0);
s64 evtFileCheckReadyScriptFile(evtFileWork_s *a0);
s64 evtFileRequestCallInitScript(evtFileWork_s *a0);
s64 evtFileCheckEndInitScript(evtFileWork_s *a0);
void *evtFileGetScriptFile(evtFileWork_s *a_hFile);
s64 evtFileCheckReadyAsset(void);
s64 evtFileReadAsyncAssetById(evtFileWork_s *a0, u64 a1, u64 a2);
s32 evtFileAssetGetIndexFromID(evtFileWork_s *a_hFile, u32 a_AssetID);
s64 evtFileReadAsyncAssetResrc(evtFileWork_s *a1, s64 a1_, char a3, char a4, char a5);
s64 evtFileReadAsyncAsset(evtFileWork_s *a0, u64 a1, u64 a2, u64 a3, u64 a4);
s64 evtFileApplyAssetCheckById(evtFileWorkHead_tag *a0, u32 a1);
s64 evtFileApplyAssetResrc(evtFileAssetNode_tag *a0, char a1, char a2);
s64 evtFileApplyAssetAll(evtFileWork_s *a0, u64 a1);
s64 evtFileApplyAssetByIdOnce(evtFileWork_s *a0, u64 a1);
s64 evtFileAssetReleaseResrc(evtFileAssetListData_s *a0, s32 a1, s32 a2, s32 a3);
s64 evtFileAssetReleaseById(evtFileWorkHead_tag *a0, u32 a1);
char evtFileAssetIsValidResrc(evtFileAssetListData_s *a_hAsset);
s64 evtFileGetMajorID(evtFileWork_s *a0);
s64 evtFileGetMinorID(evtFileWork_s *a0);
s64 evtFileGetHeaderType(evtFileWork_s *a0);
char evtFileCheckHeaderFlag(evtFileWork_s *a_hFile, u32 a_FlagBit);
s64 evtFileGetTotalFrame(evtFileWork_s *a0);
__n128 evtFileGetFrameRate(evtFileWork_s *a0);
s64 evtFileGetBaseFps(evtFileWork_s *a0);
s64 evtFileGetStartFrame(evtFileWork_s *a0);
s64 evtFileGetLetterBoxInFrame(evtFileWork_s *result);
char evtFileEnvironmentApplySceneInit(evtFileWork_s *a_hFile);
gfdEnvironment_tag *evtFileGetInitEnv(evtFileWork_s *a_hFile);
s64 evtFileGetRegisterAssetNums(evtFileWork_s *a0);
evtFileAssetListData_s *evtFileGetAssetHandle(evtFileWork_s *a_hFile, u32 a_AssetID);
evtFileAssetListData_s *evtFileGetAssetHandleFromIndex(evtFileWork_s *a0, u64 a1);
evtFileAssetListData_s *evtFileGetAssetListData(evtFileWork_s *result, s64 a1);
evtFileAssetData_t *evtFileGetAssetData(evtFileAssetListData_s *a_hAsset);
void evtFileGetResrcType(evtFileAssetInfo_tag *a0);
s64 evtFileAssetGetResrcCategory(evtFileAssetListData_s *result);
u32 evtFileAssetGetResrcTypeMajor(evtFileAssetListData_s *a_hAsset);
s64 evtFileAssetGetIDFromIndex(evtFileWork_s *a0, u64 a1);
evtFileAssetListData_s *evtFileFindAssetListData(evtFileWorkHead_tag *a0);
u64 *evtFileFindResrcHandle(evtFileWork_s *result, s32 a1);
appResrcUnit_tag *evtFileAssetGetResrc(evtFileAssetListData_s *a0);
gfdMesh_tag *evtFileAssetGetMesh(evtFileAssetListData_s *a_hAsset);
gfdNode_tag *evtFileAssetGetNode(evtFileAssetListData_s *a_hAsset);
void *evtFileAssetGetCamera(evtFileAssetListData_s *a_hAsset, u32 a_CameraNo);
s64 evtFileAssetRegister(evtFileAssetListData_s *result, s32 a1);
char evtFileAssetDeregister(evtFileAssetListData_s *a_hAsset, evtFileWork_s *a_hFile);
char evtFileAssetIsRegistered(evtFileAssetListData_s *a_hAsset);
u32 fldCrowdUnitGetCount(evtFileAssetRef_tag *a0);
s64 evtFileSetAssetFlags(evtFileAssetListData_s *a0, u32 flags);
f32 evtFileGetAssetEndFrame(evtFileAssetListData_s *a1);
s64 evtFileSetAssetStartTime(evtFileAssetListData_s *a0, f32 a1);
f32 evtFileGetAssetStartFrame(evtFileAssetListData_s *a1);
s64 evtFileSetAssetPlayerId(evtFileAssetListData_s *a0, f32 a1);
s64 evtFileAssetGetTranslate(_VmathVector3 *a0, evtFileAssetListData_s *a1);
void evtFileAssetSetTranslate(evtFileAssetListData_s *a_hAsset, _VmathVector3 *a_pTranslate);
s64 evtFileAssetGetRotateDeg(_VmathVector3 *a0, evtFileAssetListData_s *a1);
void evtFileAssetSetRotateDeg(evtFileAssetListData_s *a_hAsset, _VmathVector3 *a_pRotateDeg);
s64 evtFileAssetGetRotate(_VmathQuat *a0, evtFileAssetListData_s *a1);
void evtFileAssetGetScale(_VmathVector3 *a_pScale, evtFileAssetListData_s *a_hAsset);
void evtFileAssetSetScale(evtFileAssetListData_s *a_hAsset, _VmathVector3 *a_pScale);
s64 evtFileAssetSetIndex(evtFileAssetListData_s *result, s32 a1);
s64 evtFileSetAssetBlendReset(evtFileAssetListData_s *result);
s64 evtFileAssetSetAnimEx(evtFileWork_s *a1, evtFileAssetListData_s *a1_, s32 a3, u32 a4, s32 a5, u32 a6, char a7, u32 a8, long double a9, long double a10, long double a11, s32 a12);
char evtFileAssetSetLatestAnimCommandID(evtFileAssetListData_s *a_hAsset, u32 a_TrackNo, u32 a_CommandID);
s64 evtFileSetFieldAnim(evtFileWork_s *a1, s32 a1_, s32 a3, u32 a4, u32 a5, u32 a6, char a7, u32 a8, long double a9, long double a10);
u32 evtFileGetFieldAnimLatestCommandID(evtFileWork_s *a_hFile, u32 a_ObjectID, u32 a_TrackNo);
u32 evtFileAssetGetLatestMoveCommandID(evtFileAssetListData_s *a_hAsset);
char evtFileAssetSetLatestMoveCommandID(evtFileAssetListData_s *a_hAsset, u32 a_CommandID);
u32 evtFileAssetGetLatestAnimCommandID(evtFileAssetListData_s *a_hAsset, u32 a_TrackNo);
s64 evtFileAssetSetAnimParam(evtFileWork_s *result, s64 a1, u32 a3, s32 a4);
u32 evtFileAssetGetLatestRotateCommandID(evtFileAssetListData_s *a_hAsset);
char evtFileAssetSetLatestRotateCommandID(evtFileAssetListData_s *a_hAsset, u32 a_CommandID);
s64 evtFileSetFieldObjectVisible(evtFileWork_s *a1, s32 a1_, u32 a3, char a4, s64 a5);
s64 evtFileAssetGetColor(u64 a0, evtFileAssetListData_s *a1);
s64 evtFileAssetSetColor(evtFileAssetListData_s *a1, u32 *a1_);
s64 evtFileAssetGetTransparencyMode(evtFileAssetListData_s *a0);
s64 evtFileAssetSetTransparencyMode(evtFileAssetListData_s *a1, u32 a1_);
s64 evtFileAssetGetLatestColorCommandID(evtFileAssetListData_s *result);
s64 evtFileAssetSetLatestColorCommandID(evtFileAssetListData_s *result, s32 a1);
s64 evtFileAssetSetRenderPrio(evtFileAssetListData_s *result, s32 a1);
s64 evtFileAssetSetBlendType(evtFileAssetListData_s *result, s32 a1);
char evtFileAssetResetAll(evtFileWork_s *a_hFile);
s64 evtFileAssetResrcAttach(evtFileWork_s *result, s32 a1, u32 a3, s32 a4, char a5, char a6, char a7);
void evtFileAssetUpdateNodeMatrixCore(evtFileAssetListData_s *data, _VmathMatrix4 *a_pRootMatrix);
_VmathMatrix4 *evtFileGetRootMatrix(evtFileWork_s *a_hFile);
s64 gfdMatrix4Inverse(_VmathMatrix4 *a0, _VmathMatrix4 *a1);
void gfdMatrix4Mul(_VmathMatrix4 *result, _VmathMatrix4 *mat0, _VmathMatrix4 *mat1);
s64 evtFileAssetResrcRemoveSceneCore(evtFileAssetListData_s *a0);
s64 evtFileAssetResrcDetach(evtFileWork_s *a1, s64 a1_, u32 a3, s32 a4, char a5, char a6);
void gfdQuatGetEuler(evtFileQuat_tag *a0, u32 *a1, u32 *a2, u32 *a3, long double a4);
char evtFileAssetResrcAddSceneCore(evtFileAssetListData_s *a_pData, s32 a_SceneNo);
char evtFileAssetCheckAttachAsset(evtFileAssetListData_s *a_hAsset, u32 a_TargetAssetID);
s64 evtFileGetAssetAttachCount(evtFileAssetListData_s *result);
s64 evtFileAssetGetAttachStat(evtFileAssetListData_s *result, u32 a1);
gfdNode_tag *evtFileAssetGetAttachOffsetNode(evtFileAssetListData_s *a_hAsset);
void evtFileAssetSetAttachOffsetTranslate(evtFileAssetListData_s *a_hAsset, f32 a_PosX, f32 a_PosY, f32 a_PosZ);
void evtFileAssetSetAttachOffsetRotateDeg(evtFileAssetListData_s *a_hAsset, f32 a_RotXDeg, f32 a_RotYDeg, f32 a_RotZDeg);
s64 evtFileUnpauseCrowd(evtFileWork_s *a0);
s64 evtFileUpdateFieldMove(evtFileWork_s *a0);
s64 evtFileResetLookAtRate(evtFileWork_s *result);
evtFile_8F08D0_ret_t *evtFileAddAssetData(utlListWork_s *a0, utlListWork_s *a1, u64 a2, u64 a3, u64 a4);
s64 evtFileSortAssetList(evtFileWork_s *a0);
s64 evtFileGetRegisterCommandNums(evtFileWork_s *a0);
s64 evtFileGetCommandIndexFromID(evtFileWork_s *a0);
evtFileGetCommandData_ret_t *evtFileGetCommandData(evtFileWork_s *a0, u64 a1);
s32 evtFileSortCommand(utlListNodeWork_s *a_pNode1, utlListNodeWork_s *a_pNode2);
void evtFileSetRootMatrixParam(evtFileWork_s *a_hFile, f32 a_PosX, f32 a_PosY, f32 a_PosZ, f32 a_RotYawDeg, f32 a_RotBasePosX, f32 a_RotBasePosY, f32 a_RotBasePosZ);
_VmathMatrix4 *evtFileGetCameraAddMatrix(evtFileWork_s *a_hFile);
void evtFileSetCameraAddMatrixAnim(evtFileWork_s *a_hFile, _VmathMatrix4 *a_pMatrix);
void evtFileInitCameraAddMatrix(evtFileWork_s *a_hFile);
void evtFileUpdateSceneCamera(evtFileWork_s *a_hFile, gfdCamera_tag *a_pCamera);
s64 evtFileUpdateAssetResrcAll(evtFileWork_s *a0);
s64 evtFileUpdateObjectVisible(evtFileWork_s *a1);
void evtFileRenderAssetResrcAll(evtFileWork_s *a_hFile);
void evtFileCheckDebugStub(void);
s64 evtFileGetAssetMemoryAllocateSizeAll(evtFileWork_s *a0, u64 a1);
s32 evtFileCommand_EVT_ASSET_OVERWRITE(void);
void evtFileAdvanceLeadingIndex(void);
s64 evtFileCheckEventDay(evtFileWork_s *a0);
s64 evtFileAttachDefaultMeshes(evtFileWork_s *a0, u64 a1);
s64 evtFileDetachMeshes(evtFileWork_s *a0, u64 a1);
s64 evtFileResetHitObject(evtFileWork_s *result);
void evtFileUpdateCommandWorkFromResource(evtFileCommandListData_t *a_pListData, void *a_pResource, u32 a_CommandHeaderAddr, u8 a_EndianType, u32 a_FileVersion);
void evtFileAssetAttachListDestructer(void *a_pNodeData);
s64 evtFileAssetListDestroy(evtFileAssetListData_s *a0);
void evtFileCommandListDestructor(evtFileCommandList_tag *a0);
#ifdef __cplusplus
}
#endif
