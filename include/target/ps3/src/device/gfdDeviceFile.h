#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
typedef struct gfdDevFileDef_tag
{
    u8 unk0[2]; ///< 0x0
    s16 status; ///< 0x2
    u8 unk4[4]; ///< 0x4
} gfdDevFileDef;
SIZE_ASSERT(gfdDevFileDef, 8);
OFFSET_ASSERT(gfdDevFileDef, unk0, 0);
OFFSET_ASSERT(gfdDevFileDef, status, 2);
OFFSET_ASSERT(gfdDevFileDef, unk4, 4);

/// Size 0x48.
typedef struct gfdDevFileEntry_tag
{
    s16 flags; ///< 0x0
    s16 status; ///< 0x2
    u8 unk4[4]; ///< 0x4
    s64 pName; ///< 0x8
    s64 handle; ///< 0x10
    s64 ownerId; ///< 0x18
    s32 fileOffset; ///< 0x20
    s32 fileSize; ///< 0x24
    s32 refCount; ///< 0x28
    s32 useCount; ///< 0x2C
    s64 slot; ///< 0x30
    s64 pPrev; ///< 0x38
    s64 pNext; ///< 0x40
} gfdDevFileEntry;
SIZE_ASSERT(gfdDevFileEntry, 72);
OFFSET_ASSERT(gfdDevFileEntry, flags, 0);
OFFSET_ASSERT(gfdDevFileEntry, status, 2);
OFFSET_ASSERT(gfdDevFileEntry, unk4, 4);
OFFSET_ASSERT(gfdDevFileEntry, pName, 8);
OFFSET_ASSERT(gfdDevFileEntry, handle, 16);
OFFSET_ASSERT(gfdDevFileEntry, ownerId, 24);
OFFSET_ASSERT(gfdDevFileEntry, fileOffset, 32);
OFFSET_ASSERT(gfdDevFileEntry, fileSize, 36);
OFFSET_ASSERT(gfdDevFileEntry, refCount, 40);
OFFSET_ASSERT(gfdDevFileEntry, useCount, 44);
OFFSET_ASSERT(gfdDevFileEntry, slot, 48);
OFFSET_ASSERT(gfdDevFileEntry, pPrev, 56);
OFFSET_ASSERT(gfdDevFileEntry, pNext, 64);

/// Size 0x2.
typedef struct gfdDevFileReleaseReq_tag
{
    s16 flags; ///< 0x0
} gfdDevFileReleaseReq;
SIZE_ASSERT(gfdDevFileReleaseReq, 2);
OFFSET_ASSERT(gfdDevFileReleaseReq, flags, 0);

#ifdef __cplusplus
extern "C" {
#endif
void gfdDevFileDefaultReleaseAll(char sync);
void gfdDevFileNop(s64 a0) HIDDEN;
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
gfdDevFileEntry *gfdDevFileDefaultRelease(u8 *a1, s64 a2, s32 a3, s32 a4) HIDDEN;
void gfdDevFileReleaseDefault(gfdDevFileReleaseReq *a0) HIDDEN;
s64 gfdDevFileGetDataDefault(gfdOptionalRef *pRef, s32 *pOutHasValue) HIDDEN;
void gfdDevFileDefaultSync(gfdDevFileDef *pFile) HIDDEN;
extern s64 *(*gfdDevFileOpenAsyncFunc)(u8 *, s64, s32, s32) HIDDEN;
extern s64(*gfdDevFileCloseFunc)(s64) HIDDEN;
extern char(*gfdDevFileCheckEndCallback)(u64) HIDDEN;
extern s64(*gfdDevFileGetDataFunc)(void *, u32 *) HIDDEN;
extern void(*gfdDevFileWaitFunc)(gfdDevFileDef *) HIDDEN;
extern void(*gfdDevFileCancelCallback)(void *) HIDDEN;
extern void(*gfdDevFileUnusedCallback)(void) HIDDEN;
extern s64(*gfdDevFileExistCallback)(void) HIDDEN;
extern void *gfdDevFileListHead HIDDEN;
extern void *gfdDevFileRomCache HIDDEN;
#ifdef __cplusplus
}
#endif
