#pragma once

#include "types.h"
#include "forward.h"

struct gfdEPLBoardAnimEmitter_tag
{
    u8 unk0[100];
    s32 randSeed;
    u8 unk68[48];
    s64 userData;
};
SIZE_ASSERT(gfdEPLBoardAnimEmitter_tag, 160);
OFFSET_ASSERT(gfdEPLBoardAnimEmitter_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLBoardAnimEmitter_tag, randSeed, 100);
OFFSET_ASSERT(gfdEPLBoardAnimEmitter_tag, unk68, 104);
OFFSET_ASSERT(gfdEPLBoardAnimEmitter_tag, userData, 152);

struct gfdEPLBoardAnimParam_tag
{
    u8 unk0[344];
    f32 posBaseX;
    f32 posRandX;
    f32 posBaseY;
    f32 posRandY;
    u8 unk168[64];
    f32 spawnBaseA;
    f32 spawnRandA;
    f32 spawnBaseB;
    f32 spawnRandB;
    f32 spawnBaseC;
    f32 spawnRandC;
    u8 unk1c0[4];
    f32 fadeBase;
    f32 fadeRand;
    f32 fadeSpeed;
    s32 loopNum;
};
SIZE_ASSERT(gfdEPLBoardAnimParam_tag, 468);
OFFSET_ASSERT(gfdEPLBoardAnimParam_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLBoardAnimParam_tag, posBaseX, 344);
OFFSET_ASSERT(gfdEPLBoardAnimParam_tag, posRandX, 348);
OFFSET_ASSERT(gfdEPLBoardAnimParam_tag, posBaseY, 352);
OFFSET_ASSERT(gfdEPLBoardAnimParam_tag, posRandY, 356);
OFFSET_ASSERT(gfdEPLBoardAnimParam_tag, unk168, 360);
OFFSET_ASSERT(gfdEPLBoardAnimParam_tag, spawnBaseA, 424);
OFFSET_ASSERT(gfdEPLBoardAnimParam_tag, spawnRandA, 428);
OFFSET_ASSERT(gfdEPLBoardAnimParam_tag, spawnBaseB, 432);
OFFSET_ASSERT(gfdEPLBoardAnimParam_tag, spawnRandB, 436);
OFFSET_ASSERT(gfdEPLBoardAnimParam_tag, spawnBaseC, 440);
OFFSET_ASSERT(gfdEPLBoardAnimParam_tag, spawnRandC, 444);
OFFSET_ASSERT(gfdEPLBoardAnimParam_tag, unk1c0, 448);
OFFSET_ASSERT(gfdEPLBoardAnimParam_tag, fadeBase, 452);
OFFSET_ASSERT(gfdEPLBoardAnimParam_tag, fadeRand, 456);
OFFSET_ASSERT(gfdEPLBoardAnimParam_tag, fadeSpeed, 460);
OFFSET_ASSERT(gfdEPLBoardAnimParam_tag, loopNum, 464);

struct gfdEPLPolygonWindSparkData_tag
{
    u8 unk0[532];
    f32 scale;
};
SIZE_ASSERT(gfdEPLPolygonWindSparkData_tag, 536);
OFFSET_ASSERT(gfdEPLPolygonWindSparkData_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonWindSparkData_tag, scale, 532);

struct gfdEPLPolygonWindSparkEmitter_tag
{
    u8 unk0[100];
    s32 randSeed;
    u8 unk68[48];
    s64 pParticle;
};
SIZE_ASSERT(gfdEPLPolygonWindSparkEmitter_tag, 160);
OFFSET_ASSERT(gfdEPLPolygonWindSparkEmitter_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonWindSparkEmitter_tag, randSeed, 100);
OFFSET_ASSERT(gfdEPLPolygonWindSparkEmitter_tag, unk68, 104);
OFFSET_ASSERT(gfdEPLPolygonWindSparkEmitter_tag, pParticle, 152);

struct gfdEPLPolygonWindSpark_tag
{
    u8 unk0[424];
    s16 curveType;
    u8 unk1aa[6];
    s32 numPart;
    u8 unk1b4[4];
    s32 numTrail;
    u8 unk1bc[88];
    f32 scale;
};
SIZE_ASSERT(gfdEPLPolygonWindSpark_tag, 536);
OFFSET_ASSERT(gfdEPLPolygonWindSpark_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonWindSpark_tag, curveType, 424);
OFFSET_ASSERT(gfdEPLPolygonWindSpark_tag, unk1aa, 426);
OFFSET_ASSERT(gfdEPLPolygonWindSpark_tag, numPart, 432);
OFFSET_ASSERT(gfdEPLPolygonWindSpark_tag, unk1b4, 436);
OFFSET_ASSERT(gfdEPLPolygonWindSpark_tag, numTrail, 440);
OFFSET_ASSERT(gfdEPLPolygonWindSpark_tag, unk1bc, 444);
OFFSET_ASSERT(gfdEPLPolygonWindSpark_tag, scale, 532);

