#pragma once

#include "types.h"
#include "forward.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"

/// Size 0xA0.
typedef struct gfdEPLBoardAnimEmitter_tag
{
    u8 unk0[100]; ///< 0x0
    s32 randSeed; ///< 0x64
    u8 unk68[48]; ///< 0x68
    f32 *userData; ///< 0x98
} gfdEPLBoardAnimEmitter;
SIZE_ASSERT(gfdEPLBoardAnimEmitter, 160);
OFFSET_ASSERT(gfdEPLBoardAnimEmitter, unk0, 0);
OFFSET_ASSERT(gfdEPLBoardAnimEmitter, randSeed, 100);
OFFSET_ASSERT(gfdEPLBoardAnimEmitter, unk68, 104);
OFFSET_ASSERT(gfdEPLBoardAnimEmitter, userData, 152);

/// Size 0x1D4.
typedef struct gfdEPLBoardAnimParam_tag
{
    u8 unk0[344]; ///< 0x0
    f32 posBaseX; ///< 0x158
    f32 posRandX; ///< 0x15C
    f32 posBaseY; ///< 0x160
    f32 posRandY; ///< 0x164
    u8 unk168[64]; ///< 0x168
    f32 spawnBaseA; ///< 0x1A8
    f32 spawnRandA; ///< 0x1AC
    f32 spawnBaseB; ///< 0x1B0
    f32 spawnRandB; ///< 0x1B4
    f32 spawnBaseC; ///< 0x1B8
    f32 spawnRandC; ///< 0x1BC
    u8 unk1c0[4]; ///< 0x1C0
    f32 fadeBase; ///< 0x1C4
    f32 fadeRand; ///< 0x1C8
    f32 fadeSpeed; ///< 0x1CC
    s32 loopNum; ///< 0x1D0
} gfdEPLBoardAnimParam;
SIZE_ASSERT(gfdEPLBoardAnimParam, 468);
OFFSET_ASSERT(gfdEPLBoardAnimParam, unk0, 0);
OFFSET_ASSERT(gfdEPLBoardAnimParam, posBaseX, 344);
OFFSET_ASSERT(gfdEPLBoardAnimParam, posRandX, 348);
OFFSET_ASSERT(gfdEPLBoardAnimParam, posBaseY, 352);
OFFSET_ASSERT(gfdEPLBoardAnimParam, posRandY, 356);
OFFSET_ASSERT(gfdEPLBoardAnimParam, unk168, 360);
OFFSET_ASSERT(gfdEPLBoardAnimParam, spawnBaseA, 424);
OFFSET_ASSERT(gfdEPLBoardAnimParam, spawnRandA, 428);
OFFSET_ASSERT(gfdEPLBoardAnimParam, spawnBaseB, 432);
OFFSET_ASSERT(gfdEPLBoardAnimParam, spawnRandB, 436);
OFFSET_ASSERT(gfdEPLBoardAnimParam, spawnBaseC, 440);
OFFSET_ASSERT(gfdEPLBoardAnimParam, spawnRandC, 444);
OFFSET_ASSERT(gfdEPLBoardAnimParam, unk1c0, 448);
OFFSET_ASSERT(gfdEPLBoardAnimParam, fadeBase, 452);
OFFSET_ASSERT(gfdEPLBoardAnimParam, fadeRand, 456);
OFFSET_ASSERT(gfdEPLBoardAnimParam, fadeSpeed, 460);
OFFSET_ASSERT(gfdEPLBoardAnimParam, loopNum, 464);

