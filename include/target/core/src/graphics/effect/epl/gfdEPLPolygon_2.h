#pragma once

#include "types.h"
#include "forward.h"

struct gfdEPLPolygonCircleParamsOut_tag
{
    u8 unk0[304];
    s32 numPoints;
    s32 numSegs;
    u8 unk138[32];
    f32 scale;
    s32 flags;
};
SIZE_ASSERT(gfdEPLPolygonCircleParamsOut_tag, 352);
OFFSET_ASSERT(gfdEPLPolygonCircleParamsOut_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonCircleParamsOut_tag, numPoints, 304);
OFFSET_ASSERT(gfdEPLPolygonCircleParamsOut_tag, numSegs, 308);
OFFSET_ASSERT(gfdEPLPolygonCircleParamsOut_tag, unk138, 312);
OFFSET_ASSERT(gfdEPLPolygonCircleParamsOut_tag, scale, 344);
OFFSET_ASSERT(gfdEPLPolygonCircleParamsOut_tag, flags, 348);

struct gfdEPLPolygonCircleParams_tag
{
    u8 unk0[220];
    s16 curve;
    u8 unkde[6];
    s32 mode;
    u8 unke8[4];
    s32 flags;
    u8 unkf0[64];
    s32 numPoints;
    s32 numSegs;
    u8 unk138[32];
    f32 scale;
    s32 shapeId;
};
SIZE_ASSERT(gfdEPLPolygonCircleParams_tag, 352);
OFFSET_ASSERT(gfdEPLPolygonCircleParams_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonCircleParams_tag, curve, 220);
OFFSET_ASSERT(gfdEPLPolygonCircleParams_tag, unkde, 222);
OFFSET_ASSERT(gfdEPLPolygonCircleParams_tag, mode, 228);
OFFSET_ASSERT(gfdEPLPolygonCircleParams_tag, unke8, 232);
OFFSET_ASSERT(gfdEPLPolygonCircleParams_tag, flags, 236);
OFFSET_ASSERT(gfdEPLPolygonCircleParams_tag, unkf0, 240);
OFFSET_ASSERT(gfdEPLPolygonCircleParams_tag, numPoints, 304);
OFFSET_ASSERT(gfdEPLPolygonCircleParams_tag, numSegs, 308);
OFFSET_ASSERT(gfdEPLPolygonCircleParams_tag, unk138, 312);
OFFSET_ASSERT(gfdEPLPolygonCircleParams_tag, scale, 344);
OFFSET_ASSERT(gfdEPLPolygonCircleParams_tag, shapeId, 348);

struct gfdEPLPolygonEntryCtx_tag
{
    u8 unk0[100];
    s32 randSeed;
    u8 unk68[48];
    s64 pEntries;
};
SIZE_ASSERT(gfdEPLPolygonEntryCtx_tag, 160);
OFFSET_ASSERT(gfdEPLPolygonEntryCtx_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonEntryCtx_tag, randSeed, 100);
OFFSET_ASSERT(gfdEPLPolygonEntryCtx_tag, unk68, 104);
OFFSET_ASSERT(gfdEPLPolygonEntryCtx_tag, pEntries, 152);

struct gfdEPLPolygonParams_tag
{
    u8 unk0[136];
    f32 lifeMin;
    f32 unk8c;
    s32 numFrames;
    s32 numKeys;
    f32 speedMin;
    f32 unk9c;
    f32 scaleMin;
    f32 unka4;
    f32 rotMin;
    f32 unkac;
    f32 alpha;
};
SIZE_ASSERT(gfdEPLPolygonParams_tag, 180);
OFFSET_ASSERT(gfdEPLPolygonParams_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonParams_tag, lifeMin, 136);
OFFSET_ASSERT(gfdEPLPolygonParams_tag, unk8c, 140);
OFFSET_ASSERT(gfdEPLPolygonParams_tag, numFrames, 144);
OFFSET_ASSERT(gfdEPLPolygonParams_tag, numKeys, 148);
OFFSET_ASSERT(gfdEPLPolygonParams_tag, speedMin, 152);
OFFSET_ASSERT(gfdEPLPolygonParams_tag, unk9c, 156);
OFFSET_ASSERT(gfdEPLPolygonParams_tag, scaleMin, 160);
OFFSET_ASSERT(gfdEPLPolygonParams_tag, unka4, 164);
OFFSET_ASSERT(gfdEPLPolygonParams_tag, rotMin, 168);
OFFSET_ASSERT(gfdEPLPolygonParams_tag, unkac, 172);
OFFSET_ASSERT(gfdEPLPolygonParams_tag, alpha, 176);

