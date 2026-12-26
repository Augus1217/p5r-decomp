#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x38.
typedef struct evtCameraMoveArg_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pId; ///< 0x20
    evtCameraMoveTarget *pTarget; ///< 0x28
    s64 pCamera; ///< 0x30
} evtCameraMoveArg;
SIZE_ASSERT(evtCameraMoveArg, 56);
OFFSET_ASSERT(evtCameraMoveArg, unk0, 0);
OFFSET_ASSERT(evtCameraMoveArg, pId, 32);
OFFSET_ASSERT(evtCameraMoveArg, pTarget, 40);
OFFSET_ASSERT(evtCameraMoveArg, pCamera, 48);

/// Size 0x8.
typedef struct evtCameraMoveDirectFile_tag
{
    s32 frame; ///< 0x0
    f32 time; ///< 0x4
} evtCameraMoveDirectFile;
SIZE_ASSERT(evtCameraMoveDirectFile, 8);
OFFSET_ASSERT(evtCameraMoveDirectFile, frame, 0);
OFFSET_ASSERT(evtCameraMoveDirectFile, time, 4);

/// Size 0x10C.
typedef struct evtCameraMoveTarget_tag
{
    u8 unk0[264]; ///< 0x0
    s32 targetId; ///< 0x108
} evtCameraMoveTarget;
SIZE_ASSERT(evtCameraMoveTarget, 268);
OFFSET_ASSERT(evtCameraMoveTarget, unk0, 0);
OFFSET_ASSERT(evtCameraMoveTarget, targetId, 264);

/// Size 0x40.
typedef struct evtCameraOutputParam_tag
{
    u8 unk0[56]; ///< 0x0
    evtCameraParam *pParam; ///< 0x38
} evtCameraOutputParam;
SIZE_ASSERT(evtCameraOutputParam, 64);
OFFSET_ASSERT(evtCameraOutputParam, unk0, 0);
OFFSET_ASSERT(evtCameraOutputParam, pParam, 56);

/// Size 0x38.
typedef struct evtCameraParam_tag
{
    s32 flags; ///< 0x0
    f32 fov; ///< 0x4
    f32 nearClip; ///< 0x8
    f32 farClip; ///< 0xC
    f32 posX; ///< 0x10
    f32 posY; ///< 0x14
    f32 posZ; ///< 0x18
    f32 targetX; ///< 0x1C
    s32 mode; ///< 0x20
    f32 targetY; ///< 0x24
    f32 targetZ; ///< 0x28
    f32 rollAngle; ///< 0x2C
    f32 pitchAngle; ///< 0x30
    s32 paramId; ///< 0x34
} evtCameraParam;
SIZE_ASSERT(evtCameraParam, 56);
OFFSET_ASSERT(evtCameraParam, flags, 0);
OFFSET_ASSERT(evtCameraParam, fov, 4);
OFFSET_ASSERT(evtCameraParam, nearClip, 8);
OFFSET_ASSERT(evtCameraParam, farClip, 12);
OFFSET_ASSERT(evtCameraParam, posX, 16);
OFFSET_ASSERT(evtCameraParam, posY, 20);
OFFSET_ASSERT(evtCameraParam, posZ, 24);
OFFSET_ASSERT(evtCameraParam, targetX, 28);
OFFSET_ASSERT(evtCameraParam, mode, 32);
OFFSET_ASSERT(evtCameraParam, targetY, 36);
OFFSET_ASSERT(evtCameraParam, targetZ, 40);
OFFSET_ASSERT(evtCameraParam, rollAngle, 44);
OFFSET_ASSERT(evtCameraParam, pitchAngle, 48);
OFFSET_ASSERT(evtCameraParam, paramId, 52);

#ifdef __cplusplus
extern "C" {
#endif
void evtFileParamOutput_CAMERA_MOVE_DIRECT(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, u8 a_EndianType);
char evtCommandRequest_CAMERA_MOVE_DIRECT(evtCommandWork_s *work);
u32 evtCommandUpdate_CAMERA_MOVE_DIRECT(evtCommandWork_s *work);
void evtCommandDestroy_CAMERA_MOVE_DIRECT(evtCommandWork_s *work);
void evtFileParamInit_CAMERA_MOVE_DIRECT(evtFileWork_s *a_hFile, evtFileCommandData_s *a_pCommandData);
void evtFileParamInput_CAMERA_MOVE_DIRECT(evtFileCommandData_s *a_pCommandData, evtCameraMoveDirectFile *a1, u8 a_EndianType, u32 a_FileVersion);
void evtFileParamOutput_CAMERA_MOVE_DIRECT_0(void *pBuffer, evtCameraOutputParam *pCameraOutputParam, u8 endianType);
s64 evtCommandUpdateCameraShake(evtCommandArgCamera *a0);
bool evtCameraMoveUpdate(evtCameraMoveArg *a0);
void evtArgBlockReset(s64 a0, evtCmdWork *pWork);
s64 evtArgBlockRead(evtCmdWork *a0, void *a1, s64 a2);
#ifdef __cplusplus
}
#endif
