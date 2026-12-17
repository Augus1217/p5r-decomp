#pragma once

#include "types.h"
#include "forward.h"

struct gfdEmitterBatch_tag
{
    u8 unk0[24];
    s64 pParams;
};
SIZE_ASSERT(gfdEmitterBatch_tag, 32);
OFFSET_ASSERT(gfdEmitterBatch_tag, unk0, 0);
OFFSET_ASSERT(gfdEmitterBatch_tag, pParams, 24);

struct gfdEmitterBounds_tag
{
    u8 unk0[12];
    f32 unkc;
    u8 unk10[12];
    f32 unk1c;
};
SIZE_ASSERT(gfdEmitterBounds_tag, 32);
OFFSET_ASSERT(gfdEmitterBounds_tag, unk0, 0);
OFFSET_ASSERT(gfdEmitterBounds_tag, unkc, 12);
OFFSET_ASSERT(gfdEmitterBounds_tag, unk10, 16);
OFFSET_ASSERT(gfdEmitterBounds_tag, unk1c, 28);

struct gfdEmitterDataExt_tag
{
    u8 unk0[376];
    void *posRange;
    void *velRange;
    u8 unk188[8];
    f32 rotBase;
    s32 mode;
    f32 rotSpeed;
    u8 pad_19c[4];
};
SIZE_ASSERT(gfdEmitterDataExt_tag, 416);
OFFSET_ASSERT(gfdEmitterDataExt_tag, unk0, 0);
OFFSET_ASSERT(gfdEmitterDataExt_tag, posRange, 376);
OFFSET_ASSERT(gfdEmitterDataExt_tag, velRange, 384);
OFFSET_ASSERT(gfdEmitterDataExt_tag, unk188, 392);
OFFSET_ASSERT(gfdEmitterDataExt_tag, rotBase, 400);
OFFSET_ASSERT(gfdEmitterDataExt_tag, mode, 404);
OFFSET_ASSERT(gfdEmitterDataExt_tag, rotSpeed, 408);

struct gfdEmitterDataFullSave_tag
{
    u8 unk0[368];
    f32 startTime;
    u8 unk174[24];
    f32 endTime;
};
SIZE_ASSERT(gfdEmitterDataFullSave_tag, 400);
OFFSET_ASSERT(gfdEmitterDataFullSave_tag, unk0, 0);
OFFSET_ASSERT(gfdEmitterDataFullSave_tag, startTime, 368);
OFFSET_ASSERT(gfdEmitterDataFullSave_tag, unk174, 372);
OFFSET_ASSERT(gfdEmitterDataFullSave_tag, endTime, 396);

struct gfdEmitterDataFull_tag
{
    u8 unk0[368];
    f32 startTime;
    u8 unk174[24];
    f32 endTime;
    u8 unk190[8];
    f32 lifeRange;
    s32 lifeMode;
};
SIZE_ASSERT(gfdEmitterDataFull_tag, 416);
OFFSET_ASSERT(gfdEmitterDataFull_tag, unk0, 0);
OFFSET_ASSERT(gfdEmitterDataFull_tag, startTime, 368);
OFFSET_ASSERT(gfdEmitterDataFull_tag, unk174, 372);
OFFSET_ASSERT(gfdEmitterDataFull_tag, endTime, 396);
OFFSET_ASSERT(gfdEmitterDataFull_tag, unk190, 400);
OFFSET_ASSERT(gfdEmitterDataFull_tag, lifeRange, 408);
OFFSET_ASSERT(gfdEmitterDataFull_tag, lifeMode, 412);

struct gfdEmitterDataSave_tag
{
    u8 unk0[368];
    f32 startTime;
};
SIZE_ASSERT(gfdEmitterDataSave_tag, 372);
OFFSET_ASSERT(gfdEmitterDataSave_tag, unk0, 0);
OFFSET_ASSERT(gfdEmitterDataSave_tag, startTime, 368);

struct gfdEmitterData_tag
{
    u8 unk0[368];
    f32 startTime;
    u8 unk174[8];
    f32 rateBase;
    s32 rateMode;
};
SIZE_ASSERT(gfdEmitterData_tag, 388);
OFFSET_ASSERT(gfdEmitterData_tag, unk0, 0);
OFFSET_ASSERT(gfdEmitterData_tag, startTime, 368);
OFFSET_ASSERT(gfdEmitterData_tag, unk174, 372);
OFFSET_ASSERT(gfdEmitterData_tag, rateBase, 380);
OFFSET_ASSERT(gfdEmitterData_tag, rateMode, 384);