struct gfdEPLPolygonRangeParams_tag
{
    u8 unk0[136];
    s32 numKeys;
    s32 blendMode;
    f32 lifeMin;
    f32 unk94;
    f32 speedMin;
    f32 unk9c;
    f32 scaleMin;
    f32 unka4;
    f32 rotMin;
    f32 unkac;
    f32 alpha;
    s32 priority;
};
SIZE_ASSERT(gfdEPLPolygonRangeParams_tag, 184);
OFFSET_ASSERT(gfdEPLPolygonRangeParams_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonRangeParams_tag, numKeys, 136);
OFFSET_ASSERT(gfdEPLPolygonRangeParams_tag, blendMode, 140);
OFFSET_ASSERT(gfdEPLPolygonRangeParams_tag, lifeMin, 144);
OFFSET_ASSERT(gfdEPLPolygonRangeParams_tag, unk94, 148);
OFFSET_ASSERT(gfdEPLPolygonRangeParams_tag, speedMin, 152);
OFFSET_ASSERT(gfdEPLPolygonRangeParams_tag, unk9c, 156);
OFFSET_ASSERT(gfdEPLPolygonRangeParams_tag, scaleMin, 160);
OFFSET_ASSERT(gfdEPLPolygonRangeParams_tag, unka4, 164);
OFFSET_ASSERT(gfdEPLPolygonRangeParams_tag, rotMin, 168);
OFFSET_ASSERT(gfdEPLPolygonRangeParams_tag, unkac, 172);
OFFSET_ASSERT(gfdEPLPolygonRangeParams_tag, alpha, 176);
OFFSET_ASSERT(gfdEPLPolygonRangeParams_tag, priority, 180);

struct gfdEPLPolygonSpawnCtx_tag
{
    u8 unk0[100];
    s32 randSeed;
    u8 unk68[48];
    s64 pSpawns;
};
SIZE_ASSERT(gfdEPLPolygonSpawnCtx_tag, 160);
OFFSET_ASSERT(gfdEPLPolygonSpawnCtx_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonSpawnCtx_tag, randSeed, 100);
OFFSET_ASSERT(gfdEPLPolygonSpawnCtx_tag, unk68, 104);
OFFSET_ASSERT(gfdEPLPolygonSpawnCtx_tag, pSpawns, 152);

struct gfdEPLSpriteAnimEmitter_tag
{
    u8 unk0[100];
    s32 randSeed;
    u8 unk68[48];
    s64 pParam;
};
SIZE_ASSERT(gfdEPLSpriteAnimEmitter_tag, 160);
OFFSET_ASSERT(gfdEPLSpriteAnimEmitter_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLSpriteAnimEmitter_tag, randSeed, 100);
OFFSET_ASSERT(gfdEPLSpriteAnimEmitter_tag, unk68, 104);
OFFSET_ASSERT(gfdEPLSpriteAnimEmitter_tag, pParam, 152);

struct gfdEPLSpriteAnimParam_tag
{
    u8 unk0[224];
    f32 alphaMin;
    f32 alphaRand;
    f32 rotMin;
    f32 rotRand;
    u8 unkf0[72];
    f32 posXMin;
    f32 posXRand;
    f32 posYMin;
    f32 posYRand;
    f32 posZMin;
    f32 posZRand;
    f32 lenMin;
    f32 lenRand;
    f32 tilt;
    s32 mode;
};
SIZE_ASSERT(gfdEPLSpriteAnimParam_tag, 352);
OFFSET_ASSERT(gfdEPLSpriteAnimParam_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLSpriteAnimParam_tag, alphaMin, 224);
OFFSET_ASSERT(gfdEPLSpriteAnimParam_tag, alphaRand, 228);
OFFSET_ASSERT(gfdEPLSpriteAnimParam_tag, rotMin, 232);
OFFSET_ASSERT(gfdEPLSpriteAnimParam_tag, rotRand, 236);
OFFSET_ASSERT(gfdEPLSpriteAnimParam_tag, unkf0, 240);
OFFSET_ASSERT(gfdEPLSpriteAnimParam_tag, posXMin, 312);
OFFSET_ASSERT(gfdEPLSpriteAnimParam_tag, posXRand, 316);
OFFSET_ASSERT(gfdEPLSpriteAnimParam_tag, posYMin, 320);
OFFSET_ASSERT(gfdEPLSpriteAnimParam_tag, posYRand, 324);
OFFSET_ASSERT(gfdEPLSpriteAnimParam_tag, posZMin, 328);
OFFSET_ASSERT(gfdEPLSpriteAnimParam_tag, posZRand, 332);
OFFSET_ASSERT(gfdEPLSpriteAnimParam_tag, lenMin, 336);
OFFSET_ASSERT(gfdEPLSpriteAnimParam_tag, lenRand, 340);
OFFSET_ASSERT(gfdEPLSpriteAnimParam_tag, tilt, 344);
OFFSET_ASSERT(gfdEPLSpriteAnimParam_tag, mode, 348);

