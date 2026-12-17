#pragma once

#include "types.h"
#include "forward.h"

struct gfdDevFileDef_tag
{
    u8 unk0[2];
    s16 status;
    u8 unk4[4];
};
SIZE_ASSERT(gfdDevFileDef_tag, 8);
OFFSET_ASSERT(gfdDevFileDef_tag, unk0, 0);
OFFSET_ASSERT(gfdDevFileDef_tag, status, 2);
OFFSET_ASSERT(gfdDevFileDef_tag, unk4, 4);

struct gfdDevFileEntry_tag
{
    u8 unk0[2];
    s16 status;
    u8 unk4[4];
    s64 pName;
    s64 handle;
    s64 ownerId;
    s32 fileOffset;
    s32 fileSize;
    u8 unk28[8];
    s64 slot;
    s64 pPrev;
    s64 pNext;
};
SIZE_ASSERT(gfdDevFileEntry_tag, 72);
OFFSET_ASSERT(gfdDevFileEntry_tag, unk0, 0);
OFFSET_ASSERT(gfdDevFileEntry_tag, status, 2);
OFFSET_ASSERT(gfdDevFileEntry_tag, unk4, 4);
OFFSET_ASSERT(gfdDevFileEntry_tag, pName, 8);
OFFSET_ASSERT(gfdDevFileEntry_tag, handle, 16);
OFFSET_ASSERT(gfdDevFileEntry_tag, ownerId, 24);
OFFSET_ASSERT(gfdDevFileEntry_tag, fileOffset, 32);
OFFSET_ASSERT(gfdDevFileEntry_tag, fileSize, 36);
OFFSET_ASSERT(gfdDevFileEntry_tag, unk28, 40);
OFFSET_ASSERT(gfdDevFileEntry_tag, slot, 48);
OFFSET_ASSERT(gfdDevFileEntry_tag, pPrev, 56);
OFFSET_ASSERT(gfdDevFileEntry_tag, pNext, 64);

struct gfdDevFileReleaseReq_tag
{
    s16 flags;
};
SIZE_ASSERT(gfdDevFileReleaseReq_tag, 2);
OFFSET_ASSERT(gfdDevFileReleaseReq_tag, flags, 0);

#ifdef __cplusplus
extern "C" {
#endif
void gfdDevFileDefaultReleaseAll(char sync);
void gfdDevFileNop(s64 a0);
void gfdDevFileSetFunc(void *pfnReadAsync, void *pfnRelease, void *pfnCheckEnd, void *pfnGetData, void *pfnSync, void *pfnCancel, void *pfnExist);
void *gfdDevFileReadAsyncCore(char *pFilename, void *pBuff, s32 size, u32 hint);
char gfdDevFileCheckEnd(void *pFile);
void gfdDevFileRelease(void *pFile);
void *gfdDevFileGetData(void *pFile, s32 *pSize);
void gfdDevFileSync(void *pFile);
void gfdDevFileCancel(void *pFile);
s64 gfdDevFileExist(void);
void gfdDevFileUpdate(void);
void gfdFiberSchedulerInitialize(void);
s64 gfdDevFileSystemRelease(void);
gfdDevFileEntry_tag *gfdDevFileDefaultRelease(u8 *a1, s64 a1_, s32 a3, s32 a4);
void gfdDevFileReleaseDefault(gfdDevFileReleaseReq_tag *a0);
s64 gfdDevFileGetDataDefault(gfdOptionalRef_tag *a0, u32 *a1);
void gfdDevFileDefaultSync(gfdDevFileDef_tag *pFile);
#ifdef __cplusplus
}
#endif
