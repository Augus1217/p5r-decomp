#pragma once

#include "types.h"
#include "forward.h"

struct evtCamShakeInitState_tag
{
    u8 unk0[56];
    s64 pData;
};
SIZE_ASSERT(evtCamShakeInitState_tag, 64);
OFFSET_ASSERT(evtCamShakeInitState_tag, unk0, 0);
OFFSET_ASSERT(evtCamShakeInitState_tag, pData, 56);

struct evtCamShakeReadState_tag
{
    u8 unk0[56];
    s64 pArgs;
};
SIZE_ASSERT(evtCamShakeReadState_tag, 64);
OFFSET_ASSERT(evtCamShakeReadState_tag, unk0, 0);
OFFSET_ASSERT(evtCamShakeReadState_tag, pArgs, 56);

struct evtCamShakeWriteParam_tag
{
    u8 unk0[56];
    s64 pValues;
};
SIZE_ASSERT(evtCamShakeWriteParam_tag, 64);
OFFSET_ASSERT(evtCamShakeWriteParam_tag, unk0, 0);
OFFSET_ASSERT(evtCamShakeWriteParam_tag, pValues, 56);

struct evtCameraAddParam_tag
{
    u8 unk0[4];
    s32 targetId;
    s32 offset;
    f32 ease;
    s32 mode;
    s32 flags;
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 rotX;
    f32 rotY;
    f32 rotZ;
};
SIZE_ASSERT(evtCameraAddParam_tag, 48);
OFFSET_ASSERT(evtCameraAddParam_tag, unk0, 0);
OFFSET_ASSERT(evtCameraAddParam_tag, targetId, 4);
OFFSET_ASSERT(evtCameraAddParam_tag, offset, 8);
OFFSET_ASSERT(evtCameraAddParam_tag, ease, 12);
OFFSET_ASSERT(evtCameraAddParam_tag, mode, 16);
OFFSET_ASSERT(evtCameraAddParam_tag, flags, 20);
OFFSET_ASSERT(evtCameraAddParam_tag, posX, 24);
OFFSET_ASSERT(evtCameraAddParam_tag, posY, 28);
OFFSET_ASSERT(evtCameraAddParam_tag, posZ, 32);
OFFSET_ASSERT(evtCameraAddParam_tag, rotX, 36);
OFFSET_ASSERT(evtCameraAddParam_tag, rotY, 40);
OFFSET_ASSERT(evtCameraAddParam_tag, rotZ, 44);

struct evtCameraAddReadState_tag
{
    u8 unk0[56];
    evtCameraAddParam_tag *pParam;
};
SIZE_ASSERT(evtCameraAddReadState_tag, 64);
OFFSET_ASSERT(evtCameraAddReadState_tag, unk0, 0);
OFFSET_ASSERT(evtCameraAddReadState_tag, pParam, 56);

struct evtCameraAddResetBlock_tag
{
    u8 unk0[12];
    s32 scale;
};
SIZE_ASSERT(evtCameraAddResetBlock_tag, 16);
OFFSET_ASSERT(evtCameraAddResetBlock_tag, unk0, 0);
OFFSET_ASSERT(evtCameraAddResetBlock_tag, scale, 12);

struct evtCameraAddResetTaskContext_tag
{
    u8 unk0[56];
    evtCameraAddResetBlock_tag *pBlock;
};
SIZE_ASSERT(evtCameraAddResetTaskContext_tag, 64);
OFFSET_ASSERT(evtCameraAddResetTaskContext_tag, unk0, 0);
OFFSET_ASSERT(evtCameraAddResetTaskContext_tag, pBlock, 56);

struct evtCameraAddWriteBlock_tag
{
    s32 targetId;
    s32 mode;
    s32 offset;
    f32 ease;
    s32 flags;
    s32 keyCount;
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 rotX;
    f32 rotY;
    f32 rotZ;
};
SIZE_ASSERT(evtCameraAddWriteBlock_tag, 48);
OFFSET_ASSERT(evtCameraAddWriteBlock_tag, targetId, 0);
OFFSET_ASSERT(evtCameraAddWriteBlock_tag, mode, 4);
OFFSET_ASSERT(evtCameraAddWriteBlock_tag, offset, 8);
OFFSET_ASSERT(evtCameraAddWriteBlock_tag, ease, 12);
OFFSET_ASSERT(evtCameraAddWriteBlock_tag, flags, 16);
OFFSET_ASSERT(evtCameraAddWriteBlock_tag, keyCount, 20);
OFFSET_ASSERT(evtCameraAddWriteBlock_tag, posX, 24);
OFFSET_ASSERT(evtCameraAddWriteBlock_tag, posY, 28);
OFFSET_ASSERT(evtCameraAddWriteBlock_tag, posZ, 32);
OFFSET_ASSERT(evtCameraAddWriteBlock_tag, rotX, 36);
OFFSET_ASSERT(evtCameraAddWriteBlock_tag, rotY, 40);
OFFSET_ASSERT(evtCameraAddWriteBlock_tag, rotZ, 44);

struct evtCameraAddWriteParam_tag
{
    u8 unk0[56];
    evtCameraAddWriteBlock_tag *pBlock;
};
SIZE_ASSERT(evtCameraAddWriteParam_tag, 64);
OFFSET_ASSERT(evtCameraAddWriteParam_tag, unk0, 0);
OFFSET_ASSERT(evtCameraAddWriteParam_tag, pBlock, 56);

#ifdef __cplusplus
extern "C" {
#endif
void evtFileParamOutput_CAMERA_ADD_ASSET(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, u8 a_EndianType);
char evtCommandRequest_CAMERA_ADD_ASSET(evtCommandWork_s *work);
u32 evtCommandUpdate_CAMERA_ADD_ASSET(evtCommandWork_s *work);
void evtNoopInit(s64 a0);
void evtCommandSyncCallback_CAMERA_ADD_ASSET(gfdMesh_tag *a_pMesh, evtFileWork_s **a_pUserData);
void evtCameraAddResetInit(s64 a0, evtCameraAddResetTaskContext_tag *a1);
void evtCameraAddRead(evtCameraAddReadState_tag *a0, void *a1, s64 a2);
void evtCameraAddWrite(void *a0, evtCameraAddWriteParam_tag *a1, u8 a2);
s64 evtCameraAddApply(evtFileModelTaskArg_tag *a0);
void evtCamShakeInit(s64 a0, evtCamShakeInitState_tag *a1);
s64 evtCamShakeRead(evtCamShakeReadState_tag *a0, void *a1, s64 a2);
void evtCamShakeWrite(void *a0, evtCamShakeWriteParam_tag *a1, u8 a2);
#ifdef __cplusplus
}
#endif
