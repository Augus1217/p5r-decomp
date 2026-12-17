#pragma once

#include "types.h"
#include "forward.h"

struct evtCameraSetAssetSyncArg_tag
{
    s64 pFile;
    s64 pCamera;
    u8 unk10[64];
    f32 rollOffset;
    u8 rollEnabled;
    u8 unk55[3];
    f32 focalPlane;
    f32 nearBlurPlane;
    f32 farBlurPlane;
    f32 blurScale;
    s32 gaussType;
    u8 dofDisabled;
    u8 unk6d[3];
    s64 dofHandle;
};
SIZE_ASSERT(evtCameraSetAssetSyncArg_tag, 120);
OFFSET_ASSERT(evtCameraSetAssetSyncArg_tag, pFile, 0);
OFFSET_ASSERT(evtCameraSetAssetSyncArg_tag, pCamera, 8);
OFFSET_ASSERT(evtCameraSetAssetSyncArg_tag, unk10, 16);
OFFSET_ASSERT(evtCameraSetAssetSyncArg_tag, rollOffset, 80);
OFFSET_ASSERT(evtCameraSetAssetSyncArg_tag, rollEnabled, 84);
OFFSET_ASSERT(evtCameraSetAssetSyncArg_tag, unk55, 85);
OFFSET_ASSERT(evtCameraSetAssetSyncArg_tag, focalPlane, 88);
OFFSET_ASSERT(evtCameraSetAssetSyncArg_tag, nearBlurPlane, 92);
OFFSET_ASSERT(evtCameraSetAssetSyncArg_tag, farBlurPlane, 96);
OFFSET_ASSERT(evtCameraSetAssetSyncArg_tag, blurScale, 100);
OFFSET_ASSERT(evtCameraSetAssetSyncArg_tag, gaussType, 104);
OFFSET_ASSERT(evtCameraSetAssetSyncArg_tag, dofDisabled, 108);
OFFSET_ASSERT(evtCameraSetAssetSyncArg_tag, unk6d, 109);
OFFSET_ASSERT(evtCameraSetAssetSyncArg_tag, dofHandle, 112);

#ifdef __cplusplus
extern "C" {
#endif
char evtCommandRequest_CAMERA_SET_ASSET(evtCommandWork_s *work);
s64 evtCommandUpdate_CAMERA_SET_ASSET(evtCommandArgCamera_tag *a0);
void evtNopHook(s64 a0);
void evtMoverFreeSlot(evtTask_tag *a0);
void evtCommandSyncCallback_CAMERA_SET_ASSET(gfdMesh_tag *a_pMesh, evtCameraSetAssetSyncArg_tag *a1);
void evtFileParamInit_CAMERA_SET_ASSET(evtFileWork_s *a_hFile, evtFileCommandData_s *a_pCommandData);
void evtFileParamInput_CAMERA_SET_ASSET(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, u8 a_EndianType, u32 a_FileVersion);
void evtFileParamOutput_CAMERA_SET_ASSET(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, u8 a_EndianType);
#ifdef __cplusplus
}
#endif
