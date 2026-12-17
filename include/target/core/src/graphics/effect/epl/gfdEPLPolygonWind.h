#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

struct gfdEPLLineEmitter_tag
{
    u8 unk0[100];
    s32 randSeed;
    u8 unk68[48];
    s64 pParam;
};
SIZE_ASSERT(gfdEPLLineEmitter_tag, 160);
OFFSET_ASSERT(gfdEPLLineEmitter_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLLineEmitter_tag, randSeed, 100);
OFFSET_ASSERT(gfdEPLLineEmitter_tag, unk68, 104);
OFFSET_ASSERT(gfdEPLLineEmitter_tag, pParam, 152);

struct gfdEPLLineParam_tag
{
    u8 unk0[144];
    f32 posX;
    f32 posXRange;
    f32 posY;
    f32 posYRange;
    u8 unka0[16];
    f32 velX;
    f32 velXRange;
    f32 velY;
    f32 velYRange;
    u8 unkc0[68];
    f32 velZ;
    f32 velZRange;
    f32 scale;
    f32 scaleRange;
    u8 unk114[64];
    f32 life;
    f32 lifeRange;
    f32 alpha;
    f32 alphaRange;
    f32 alphaStep;
    s32 flags;
};
SIZE_ASSERT(gfdEPLLineParam_tag, 364);
OFFSET_ASSERT(gfdEPLLineParam_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLLineParam_tag, posX, 144);
OFFSET_ASSERT(gfdEPLLineParam_tag, posXRange, 148);
OFFSET_ASSERT(gfdEPLLineParam_tag, posY, 152);
OFFSET_ASSERT(gfdEPLLineParam_tag, posYRange, 156);
OFFSET_ASSERT(gfdEPLLineParam_tag, unka0, 160);
OFFSET_ASSERT(gfdEPLLineParam_tag, velX, 176);
OFFSET_ASSERT(gfdEPLLineParam_tag, velXRange, 180);
OFFSET_ASSERT(gfdEPLLineParam_tag, velY, 184);
OFFSET_ASSERT(gfdEPLLineParam_tag, velYRange, 188);
OFFSET_ASSERT(gfdEPLLineParam_tag, unkc0, 192);
OFFSET_ASSERT(gfdEPLLineParam_tag, velZ, 260);
OFFSET_ASSERT(gfdEPLLineParam_tag, velZRange, 264);
OFFSET_ASSERT(gfdEPLLineParam_tag, scale, 268);
OFFSET_ASSERT(gfdEPLLineParam_tag, scaleRange, 272);
OFFSET_ASSERT(gfdEPLLineParam_tag, unk114, 276);
OFFSET_ASSERT(gfdEPLLineParam_tag, life, 340);
OFFSET_ASSERT(gfdEPLLineParam_tag, lifeRange, 344);
OFFSET_ASSERT(gfdEPLLineParam_tag, alpha, 348);
OFFSET_ASSERT(gfdEPLLineParam_tag, alphaRange, 352);
OFFSET_ASSERT(gfdEPLLineParam_tag, alphaStep, 356);
OFFSET_ASSERT(gfdEPLLineParam_tag, flags, 360);

struct gfdEPLPolygonWindParam_tag
{
    u8 unk0[160];
    s64 pRes;
};
SIZE_ASSERT(gfdEPLPolygonWindParam_tag, 168);
OFFSET_ASSERT(gfdEPLPolygonWindParam_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonWindParam_tag, pRes, 160);

