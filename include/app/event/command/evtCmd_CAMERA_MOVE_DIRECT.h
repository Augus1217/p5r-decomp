#pragma once

#include "types.h"
#include "forward.h"

struct evtCameraMoveArg_tag
{
    u8 unk0[32];
    s64 pId;
    evtCameraMoveTarget_tag *pTarget;
    s64 pCamera;
};
SIZE_ASSERT(evtCameraMoveArg_tag, 56);
OFFSET_ASSERT(evtCameraMoveArg_tag, unk0, 0);
OFFSET_ASSERT(evtCameraMoveArg_tag, pId, 32);
OFFSET_ASSERT(evtCameraMoveArg_tag, pTarget, 40);
OFFSET_ASSERT(evtCameraMoveArg_tag, pCamera, 48);

struct evtCameraMoveDirectFile_tag
{
    s32 frame;
    f32 time;
};
SIZE_ASSERT(evtCameraMoveDirectFile_tag, 8);
OFFSET_ASSERT(evtCameraMoveDirectFile_tag, frame, 0);
OFFSET_ASSERT(evtCameraMoveDirectFile_tag, time, 4);

struct evtCameraMoveTarget_tag
{
    u8 unk0[264];
    s32 targetId;
};
SIZE_ASSERT(evtCameraMoveTarget_tag, 268);
OFFSET_ASSERT(evtCameraMoveTarget_tag, unk0, 0);
OFFSET_ASSERT(evtCameraMoveTarget_tag, targetId, 264);

struct evtCameraOutputParam_tag
{
    u8 unk0[56];
    evtCameraParam_tag *pParam;
};
SIZE_ASSERT(evtCameraOutputParam_tag, 64);
OFFSET_ASSERT(evtCameraOutputParam_tag, unk0, 0);
OFFSET_ASSERT(evtCameraOutputParam_tag, pParam, 56);

struct evtCameraParam_tag
{
    s32 flags;
    f32 fov;
    f32 nearClip;
    f32 farClip;
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 targetX;
    s32 mode;
    f32 targetY;
    f32 targetZ;
    f32 rollAngle;
    f32 pitchAngle;
    s32 paramId;
};
SIZE_ASSERT(evtCameraParam_tag, 56);
OFFSET_ASSERT(evtCameraParam_tag, flags, 0);
OFFSET_ASSERT(evtCameraParam_tag, fov, 4);
OFFSET_ASSERT(evtCameraParam_tag, nearClip, 8);
OFFSET_ASSERT(evtCameraParam_tag, farClip, 12);
OFFSET_ASSERT(evtCameraParam_tag, posX, 16);
OFFSET_ASSERT(evtCameraParam_tag, posY, 20);
OFFSET_ASSERT(evtCameraParam_tag, posZ, 24);
OFFSET_ASSERT(evtCameraParam_tag, targetX, 28);
OFFSET_ASSERT(evtCameraParam_tag, mode, 32);
OFFSET_ASSERT(evtCameraParam_tag, targetY, 36);
OFFSET_ASSERT(evtCameraParam_tag, targetZ, 40);
OFFSET_ASSERT(evtCameraParam_tag, rollAngle, 44);
OFFSET_ASSERT(evtCameraParam_tag, pitchAngle, 48);
OFFSET_ASSERT(evtCameraParam_tag, paramId, 52);

#ifdef __cplusplus
extern "C" {
#endif
void evtFileParamOutput_CAMERA_MOVE_DIRECT(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, u8 a_EndianType);
char evtCommandRequest_CAMERA_MOVE_DIRECT(evtCommandWork_s *work);
u32 evtCommandUpdate_CAMERA_MOVE_DIRECT(evtCommandWork_s *work);
void evtCommandDestroy_CAMERA_MOVE_DIRECT(evtCommandWork_s *work);
void evtFileParamInit_CAMERA_MOVE_DIRECT(evtFileWork_s *a_hFile, evtFileCommandData_s *a_pCommandData);
void evtFileParamInput_CAMERA_MOVE_DIRECT(evtFileCommandData_s *a_pCommandData, evtCameraMoveDirectFile_tag *a1, u8 a_EndianType, u32 a_FileVersion);
void evtFileParamOutput_CAMERA_MOVE_DIRECT_0(void *a0, evtCameraOutputParam_tag *a1, u8 a2);
s64 evtCommandUpdateCameraShake(evtCommandArgCamera_tag *a0);
bool evtCameraMoveUpdate(evtCameraMoveArg_tag *a0);
void evtArgBlockReset(s64 a0, evtCmdWork_tag *a1);
s64 evtArgBlockRead(evtCmdWork_tag *a0, void *a1, s64 a2);
#ifdef __cplusplus
}
#endif
