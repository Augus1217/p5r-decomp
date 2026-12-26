#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
typedef struct evtCamShakeInitState_tag
{
    u8 unk0[56]; ///< 0x0
    u32 *pData; ///< 0x38
} evtCamShakeInitState;
SIZE_ASSERT(evtCamShakeInitState, 64);
OFFSET_ASSERT(evtCamShakeInitState, unk0, 0);
OFFSET_ASSERT(evtCamShakeInitState, pData, 56);

/// Size 0x40.
typedef struct evtCamShakeReadState_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pArgs; ///< 0x38
} evtCamShakeReadState;
SIZE_ASSERT(evtCamShakeReadState, 64);
OFFSET_ASSERT(evtCamShakeReadState, unk0, 0);
OFFSET_ASSERT(evtCamShakeReadState, pArgs, 56);

/// Size 0x40.
typedef struct evtCamShakeWriteParam_tag
{
    u8 unk0[56]; ///< 0x0
    u32 *pValues; ///< 0x38
} evtCamShakeWriteParam;
SIZE_ASSERT(evtCamShakeWriteParam, 64);
OFFSET_ASSERT(evtCamShakeWriteParam, unk0, 0);
OFFSET_ASSERT(evtCamShakeWriteParam, pValues, 56);

/// Size 0x30.
typedef struct evtCameraAddParam_tag
{
    s32 kind; ///< 0x0
    s32 targetId; ///< 0x4
    s32 offset; ///< 0x8
    f32 ease; ///< 0xC
    s32 mode; ///< 0x10
    s32 flags; ///< 0x14
    f32 posX; ///< 0x18
    f32 posY; ///< 0x1C
    f32 posZ; ///< 0x20
    f32 rotX; ///< 0x24
    f32 rotY; ///< 0x28
    f32 rotZ; ///< 0x2C
} evtCameraAddParam;
SIZE_ASSERT(evtCameraAddParam, 48);
OFFSET_ASSERT(evtCameraAddParam, kind, 0);
OFFSET_ASSERT(evtCameraAddParam, targetId, 4);
OFFSET_ASSERT(evtCameraAddParam, offset, 8);
OFFSET_ASSERT(evtCameraAddParam, ease, 12);
OFFSET_ASSERT(evtCameraAddParam, mode, 16);
OFFSET_ASSERT(evtCameraAddParam, flags, 20);
OFFSET_ASSERT(evtCameraAddParam, posX, 24);
OFFSET_ASSERT(evtCameraAddParam, posY, 28);
OFFSET_ASSERT(evtCameraAddParam, posZ, 32);
OFFSET_ASSERT(evtCameraAddParam, rotX, 36);
OFFSET_ASSERT(evtCameraAddParam, rotY, 40);
OFFSET_ASSERT(evtCameraAddParam, rotZ, 44);

/// Size 0x40.
typedef struct evtCameraAddReadState_tag
{
    u8 unk0[56]; ///< 0x0
    evtCameraAddParam *pParam; ///< 0x38
} evtCameraAddReadState;
SIZE_ASSERT(evtCameraAddReadState, 64);
OFFSET_ASSERT(evtCameraAddReadState, unk0, 0);
OFFSET_ASSERT(evtCameraAddReadState, pParam, 56);

/// Size 0x10.
typedef struct evtCameraAddResetBlock_tag
{
    u8 unk0[12]; ///< 0x0
    s32 scale; ///< 0xC
} evtCameraAddResetBlock;
SIZE_ASSERT(evtCameraAddResetBlock, 16);
OFFSET_ASSERT(evtCameraAddResetBlock, unk0, 0);
OFFSET_ASSERT(evtCameraAddResetBlock, scale, 12);

/// Size 0x40.
typedef struct evtCameraAddResetTaskContext_tag
{
    u8 unk0[56]; ///< 0x0
    evtCameraAddResetBlock *pBlock; ///< 0x38
} evtCameraAddResetTaskContext;
SIZE_ASSERT(evtCameraAddResetTaskContext, 64);
OFFSET_ASSERT(evtCameraAddResetTaskContext, unk0, 0);
OFFSET_ASSERT(evtCameraAddResetTaskContext, pBlock, 56);

/// Size 0x30.
typedef struct evtCameraAddWriteBlock_tag
{
    s32 targetId; ///< 0x0
    s32 mode; ///< 0x4
    s32 offset; ///< 0x8
    f32 ease; ///< 0xC
    s32 flags; ///< 0x10
    s32 keyCount; ///< 0x14
    f32 posX; ///< 0x18
    f32 posY; ///< 0x1C
    f32 posZ; ///< 0x20
    f32 rotX; ///< 0x24
    f32 rotY; ///< 0x28
    f32 rotZ; ///< 0x2C
} evtCameraAddWriteBlock;
SIZE_ASSERT(evtCameraAddWriteBlock, 48);
OFFSET_ASSERT(evtCameraAddWriteBlock, targetId, 0);
OFFSET_ASSERT(evtCameraAddWriteBlock, mode, 4);
OFFSET_ASSERT(evtCameraAddWriteBlock, offset, 8);
OFFSET_ASSERT(evtCameraAddWriteBlock, ease, 12);
OFFSET_ASSERT(evtCameraAddWriteBlock, flags, 16);
OFFSET_ASSERT(evtCameraAddWriteBlock, keyCount, 20);
OFFSET_ASSERT(evtCameraAddWriteBlock, posX, 24);
OFFSET_ASSERT(evtCameraAddWriteBlock, posY, 28);
OFFSET_ASSERT(evtCameraAddWriteBlock, posZ, 32);
OFFSET_ASSERT(evtCameraAddWriteBlock, rotX, 36);
OFFSET_ASSERT(evtCameraAddWriteBlock, rotY, 40);
OFFSET_ASSERT(evtCameraAddWriteBlock, rotZ, 44);

/// Size 0x40.
typedef struct evtCameraAddWriteParam_tag
{
    u8 unk0[56]; ///< 0x0
    evtCameraAddWriteBlock *pBlock; ///< 0x38
} evtCameraAddWriteParam;
SIZE_ASSERT(evtCameraAddWriteParam, 64);
OFFSET_ASSERT(evtCameraAddWriteParam, unk0, 0);
OFFSET_ASSERT(evtCameraAddWriteParam, pBlock, 56);

#ifdef __cplusplus
extern "C" {
#endif
void evtFileParamOutput_CAMERA_ADD_ASSET(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, u8 a_EndianType);
char evtCommandRequest_CAMERA_ADD_ASSET(evtCommandWork_s *work);
u32 evtCommandUpdate_CAMERA_ADD_ASSET(evtCommandWork_s *work);
void evtNoopInit(s64 a0);
void evtCommandSyncCallback_CAMERA_ADD_ASSET(gfdMesh *a_pMesh, evtFileWork_s **a_pUserData) HIDDEN;
void evtCameraAddResetInit(s64 a0, evtCameraAddResetTaskContext *pCameraAddResetTaskContext);
void evtCameraAddRead(evtCameraAddReadState *a0, void *a1, s64 a2);
void evtCameraAddWrite(void *pBuffer, evtCameraAddWriteParam *pCameraAddWriteParam, u8 endianType);
s64 evtCameraAddApply(evtFileModelTaskArg *a0);
void evtCamShakeInit(s64 a0, evtCamShakeInitState *pCamShakeInitState);
s64 evtCamShakeRead(evtCamShakeReadState *a0, void *a1, s64 a2);
void evtCamShakeWrite(void *pBuffer, evtCamShakeWriteParam *pCamShakeWriteParam, u8 endianType);
#ifdef __cplusplus
}
#endif
