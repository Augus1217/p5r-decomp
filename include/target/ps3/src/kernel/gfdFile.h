#pragma once

#include "types.h"
#include "forward.h"

struct gfdFileRead_ret_t
{
    u8 unk0[24];
    s32 unk18;
    u8 unk1c[4];
    s64 unk20;
};
SIZE_ASSERT(gfdFileRead_ret_t, 40);
OFFSET_ASSERT(gfdFileRead_ret_t, unk0, 0);
OFFSET_ASSERT(gfdFileRead_ret_t, unk18, 24);
OFFSET_ASSERT(gfdFileRead_ret_t, unk1c, 28);
OFFSET_ASSERT(gfdFileRead_ret_t, unk20, 32);

struct gfdFileStream_tag
{
    s64 pFileHandle;
    s64 position;
};
SIZE_ASSERT(gfdFileStream_tag, 16);
OFFSET_ASSERT(gfdFileStream_tag, pFileHandle, 0);
OFFSET_ASSERT(gfdFileStream_tag, position, 8);

struct gfdFileWriteStream_tag
{
    u8 pFileHandle[8];
    s64 position;
};
SIZE_ASSERT(gfdFileWriteStream_tag, 16);
OFFSET_ASSERT(gfdFileWriteStream_tag, pFileHandle, 0);
OFFSET_ASSERT(gfdFileWriteStream_tag, position, 8);

struct gfdFileWrite_ret_t
{
    u8 unk0[24];
    s32 unk18;
    u8 unk1c[4];
    s64 unk20;
};
SIZE_ASSERT(gfdFileWrite_ret_t, 40);
OFFSET_ASSERT(gfdFileWrite_ret_t, unk0, 0);
OFFSET_ASSERT(gfdFileWrite_ret_t, unk18, 24);
OFFSET_ASSERT(gfdFileWrite_ret_t, unk1c, 28);
OFFSET_ASSERT(gfdFileWrite_ret_t, unk20, 32);

#ifdef __cplusplus
extern "C" {
#endif
gfdFileRead_ret_t *gfdFileRead(gfdFileStream_tag *pFile, s64 buffer, s32 size);
gfdFileWrite_ret_t *gfdFileWrite(gfdFileWriteStream_tag *pFile, s64 buffer, s32 size);
u64 *gfdFileGetSize(u64 *result);
u64 *gfdFileSeek(gfdFileStream_tag *pFile, s32 offset, s32 origin);
s64 gfdFileExistsPath(void);
#ifdef __cplusplus
}
#endif
