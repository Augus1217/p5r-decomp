#pragma once

#include "types.h"
#include "forward.h"

struct evtCameraOffsetWork_tag
{
    f32 offsetX;
    f32 offsetY;
    f32 offsetZ;
    u8 unkc[4];
    s32 moverId;
    s32 moverFlags;
};
SIZE_ASSERT(evtCameraOffsetWork_tag, 24);
OFFSET_ASSERT(evtCameraOffsetWork_tag, offsetX, 0);
OFFSET_ASSERT(evtCameraOffsetWork_tag, offsetY, 4);
OFFSET_ASSERT(evtCameraOffsetWork_tag, offsetZ, 8);
OFFSET_ASSERT(evtCameraOffsetWork_tag, unkc, 12);
OFFSET_ASSERT(evtCameraOffsetWork_tag, moverId, 16);
OFFSET_ASSERT(evtCameraOffsetWork_tag, moverFlags, 20);

struct evtCameraParamAlt_tag
{
    u8 unk0[432];
    f32 rollAngle;
};
SIZE_ASSERT(evtCameraParamAlt_tag, 436);
OFFSET_ASSERT(evtCameraParamAlt_tag, unk0, 0);
OFFSET_ASSERT(evtCameraParamAlt_tag, rollAngle, 432);

struct evtCameraSetDirectPos_tag
{
    f32 posX;
    f32 posY;
};
SIZE_ASSERT(evtCameraSetDirectPos_tag, 8);
OFFSET_ASSERT(evtCameraSetDirectPos_tag, posX, 0);
OFFSET_ASSERT(evtCameraSetDirectPos_tag, posY, 4);

struct evtCommandArgCamera_tag
{
    u8 unk0[16];
    s64 pFile;
    u8 unk18[8];
    evtCommandCameraHeader_tag *pHeader;
    evtCommandCameraBody_tag *pBody;
    evtCameraParamAlt_tag *pCamera;
    evtCameraOffsetWork_tag *pOffset;
};
SIZE_ASSERT(evtCommandArgCamera_tag, 64);
OFFSET_ASSERT(evtCommandArgCamera_tag, unk0, 0);
OFFSET_ASSERT(evtCommandArgCamera_tag, pFile, 16);
OFFSET_ASSERT(evtCommandArgCamera_tag, unk18, 24);
OFFSET_ASSERT(evtCommandArgCamera_tag, pHeader, 32);
OFFSET_ASSERT(evtCommandArgCamera_tag, pBody, 40);
OFFSET_ASSERT(evtCommandArgCamera_tag, pCamera, 48);
OFFSET_ASSERT(evtCommandArgCamera_tag, pOffset, 56);

struct evtCommandCameraBody_tag
{
    u8 unk0[264];
    s32 commandId;
    u8 unk10c[4];
    s32 prevCommandId;
    u8 unk114[159];
    u8 alpha;
};
SIZE_ASSERT(evtCommandCameraBody_tag, 436);
OFFSET_ASSERT(evtCommandCameraBody_tag, unk0, 0);
OFFSET_ASSERT(evtCommandCameraBody_tag, commandId, 264);
OFFSET_ASSERT(evtCommandCameraBody_tag, unk10c, 268);
OFFSET_ASSERT(evtCommandCameraBody_tag, prevCommandId, 272);
OFFSET_ASSERT(evtCommandCameraBody_tag, unk114, 276);
OFFSET_ASSERT(evtCommandCameraBody_tag, alpha, 435);

struct evtCommandCameraHeader_tag
{
    u8 unk0[24];
    f32 shakeScale;
    u8 unk1c[28];
    s64 pParam;
};
SIZE_ASSERT(evtCommandCameraHeader_tag, 64);
OFFSET_ASSERT(evtCommandCameraHeader_tag, unk0, 0);
OFFSET_ASSERT(evtCommandCameraHeader_tag, shakeScale, 24);
OFFSET_ASSERT(evtCommandCameraHeader_tag, unk1c, 28);
OFFSET_ASSERT(evtCommandCameraHeader_tag, pParam, 56);

struct evtMiscCameraRecordParam_tag
{
    u8 unk0[56];
    s64 pRecord;
};
SIZE_ASSERT(evtMiscCameraRecordParam_tag, 64);
OFFSET_ASSERT(evtMiscCameraRecordParam_tag, unk0, 0);
OFFSET_ASSERT(evtMiscCameraRecordParam_tag, pRecord, 56);

#ifdef __cplusplus
extern "C" {
#endif
s64 evtCommandRequest_CAMERA_SET_DIRECT(evtCommandArgCamera_tag *a0);
f32 evtMoverAlpha(evtMoverTaskContext_tag *a0);
void evtMoverFreeTexture(evtTask_tag *a0);
void evtFileParamInit_CAMERA_SET_DIRECT(evtFileWork_s *a_hFile, evtFileCommandData_s *a_pCommandData);
void evtFileParamInput_CAMERA_SET_DIRECT(evtFileCommandData_s *a_pCommandData, evtCameraSetDirectPos_tag *a1, u8 a_EndianType, u32 a_FileVersion);
void evtMiscWriteCameraRecord(void *a0, evtMiscCameraRecordParam_tag *a1, char a2);
#ifdef __cplusplus
}
#endif