struct gfdEmitterParams_tag
{
    f32 axisXx;
    f32 axisXy;
    f32 axisXz;
    f32 axisXw;
    f32 axisYx;
    f32 axisYy;
    f32 axisYz;
    f32 axisYw;
    f32 axisZx;
    f32 axisZy;
    f32 axisZz;
    f32 axisZw;
    f32 originX;
    f32 originY;
    f32 originZ;
    f32 originW;
    f32 lifeTime;
    f32 spawnBase;
    f32 spawnRate;
    u8 unk4c[276];
    f32 timeScale;
    u8 unk164[12];
    f32 initSpeed;
    f32 speedMin;
    f32 speedRand;
    f32 targetMin;
    f32 targetRand;
    f32 angleMin;
    f32 angleRand;
    f32 dampCoef;
    f32 scaleMin;
    f32 scaleRand;
    f32 alphaMin;
    f32 alphaRand;
};
SIZE_ASSERT(gfdEmitterParams_tag, 416);
OFFSET_ASSERT(gfdEmitterParams_tag, axisXx, 0);
OFFSET_ASSERT(gfdEmitterParams_tag, axisXy, 4);
OFFSET_ASSERT(gfdEmitterParams_tag, axisXz, 8);
OFFSET_ASSERT(gfdEmitterParams_tag, axisXw, 12);
OFFSET_ASSERT(gfdEmitterParams_tag, axisYx, 16);
OFFSET_ASSERT(gfdEmitterParams_tag, axisYy, 20);
OFFSET_ASSERT(gfdEmitterParams_tag, axisYz, 24);
OFFSET_ASSERT(gfdEmitterParams_tag, axisYw, 28);
OFFSET_ASSERT(gfdEmitterParams_tag, axisZx, 32);
OFFSET_ASSERT(gfdEmitterParams_tag, axisZy, 36);
OFFSET_ASSERT(gfdEmitterParams_tag, axisZz, 40);
OFFSET_ASSERT(gfdEmitterParams_tag, axisZw, 44);
OFFSET_ASSERT(gfdEmitterParams_tag, originX, 48);
OFFSET_ASSERT(gfdEmitterParams_tag, originY, 52);
OFFSET_ASSERT(gfdEmitterParams_tag, originZ, 56);
OFFSET_ASSERT(gfdEmitterParams_tag, originW, 60);
OFFSET_ASSERT(gfdEmitterParams_tag, lifeTime, 64);
OFFSET_ASSERT(gfdEmitterParams_tag, spawnBase, 68);
OFFSET_ASSERT(gfdEmitterParams_tag, spawnRate, 72);
OFFSET_ASSERT(gfdEmitterParams_tag, unk4c, 76);
OFFSET_ASSERT(gfdEmitterParams_tag, timeScale, 352);
OFFSET_ASSERT(gfdEmitterParams_tag, unk164, 356);
OFFSET_ASSERT(gfdEmitterParams_tag, initSpeed, 368);
OFFSET_ASSERT(gfdEmitterParams_tag, speedMin, 372);
OFFSET_ASSERT(gfdEmitterParams_tag, speedRand, 376);
OFFSET_ASSERT(gfdEmitterParams_tag, targetMin, 380);
OFFSET_ASSERT(gfdEmitterParams_tag, targetRand, 384);
OFFSET_ASSERT(gfdEmitterParams_tag, angleMin, 388);
OFFSET_ASSERT(gfdEmitterParams_tag, angleRand, 392);
OFFSET_ASSERT(gfdEmitterParams_tag, dampCoef, 396);
OFFSET_ASSERT(gfdEmitterParams_tag, scaleMin, 400);
OFFSET_ASSERT(gfdEmitterParams_tag, scaleRand, 404);
OFFSET_ASSERT(gfdEmitterParams_tag, alphaMin, 408);
OFFSET_ASSERT(gfdEmitterParams_tag, alphaRand, 412);