struct gfdEPLPolygonWindSphere_tag
{
    u8 unk0[340];
    s16 curveX;
    u8 unk156[2];
    f32 unk158;
    f32 unk15c;
    f32 unk160;
    f32 unk164;
    u8 unk168[64];
    f32 radiusMin;
    f32 unk1ac;
    f32 radiusMax;
    f32 unk1b4;
    f32 heightMin;
    f32 unk1bc;
    f32 heightMax;
    f32 speedMin;
    f32 unk1c8;
    f32 speedMax;
    s32 numSeg;
};
SIZE_ASSERT(gfdEPLPolygonWindSphere_tag, 468);
OFFSET_ASSERT(gfdEPLPolygonWindSphere_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonWindSphere_tag, curveX, 340);
OFFSET_ASSERT(gfdEPLPolygonWindSphere_tag, unk156, 342);
OFFSET_ASSERT(gfdEPLPolygonWindSphere_tag, unk158, 344);
OFFSET_ASSERT(gfdEPLPolygonWindSphere_tag, unk15c, 348);
OFFSET_ASSERT(gfdEPLPolygonWindSphere_tag, unk160, 352);
OFFSET_ASSERT(gfdEPLPolygonWindSphere_tag, unk164, 356);
OFFSET_ASSERT(gfdEPLPolygonWindSphere_tag, unk168, 360);
OFFSET_ASSERT(gfdEPLPolygonWindSphere_tag, radiusMin, 424);
OFFSET_ASSERT(gfdEPLPolygonWindSphere_tag, unk1ac, 428);
OFFSET_ASSERT(gfdEPLPolygonWindSphere_tag, radiusMax, 432);
OFFSET_ASSERT(gfdEPLPolygonWindSphere_tag, unk1b4, 436);
OFFSET_ASSERT(gfdEPLPolygonWindSphere_tag, heightMin, 440);
OFFSET_ASSERT(gfdEPLPolygonWindSphere_tag, unk1bc, 444);
OFFSET_ASSERT(gfdEPLPolygonWindSphere_tag, heightMax, 448);
OFFSET_ASSERT(gfdEPLPolygonWindSphere_tag, speedMin, 452);
OFFSET_ASSERT(gfdEPLPolygonWindSphere_tag, unk1c8, 456);
OFFSET_ASSERT(gfdEPLPolygonWindSphere_tag, speedMax, 460);
OFFSET_ASSERT(gfdEPLPolygonWindSphere_tag, numSeg, 464);

struct gfdEPLPolygonWindSpiralEmitter_tag
{
    u8 unk0[100];
    s32 randSeed;
    u8 unk68[48];
    s64 pParticle;
};
SIZE_ASSERT(gfdEPLPolygonWindSpiralEmitter_tag, 160);
OFFSET_ASSERT(gfdEPLPolygonWindSpiralEmitter_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonWindSpiralEmitter_tag, randSeed, 100);
OFFSET_ASSERT(gfdEPLPolygonWindSpiralEmitter_tag, unk68, 104);
OFFSET_ASSERT(gfdEPLPolygonWindSpiralEmitter_tag, pParticle, 152);

#ifdef __cplusplus
extern "C" {
#endif
f32 gfdEPLPolygonWindSparkEmit(gfdEPLPolygonWindSparkEmitter_tag *a0, f32 *a1, u32 a2, f32 a3);
void gfdEPLPolygonWindSparkStreamRead(gfdStream_tag *a0, gfdEPLPolygonWindSpark_tag *a1);
s64 gfdEPLPolygonWindSparkStreamWrite(gfdStream_tag *stream, gfdEPLPolygonWindSparkData_tag *obj);
void gfdEPLBoardAnimInit(gfdEPLBoardAnimEmitter_tag *a0, gfdEPLBoardAnimParam_tag *a1, u32 a2, f32 a3);
s64 gfdEPLPolygonWindSphereStreamRead(gfdStream_tag *a0, gfdEPLPolygonWindSphere_tag *a1);
s64 gfdEPLPolygonWindSphereStreamWrite(gfdStream_tag *a0, gfdEPLPolygonWindSphere_tag *a1);
f32 gfdEPLPolygonWindSpiralEmit(gfdEPLPolygonWindSpiralEmitter_tag *a0, f32 *a1, u32 a2, f32 a3);
void gfdEPLPolygonWindTailStreamRead(gfdStream_tag *stream, gfdRange_tag *obj);
s64 gfdEPLPolygonWindTailStreamWrite(gfdStream_tag *stream, gfdRange_tag *obj);
#ifdef __cplusplus
}
#endif
