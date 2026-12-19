#pragma once

#include "types.h"
#include "forward.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"

/// Size 0x160.
typedef struct gfdEPLPolygonCircleParamsOut_tag
{
    u8 unk0[136]; ///< 0x0
    gfdCurve pointCurve; ///< 0x88
    u8 unka0[60]; ///< 0xA0
    gfdCurve radiusCurve; ///< 0xDC
    u8 unkf4[60]; ///< 0xF4
    s32 numPoints; ///< 0x130
    s32 numSegs; ///< 0x134
    gfdRange posRange; ///< 0x138
    gfdRange sizeRange; ///< 0x140
    gfdRange angleRange; ///< 0x148
    gfdRange alphaRange; ///< 0x150
    f32 scale; ///< 0x158
    s32 flags; ///< 0x15C
} gfdEPLPolygonCircleParamsOut;
SIZE_ASSERT(gfdEPLPolygonCircleParamsOut, 352);
OFFSET_ASSERT(gfdEPLPolygonCircleParamsOut, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonCircleParamsOut, pointCurve, 136);
OFFSET_ASSERT(gfdEPLPolygonCircleParamsOut, unka0, 160);
OFFSET_ASSERT(gfdEPLPolygonCircleParamsOut, radiusCurve, 220);
OFFSET_ASSERT(gfdEPLPolygonCircleParamsOut, unkf4, 244);
OFFSET_ASSERT(gfdEPLPolygonCircleParamsOut, numPoints, 304);
OFFSET_ASSERT(gfdEPLPolygonCircleParamsOut, numSegs, 308);
OFFSET_ASSERT(gfdEPLPolygonCircleParamsOut, posRange, 312);
OFFSET_ASSERT(gfdEPLPolygonCircleParamsOut, sizeRange, 320);
OFFSET_ASSERT(gfdEPLPolygonCircleParamsOut, angleRange, 328);
OFFSET_ASSERT(gfdEPLPolygonCircleParamsOut, alphaRange, 336);
OFFSET_ASSERT(gfdEPLPolygonCircleParamsOut, scale, 344);
OFFSET_ASSERT(gfdEPLPolygonCircleParamsOut, flags, 348);

/// Size 0x160.
typedef struct gfdEPLPolygonCircleParams_tag
{
    u8 unk0[136]; ///< 0x0
    gfdCurve pointCurve; ///< 0x88
    u8 unka0[60]; ///< 0xA0
    s16 curve; ///< 0xDC
    u8 unkde[6]; ///< 0xDE
    s32 mode; ///< 0xE4
    u8 unke8[4]; ///< 0xE8
    s32 flags; ///< 0xEC
    u8 unkf0[64]; ///< 0xF0
    s32 numPoints; ///< 0x130
    s32 numSegs; ///< 0x134
    gfdRange posRange; ///< 0x138
    gfdRange sizeRange; ///< 0x140
    gfdRange angleRange; ///< 0x148
    gfdRange alphaRange; ///< 0x150
    f32 scale; ///< 0x158
    s32 shapeId; ///< 0x15C
} gfdEPLPolygonCircleParams;
SIZE_ASSERT(gfdEPLPolygonCircleParams, 352);
OFFSET_ASSERT(gfdEPLPolygonCircleParams, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonCircleParams, pointCurve, 136);
OFFSET_ASSERT(gfdEPLPolygonCircleParams, unka0, 160);
OFFSET_ASSERT(gfdEPLPolygonCircleParams, curve, 220);
OFFSET_ASSERT(gfdEPLPolygonCircleParams, unkde, 222);
OFFSET_ASSERT(gfdEPLPolygonCircleParams, mode, 228);
OFFSET_ASSERT(gfdEPLPolygonCircleParams, unke8, 232);
OFFSET_ASSERT(gfdEPLPolygonCircleParams, flags, 236);
OFFSET_ASSERT(gfdEPLPolygonCircleParams, unkf0, 240);
OFFSET_ASSERT(gfdEPLPolygonCircleParams, numPoints, 304);
OFFSET_ASSERT(gfdEPLPolygonCircleParams, numSegs, 308);
OFFSET_ASSERT(gfdEPLPolygonCircleParams, posRange, 312);
OFFSET_ASSERT(gfdEPLPolygonCircleParams, sizeRange, 320);
OFFSET_ASSERT(gfdEPLPolygonCircleParams, angleRange, 328);
OFFSET_ASSERT(gfdEPLPolygonCircleParams, alphaRange, 336);
OFFSET_ASSERT(gfdEPLPolygonCircleParams, scale, 344);
OFFSET_ASSERT(gfdEPLPolygonCircleParams, shapeId, 348);