struct gfdEPLPolygonWindRing_tag
{
    u8 unk0[172];
    s16 curveX;
    u8 unkae[2];
    f32 unkb0;
    f32 unkb4;
    f32 unkb8;
    f32 unkbc;
    u8 unkc0[64];
    s16 curveY;
    u8 unk102[2];
    s32 unk104;
    f32 unk108;
    s32 unk10c;
    f32 unk110;
    u8 unk114[64];
    f32 sizeMin;
    f32 unk158;
    f32 sizeMax;
    f32 unk160;
    f32 sizeRate;
    s32 numSeg;
};
SIZE_ASSERT(gfdEPLPolygonWindRing_tag, 364);
OFFSET_ASSERT(gfdEPLPolygonWindRing_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonWindRing_tag, curveX, 172);
OFFSET_ASSERT(gfdEPLPolygonWindRing_tag, unkae, 174);
OFFSET_ASSERT(gfdEPLPolygonWindRing_tag, unkb0, 176);
OFFSET_ASSERT(gfdEPLPolygonWindRing_tag, unkb4, 180);
OFFSET_ASSERT(gfdEPLPolygonWindRing_tag, unkb8, 184);
OFFSET_ASSERT(gfdEPLPolygonWindRing_tag, unkbc, 188);
OFFSET_ASSERT(gfdEPLPolygonWindRing_tag, unkc0, 192);
OFFSET_ASSERT(gfdEPLPolygonWindRing_tag, curveY, 256);
OFFSET_ASSERT(gfdEPLPolygonWindRing_tag, unk102, 258);
OFFSET_ASSERT(gfdEPLPolygonWindRing_tag, unk104, 260);
OFFSET_ASSERT(gfdEPLPolygonWindRing_tag, unk108, 264);
OFFSET_ASSERT(gfdEPLPolygonWindRing_tag, unk10c, 268);
OFFSET_ASSERT(gfdEPLPolygonWindRing_tag, unk110, 272);
OFFSET_ASSERT(gfdEPLPolygonWindRing_tag, unk114, 276);
OFFSET_ASSERT(gfdEPLPolygonWindRing_tag, sizeMin, 340);
OFFSET_ASSERT(gfdEPLPolygonWindRing_tag, unk158, 344);
OFFSET_ASSERT(gfdEPLPolygonWindRing_tag, sizeMax, 348);
OFFSET_ASSERT(gfdEPLPolygonWindRing_tag, unk160, 352);
OFFSET_ASSERT(gfdEPLPolygonWindRing_tag, sizeRate, 356);
OFFSET_ASSERT(gfdEPLPolygonWindRing_tag, numSeg, 360);

struct gfdEPLPolygonWindSetup_tag
{
    u8 flags;
    u8 unk1[3];
    f32 duration;
    s32 numSeg;
    f32 rangeMin;
    f32 rangeMax;
    u8 unk14[120];
    s32 numVert;
    u8 unk90[24];
    s32 seed;
    u8 unkac[4];
};
SIZE_ASSERT(gfdEPLPolygonWindSetup_tag, 176);
OFFSET_ASSERT(gfdEPLPolygonWindSetup_tag, flags, 0);
OFFSET_ASSERT(gfdEPLPolygonWindSetup_tag, unk1, 1);
OFFSET_ASSERT(gfdEPLPolygonWindSetup_tag, duration, 4);
OFFSET_ASSERT(gfdEPLPolygonWindSetup_tag, numSeg, 8);
OFFSET_ASSERT(gfdEPLPolygonWindSetup_tag, rangeMin, 12);
OFFSET_ASSERT(gfdEPLPolygonWindSetup_tag, rangeMax, 16);
OFFSET_ASSERT(gfdEPLPolygonWindSetup_tag, unk14, 20);
OFFSET_ASSERT(gfdEPLPolygonWindSetup_tag, numVert, 140);
OFFSET_ASSERT(gfdEPLPolygonWindSetup_tag, unk90, 144);
OFFSET_ASSERT(gfdEPLPolygonWindSetup_tag, seed, 168);
OFFSET_ASSERT(gfdEPLPolygonWindSetup_tag, unkac, 172);