struct gfdEmitterSpawnState_tag
{
    u8 unk0[40];
    s64 pItemArray;
    s64 pParticles;
    s64 pSpawners;
};
SIZE_ASSERT(gfdEmitterSpawnState_tag, 64);
OFFSET_ASSERT(gfdEmitterSpawnState_tag, unk0, 0);
OFFSET_ASSERT(gfdEmitterSpawnState_tag, pItemArray, 40);
OFFSET_ASSERT(gfdEmitterSpawnState_tag, pParticles, 48);
OFFSET_ASSERT(gfdEmitterSpawnState_tag, pSpawners, 56);

struct gfdEmitterState_tag
{
    u8 unk0[4];
    s32 particleCount;
    u8 unk8[4];
    s32 spawnCount;
    f32 seed;
    f32 spawnAccum;
    u8 unk18[4];
    s32 nextParticle;
    u8 unk20[4];
    s32 flags;
    gfdEmitterBounds_tag *pSlot;
    s64 pParticle;
    s64 pParams;
};
SIZE_ASSERT(gfdEmitterState_tag, 64);
OFFSET_ASSERT(gfdEmitterState_tag, unk0, 0);
OFFSET_ASSERT(gfdEmitterState_tag, particleCount, 4);
OFFSET_ASSERT(gfdEmitterState_tag, unk8, 8);
OFFSET_ASSERT(gfdEmitterState_tag, spawnCount, 12);
OFFSET_ASSERT(gfdEmitterState_tag, seed, 16);
OFFSET_ASSERT(gfdEmitterState_tag, spawnAccum, 20);
OFFSET_ASSERT(gfdEmitterState_tag, unk18, 24);
OFFSET_ASSERT(gfdEmitterState_tag, nextParticle, 28);
OFFSET_ASSERT(gfdEmitterState_tag, unk20, 32);
OFFSET_ASSERT(gfdEmitterState_tag, flags, 36);
OFFSET_ASSERT(gfdEmitterState_tag, pSlot, 40);
OFFSET_ASSERT(gfdEmitterState_tag, pParticle, 48);
OFFSET_ASSERT(gfdEmitterState_tag, pParams, 56);

struct gfdEmitterTransform_tag
{
    f32 axisXx;
    f32 axisXy;
    f32 axisXz;
    f32 axisXw;
    f32 axisYx;
    f32 axisYy;
    f32 axisYz;
    f32 axisYw;
    f32 axisZx;
    f32 axisZy;
    f32 axisZz;
    f32 axisZw;
    f32 originX;
    f32 originY;
    f32 originZ;
    u8 unk3c[288];
    s32 flags;
    u8 unk160[16];
    f32 scaleMin;
    f32 scaleRand;
    f32 angleMin;
    f32 angleRand;
    f32 rotMin;
    f32 rotRand;
    f32 jitterMin;
    f32 jitterRand;
    f32 heightMin;
    f32 heightRand;
    u8 unk198[4];
};
SIZE_ASSERT(gfdEmitterTransform_tag, 412);
OFFSET_ASSERT(gfdEmitterTransform_tag, axisXx, 0);
OFFSET_ASSERT(gfdEmitterTransform_tag, axisXy, 4);
OFFSET_ASSERT(gfdEmitterTransform_tag, axisXz, 8);
OFFSET_ASSERT(gfdEmitterTransform_tag, axisXw, 12);
OFFSET_ASSERT(gfdEmitterTransform_tag, axisYx, 16);
OFFSET_ASSERT(gfdEmitterTransform_tag, axisYy, 20);
OFFSET_ASSERT(gfdEmitterTransform_tag, axisYz, 24);
OFFSET_ASSERT(gfdEmitterTransform_tag, axisYw, 28);
OFFSET_ASSERT(gfdEmitterTransform_tag, axisZx, 32);
OFFSET_ASSERT(gfdEmitterTransform_tag, axisZy, 36);
OFFSET_ASSERT(gfdEmitterTransform_tag, axisZz, 40);
OFFSET_ASSERT(gfdEmitterTransform_tag, axisZw, 44);
OFFSET_ASSERT(gfdEmitterTransform_tag, originX, 48);
OFFSET_ASSERT(gfdEmitterTransform_tag, originY, 52);
OFFSET_ASSERT(gfdEmitterTransform_tag, originZ, 56);
OFFSET_ASSERT(gfdEmitterTransform_tag, unk3c, 60);
OFFSET_ASSERT(gfdEmitterTransform_tag, flags, 348);
OFFSET_ASSERT(gfdEmitterTransform_tag, unk160, 352);
OFFSET_ASSERT(gfdEmitterTransform_tag, scaleMin, 368);
OFFSET_ASSERT(gfdEmitterTransform_tag, scaleRand, 372);
OFFSET_ASSERT(gfdEmitterTransform_tag, angleMin, 376);
OFFSET_ASSERT(gfdEmitterTransform_tag, angleRand, 380);
OFFSET_ASSERT(gfdEmitterTransform_tag, rotMin, 384);
OFFSET_ASSERT(gfdEmitterTransform_tag, rotRand, 388);
OFFSET_ASSERT(gfdEmitterTransform_tag, jitterMin, 392);
OFFSET_ASSERT(gfdEmitterTransform_tag, jitterRand, 396);
OFFSET_ASSERT(gfdEmitterTransform_tag, heightMin, 400);
OFFSET_ASSERT(gfdEmitterTransform_tag, heightRand, 404);
OFFSET_ASSERT(gfdEmitterTransform_tag, unk198, 408);

