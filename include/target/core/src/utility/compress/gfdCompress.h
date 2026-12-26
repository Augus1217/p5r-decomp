#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
typedef struct gfdBezierCurve_tag
{
    u8 unk0[20]; ///< 0x0
    f32 handleInX; ///< 0x14
    f32 handleInY; ///< 0x18
    f32 handleOutX; ///< 0x1C
    f32 handleOutY; ///< 0x20
    u8 unk24[4]; ///< 0x24
} gfdBezierCurve;
SIZE_ASSERT(gfdBezierCurve, 40);
OFFSET_ASSERT(gfdBezierCurve, unk0, 0);
OFFSET_ASSERT(gfdBezierCurve, handleInX, 20);
OFFSET_ASSERT(gfdBezierCurve, handleInY, 24);
OFFSET_ASSERT(gfdBezierCurve, handleOutX, 28);
OFFSET_ASSERT(gfdBezierCurve, handleOutY, 32);
OFFSET_ASSERT(gfdBezierCurve, unk24, 36);

/// Size 0x18.
typedef struct gfdCompressCustomMemory_tag
{
    void *malloc; ///< 0x0
    void *free; ///< 0x8
    void *arg; ///< 0x10
} gfdCompressCustomMemory;
SIZE_ASSERT(gfdCompressCustomMemory, 24);
OFFSET_ASSERT(gfdCompressCustomMemory, malloc, 0);
OFFSET_ASSERT(gfdCompressCustomMemory, free, 8);
OFFSET_ASSERT(gfdCompressCustomMemory, arg, 16);

/// Size 0x28.
typedef struct gfdCompressDecodeParams_tag
{
    gfdCompressDecodeParams_tag_0_t *src; ///< 0x0
    void *dst; ///< 0x8
    gfdCompressCustomMemory pool; ///< 0x10
} gfdCompressDecodeParams;
SIZE_ASSERT(gfdCompressDecodeParams, 40);
OFFSET_ASSERT(gfdCompressDecodeParams, src, 0);
OFFSET_ASSERT(gfdCompressDecodeParams, dst, 8);
OFFSET_ASSERT(gfdCompressDecodeParams, pool, 16);

/// Size 0x10.
struct gfdCompressDecodeParams_tag_0_t
{
    u8 unk0[8]; ///< 0x0
    s32 offset; ///< 0x8
    s32 size; ///< 0xC
};
SIZE_ASSERT(gfdCompressDecodeParams_tag_0_t, 16);
OFFSET_ASSERT(gfdCompressDecodeParams_tag_0_t, unk0, 0);
OFFSET_ASSERT(gfdCompressDecodeParams_tag_0_t, offset, 8);
OFFSET_ASSERT(gfdCompressDecodeParams_tag_0_t, size, 12);

/// Size 0xC.
typedef struct gfdCompressHeader_tag
{
    u8 unk0[8]; ///< 0x0
    s32 outSize; ///< 0x8
} gfdCompressHeader;
SIZE_ASSERT(gfdCompressHeader, 12);
OFFSET_ASSERT(gfdCompressHeader, unk0, 0);
OFFSET_ASSERT(gfdCompressHeader, outSize, 8);

/// Size 0x10.
typedef struct gfdInitParam_tag
{
    u8 unk0[12]; ///< 0x0
    s32 heapSize; ///< 0xC
} gfdInitParam;
SIZE_ASSERT(gfdInitParam, 16);
OFFSET_ASSERT(gfdInitParam, unk0, 0);
OFFSET_ASSERT(gfdInitParam, heapSize, 12);

#ifdef __cplusplus
extern "C" {
#endif
s32 gfdCompressDecode(gfdCompressDecodeParams *pParams);
s32 gfdInitGetSize(gfdInitParam *pParam);
s64 gfdCompressHuffmanDecode(gfdEPLPolygonRender *a0);
s32 gfdCompressGetSize(gfdCompressHeader *pHeader);
s64 gfdCompressExpandRuns(gfdEPLPolygonRender *in);
s32 gfdTextReadChar(char **ppText);
void gfdTextWriteChar(s64 *a0, u32 a1);
void gfdBezierCurveBuildLut(gfdBezierCurve *a0);
#ifdef __cplusplus
}
#endif
