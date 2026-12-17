#pragma once

#include "types.h"
#include "forward.h"

struct gfdBezierCurve_tag
{
    u8 unk0[20];
    f32 handleInX;
    f32 handleInY;
    f32 handleOutX;
    f32 handleOutY;
    u8 unk24[4];
};
SIZE_ASSERT(gfdBezierCurve_tag, 40);
OFFSET_ASSERT(gfdBezierCurve_tag, unk0, 0);
OFFSET_ASSERT(gfdBezierCurve_tag, handleInX, 20);
OFFSET_ASSERT(gfdBezierCurve_tag, handleInY, 24);
OFFSET_ASSERT(gfdBezierCurve_tag, handleOutX, 28);
OFFSET_ASSERT(gfdBezierCurve_tag, handleOutY, 32);
OFFSET_ASSERT(gfdBezierCurve_tag, unk24, 36);

struct gfdCompressCustomMemory_tag
{
    void *malloc;
    void *free;
    void *arg;
};
SIZE_ASSERT(gfdCompressCustomMemory_tag, 24);
OFFSET_ASSERT(gfdCompressCustomMemory_tag, malloc, 0);
OFFSET_ASSERT(gfdCompressCustomMemory_tag, free, 8);
OFFSET_ASSERT(gfdCompressCustomMemory_tag, arg, 16);

struct gfdCompressDecodeParams_tag
{
    gfdCompressDecodeParams_tag_0_t *src;
    void *dst;
    gfdCompressCustomMemory_tag pool;
};
SIZE_ASSERT(gfdCompressDecodeParams_tag, 40);
OFFSET_ASSERT(gfdCompressDecodeParams_tag, src, 0);
OFFSET_ASSERT(gfdCompressDecodeParams_tag, dst, 8);
OFFSET_ASSERT(gfdCompressDecodeParams_tag, pool, 16);

struct gfdCompressDecodeParams_tag_0_t
{
    u8 unk0[8];
    s32 offset;
    s32 size;
};
SIZE_ASSERT(gfdCompressDecodeParams_tag_0_t, 16);
OFFSET_ASSERT(gfdCompressDecodeParams_tag_0_t, unk0, 0);
OFFSET_ASSERT(gfdCompressDecodeParams_tag_0_t, offset, 8);
OFFSET_ASSERT(gfdCompressDecodeParams_tag_0_t, size, 12);

struct gfdCompressHeader_tag
{
    u8 unk0[8];
    s32 outSize;
};
SIZE_ASSERT(gfdCompressHeader_tag, 12);
OFFSET_ASSERT(gfdCompressHeader_tag, unk0, 0);
OFFSET_ASSERT(gfdCompressHeader_tag, outSize, 8);

struct gfdInitParam_tag
{
    u8 unk0[12];
    s32 heapSize;
};
SIZE_ASSERT(gfdInitParam_tag, 16);
OFFSET_ASSERT(gfdInitParam_tag, unk0, 0);
OFFSET_ASSERT(gfdInitParam_tag, heapSize, 12);

#ifdef __cplusplus
extern "C" {
#endif
s32 gfdCompressDecode(gfdCompressDecodeParams_tag *pParams);
s64 gfdInitGetSize(gfdInitParam_tag *a0);
s64 gfdCompressHuffmanDecode(gfdEPLPolygonRender_tag *a0);
s64 gfdCompressGetSize(gfdCompressHeader_tag *a0);
s64 gfdCompressExpandRuns(gfdEPLPolygonRender_tag *in);
s64 gfdTextReadChar(char **a1);
void gfdTextWriteChar(s64 *a0, u32 a1);
void gfdBezierCurveBuildLut(gfdBezierCurve_tag *a0);
#ifdef __cplusplus
}
#endif
