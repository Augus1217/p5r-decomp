#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct gfdFileStream_tag
{
    s64 pFileHandle; ///< 0x0
    s64 position; ///< 0x8
} gfdFileStream;
SIZE_ASSERT(gfdFileStream, 16);
OFFSET_ASSERT(gfdFileStream, pFileHandle, 0);
OFFSET_ASSERT(gfdFileStream, position, 8);

/// Size 0x10.
typedef struct gfdFileWriteStream_tag
{
    u8 pFileHandle[8]; ///< 0x0
    s64 position; ///< 0x8
} gfdFileWriteStream;
SIZE_ASSERT(gfdFileWriteStream, 16);
OFFSET_ASSERT(gfdFileWriteStream, pFileHandle, 0);
OFFSET_ASSERT(gfdFileWriteStream, position, 8);

#ifdef __cplusplus
extern "C" {
#endif
s32 gfdFileRead(gfdFileStream *pFile, void *pBuffer, s32 size);
s32 gfdFileWrite(gfdFileWriteStream *pFile, void *pBuffer, s32 size);
u32 gfdFileGetSize(gfdFileStream *pFile);
s32 gfdFileSeek(gfdFileStream *pFile, s32 offset, s32 origin);
s64 gfdFileExistsPath(char *pName);
#ifdef __cplusplus
}
#endif