/// Size 0xA0.
typedef struct gfdEPLPolygonEntryCtx_tag
{
    u8 unk0[100]; ///< 0x0
    s32 randSeed; ///< 0x64
    u8 unk68[48]; ///< 0x68
    s64 pEntries; ///< 0x98
} gfdEPLPolygonEntryCtx;
SIZE_ASSERT(gfdEPLPolygonEntryCtx, 160);
OFFSET_ASSERT(gfdEPLPolygonEntryCtx, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonEntryCtx, randSeed, 100);
OFFSET_ASSERT(gfdEPLPolygonEntryCtx, unk68, 104);
OFFSET_ASSERT(gfdEPLPolygonEntryCtx, pEntries, 152);

/// Size 0xB4.
typedef struct gfdEPLPolygonParams_tag
{
    u8 unk0[136]; ///< 0x0
    f32 lifeMin; ///< 0x88
    f32 unk8c; ///< 0x8C
    s32 numFrames; ///< 0x90
    s32 numKeys; ///< 0x94
    f32 speedMin; ///< 0x98
    f32 unk9c; ///< 0x9C
    f32 scaleMin; ///< 0xA0
    f32 unka4; ///< 0xA4
    f32 rotMin; ///< 0xA8
    f32 unkac; ///< 0xAC
    f32 alpha; ///< 0xB0
} gfdEPLPolygonParams;
SIZE_ASSERT(gfdEPLPolygonParams, 180);
OFFSET_ASSERT(gfdEPLPolygonParams, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonParams, lifeMin, 136);
OFFSET_ASSERT(gfdEPLPolygonParams, unk8c, 140);
OFFSET_ASSERT(gfdEPLPolygonParams, numFrames, 144);
OFFSET_ASSERT(gfdEPLPolygonParams, numKeys, 148);
OFFSET_ASSERT(gfdEPLPolygonParams, speedMin, 152);
OFFSET_ASSERT(gfdEPLPolygonParams, unk9c, 156);
OFFSET_ASSERT(gfdEPLPolygonParams, scaleMin, 160);
OFFSET_ASSERT(gfdEPLPolygonParams, unka4, 164);
OFFSET_ASSERT(gfdEPLPolygonParams, rotMin, 168);
OFFSET_ASSERT(gfdEPLPolygonParams, unkac, 172);
OFFSET_ASSERT(gfdEPLPolygonParams, alpha, 176);

/// Size 0xB8.
typedef struct gfdEPLPolygonRangeParams_tag
{
    u8 unk0[136]; ///< 0x0
    s32 numKeys; ///< 0x88
    s32 blendMode; ///< 0x8C
    f32 lifeMin; ///< 0x90
    f32 unk94; ///< 0x94
    f32 speedMin; ///< 0x98
    f32 unk9c; ///< 0x9C
    f32 scaleMin; ///< 0xA0
    f32 unka4; ///< 0xA4
    f32 rotMin; ///< 0xA8
    f32 unkac; ///< 0xAC
    f32 alpha; ///< 0xB0
    s32 priority; ///< 0xB4
} gfdEPLPolygonRangeParams;
SIZE_ASSERT(gfdEPLPolygonRangeParams, 184);
OFFSET_ASSERT(gfdEPLPolygonRangeParams, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonRangeParams, numKeys, 136);
OFFSET_ASSERT(gfdEPLPolygonRangeParams, blendMode, 140);
OFFSET_ASSERT(gfdEPLPolygonRangeParams, lifeMin, 144);
OFFSET_ASSERT(gfdEPLPolygonRangeParams, unk94, 148);
OFFSET_ASSERT(gfdEPLPolygonRangeParams, speedMin, 152);
OFFSET_ASSERT(gfdEPLPolygonRangeParams, unk9c, 156);
OFFSET_ASSERT(gfdEPLPolygonRangeParams, scaleMin, 160);
OFFSET_ASSERT(gfdEPLPolygonRangeParams, unka4, 164);
OFFSET_ASSERT(gfdEPLPolygonRangeParams, rotMin, 168);
OFFSET_ASSERT(gfdEPLPolygonRangeParams, unkac, 172);
OFFSET_ASSERT(gfdEPLPolygonRangeParams, alpha, 176);
OFFSET_ASSERT(gfdEPLPolygonRangeParams, priority, 180);

