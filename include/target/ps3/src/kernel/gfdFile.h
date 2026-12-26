#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
struct gfdFileRead_ret_t
{
    u8 unk0[24]; ///< 0x0
    s32 unk18; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s64 unk20; ///< 0x20
};
SIZE_ASSERT(gfdFileRead_ret_t, 40);
OFFSET_ASSERT(gfdFileRead_ret_t, unk0, 0);
OFFSET_ASSERT(gfdFileRead_ret_t, unk18, 24);
OFFSET_ASSERT(gfdFileRead_ret_t, unk1c, 28);
OFFSET_ASSERT(gfdFileRead_ret_t, unk20, 32);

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

/// Size 0x28.
struct gfdFileWrite_ret_t
{
    u8 unk0[24]; ///< 0x0
    s32 unk18; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s64 unk20; ///< 0x20
};
SIZE_ASSERT(gfdFileWrite_ret_t, 40);
OFFSET_ASSERT(gfdFileWrite_ret_t, unk0, 0);
OFFSET_ASSERT(gfdFileWrite_ret_t, unk18, 24);
OFFSET_ASSERT(gfdFileWrite_ret_t, unk1c, 28);
OFFSET_ASSERT(gfdFileWrite_ret_t, unk20, 32);

#ifdef __cplusplus
extern "C" {
#endif
gfdFileRead_ret_t *gfdFileRead(gfdFileStream *pFile, s64 buffer, s32 size);
gfdFileWrite_ret_t *gfdFileWrite(gfdFileWriteStream *pFile, s64 buffer, s32 size);
u32 gfdFileGetSize(gfdFileStream *pFile);
s32 gfdFileSeek(gfdFileStream *pFile, s32 offset, s32 origin);
s64 gfdFileExistsPath(char *pName);
#ifdef __cplusplus
}
#endif