struct gfdEPLPolygonWindTrail_tag
{
    u8 unk0[172];
    s16 curveX;
    u8 unkae[2];
    s32 unkb0;
    f32 unkb4;
    f32 unkb8;
    f32 unkbc;
    u8 unkc0[64];
    s16 curveY;
    u8 unk102[2];
    s32 unk104;
    f32 unk108;
    f32 unk10c;
    f32 unk110;
    u8 unk114[64];
    s16 curveZ;
    u8 unk156[2];
    f32 unk158;
    f32 unk15c;
    f32 unk160;
    f32 unk164;
    u8 unk168[64];
    f32 lifeMin;
    f32 unk1ac;
    f32 lifeMax;
    f32 unk1b4;
    f32 sizeMin;
    f32 unk1bc;
    f32 sizeMax;
    s32 numSeg;
};
SIZE_ASSERT(gfdEPLPolygonWindTrail_tag, 456);
OFFSET_ASSERT(gfdEPLPolygonWindTrail_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonWindTrail_tag, curveX, 172);
OFFSET_ASSERT(gfdEPLPolygonWindTrail_tag, unkae, 174);
OFFSET_ASSERT(gfdEPLPolygonWindTrail_tag, unkb0, 176);
OFFSET_ASSERT(gfdEPLPolygonWindTrail_tag, unkb4, 180);
OFFSET_ASSERT(gfdEPLPolygonWindTrail_tag, unkb8, 184);
OFFSET_ASSERT(gfdEPLPolygonWindTrail_tag, unkbc, 188);
OFFSET_ASSERT(gfdEPLPolygonWindTrail_tag, unkc0, 192);
OFFSET_ASSERT(gfdEPLPolygonWindTrail_tag, curveY, 256);
OFFSET_ASSERT(gfdEPLPolygonWindTrail_tag, unk102, 258);
OFFSET_ASSERT(gfdEPLPolygonWindTrail_tag, unk104, 260);
OFFSET_ASSERT(gfdEPLPolygonWindTrail_tag, unk108, 264);
OFFSET_ASSERT(gfdEPLPolygonWindTrail_tag, unk10c, 268);
OFFSET_ASSERT(gfdEPLPolygonWindTrail_tag, unk110, 272);
OFFSET_ASSERT(gfdEPLPolygonWindTrail_tag, unk114, 276);
OFFSET_ASSERT(gfdEPLPolygonWindTrail_tag, curveZ, 340);
OFFSET_ASSERT(gfdEPLPolygonWindTrail_tag, unk156, 342);
OFFSET_ASSERT(gfdEPLPolygonWindTrail_tag, unk158, 344);
OFFSET_ASSERT(gfdEPLPolygonWindTrail_tag, unk15c, 348);
OFFSET_ASSERT(gfdEPLPolygonWindTrail_tag, unk160, 352);
OFFSET_ASSERT(gfdEPLPolygonWindTrail_tag, unk164, 356);
OFFSET_ASSERT(gfdEPLPolygonWindTrail_tag, unk168, 360);
OFFSET_ASSERT(gfdEPLPolygonWindTrail_tag, lifeMin, 424);
OFFSET_ASSERT(gfdEPLPolygonWindTrail_tag, unk1ac, 428);
OFFSET_ASSERT(gfdEPLPolygonWindTrail_tag, lifeMax, 432);
OFFSET_ASSERT(gfdEPLPolygonWindTrail_tag, unk1b4, 436);
OFFSET_ASSERT(gfdEPLPolygonWindTrail_tag, sizeMin, 440);
OFFSET_ASSERT(gfdEPLPolygonWindTrail_tag, unk1bc, 444);
OFFSET_ASSERT(gfdEPLPolygonWindTrail_tag, sizeMax, 448);
OFFSET_ASSERT(gfdEPLPolygonWindTrail_tag, numSeg, 452);

struct gfdEPLPolygonWindWaveData_tag
{
    u8 unk0[272];
    f32 amplitude;
    s32 numWave;
};
SIZE_ASSERT(gfdEPLPolygonWindWaveData_tag, 280);
OFFSET_ASSERT(gfdEPLPolygonWindWaveData_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonWindWaveData_tag, amplitude, 272);
OFFSET_ASSERT(gfdEPLPolygonWindWaveData_tag, numWave, 276);

struct gfdEPLPolygonWindWave_tag
{
    u8 unk0[272];
    f32 amplitude;
    s32 numWave;
    void *pRange;
};
SIZE_ASSERT(gfdEPLPolygonWindWave_tag, 288);
OFFSET_ASSERT(gfdEPLPolygonWindWave_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonWindWave_tag, amplitude, 272);
OFFSET_ASSERT(gfdEPLPolygonWindWave_tag, numWave, 276);
OFFSET_ASSERT(gfdEPLPolygonWindWave_tag, pRange, 280);

