#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x30.
typedef struct gfdSaveReadParam_tag
{
    s32 state; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s64 pSlotName; ///< 0x8
    s64 pFileRequests; ///< 0x10
    s64 fileCount; ///< 0x18
    s64 pReadBuf; ///< 0x20
    s64 readSize; ///< 0x28
} gfdSaveReadParam;
SIZE_ASSERT(gfdSaveReadParam, 48);
OFFSET_ASSERT(gfdSaveReadParam, state, 0);
OFFSET_ASSERT(gfdSaveReadParam, unk4, 4);
OFFSET_ASSERT(gfdSaveReadParam, pSlotName, 8);
OFFSET_ASSERT(gfdSaveReadParam, pFileRequests, 16);
OFFSET_ASSERT(gfdSaveReadParam, fileCount, 24);
OFFSET_ASSERT(gfdSaveReadParam, pReadBuf, 32);
OFFSET_ASSERT(gfdSaveReadParam, readSize, 40);

/// Size 0x38.
typedef struct gfdSaveWriteRequest_tag
{
    s32 state; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s64 pSaveData; ///< 0x8
    s64 pFileList; ///< 0x10
    s64 isBusy; ///< 0x18
    s64 status; ///< 0x20
    s64 dataSize; ///< 0x28
    s64 pCallback; ///< 0x30
} gfdSaveWriteRequest;
SIZE_ASSERT(gfdSaveWriteRequest, 56);
OFFSET_ASSERT(gfdSaveWriteRequest, state, 0);
OFFSET_ASSERT(gfdSaveWriteRequest, unk4, 4);
OFFSET_ASSERT(gfdSaveWriteRequest, pSaveData, 8);
OFFSET_ASSERT(gfdSaveWriteRequest, pFileList, 16);
OFFSET_ASSERT(gfdSaveWriteRequest, isBusy, 24);
OFFSET_ASSERT(gfdSaveWriteRequest, status, 32);
OFFSET_ASSERT(gfdSaveWriteRequest, dataSize, 40);
OFFSET_ASSERT(gfdSaveWriteRequest, pCallback, 48);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdSaveCreate(void);
s64 gfdSaveRelease(void);
s32 gfdSaveHandleRegister(s32 index, gfdSaveDataHandle **ppHandle);
s64 gfdSaveUnregisterHandle(s64 a1);
void gfdSaveWriteRequestInit(gfdSaveWriteRequest *pRequest);
void gfdSaveReadRequestInit(gfdSaveReadParam *pParam);
s32 gfdSaveWrite(s64 a0, gfdSaveWriteRequest *a1);
s32 gfdSaveRead(s64 a0, gfdSaveReadRequest *a1);
#ifdef __cplusplus
}
#endif
