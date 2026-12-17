#pragma once

#include "types.h"
#include "forward.h"

struct gfdStreamHeader_tag
{
    s32 magic;
    s32 version;
    s32 platform;
    s32 reserve;
};
SIZE_ASSERT(gfdStreamHeader_tag, 16);
OFFSET_ASSERT(gfdStreamHeader_tag, magic, 0);
OFFSET_ASSERT(gfdStreamHeader_tag, version, 4);
OFFSET_ASSERT(gfdStreamHeader_tag, platform, 8);
OFFSET_ASSERT(gfdStreamHeader_tag, reserve, 12);

union gfdStream_tag_18_u
{
    u8 b[16];
    s32 w[4];
    s64 q[2];
};
SIZE_ASSERT(gfdStream_tag_18_u, 16);
OFFSET_ASSERT(gfdStream_tag_18_u, b, 0);
OFFSET_ASSERT(gfdStream_tag_18_u, w, 0);
OFFSET_ASSERT(gfdStream_tag_18_u, q, 0);

struct gfdStream_tag
{
    gfdStreamHeader_tag header;
    s16 type;
    s16 accessType;
    s32 position;
    gfdStream_tag_18_u device;
};
SIZE_ASSERT(gfdStream_tag, 40);
OFFSET_ASSERT(gfdStream_tag, header, 0);
OFFSET_ASSERT(gfdStream_tag, type, 16);
OFFSET_ASSERT(gfdStream_tag, accessType, 18);
OFFSET_ASSERT(gfdStream_tag, position, 20);
OFFSET_ASSERT(gfdStream_tag, device, 24);

#ifdef __cplusplus
extern "C" {
#endif
gfdStream_tag *gfdStreamOpen(u16 a0, u16 a1, u64 *a2);
s64 gfdStreamWriteBuffer(gfdStream_tag *a0, u64 a1, u64 a2);
s32 gfdStreamReadInt32Array(gfdStream_tag *pStream, gfdStream_tag *ptr, u32 length);
s32 gfdStreamSkip(gfdStream_tag *pStream, u32 offset);
s64 gfdStreamClose(gfdStream_tag *a0);
s32 gfdStreamRead(gfdStream_tag *pStream, void *pBuffer, u32 length);
s32 gfdStreamSeek(gfdStream_tag *pStream, s32 offset, u32 seekType);
s64 gfdStreamGetSize(gfdStream_tag *a1);
s32 gfdStreamWrite(gfdStream_tag *pStream, void *pBuffer, u32 length);
s64 j_gfdStreamWriteBuffer(gfdStream_tag *a0, u64 a1, u64 a2);
s32 gfdStreamWriteInt16Array(gfdStream_tag *pStream, s16 *ptr, u32 length);
s32 gfdStreamReadFloatArray(gfdStream_tag *pStream, f32 *ptr, u32 length);
s32 gfdStreamReadInt16Array(gfdStream_tag *pStream, s16 *ptr, u32 length);
s64 gfdStreamReadChunkHeader(gfdStream_tag *a1, u32 *a1_);
s64 gfdStreamReadUInt32(gfdStream_tag *a0);
s32 gfdStreamWriteChunkHeader(gfdStream_tag *pStream, u32 chunkID, u32 size);
s32 gfdStreamWriteUInt32(gfdStream_tag *pStream, u32 val);
s32 gfdStreamWriteFloat(gfdStream_tag *pStream, f32 val);
s64 gfdStreamWriteInt32(gfdStream_tag *a0, u64 a1);
s32 gfdStreamWriteUInt16(gfdStream_tag *pStream, u16 val);
s32 gfdStreamWriteUInt8(gfdStream_tag *pStream, u8 val);
f32 gfdStreamReadFloat(gfdStream_tag *a0);
s64 gfdStreamReadInt32(gfdStream_tag *a0);
s64 gfdStreamReadUInt16(gfdStream_tag *a0);
s64 gfdStreamReadUInt8(gfdStream_tag *a0);
s64 gfdStreamGetChunkHeaderSize(void);
#ifdef __cplusplus
}
#endif