struct gfdEPLPolygonWind_tag
{
    _VmathMatrix4 transform;
    _VmathVector3 scale;
    s32 type;
    s32 number;
    s32 rgba;
    f32 time;
    f32 refresh;
    s32 seed;
    s32 base;
    s32 dirty;
    gfdEPLPolygonWind_tag_70_t *material;
    void *vertexBuffer;
    void *command[2];
    void *jobData;
    void *parts;
    gfdEPLPolygonWind_tag_A0_t *params;
    u8 unka8[8];
};
SIZE_ASSERT(gfdEPLPolygonWind_tag, 176);
OFFSET_ASSERT(gfdEPLPolygonWind_tag, transform, 0);
OFFSET_ASSERT(gfdEPLPolygonWind_tag, scale, 64);
OFFSET_ASSERT(gfdEPLPolygonWind_tag, type, 80);
OFFSET_ASSERT(gfdEPLPolygonWind_tag, number, 84);
OFFSET_ASSERT(gfdEPLPolygonWind_tag, rgba, 88);
OFFSET_ASSERT(gfdEPLPolygonWind_tag, time, 92);
OFFSET_ASSERT(gfdEPLPolygonWind_tag, refresh, 96);
OFFSET_ASSERT(gfdEPLPolygonWind_tag, seed, 100);
OFFSET_ASSERT(gfdEPLPolygonWind_tag, base, 104);
OFFSET_ASSERT(gfdEPLPolygonWind_tag, dirty, 108);
OFFSET_ASSERT(gfdEPLPolygonWind_tag, material, 112);
OFFSET_ASSERT(gfdEPLPolygonWind_tag, vertexBuffer, 120);
OFFSET_ASSERT(gfdEPLPolygonWind_tag, command, 128);
OFFSET_ASSERT(gfdEPLPolygonWind_tag, jobData, 144);
OFFSET_ASSERT(gfdEPLPolygonWind_tag, parts, 152);
OFFSET_ASSERT(gfdEPLPolygonWind_tag, params, 160);
OFFSET_ASSERT(gfdEPLPolygonWind_tag, unka8, 168);

struct gfdEPLPolygonWind_tag_70_t
{
    s64 pAsset;
    s64 pTexture;
};
SIZE_ASSERT(gfdEPLPolygonWind_tag_70_t, 16);
OFFSET_ASSERT(gfdEPLPolygonWind_tag_70_t, pAsset, 0);
OFFSET_ASSERT(gfdEPLPolygonWind_tag_70_t, pTexture, 8);

struct gfdEPLPolygonWind_tag_A0_t
{
    s64 pParams;
};
SIZE_ASSERT(gfdEPLPolygonWind_tag_A0_t, 8);
OFFSET_ASSERT(gfdEPLPolygonWind_tag_A0_t, pParams, 0);

struct gfdEPLTrailEmitter_tag
{
    u8 unk0[100];
    s32 randSeed;
    u8 unk68[48];
    s64 pParam;
};
SIZE_ASSERT(gfdEPLTrailEmitter_tag, 160);
OFFSET_ASSERT(gfdEPLTrailEmitter_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLTrailEmitter_tag, randSeed, 100);
OFFSET_ASSERT(gfdEPLTrailEmitter_tag, unk68, 104);
OFFSET_ASSERT(gfdEPLTrailEmitter_tag, pParam, 152);

struct gfdEPLTrailParam_tag
{
    u8 unk0[144];
    f32 sizeBase;
    f32 sizeRand;
    f32 alphaBase;
    f32 alphaRand;
    u8 unka0[16];
    f32 posXBase;
    f32 posXRand;
    f32 posYBase;
    f32 posYRand;
    u8 unkc0[64];
    f32 posZBase;
    f32 posZRand;
    f32 speedBase;
    f32 speedRand;
    f32 speedScale;
    s32 flags;
    f32 lifeBase;
    f32 lifeRand;
};
SIZE_ASSERT(gfdEPLTrailParam_tag, 288);
OFFSET_ASSERT(gfdEPLTrailParam_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLTrailParam_tag, sizeBase, 144);
OFFSET_ASSERT(gfdEPLTrailParam_tag, sizeRand, 148);
OFFSET_ASSERT(gfdEPLTrailParam_tag, alphaBase, 152);
OFFSET_ASSERT(gfdEPLTrailParam_tag, alphaRand, 156);
OFFSET_ASSERT(gfdEPLTrailParam_tag, unka0, 160);
OFFSET_ASSERT(gfdEPLTrailParam_tag, posXBase, 176);
OFFSET_ASSERT(gfdEPLTrailParam_tag, posXRand, 180);
OFFSET_ASSERT(gfdEPLTrailParam_tag, posYBase, 184);
OFFSET_ASSERT(gfdEPLTrailParam_tag, posYRand, 188);
OFFSET_ASSERT(gfdEPLTrailParam_tag, unkc0, 192);
OFFSET_ASSERT(gfdEPLTrailParam_tag, posZBase, 256);
OFFSET_ASSERT(gfdEPLTrailParam_tag, posZRand, 260);
OFFSET_ASSERT(gfdEPLTrailParam_tag, speedBase, 264);
OFFSET_ASSERT(gfdEPLTrailParam_tag, speedRand, 268);
OFFSET_ASSERT(gfdEPLTrailParam_tag, speedScale, 272);
OFFSET_ASSERT(gfdEPLTrailParam_tag, flags, 276);
OFFSET_ASSERT(gfdEPLTrailParam_tag, lifeBase, 280);
OFFSET_ASSERT(gfdEPLTrailParam_tag, lifeRand, 284);

