#pragma once

#include "types.h"
#include "forward.h"

struct gfdEPLMeshAnimEmitter_tag
{
    u8 unk0[100];
    s32 randSeed;
    u8 unk68[48];
    s64 pParam;
};
SIZE_ASSERT(gfdEPLMeshAnimEmitter_tag, 160);
OFFSET_ASSERT(gfdEPLMeshAnimEmitter_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLMeshAnimEmitter_tag, randSeed, 100);
OFFSET_ASSERT(gfdEPLMeshAnimEmitter_tag, unk68, 104);
OFFSET_ASSERT(gfdEPLMeshAnimEmitter_tag, pParam, 152);

struct gfdEPLMeshAnimParam_tag
{
    u8 unk0[36];
    f32 posX;
    f32 posXRange;
    f32 posY;
    f32 posYRange;
    f32 posZ;
    f32 posZRange;
    u8 unk3c[44];
    f32 velX;
    f32 velXRange;
    f32 velY;
    f32 velYRange;
    u8 unk78[64];
    f32 scale;
    f32 scaleRange;
    f32 alpha;
    f32 alphaRange;
    f32 alphaStep;
    s32 flags;
    f32 spin;
    f32 spinRange;
    f32 spinStep;
    s32 mode;
};
SIZE_ASSERT(gfdEPLMeshAnimParam_tag, 224);
OFFSET_ASSERT(gfdEPLMeshAnimParam_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLMeshAnimParam_tag, posX, 36);
OFFSET_ASSERT(gfdEPLMeshAnimParam_tag, posXRange, 40);
OFFSET_ASSERT(gfdEPLMeshAnimParam_tag, posY, 44);
OFFSET_ASSERT(gfdEPLMeshAnimParam_tag, posYRange, 48);
OFFSET_ASSERT(gfdEPLMeshAnimParam_tag, posZ, 52);
OFFSET_ASSERT(gfdEPLMeshAnimParam_tag, posZRange, 56);
OFFSET_ASSERT(gfdEPLMeshAnimParam_tag, unk3c, 60);
OFFSET_ASSERT(gfdEPLMeshAnimParam_tag, velX, 104);
OFFSET_ASSERT(gfdEPLMeshAnimParam_tag, velXRange, 108);
OFFSET_ASSERT(gfdEPLMeshAnimParam_tag, velY, 112);
OFFSET_ASSERT(gfdEPLMeshAnimParam_tag, velYRange, 116);
OFFSET_ASSERT(gfdEPLMeshAnimParam_tag, unk78, 120);
OFFSET_ASSERT(gfdEPLMeshAnimParam_tag, scale, 184);
OFFSET_ASSERT(gfdEPLMeshAnimParam_tag, scaleRange, 188);
OFFSET_ASSERT(gfdEPLMeshAnimParam_tag, alpha, 192);
OFFSET_ASSERT(gfdEPLMeshAnimParam_tag, alphaRange, 196);
OFFSET_ASSERT(gfdEPLMeshAnimParam_tag, alphaStep, 200);
OFFSET_ASSERT(gfdEPLMeshAnimParam_tag, flags, 204);
OFFSET_ASSERT(gfdEPLMeshAnimParam_tag, spin, 208);
OFFSET_ASSERT(gfdEPLMeshAnimParam_tag, spinRange, 212);
OFFSET_ASSERT(gfdEPLMeshAnimParam_tag, spinStep, 216);
OFFSET_ASSERT(gfdEPLMeshAnimParam_tag, mode, 220);

struct gfdEPLPolygonWindSpiral_tag
{
    u8 unk0[100];
    s16 curveX;
    u8 unk66[2];
    f32 unk68;
    f32 unk6c;
    s32 unk70;
    f32 unk74;
    u8 unk78[64];
    f32 radiusMin;
    f32 unkbc;
    f32 radiusMax;
    f32 unkc4;
    f32 heightMin;
    s32 numSeg;
    f32 speedMin;
    f32 unkd4;
    f32 speedMax;
    s32 numPart;
};
SIZE_ASSERT(gfdEPLPolygonWindSpiral_tag, 224);
OFFSET_ASSERT(gfdEPLPolygonWindSpiral_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonWindSpiral_tag, curveX, 100);
OFFSET_ASSERT(gfdEPLPolygonWindSpiral_tag, unk66, 102);
OFFSET_ASSERT(gfdEPLPolygonWindSpiral_tag, unk68, 104);
OFFSET_ASSERT(gfdEPLPolygonWindSpiral_tag, unk6c, 108);
OFFSET_ASSERT(gfdEPLPolygonWindSpiral_tag, unk70, 112);
OFFSET_ASSERT(gfdEPLPolygonWindSpiral_tag, unk74, 116);
OFFSET_ASSERT(gfdEPLPolygonWindSpiral_tag, unk78, 120);
OFFSET_ASSERT(gfdEPLPolygonWindSpiral_tag, radiusMin, 184);
OFFSET_ASSERT(gfdEPLPolygonWindSpiral_tag, unkbc, 188);
OFFSET_ASSERT(gfdEPLPolygonWindSpiral_tag, radiusMax, 192);
OFFSET_ASSERT(gfdEPLPolygonWindSpiral_tag, unkc4, 196);
OFFSET_ASSERT(gfdEPLPolygonWindSpiral_tag, heightMin, 200);
OFFSET_ASSERT(gfdEPLPolygonWindSpiral_tag, numSeg, 204);
OFFSET_ASSERT(gfdEPLPolygonWindSpiral_tag, speedMin, 208);
OFFSET_ASSERT(gfdEPLPolygonWindSpiral_tag, unkd4, 212);
OFFSET_ASSERT(gfdEPLPolygonWindSpiral_tag, speedMax, 216);
OFFSET_ASSERT(gfdEPLPolygonWindSpiral_tag, numPart, 220);

#ifdef __cplusplus
extern "C" {
#endif
void gfdEPLPolygonWindSubRangeStreamRead(gfdStream_tag *stream, s64 obj);
s64 gfdEPLPolygonWindSubRangeStreamWrite(gfdStream_tag *stream, s64 obj);
u32 gfdEPLMeshAnimInit(gfdEPLMeshAnimEmitter_tag *a0, gfdEPLMeshAnimParam_tag *a1, u32 a2, f32 a3);
s64 gfdEPLPolygonWindSpiralStreamRead(gfdStream_tag *a0, gfdEPLPolygonWindSpiral_tag *a1);
s64 gfdEPLPolygonWindSpiralStreamWrite(gfdStream_tag *a0, gfdEPLPolygonWindSpiral_tag *a1);
#ifdef __cplusplus
}
#endif
