#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xA0.
typedef struct gfdEPLMeshAnimEmitter_tag
{
    u8 unk0[100]; ///< 0x0
    s32 randSeed; ///< 0x64
    u8 unk68[48]; ///< 0x68
    s64 pParam; ///< 0x98
} gfdEPLMeshAnimEmitter;
SIZE_ASSERT(gfdEPLMeshAnimEmitter, 160);
OFFSET_ASSERT(gfdEPLMeshAnimEmitter, unk0, 0);
OFFSET_ASSERT(gfdEPLMeshAnimEmitter, randSeed, 100);
OFFSET_ASSERT(gfdEPLMeshAnimEmitter, unk68, 104);
OFFSET_ASSERT(gfdEPLMeshAnimEmitter, pParam, 152);

/// Size 0xE0.
typedef struct gfdEPLMeshAnimParam_tag
{
    u8 unk0[36]; ///< 0x0
    f32 posX; ///< 0x24
    f32 posXRange; ///< 0x28
    f32 posY; ///< 0x2C
    f32 posYRange; ///< 0x30
    f32 posZ; ///< 0x34
    f32 posZRange; ///< 0x38
    u8 unk3c[44]; ///< 0x3C
    f32 velX; ///< 0x68
    f32 velXRange; ///< 0x6C
    f32 velY; ///< 0x70
    f32 velYRange; ///< 0x74
    u8 unk78[64]; ///< 0x78
    f32 scale; ///< 0xB8
    f32 scaleRange; ///< 0xBC
    f32 alpha; ///< 0xC0
    f32 alphaRange; ///< 0xC4
    f32 alphaStep; ///< 0xC8
    s32 flags; ///< 0xCC
    f32 spin; ///< 0xD0
    f32 spinRange; ///< 0xD4
    f32 spinStep; ///< 0xD8
    s32 mode; ///< 0xDC
} gfdEPLMeshAnimParam;
SIZE_ASSERT(gfdEPLMeshAnimParam, 224);
OFFSET_ASSERT(gfdEPLMeshAnimParam, unk0, 0);
OFFSET_ASSERT(gfdEPLMeshAnimParam, posX, 36);
OFFSET_ASSERT(gfdEPLMeshAnimParam, posXRange, 40);
OFFSET_ASSERT(gfdEPLMeshAnimParam, posY, 44);
OFFSET_ASSERT(gfdEPLMeshAnimParam, posYRange, 48);
OFFSET_ASSERT(gfdEPLMeshAnimParam, posZ, 52);
OFFSET_ASSERT(gfdEPLMeshAnimParam, posZRange, 56);
OFFSET_ASSERT(gfdEPLMeshAnimParam, unk3c, 60);
OFFSET_ASSERT(gfdEPLMeshAnimParam, velX, 104);
OFFSET_ASSERT(gfdEPLMeshAnimParam, velXRange, 108);
OFFSET_ASSERT(gfdEPLMeshAnimParam, velY, 112);
OFFSET_ASSERT(gfdEPLMeshAnimParam, velYRange, 116);
OFFSET_ASSERT(gfdEPLMeshAnimParam, unk78, 120);
OFFSET_ASSERT(gfdEPLMeshAnimParam, scale, 184);
OFFSET_ASSERT(gfdEPLMeshAnimParam, scaleRange, 188);
OFFSET_ASSERT(gfdEPLMeshAnimParam, alpha, 192);
OFFSET_ASSERT(gfdEPLMeshAnimParam, alphaRange, 196);
OFFSET_ASSERT(gfdEPLMeshAnimParam, alphaStep, 200);
OFFSET_ASSERT(gfdEPLMeshAnimParam, flags, 204);
OFFSET_ASSERT(gfdEPLMeshAnimParam, spin, 208);
OFFSET_ASSERT(gfdEPLMeshAnimParam, spinRange, 212);
OFFSET_ASSERT(gfdEPLMeshAnimParam, spinStep, 216);
OFFSET_ASSERT(gfdEPLMeshAnimParam, mode, 220);

/// Size 0xE0.
typedef struct gfdEPLPolygonWindSpiral_tag
{
    u8 unk0[100]; ///< 0x0
    s16 curveX; ///< 0x64
    u8 unk66[2]; ///< 0x66
    f32 unk68; ///< 0x68
    f32 unk6c; ///< 0x6C
    s32 unk70; ///< 0x70
    f32 unk74; ///< 0x74
    u8 unk78[64]; ///< 0x78
    f32 radiusMin; ///< 0xB8
    f32 unkbc; ///< 0xBC
    f32 radiusMax; ///< 0xC0
    f32 unkc4; ///< 0xC4
    f32 heightMin; ///< 0xC8
    s32 numSeg; ///< 0xCC
    f32 speedMin; ///< 0xD0
    f32 unkd4; ///< 0xD4
    f32 speedMax; ///< 0xD8
    s32 numPart; ///< 0xDC
} gfdEPLPolygonWindSpiral;
SIZE_ASSERT(gfdEPLPolygonWindSpiral, 224);
OFFSET_ASSERT(gfdEPLPolygonWindSpiral, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonWindSpiral, curveX, 100);
OFFSET_ASSERT(gfdEPLPolygonWindSpiral, unk66, 102);
OFFSET_ASSERT(gfdEPLPolygonWindSpiral, unk68, 104);
OFFSET_ASSERT(gfdEPLPolygonWindSpiral, unk6c, 108);
OFFSET_ASSERT(gfdEPLPolygonWindSpiral, unk70, 112);
OFFSET_ASSERT(gfdEPLPolygonWindSpiral, unk74, 116);
OFFSET_ASSERT(gfdEPLPolygonWindSpiral, unk78, 120);
OFFSET_ASSERT(gfdEPLPolygonWindSpiral, radiusMin, 184);
OFFSET_ASSERT(gfdEPLPolygonWindSpiral, unkbc, 188);
OFFSET_ASSERT(gfdEPLPolygonWindSpiral, radiusMax, 192);
OFFSET_ASSERT(gfdEPLPolygonWindSpiral, unkc4, 196);
OFFSET_ASSERT(gfdEPLPolygonWindSpiral, heightMin, 200);
OFFSET_ASSERT(gfdEPLPolygonWindSpiral, numSeg, 204);
OFFSET_ASSERT(gfdEPLPolygonWindSpiral, speedMin, 208);
OFFSET_ASSERT(gfdEPLPolygonWindSpiral, unkd4, 212);
OFFSET_ASSERT(gfdEPLPolygonWindSpiral, speedMax, 216);
OFFSET_ASSERT(gfdEPLPolygonWindSpiral, numPart, 220);

#ifdef __cplusplus
extern "C" {
#endif
void gfdEPLPolygonWindSubRangeStreamRead(gfdStream *stream, s64 obj);
s32 gfdEPLPolygonWindSubRangeStreamWrite(gfdStream *stream, s64 obj);
u32 gfdEPLMeshAnimInit(gfdEPLMeshAnimEmitter *a0, gfdEPLMeshAnimParam *a1, u32 a2, f32 a3);
void gfdEPLPolygonWindSpiralStreamRead(gfdStream *pStream, gfdEPLPolygonWindSpiral *pSpiral);
s32 gfdEPLPolygonWindSpiralStreamWrite(gfdStream *pStream, gfdEPLPolygonWindSpiral *pSpiral);
#ifdef __cplusplus
}
#endif