#ifdef __cplusplus
extern "C" {
#endif
void gfdEPLPolygonWindTrailStreamRead(gfdStream_tag *a0, gfdEPLPolygonWindTrail_tag *a1);
s64 gfdEPLPolygonWindTrailStreamWrite(gfdStream_tag *a0, gfdEPLPolygonWindTrail_tag *a1);
void gfdEPLTrailInit(gfdEPLTrailEmitter_tag *a0, gfdEPLTrailParam_tag *a1, u32 a2, f32 a3);
void gfdEPLPolygonWindWaveStreamRead(gfdStream_tag *a0, gfdEPLPolygonWindWave_tag *a1);
s64 gfdEPLPolygonWindWaveStreamWrite(gfdStream_tag *a0, gfdEPLPolygonWindWaveData_tag *a1);
void gfdEPLLineInit(gfdEPLLineEmitter_tag *a0, gfdEPLLineParam_tag *a1, u32 a2, f32 a3);
void gfdEPLPolygonWindRingStreamRead(gfdStream_tag *a0, gfdEPLPolygonWindRing_tag *a1);
s64 gfdEPLPolygonWindRingStreamWrite(gfdStream_tag *a0, gfdEPLPolygonWindRing_tag *a1);
s64 gfdEPLPolygonWindCreate(s64 a1, s64 a1_);
gfdEPLPolygonWind_tag *gfdEPLPolygonWindAlloc(u32 type, gfdEPLPolygonWindSetup_tag *a1);
s64 gfdEPLPolygonWindRelease(gfdEPLPolygonWind_tag *a0);
gfdEPLPolygonWind_tag *gfdEPLPolygonWindClone(gfdEPLPolygonWind_tag *pSrc);
void gfdEPLPolygonWindUpdate(gfdEPLPolygonWind_tag *pPolyWind, f32 deltaTime);
void gfdEPLPolygonWindRender(u32 prioGrp, gfdEPLPolygonWind_tag *pPolyWind);
void gfdEPLPolygonWindSetTransform(gfdEPLPolygonWind_tag *pPolyWind, _VmathMatrix4 *pMat);
void gfdEPLPolygonWindSetScale(gfdEPLPolygonWind_tag *pPolyWind, _VmathVector3 *pScl);
void gfdEPLPolygonWindSetColor(gfdEPLPolygonWind_tag *pPolyWind, u32 color);
void gfdEPLPolygonWindReset(gfdEPLPolygonWind_tag *pPolyWind);
u32 gfdEPLPolygonWindGetTypeMax(void);
char *gfdEPLPolygonWindGetName(u32 type);
void gfdEPLPolygonWindSetAsset(gfdEPLPolygonWind_tag *pPolyWind, gfdAsset_tag *pAsset, u32 slot);
gfdAsset_tag *gfdEPLPolygonWindGetAsset(gfdEPLPolygonWind_tag *pPolyWind, u32 slot);
gfdEPLPolygonWind_tag *gfdEPLPolygonWindStreamRead(gfdStream_tag *a0);
s64 gfdEPLPolygonWindStreamWrite(gfdStream_tag *a0, gfdEPLPolygonWind_tag *a1);
void gfdEPLPolygonWindSetParameter(gfdEPLPolygonWind_tag *pPolyWind, void *pParams);
s64 gfdEPLPolygonWindGetParam(gfdEPLPolygonWindParam_tag *a0);
void gfdEPLPolygonWindApplyKey(gfdEPLPolygonWind_tag *pPolyWind, gfdKeyTrack_tag *pKey);
void gfdEPLPolygonWindSetDirty(gfdEPLPolygonWind_tag *pPolyWind);
#ifdef __cplusplus
}
#endif
