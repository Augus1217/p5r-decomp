#pragma once

#include "types.h"
#include "forward.h"
#include "app/event/command/evtCmd_MODEL_LOOKAWAY.h"

/// Size 0x78.
typedef struct evtCameraSetAssetSyncArg_tag
{
    s64 pFile; ///< 0x0
    s64 pCamera; ///< 0x8
    evtMatrixOperand matrixOp; ///< 0x10
    f32 rollOffset; ///< 0x50
    u8 rollEnabled; ///< 0x54
    u8 unk55[3]; ///< 0x55
    f32 focalPlane; ///< 0x58
    f32 nearBlurPlane; ///< 0x5C
    f32 farBlurPlane; ///< 0x60
    f32 blurScale; ///< 0x64
    s32 gaussType; ///< 0x68
    u8 dofDisabled; ///< 0x6C
    u8 unk6d[3]; ///< 0x6D
    s64 dofHandle; ///< 0x70
} evtCameraSetAssetSyncArg;
SIZE_ASSERT(evtCameraSetAssetSyncArg, 120);
OFFSET_ASSERT(evtCameraSetAssetSyncArg, pFile, 0);
OFFSET_ASSERT(evtCameraSetAssetSyncArg, pCamera, 8);
OFFSET_ASSERT(evtCameraSetAssetSyncArg, matrixOp, 16);
OFFSET_ASSERT(evtCameraSetAssetSyncArg, rollOffset, 80);
OFFSET_ASSERT(evtCameraSetAssetSyncArg, rollEnabled, 84);
OFFSET_ASSERT(evtCameraSetAssetSyncArg, unk55, 85);
OFFSET_ASSERT(evtCameraSetAssetSyncArg, focalPlane, 88);
OFFSET_ASSERT(evtCameraSetAssetSyncArg, nearBlurPlane, 92);
OFFSET_ASSERT(evtCameraSetAssetSyncArg, farBlurPlane, 96);
OFFSET_ASSERT(evtCameraSetAssetSyncArg, blurScale, 100);
OFFSET_ASSERT(evtCameraSetAssetSyncArg, gaussType, 104);
OFFSET_ASSERT(evtCameraSetAssetSyncArg, dofDisabled, 108);
OFFSET_ASSERT(evtCameraSetAssetSyncArg, unk6d, 109);
OFFSET_ASSERT(evtCameraSetAssetSyncArg, dofHandle, 112);

#ifdef __cplusplus
extern "C" {
#endif
char evtCommandRequest_CAMERA_SET_ASSET(evtCommandWork_s *work);
s64 evtCommandUpdate_CAMERA_SET_ASSET(evtCommandArgCamera *a0);
void evtNopHook(s64 a0);
void evtMoverFreeSlot(evtTask *pTask);
void evtCommandSyncCallback_CAMERA_SET_ASSET(gfdMesh *a_pMesh, evtCameraSetAssetSyncArg *a1) HIDDEN;
void evtFileParamInit_CAMERA_SET_ASSET(evtFileWork_s *a_hFile, evtFileCommandData_s *a_pCommandData);
void evtFileParamInput_CAMERA_SET_ASSET(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, u8 a_EndianType, u32 a_FileVersion);
void evtFileParamOutput_CAMERA_SET_ASSET(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, u8 a_EndianType);
#ifdef __cplusplus
}
#endif