struct gfdEPLSpriteEmitter_tag
{
    u8 unk0[100];
    s32 randSeed;
    u8 unk68[48];
    s64 pParam;
};
SIZE_ASSERT(gfdEPLSpriteEmitter_tag, 160);
OFFSET_ASSERT(gfdEPLSpriteEmitter_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLSpriteEmitter_tag, randSeed, 100);
OFFSET_ASSERT(gfdEPLSpriteEmitter_tag, unk68, 104);
OFFSET_ASSERT(gfdEPLSpriteEmitter_tag, pParam, 152);

struct gfdEPLSpriteParam_tag
{
    u8 unk0[144];
    f32 posXMin;
    f32 posXRand;
    f32 posYMin;
    f32 posYRand;
    f32 posZMin;
    f32 posZRand;
    f32 rotMin;
    f32 rotRand;
    f32 tilt;
    s32 mode;
};
SIZE_ASSERT(gfdEPLSpriteParam_tag, 184);
OFFSET_ASSERT(gfdEPLSpriteParam_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLSpriteParam_tag, posXMin, 144);
OFFSET_ASSERT(gfdEPLSpriteParam_tag, posXRand, 148);
OFFSET_ASSERT(gfdEPLSpriteParam_tag, posYMin, 152);
OFFSET_ASSERT(gfdEPLSpriteParam_tag, posYRand, 156);
OFFSET_ASSERT(gfdEPLSpriteParam_tag, posZMin, 160);
OFFSET_ASSERT(gfdEPLSpriteParam_tag, posZRand, 164);
OFFSET_ASSERT(gfdEPLSpriteParam_tag, rotMin, 168);
OFFSET_ASSERT(gfdEPLSpriteParam_tag, rotRand, 172);
OFFSET_ASSERT(gfdEPLSpriteParam_tag, tilt, 176);
OFFSET_ASSERT(gfdEPLSpriteParam_tag, mode, 180);

#ifdef __cplusplus
extern "C" {
#endif
void gfdEPLSpriteInit(gfdEPLSpriteEmitter_tag *a0, gfdEPLSpriteParam_tag *a1, u32 a2, f32 a3);
s64 gfdEPLPolygonRangeStreamRead(gfdStream_tag *a0, gfdEPLPolygonRangeParams_tag *a1);
s64 gfdEPLPolygonRangeStreamWrite(gfdStream_tag *a0, gfdEPLPolygonRangeParams_tag *a1);
f32 gfdEPLPolygonSpawnInit(gfdEPLPolygonSpawnCtx_tag *a0, f32 *a1, u32 a2, f32 a3);
void gfdEPLPolygonParamStreamRead(gfdStream_tag *a0, gfdEPLPolygonParams_tag *a1);
s64 gfdEPLPolygonParamStreamWrite(gfdStream_tag *a0, gfdEPLPolygonParams_tag *a1);
void gfdEPLSpriteAnimInit(gfdEPLSpriteAnimEmitter_tag *a0, gfdEPLSpriteAnimParam_tag *a1, u32 a2, f32 a3);
s64 gfdEPLPolygonCircleParamsStreamRead(gfdStream_tag *a0, gfdEPLPolygonCircleParams_tag *a1);
s64 gfdEPLPolygonCircleParamsStreamWrite(gfdStream_tag *a0, gfdEPLPolygonCircleParamsOut_tag *a1);
f32 gfdEPLPolygonEntryInit(gfdEPLPolygonEntryCtx_tag *a0, f32 *a1, u32 a2, f32 a3);
#ifdef __cplusplus
}
#endif