struct gfdParticle_tag
{
    s32 posX;
    f32 posY;
    s32 posZ;
    f32 scale;
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    f32 rotW;
    f32 offsetX;
    f32 offsetY;
    f32 offsetZ;
    f32 offsetW;
    f32 life;
    f32 angle;
    f32 rangeA;
    f32 rangeB;
};
SIZE_ASSERT(gfdParticle_tag, 64);
OFFSET_ASSERT(gfdParticle_tag, posX, 0);
OFFSET_ASSERT(gfdParticle_tag, posY, 4);
OFFSET_ASSERT(gfdParticle_tag, posZ, 8);
OFFSET_ASSERT(gfdParticle_tag, scale, 12);
OFFSET_ASSERT(gfdParticle_tag, rotX, 16);
OFFSET_ASSERT(gfdParticle_tag, rotY, 20);
OFFSET_ASSERT(gfdParticle_tag, rotZ, 24);
OFFSET_ASSERT(gfdParticle_tag, rotW, 28);
OFFSET_ASSERT(gfdParticle_tag, offsetX, 32);
OFFSET_ASSERT(gfdParticle_tag, offsetY, 36);
OFFSET_ASSERT(gfdParticle_tag, offsetZ, 40);
OFFSET_ASSERT(gfdParticle_tag, offsetW, 44);
OFFSET_ASSERT(gfdParticle_tag, life, 48);
OFFSET_ASSERT(gfdParticle_tag, angle, 52);
OFFSET_ASSERT(gfdParticle_tag, rangeA, 56);
OFFSET_ASSERT(gfdParticle_tag, rangeB, 60);

#ifdef __cplusplus
extern "C" {
#endif
void gfdEmitterDataRead(gfdStream_tag *a0, gfdEmitterData_tag *a1);
s64 gfdEmitterDataWrite(gfdStream_tag *a1, gfdEmitterDataSave_tag *a1_);
void gfdEmitterSpawnUpdate(gfdEmitterState_tag *a0, f32 a1);
f32 gfdEmitterSizeScaleParams(gfdEmitterScale_tag *a0, f32 a1);
void gfdEmitterSpawnSet(gfdEmitterSpawnState_tag *a1, u32 index, f32 a3);
void gfdParticleInitPose(f32 *a0, gfdEmitterTransform_tag *a1, u32 *a2);
void gfdEmitterDataExtRead(gfdStream_tag *a0, gfdEmitterDataExt_tag *a1);
s64 gfdEmitterDataExtWrite(gfdStream_tag *a1, gfdRange_tag *a1_);
void gfdEmitterParticlesUpdate(gfdEmitterState_tag *a0, f32 a1);
f32 gfdEmitterColorScaleParams(gfdEmitterScale_tag *a0, f32 a1);
void gfdEmitterBatchSpawn(gfdEmitterBatch_tag *a1, u32 a1_, f32 a3);
void gfdParticleInit(gfdParticle_tag *a0, gfdEmitterParams_tag *a1, u32 *a2, f32 a3);
void gfdEmitterDataFullRead(gfdStream_tag *a0, gfdEmitterDataFull_tag *a1);
s64 gfdEmitterDataFullWrite(gfdStream_tag *a1, gfdEmitterDataFullSave_tag *a1_);
void gfdEmitterRotParticlesUpdate(gfdEmitterState_tag *a0, f32 a1);
#ifdef __cplusplus
}
#endif