/// Size 0x218.
typedef struct gfdEPLPolygonWindSparkData_tag
{
    u8 unk0[340]; ///< 0x0
    gfdCurve sparkCurve; ///< 0x154
    u8 unk16c[60]; ///< 0x16C
    gfdCurve trailCurve; ///< 0x1A8
    u8 unk1c0[60]; ///< 0x1C0
    gfdRange lifeRange; ///< 0x1FC
    gfdRange speedRange; ///< 0x204
    gfdRange scaleRange; ///< 0x20C
    f32 scale; ///< 0x214
} gfdEPLPolygonWindSparkData;
SIZE_ASSERT(gfdEPLPolygonWindSparkData, 536);
OFFSET_ASSERT(gfdEPLPolygonWindSparkData, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonWindSparkData, sparkCurve, 340);
OFFSET_ASSERT(gfdEPLPolygonWindSparkData, unk16c, 364);
OFFSET_ASSERT(gfdEPLPolygonWindSparkData, trailCurve, 424);
OFFSET_ASSERT(gfdEPLPolygonWindSparkData, unk1c0, 448);
OFFSET_ASSERT(gfdEPLPolygonWindSparkData, lifeRange, 508);
OFFSET_ASSERT(gfdEPLPolygonWindSparkData, speedRange, 516);
OFFSET_ASSERT(gfdEPLPolygonWindSparkData, scaleRange, 524);
OFFSET_ASSERT(gfdEPLPolygonWindSparkData, scale, 532);

/// Size 0xA0.
typedef struct gfdEPLPolygonWindSparkEmitter_tag
{
    u8 unk0[100]; ///< 0x0
    s32 randSeed; ///< 0x64
    u8 unk68[48]; ///< 0x68
    s64 pParticle; ///< 0x98
} gfdEPLPolygonWindSparkEmitter;
SIZE_ASSERT(gfdEPLPolygonWindSparkEmitter, 160);
OFFSET_ASSERT(gfdEPLPolygonWindSparkEmitter, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonWindSparkEmitter, randSeed, 100);
OFFSET_ASSERT(gfdEPLPolygonWindSparkEmitter, unk68, 104);
OFFSET_ASSERT(gfdEPLPolygonWindSparkEmitter, pParticle, 152);

/// Size 0x218.
typedef struct gfdEPLPolygonWindSpark_tag
{
    u8 unk0[340]; ///< 0x0
    gfdCurve sparkCurve; ///< 0x154
    u8 unk16c[60]; ///< 0x16C
    s16 curveType; ///< 0x1A8
    u8 unk1aa[6]; ///< 0x1AA
    s32 numPart; ///< 0x1B0
    u8 unk1b4[4]; ///< 0x1B4
    s32 numTrail; ///< 0x1B8
    u8 unk1bc[64]; ///< 0x1BC
    gfdRange lifeRange; ///< 0x1FC
    gfdRange speedRange; ///< 0x204
    gfdRange scaleRange; ///< 0x20C
    f32 scale; ///< 0x214
} gfdEPLPolygonWindSpark;
SIZE_ASSERT(gfdEPLPolygonWindSpark, 536);
OFFSET_ASSERT(gfdEPLPolygonWindSpark, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonWindSpark, sparkCurve, 340);
OFFSET_ASSERT(gfdEPLPolygonWindSpark, unk16c, 364);
OFFSET_ASSERT(gfdEPLPolygonWindSpark, curveType, 424);
OFFSET_ASSERT(gfdEPLPolygonWindSpark, unk1aa, 426);
OFFSET_ASSERT(gfdEPLPolygonWindSpark, numPart, 432);
OFFSET_ASSERT(gfdEPLPolygonWindSpark, unk1b4, 436);
OFFSET_ASSERT(gfdEPLPolygonWindSpark, numTrail, 440);
OFFSET_ASSERT(gfdEPLPolygonWindSpark, unk1bc, 444);
OFFSET_ASSERT(gfdEPLPolygonWindSpark, lifeRange, 508);
OFFSET_ASSERT(gfdEPLPolygonWindSpark, speedRange, 516);
OFFSET_ASSERT(gfdEPLPolygonWindSpark, scaleRange, 524);
OFFSET_ASSERT(gfdEPLPolygonWindSpark, scale, 532);