/// Size 0xA0.
typedef struct gfdEPLPolygonSpawnCtx_tag
{
    u8 unk0[100]; ///< 0x0
    s32 randSeed; ///< 0x64
    u8 unk68[48]; ///< 0x68
    s64 pSpawns; ///< 0x98
} gfdEPLPolygonSpawnCtx;
SIZE_ASSERT(gfdEPLPolygonSpawnCtx, 160);
OFFSET_ASSERT(gfdEPLPolygonSpawnCtx, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonSpawnCtx, randSeed, 100);
OFFSET_ASSERT(gfdEPLPolygonSpawnCtx, unk68, 104);
OFFSET_ASSERT(gfdEPLPolygonSpawnCtx, pSpawns, 152);

/// Size 0xA0.
typedef struct gfdEPLSpriteAnimEmitter_tag
{
    u8 unk0[100]; ///< 0x0
    s32 randSeed; ///< 0x64
    u8 unk68[48]; ///< 0x68
    s64 pParam; ///< 0x98
} gfdEPLSpriteAnimEmitter;
SIZE_ASSERT(gfdEPLSpriteAnimEmitter, 160);
OFFSET_ASSERT(gfdEPLSpriteAnimEmitter, unk0, 0);
OFFSET_ASSERT(gfdEPLSpriteAnimEmitter, randSeed, 100);
OFFSET_ASSERT(gfdEPLSpriteAnimEmitter, unk68, 104);
OFFSET_ASSERT(gfdEPLSpriteAnimEmitter, pParam, 152);

/// Size 0x160.
typedef struct gfdEPLSpriteAnimParam_tag
{
    u8 unk0[224]; ///< 0x0
    f32 alphaMin; ///< 0xE0
    f32 alphaRand; ///< 0xE4
    f32 rotMin; ///< 0xE8
    f32 rotRand; ///< 0xEC
    u8 unkf0[72]; ///< 0xF0
    f32 posXMin; ///< 0x138
    f32 posXRand; ///< 0x13C
    f32 posYMin; ///< 0x140
    f32 posYRand; ///< 0x144
    f32 posZMin; ///< 0x148
    f32 posZRand; ///< 0x14C
    f32 lenMin; ///< 0x150
    f32 lenRand; ///< 0x154
    f32 tilt; ///< 0x158
    s32 mode; ///< 0x15C
} gfdEPLSpriteAnimParam;
SIZE_ASSERT(gfdEPLSpriteAnimParam, 352);
OFFSET_ASSERT(gfdEPLSpriteAnimParam, unk0, 0);
OFFSET_ASSERT(gfdEPLSpriteAnimParam, alphaMin, 224);
OFFSET_ASSERT(gfdEPLSpriteAnimParam, alphaRand, 228);
OFFSET_ASSERT(gfdEPLSpriteAnimParam, rotMin, 232);
OFFSET_ASSERT(gfdEPLSpriteAnimParam, rotRand, 236);
OFFSET_ASSERT(gfdEPLSpriteAnimParam, unkf0, 240);
OFFSET_ASSERT(gfdEPLSpriteAnimParam, posXMin, 312);
OFFSET_ASSERT(gfdEPLSpriteAnimParam, posXRand, 316);
OFFSET_ASSERT(gfdEPLSpriteAnimParam, posYMin, 320);
OFFSET_ASSERT(gfdEPLSpriteAnimParam, posYRand, 324);
OFFSET_ASSERT(gfdEPLSpriteAnimParam, posZMin, 328);
OFFSET_ASSERT(gfdEPLSpriteAnimParam, posZRand, 332);
OFFSET_ASSERT(gfdEPLSpriteAnimParam, lenMin, 336);
OFFSET_ASSERT(gfdEPLSpriteAnimParam, lenRand, 340);
OFFSET_ASSERT(gfdEPLSpriteAnimParam, tilt, 344);
OFFSET_ASSERT(gfdEPLSpriteAnimParam, mode, 348);

