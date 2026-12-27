#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct gfdStreamHeader_tag
{
    s32 magic; ///< 0x0
    u32 version; ///< 0x4
    s32 platform; ///< 0x8
    s32 reserve; ///< 0xC
} gfdStreamHeader;
SIZE_ASSERT(gfdStreamHeader, 16);
OFFSET_ASSERT(gfdStreamHeader, magic, 0);
OFFSET_ASSERT(gfdStreamHeader, version, 4);
OFFSET_ASSERT(gfdStreamHeader, platform, 8);
OFFSET_ASSERT(gfdStreamHeader, reserve, 12);

/// Size 0x10.
union gfdStream_tag_18_u
{
    u8 b[16]; ///< 0x0
    s32 w[4]; ///< 0x0
    s64 q[2]; ///< 0x0
};
SIZE_ASSERT(gfdStream_tag_18_u, 16);
OFFSET_ASSERT(gfdStream_tag_18_u, b, 0);
OFFSET_ASSERT(gfdStream_tag_18_u, w, 0);
OFFSET_ASSERT(gfdStream_tag_18_u, q, 0);

/// Size 0x28.
typedef struct gfdStream_tag
{
    gfdStreamHeader header; ///< 0x0
    s16 type; ///< 0x10
    s16 accessType; ///< 0x12
    s32 position; ///< 0x14
    gfdStream_tag_18_u device; ///< 0x18
} gfdStream;
SIZE_ASSERT(gfdStream, 40);
OFFSET_ASSERT(gfdStream, header, 0);
OFFSET_ASSERT(gfdStream, type, 16);
OFFSET_ASSERT(gfdStream, accessType, 18);
OFFSET_ASSERT(gfdStream, position, 20);
OFFSET_ASSERT(gfdStream, device, 24);

#ifdef __cplusplus
extern "C" {
#endif
gfdStream *gfdStreamOpen(u16 a0, u16 a1, u64 *a2);
s32 gfdStreamWriteBuffer(gfdStream *pStream, void *pBuffer, u32 length);
s32 gfdStreamReadInt32Array(gfdStream *pStream, s32 *ptr, u32 length);
s32 gfdStreamSkip(gfdStream *pStream, u32 offset);
s64 gfdStreamClose(gfdStream *a0);
s32 gfdStreamRead(gfdStream *pStream, void *pBuffer, u32 length);
u32 gfdStreamSeek(gfdStream *pStream, s32 offset, u32 seekType);
s32 gfdStreamGetSize(gfdStream *pStream);
s32 gfdStreamWrite(gfdStream *pStream, void *pBuffer, u32 length);
s32 j_gfdStreamWriteBuffer(gfdStream *pStream, void *pBuffer, u32 length);
s32 gfdStreamWriteInt16Array(gfdStream *pStream, s16 *ptr, u32 length);
s32 gfdStreamReadFloatArray(gfdStream *pStream, f32 *ptr, u32 length);
s32 gfdStreamReadInt16Array(gfdStream *pStream, s16 *ptr, u32 length);
s32 gfdStreamReadChunkHeader(gfdStream *a1, u32 *a2);
u32 gfdStreamReadUInt32(gfdStream *pStream);
s32 gfdStreamWriteChunkHeader(gfdStream *pStream, u32 chunkID, u32 size);
s32 gfdStreamWriteUInt32(gfdStream *pStream, u32 val);
s32 gfdStreamWriteFloat(gfdStream *pStream, f32 val);
s32 gfdStreamWriteInt32(gfdStream *pStream, s32 val);
s32 gfdStreamWriteUInt16(gfdStream *pStream, u16 val);
s32 gfdStreamWriteUInt8(gfdStream *pStream, u8 val);
f32 gfdStreamReadFloat(gfdStream *pStream);
s32 gfdStreamReadInt32(gfdStream *pStream);
u16 gfdStreamReadUInt16(gfdStream *pStream);
s32 gfdStreamReadUInt8(gfdStream *pStream);
s32 gfdStreamGetChunkHeaderSize(void);
#ifdef __cplusplus
}
#endif