/// Size 0x1D4.
typedef struct gfdEPLPolygonWindSphere_tag
{
    u8 unk0[340]; ///< 0x0
    s16 curveX; ///< 0x154
    u8 unk156[2]; ///< 0x156
    f32 unk158; ///< 0x158
    f32 unk15c; ///< 0x15C
    f32 unk160; ///< 0x160
    f32 unk164; ///< 0x164
    u8 unk168[64]; ///< 0x168
    f32 radiusMin; ///< 0x1A8
    f32 unk1ac; ///< 0x1AC
    f32 radiusMax; ///< 0x1B0
    f32 unk1b4; ///< 0x1B4
    f32 heightMin; ///< 0x1B8
    f32 unk1bc; ///< 0x1BC
    f32 heightMax; ///< 0x1C0
    f32 speedMin; ///< 0x1C4
    f32 unk1c8; ///< 0x1C8
    f32 speedMax; ///< 0x1CC
    s32 numSeg; ///< 0x1D0
} gfdEPLPolygonWindSphere;
SIZE_ASSERT(gfdEPLPolygonWindSphere, 468);
OFFSET_ASSERT(gfdEPLPolygonWindSphere, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonWindSphere, curveX, 340);
OFFSET_ASSERT(gfdEPLPolygonWindSphere, unk156, 342);
OFFSET_ASSERT(gfdEPLPolygonWindSphere, unk158, 344);
OFFSET_ASSERT(gfdEPLPolygonWindSphere, unk15c, 348);
OFFSET_ASSERT(gfdEPLPolygonWindSphere, unk160, 352);
OFFSET_ASSERT(gfdEPLPolygonWindSphere, unk164, 356);
OFFSET_ASSERT(gfdEPLPolygonWindSphere, unk168, 360);
OFFSET_ASSERT(gfdEPLPolygonWindSphere, radiusMin, 424);
OFFSET_ASSERT(gfdEPLPolygonWindSphere, unk1ac, 428);
OFFSET_ASSERT(gfdEPLPolygonWindSphere, radiusMax, 432);
OFFSET_ASSERT(gfdEPLPolygonWindSphere, unk1b4, 436);
OFFSET_ASSERT(gfdEPLPolygonWindSphere, heightMin, 440);
OFFSET_ASSERT(gfdEPLPolygonWindSphere, unk1bc, 444);
OFFSET_ASSERT(gfdEPLPolygonWindSphere, heightMax, 448);
OFFSET_ASSERT(gfdEPLPolygonWindSphere, speedMin, 452);
OFFSET_ASSERT(gfdEPLPolygonWindSphere, unk1c8, 456);
OFFSET_ASSERT(gfdEPLPolygonWindSphere, speedMax, 460);
OFFSET_ASSERT(gfdEPLPolygonWindSphere, numSeg, 464);

/// Size 0xA0.
typedef struct gfdEPLPolygonWindSpiralEmitter_tag
{
    u8 unk0[100]; ///< 0x0
    s32 randSeed; ///< 0x64
    u8 unk68[48]; ///< 0x68
    s64 pParticle; ///< 0x98
} gfdEPLPolygonWindSpiralEmitter;
SIZE_ASSERT(gfdEPLPolygonWindSpiralEmitter, 160);
OFFSET_ASSERT(gfdEPLPolygonWindSpiralEmitter, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonWindSpiralEmitter, randSeed, 100);
OFFSET_ASSERT(gfdEPLPolygonWindSpiralEmitter, unk68, 104);
OFFSET_ASSERT(gfdEPLPolygonWindSpiralEmitter, pParticle, 152);

#ifdef __cplusplus
extern "C" {
#endif
f32 gfdEPLPolygonWindSparkEmit(gfdEPLPolygonWindSparkEmitter *a0, f32 *a1, u32 a2, f32 a3);
void gfdEPLPolygonWindSparkStreamRead(gfdStream *pStream, gfdEPLPolygonWindSpark *pSpark);
s64 gfdEPLPolygonWindSparkStreamWrite(gfdStream *stream, gfdEPLPolygonWindSparkData *obj);
void gfdEPLBoardAnimInit(gfdEPLBoardAnimEmitter *a0, gfdEPLBoardAnimParam *a1, u32 a2, f32 a3);
s64 gfdEPLPolygonWindSphereStreamRead(gfdStream *pStream, gfdEPLPolygonWindSphere *pSphere);
s64 gfdEPLPolygonWindSphereStreamWrite(gfdStream *a0, gfdEPLPolygonWindSphere *a1);
f32 gfdEPLPolygonWindSpiralEmit(gfdEPLPolygonWindSpiralEmitter *a0, f32 *a1, u32 a2, f32 a3);
void gfdEPLPolygonWindTailStreamRead(gfdStream *stream, gfdRange *obj);
s64 gfdEPLPolygonWindTailStreamWrite(gfdStream *stream, gfdRange *obj);
#ifdef __cplusplus
}
#endif
