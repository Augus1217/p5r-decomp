#pragma once

#include "types.h"
#include "forward.h"

struct gfdSaveReadParam_tag
{
    u8 unk0[8];
    s64 pSlotName;
    s64 pFileRequests;
    s64 fileCount;
    s64 pReadBuf;
    s64 readSize;
};
SIZE_ASSERT(gfdSaveReadParam_tag, 48);
OFFSET_ASSERT(gfdSaveReadParam_tag, unk0, 0);
OFFSET_ASSERT(gfdSaveReadParam_tag, pSlotName, 8);
OFFSET_ASSERT(gfdSaveReadParam_tag, pFileRequests, 16);
OFFSET_ASSERT(gfdSaveReadParam_tag, fileCount, 24);
OFFSET_ASSERT(gfdSaveReadParam_tag, pReadBuf, 32);
OFFSET_ASSERT(gfdSaveReadParam_tag, readSize, 40);

struct gfdSaveWriteRequest_tag
{
    u8 unk0[8];
    s64 pSaveData;
    s64 pFileList;
    s64 isBusy;
    s64 status;
    s64 dataSize;
    s64 pCallback;
};
SIZE_ASSERT(gfdSaveWriteRequest_tag, 56);
OFFSET_ASSERT(gfdSaveWriteRequest_tag, unk0, 0);
OFFSET_ASSERT(gfdSaveWriteRequest_tag, pSaveData, 8);
OFFSET_ASSERT(gfdSaveWriteRequest_tag, pFileList, 16);
OFFSET_ASSERT(gfdSaveWriteRequest_tag, isBusy, 24);
OFFSET_ASSERT(gfdSaveWriteRequest_tag, status, 32);
OFFSET_ASSERT(gfdSaveWriteRequest_tag, dataSize, 40);
OFFSET_ASSERT(gfdSaveWriteRequest_tag, pCallback, 48);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdSaveCreate(void);
s64 gfdSaveRelease(void);
s64 *gfdSaveHandleRegister(s64 a1, s64 **a1_);
s64 gfdSaveUnregisterHandle(s64 a1);
void gfdSaveWriteRequestInit(gfdSaveWriteRequest_tag *a0);
void gfdSaveReadRequestInit(gfdSaveReadParam_tag *a0);
s64 gfdSaveWrite(s64 a0, gfdSaveWriteRequest_tag *a1);
s64 gfdSaveRead(s64 a0, gfdSaveReadRequest_tag *a1);
#ifdef __cplusplus
}
#endif