/// Size 0xA0.
typedef struct gfdEPLSpriteEmitter_tag
{
    u8 unk0[100]; ///< 0x0
    s32 randSeed; ///< 0x64
    u8 unk68[48]; ///< 0x68
    s64 pParam; ///< 0x98
} gfdEPLSpriteEmitter;
SIZE_ASSERT(gfdEPLSpriteEmitter, 160);
OFFSET_ASSERT(gfdEPLSpriteEmitter, unk0, 0);
OFFSET_ASSERT(gfdEPLSpriteEmitter, randSeed, 100);
OFFSET_ASSERT(gfdEPLSpriteEmitter, unk68, 104);
OFFSET_ASSERT(gfdEPLSpriteEmitter, pParam, 152);

/// Size 0xB8.
typedef struct gfdEPLSpriteParam_tag
{
    u8 unk0[144]; ///< 0x0
    f32 posXMin; ///< 0x90
    f32 posXRand; ///< 0x94
    f32 posYMin; ///< 0x98
    f32 posYRand; ///< 0x9C
    f32 posZMin; ///< 0xA0
    f32 posZRand; ///< 0xA4
    f32 rotMin; ///< 0xA8
    f32 rotRand; ///< 0xAC
    f32 tilt; ///< 0xB0
    s32 mode; ///< 0xB4
} gfdEPLSpriteParam;
SIZE_ASSERT(gfdEPLSpriteParam, 184);
OFFSET_ASSERT(gfdEPLSpriteParam, unk0, 0);
OFFSET_ASSERT(gfdEPLSpriteParam, posXMin, 144);
OFFSET_ASSERT(gfdEPLSpriteParam, posXRand, 148);
OFFSET_ASSERT(gfdEPLSpriteParam, posYMin, 152);
OFFSET_ASSERT(gfdEPLSpriteParam, posYRand, 156);
OFFSET_ASSERT(gfdEPLSpriteParam, posZMin, 160);
OFFSET_ASSERT(gfdEPLSpriteParam, posZRand, 164);
OFFSET_ASSERT(gfdEPLSpriteParam, rotMin, 168);
OFFSET_ASSERT(gfdEPLSpriteParam, rotRand, 172);
OFFSET_ASSERT(gfdEPLSpriteParam, tilt, 176);
OFFSET_ASSERT(gfdEPLSpriteParam, mode, 180);

#ifdef __cplusplus
extern "C" {
#endif
void gfdEPLSpriteInit(gfdEPLSpriteEmitter *a0, gfdEPLSpriteParam *a1, u32 a2, f32 a3);
s64 gfdEPLPolygonRangeStreamRead(gfdStream *a0, gfdEPLPolygonRangeParams *a1);
s64 gfdEPLPolygonRangeStreamWrite(gfdStream *a0, gfdEPLPolygonRangeParams *a1);
f32 gfdEPLPolygonSpawnInit(gfdEPLPolygonSpawnCtx *a0, f32 *a1, u32 a2, f32 a3);
void gfdEPLPolygonParamStreamRead(gfdStream *a0, gfdEPLPolygonParams *a1);
s64 gfdEPLPolygonParamStreamWrite(gfdStream *a0, gfdEPLPolygonParams *a1);
void gfdEPLSpriteAnimInit(gfdEPLSpriteAnimEmitter *a0, gfdEPLSpriteAnimParam *a1, u32 a2, f32 a3);
s64 gfdEPLPolygonCircleParamsStreamRead(gfdStream *a0, gfdEPLPolygonCircleParams *a1);
s64 gfdEPLPolygonCircleParamsStreamWrite(gfdStream *a0, gfdEPLPolygonCircleParamsOut *a1);
f32 gfdEPLPolygonEntryInit(gfdEPLPolygonEntryCtx *a0, f32 *a1, u32 a2, f32 a3);
#ifdef __cplusplus
}
#endif
