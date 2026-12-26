#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct evtCameraOffsetWork_tag
{
    f32 offsetX; ///< 0x0
    f32 offsetY; ///< 0x4
    f32 offsetZ; ///< 0x8
    s8 isActive; ///< 0xC
    u8 unkd[3]; ///< 0xD
    s32 moverId; ///< 0x10
    s32 moverFlags; ///< 0x14
} evtCameraOffsetWork;
SIZE_ASSERT(evtCameraOffsetWork, 24);
OFFSET_ASSERT(evtCameraOffsetWork, offsetX, 0);
OFFSET_ASSERT(evtCameraOffsetWork, offsetY, 4);
OFFSET_ASSERT(evtCameraOffsetWork, offsetZ, 8);
OFFSET_ASSERT(evtCameraOffsetWork, isActive, 12);
OFFSET_ASSERT(evtCameraOffsetWork, unkd, 13);
OFFSET_ASSERT(evtCameraOffsetWork, moverId, 16);
OFFSET_ASSERT(evtCameraOffsetWork, moverFlags, 20);

/// Size 0x1B4.
typedef struct evtCameraParamAlt_tag
{
    u8 unk0[432]; ///< 0x0
    f32 rollAngle; ///< 0x1B0
} evtCameraParamAlt;
SIZE_ASSERT(evtCameraParamAlt, 436);
OFFSET_ASSERT(evtCameraParamAlt, unk0, 0);
OFFSET_ASSERT(evtCameraParamAlt, rollAngle, 432);

/// Size 0x8.
typedef struct evtCameraSetDirectPos_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
} evtCameraSetDirectPos;
SIZE_ASSERT(evtCameraSetDirectPos, 8);
OFFSET_ASSERT(evtCameraSetDirectPos, posX, 0);
OFFSET_ASSERT(evtCameraSetDirectPos, posY, 4);

/// Size 0x40.
typedef struct evtCommandArgCamera_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pFile; ///< 0x10
    u8 unk18[8]; ///< 0x18
    evtCommandCameraHeader *pHeader; ///< 0x20
    evtCommandCameraBody *pBody; ///< 0x28
    evtCameraParamAlt *pCamera; ///< 0x30
    evtCameraOffsetWork *pOffset; ///< 0x38
} evtCommandArgCamera;
SIZE_ASSERT(evtCommandArgCamera, 64);
OFFSET_ASSERT(evtCommandArgCamera, unk0, 0);
OFFSET_ASSERT(evtCommandArgCamera, pFile, 16);
OFFSET_ASSERT(evtCommandArgCamera, unk18, 24);
OFFSET_ASSERT(evtCommandArgCamera, pHeader, 32);
OFFSET_ASSERT(evtCommandArgCamera, pBody, 40);
OFFSET_ASSERT(evtCommandArgCamera, pCamera, 48);
OFFSET_ASSERT(evtCommandArgCamera, pOffset, 56);

/// Size 0x1B4.
typedef struct evtCommandCameraBody_tag
{
    u8 unk0[264]; ///< 0x0
    s32 commandId; ///< 0x108
    u8 unk10c[4]; ///< 0x10C
    s32 prevCommandId; ///< 0x110
    u8 unk114[159]; ///< 0x114
    u8 alpha; ///< 0x1B3
} evtCommandCameraBody;
SIZE_ASSERT(evtCommandCameraBody, 436);
OFFSET_ASSERT(evtCommandCameraBody, unk0, 0);
OFFSET_ASSERT(evtCommandCameraBody, commandId, 264);
OFFSET_ASSERT(evtCommandCameraBody, unk10c, 268);
OFFSET_ASSERT(evtCommandCameraBody, prevCommandId, 272);
OFFSET_ASSERT(evtCommandCameraBody, unk114, 276);
OFFSET_ASSERT(evtCommandCameraBody, alpha, 435);

/// Size 0x40.
typedef struct evtCommandCameraHeader_tag
{
    s32 commandId; ///< 0x0
    u8 unk4[20]; ///< 0x4
    f32 shakeScale; ///< 0x18
    u8 unk1c[28]; ///< 0x1C
    s64 pParam; ///< 0x38
} evtCommandCameraHeader;
SIZE_ASSERT(evtCommandCameraHeader, 64);
OFFSET_ASSERT(evtCommandCameraHeader, commandId, 0);
OFFSET_ASSERT(evtCommandCameraHeader, unk4, 4);
OFFSET_ASSERT(evtCommandCameraHeader, shakeScale, 24);
OFFSET_ASSERT(evtCommandCameraHeader, unk1c, 28);
OFFSET_ASSERT(evtCommandCameraHeader, pParam, 56);

/// Size 0x40.
typedef struct evtMiscCameraRecordParam_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pRecord; ///< 0x38
} evtMiscCameraRecordParam;
SIZE_ASSERT(evtMiscCameraRecordParam, 64);
OFFSET_ASSERT(evtMiscCameraRecordParam, unk0, 0);
OFFSET_ASSERT(evtMiscCameraRecordParam, pRecord, 56);

#ifdef __cplusplus
extern "C" {
#endif
s64 evtCommandRequest_CAMERA_SET_DIRECT(evtCommandArgCamera *a0);
f32 evtMoverAlpha(evtMoverTaskContext *a0);
void evtMoverFreeTexture(evtTask *pTask);
void evtFileParamInit_CAMERA_SET_DIRECT(evtFileWork_s *a_hFile, evtFileCommandData_s *a_pCommandData);
void evtFileParamInput_CAMERA_SET_DIRECT(evtFileCommandData_s *a_pCommandData, evtCameraSetDirectPos *a1, u8 a_EndianType, u32 a_FileVersion);
void evtMiscWriteCameraRecord(void *a0, evtMiscCameraRecordParam *a1, char a2);
#ifdef __cplusplus
}
#endif
