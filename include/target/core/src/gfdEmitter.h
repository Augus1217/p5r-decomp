#pragma once

#include "types.h"
#include "forward.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"

/// Size 0x20.
typedef struct gfdEmitterBatch_tag
{
    u8 unk0[8]; ///< 0x0
    s64 baseIndex; ///< 0x8
    s64 pParticles; ///< 0x10
    s64 pParams; ///< 0x18
} gfdEmitterBatch;
SIZE_ASSERT(gfdEmitterBatch, 32);
OFFSET_ASSERT(gfdEmitterBatch, unk0, 0);
OFFSET_ASSERT(gfdEmitterBatch, baseIndex, 8);
OFFSET_ASSERT(gfdEmitterBatch, pParticles, 16);
OFFSET_ASSERT(gfdEmitterBatch, pParams, 24);

/// Size 0x20.
typedef struct gfdEmitterBounds_tag
{
    u8 unk0[12]; ///< 0x0
    f32 unkc; ///< 0xC
    u8 unk10[12]; ///< 0x10
    f32 unk1c; ///< 0x1C
} gfdEmitterBounds;
SIZE_ASSERT(gfdEmitterBounds, 32);
OFFSET_ASSERT(gfdEmitterBounds, unk0, 0);
OFFSET_ASSERT(gfdEmitterBounds, unkc, 12);
OFFSET_ASSERT(gfdEmitterBounds, unk10, 16);
OFFSET_ASSERT(gfdEmitterBounds, unk1c, 28);

/// Size 0x1A0.
typedef struct gfdEmitterDataExt_tag
{
    u8 unk0[368]; ///< 0x0
    gfdRange scaleRange; ///< 0x170
    void *posRange; ///< 0x178
    void *velRange; ///< 0x180
    gfdRange rotRange; ///< 0x188
    f32 rotBase; ///< 0x190
    s32 mode; ///< 0x194
    f32 rotSpeed; ///< 0x198
    u8 pad_19c[4]; ///< 0x19C
} gfdEmitterDataExt;
SIZE_ASSERT(gfdEmitterDataExt, 416);
OFFSET_ASSERT(gfdEmitterDataExt, unk0, 0);
OFFSET_ASSERT(gfdEmitterDataExt, scaleRange, 368);
OFFSET_ASSERT(gfdEmitterDataExt, posRange, 376);
OFFSET_ASSERT(gfdEmitterDataExt, velRange, 384);
OFFSET_ASSERT(gfdEmitterDataExt, rotRange, 392);
OFFSET_ASSERT(gfdEmitterDataExt, rotBase, 400);
OFFSET_ASSERT(gfdEmitterDataExt, mode, 404);
OFFSET_ASSERT(gfdEmitterDataExt, rotSpeed, 408);

/// Size 0x190.
typedef struct gfdEmitterDataFullSave_tag
{
    u8 unk0[8]; ///< 0x0
    gfdRange lifeRange; ///< 0x8
    u8 unk10[352]; ///< 0x10
    f32 startTime; ///< 0x170
    gfdRange posRange; ///< 0x174
    gfdRange velRange; ///< 0x17C
    gfdRange rotRange; ///< 0x184
    f32 endTime; ///< 0x18C
} gfdEmitterDataFullSave;
SIZE_ASSERT(gfdEmitterDataFullSave, 400);
OFFSET_ASSERT(gfdEmitterDataFullSave, unk0, 0);
OFFSET_ASSERT(gfdEmitterDataFullSave, lifeRange, 8);
OFFSET_ASSERT(gfdEmitterDataFullSave, unk10, 16);
OFFSET_ASSERT(gfdEmitterDataFullSave, startTime, 368);
OFFSET_ASSERT(gfdEmitterDataFullSave, posRange, 372);
OFFSET_ASSERT(gfdEmitterDataFullSave, velRange, 380);
OFFSET_ASSERT(gfdEmitterDataFullSave, rotRange, 388);
OFFSET_ASSERT(gfdEmitterDataFullSave, endTime, 396);

/// Size 0x1A0.
typedef struct gfdEmitterDataFull_tag
{
    u8 unk0[368]; ///< 0x0
    f32 startTime; ///< 0x170
    gfdRange posRange; ///< 0x174
    gfdRange velRange; ///< 0x17C
    gfdRange scaleRange; ///< 0x184
    f32 endTime; ///< 0x18C
    gfdRange rotRange; ///< 0x190
    f32 lifeRange; ///< 0x198
    s32 lifeMode; ///< 0x19C
} gfdEmitterDataFull;
SIZE_ASSERT(gfdEmitterDataFull, 416);
OFFSET_ASSERT(gfdEmitterDataFull, unk0, 0);
OFFSET_ASSERT(gfdEmitterDataFull, startTime, 368);
OFFSET_ASSERT(gfdEmitterDataFull, posRange, 372);
OFFSET_ASSERT(gfdEmitterDataFull, velRange, 380);
OFFSET_ASSERT(gfdEmitterDataFull, scaleRange, 388);
OFFSET_ASSERT(gfdEmitterDataFull, endTime, 396);
OFFSET_ASSERT(gfdEmitterDataFull, rotRange, 400);
OFFSET_ASSERT(gfdEmitterDataFull, lifeRange, 408);
OFFSET_ASSERT(gfdEmitterDataFull, lifeMode, 412);

/// Size 0x174.
typedef struct gfdEmitterDataSave_tag
{
    u8 unk0[8]; ///< 0x0
    gfdRange posRange; ///< 0x8
    gfdRange velRange; ///< 0x10
    gfdRange sizeRange; ///< 0x18
    gfdRange alphaRange; ///< 0x20
    u8 unk28[328]; ///< 0x28
    f32 startTime; ///< 0x170
} gfdEmitterDataSave;
SIZE_ASSERT(gfdEmitterDataSave, 372);
OFFSET_ASSERT(gfdEmitterDataSave, unk0, 0);
OFFSET_ASSERT(gfdEmitterDataSave, posRange, 8);
OFFSET_ASSERT(gfdEmitterDataSave, velRange, 16);
OFFSET_ASSERT(gfdEmitterDataSave, sizeRange, 24);
OFFSET_ASSERT(gfdEmitterDataSave, alphaRange, 32);
OFFSET_ASSERT(gfdEmitterDataSave, unk28, 40);
OFFSET_ASSERT(gfdEmitterDataSave, startTime, 368);

/// Size 0x184.
typedef struct gfdEmitterData_tag
{
    u8 unk0[8]; ///< 0x0
    gfdRange posRange; ///< 0x8
    gfdRange velRange; ///< 0x10
    u8 unk18[344]; ///< 0x18
    f32 startTime; ///< 0x170
    gfdRange rateRange; ///< 0x174
    f32 rateBase; ///< 0x17C
    s32 rateMode; ///< 0x180
} gfdEmitterData;
SIZE_ASSERT(gfdEmitterData, 388);
OFFSET_ASSERT(gfdEmitterData, unk0, 0);
OFFSET_ASSERT(gfdEmitterData, posRange, 8);
OFFSET_ASSERT(gfdEmitterData, velRange, 16);
OFFSET_ASSERT(gfdEmitterData, unk18, 24);
OFFSET_ASSERT(gfdEmitterData, startTime, 368);
OFFSET_ASSERT(gfdEmitterData, rateRange, 372);
OFFSET_ASSERT(gfdEmitterData, rateBase, 380);
OFFSET_ASSERT(gfdEmitterData, rateMode, 384);

/// Size 0x1A0.
typedef struct gfdEmitterParams_tag
{
    f32 axisXx; ///< 0x0
    f32 axisXy; ///< 0x4
    f32 axisXz; ///< 0x8
    f32 axisXw; ///< 0xC
    f32 axisYx; ///< 0x10
    f32 axisYy; ///< 0x14
    f32 axisYz; ///< 0x18
    f32 axisYw; ///< 0x1C
    f32 axisZx; ///< 0x20
    f32 axisZy; ///< 0x24
    f32 axisZz; ///< 0x28
    f32 axisZw; ///< 0x2C
    f32 originX; ///< 0x30
    f32 originY; ///< 0x34
    f32 originZ; ///< 0x38
    f32 originW; ///< 0x3C
    f32 lifeTime; ///< 0x40
    f32 spawnBase; ///< 0x44
    f32 spawnRate; ///< 0x48
    u8 unk4c[272]; ///< 0x4C
    u8 flags; ///< 0x15C
    u8 unk15d[3]; ///< 0x15D
    f32 timeScale; ///< 0x160
    u8 unk164[12]; ///< 0x164
    f32 initSpeed; ///< 0x170
    f32 speedMin; ///< 0x174
    f32 speedRand; ///< 0x178
    f32 targetMin; ///< 0x17C
    f32 targetRand; ///< 0x180
    f32 angleMin; ///< 0x184
    f32 angleRand; ///< 0x188
    f32 dampCoef; ///< 0x18C
    f32 scaleMin; ///< 0x190
    f32 scaleRand; ///< 0x194
    f32 alphaMin; ///< 0x198
    f32 alphaRand; ///< 0x19C
} gfdEmitterParams;
SIZE_ASSERT(gfdEmitterParams, 416);
OFFSET_ASSERT(gfdEmitterParams, axisXx, 0);
OFFSET_ASSERT(gfdEmitterParams, axisXy, 4);
OFFSET_ASSERT(gfdEmitterParams, axisXz, 8);
OFFSET_ASSERT(gfdEmitterParams, axisXw, 12);
OFFSET_ASSERT(gfdEmitterParams, axisYx, 16);
OFFSET_ASSERT(gfdEmitterParams, axisYy, 20);
OFFSET_ASSERT(gfdEmitterParams, axisYz, 24);
OFFSET_ASSERT(gfdEmitterParams, axisYw, 28);
OFFSET_ASSERT(gfdEmitterParams, axisZx, 32);
OFFSET_ASSERT(gfdEmitterParams, axisZy, 36);
OFFSET_ASSERT(gfdEmitterParams, axisZz, 40);
OFFSET_ASSERT(gfdEmitterParams, axisZw, 44);
OFFSET_ASSERT(gfdEmitterParams, originX, 48);
OFFSET_ASSERT(gfdEmitterParams, originY, 52);
OFFSET_ASSERT(gfdEmitterParams, originZ, 56);
OFFSET_ASSERT(gfdEmitterParams, originW, 60);
OFFSET_ASSERT(gfdEmitterParams, lifeTime, 64);
OFFSET_ASSERT(gfdEmitterParams, spawnBase, 68);
OFFSET_ASSERT(gfdEmitterParams, spawnRate, 72);
OFFSET_ASSERT(gfdEmitterParams, unk4c, 76);
OFFSET_ASSERT(gfdEmitterParams, flags, 348);
OFFSET_ASSERT(gfdEmitterParams, unk15d, 349);
OFFSET_ASSERT(gfdEmitterParams, timeScale, 352);
OFFSET_ASSERT(gfdEmitterParams, unk164, 356);
OFFSET_ASSERT(gfdEmitterParams, initSpeed, 368);
OFFSET_ASSERT(gfdEmitterParams, speedMin, 372);
OFFSET_ASSERT(gfdEmitterParams, speedRand, 376);
OFFSET_ASSERT(gfdEmitterParams, targetMin, 380);
OFFSET_ASSERT(gfdEmitterParams, targetRand, 384);
OFFSET_ASSERT(gfdEmitterParams, angleMin, 388);
OFFSET_ASSERT(gfdEmitterParams, angleRand, 392);
OFFSET_ASSERT(gfdEmitterParams, dampCoef, 396);
OFFSET_ASSERT(gfdEmitterParams, scaleMin, 400);
OFFSET_ASSERT(gfdEmitterParams, scaleRand, 404);
OFFSET_ASSERT(gfdEmitterParams, alphaMin, 408);
OFFSET_ASSERT(gfdEmitterParams, alphaRand, 412);

/// Size 0x40.
typedef struct gfdEmitterSpawnState_tag
{
    u8 unk0[28]; ///< 0x0
    u32 spawnCount; ///< 0x1C
    u8 unk20[8]; ///< 0x20
    s64 pItemArray; ///< 0x28
    s64 pParticles; ///< 0x30
    s64 pSpawners; ///< 0x38
} gfdEmitterSpawnState;
SIZE_ASSERT(gfdEmitterSpawnState, 64);
OFFSET_ASSERT(gfdEmitterSpawnState, unk0, 0);
OFFSET_ASSERT(gfdEmitterSpawnState, spawnCount, 28);
OFFSET_ASSERT(gfdEmitterSpawnState, unk20, 32);
OFFSET_ASSERT(gfdEmitterSpawnState, pItemArray, 40);
OFFSET_ASSERT(gfdEmitterSpawnState, pParticles, 48);
OFFSET_ASSERT(gfdEmitterSpawnState, pSpawners, 56);

/// Size 0x40.
typedef struct gfdEmitterState_tag
{
    u8 unk0[4]; ///< 0x0
    s32 particleCount; ///< 0x4
    u8 unk8[4]; ///< 0x8
    s32 spawnCount; ///< 0xC
    f32 seed; ///< 0x10
    f32 spawnAccum; ///< 0x14
    u8 unk18[4]; ///< 0x18
    s32 nextParticle; ///< 0x1C
    u8 unk20[4]; ///< 0x20
    s32 flags; ///< 0x24
    gfdEmitterBounds *pSlot; ///< 0x28
    s64 pParticle; ///< 0x30
    s64 pParams; ///< 0x38
} gfdEmitterState;
SIZE_ASSERT(gfdEmitterState, 64);
OFFSET_ASSERT(gfdEmitterState, unk0, 0);
OFFSET_ASSERT(gfdEmitterState, particleCount, 4);
OFFSET_ASSERT(gfdEmitterState, unk8, 8);
OFFSET_ASSERT(gfdEmitterState, spawnCount, 12);
OFFSET_ASSERT(gfdEmitterState, seed, 16);
OFFSET_ASSERT(gfdEmitterState, spawnAccum, 20);
OFFSET_ASSERT(gfdEmitterState, unk18, 24);
OFFSET_ASSERT(gfdEmitterState, nextParticle, 28);
OFFSET_ASSERT(gfdEmitterState, unk20, 32);
OFFSET_ASSERT(gfdEmitterState, flags, 36);
OFFSET_ASSERT(gfdEmitterState, pSlot, 40);
OFFSET_ASSERT(gfdEmitterState, pParticle, 48);
OFFSET_ASSERT(gfdEmitterState, pParams, 56);

/// Size 0x19C.
typedef struct gfdEmitterTransform_tag
{
    f32 axisXx; ///< 0x0
    f32 axisXy; ///< 0x4
    f32 axisXz; ///< 0x8
    f32 axisXw; ///< 0xC
    f32 axisYx; ///< 0x10
    f32 axisYy; ///< 0x14
    f32 axisYz; ///< 0x18
    f32 axisYw; ///< 0x1C
    f32 axisZx; ///< 0x20
    f32 axisZy; ///< 0x24
    f32 axisZz; ///< 0x28
    f32 axisZw; ///< 0x2C
    f32 originX; ///< 0x30
    f32 originY; ///< 0x34
    f32 originZ; ///< 0x38
    u8 unk3c[288]; ///< 0x3C
    s32 flags; ///< 0x15C
    u8 unk160[16]; ///< 0x160
    f32 scaleMin; ///< 0x170
    f32 scaleRand; ///< 0x174
    f32 angleMin; ///< 0x178
    f32 angleRand; ///< 0x17C
    f32 rotMin; ///< 0x180
    f32 rotRand; ///< 0x184
    f32 jitterMin; ///< 0x188
    f32 jitterRand; ///< 0x18C
    f32 heightMin; ///< 0x190
    f32 heightRand; ///< 0x194
    u8 unk198[4]; ///< 0x198
} gfdEmitterTransform;
SIZE_ASSERT(gfdEmitterTransform, 412);
OFFSET_ASSERT(gfdEmitterTransform, axisXx, 0);
OFFSET_ASSERT(gfdEmitterTransform, axisXy, 4);
OFFSET_ASSERT(gfdEmitterTransform, axisXz, 8);
OFFSET_ASSERT(gfdEmitterTransform, axisXw, 12);
OFFSET_ASSERT(gfdEmitterTransform, axisYx, 16);
OFFSET_ASSERT(gfdEmitterTransform, axisYy, 20);
OFFSET_ASSERT(gfdEmitterTransform, axisYz, 24);
OFFSET_ASSERT(gfdEmitterTransform, axisYw, 28);
OFFSET_ASSERT(gfdEmitterTransform, axisZx, 32);
OFFSET_ASSERT(gfdEmitterTransform, axisZy, 36);
OFFSET_ASSERT(gfdEmitterTransform, axisZz, 40);
OFFSET_ASSERT(gfdEmitterTransform, axisZw, 44);
OFFSET_ASSERT(gfdEmitterTransform, originX, 48);
OFFSET_ASSERT(gfdEmitterTransform, originY, 52);
OFFSET_ASSERT(gfdEmitterTransform, originZ, 56);
OFFSET_ASSERT(gfdEmitterTransform, unk3c, 60);
OFFSET_ASSERT(gfdEmitterTransform, flags, 348);
OFFSET_ASSERT(gfdEmitterTransform, unk160, 352);
OFFSET_ASSERT(gfdEmitterTransform, scaleMin, 368);
OFFSET_ASSERT(gfdEmitterTransform, scaleRand, 372);
OFFSET_ASSERT(gfdEmitterTransform, angleMin, 376);
OFFSET_ASSERT(gfdEmitterTransform, angleRand, 380);
OFFSET_ASSERT(gfdEmitterTransform, rotMin, 384);
OFFSET_ASSERT(gfdEmitterTransform, rotRand, 388);
OFFSET_ASSERT(gfdEmitterTransform, jitterMin, 392);
OFFSET_ASSERT(gfdEmitterTransform, jitterRand, 396);
OFFSET_ASSERT(gfdEmitterTransform, heightMin, 400);
OFFSET_ASSERT(gfdEmitterTransform, heightRand, 404);
OFFSET_ASSERT(gfdEmitterTransform, unk198, 408);

/// Size 0x40.
typedef struct gfdParticle_tag
{
    s32 posX; ///< 0x0
    f32 posY; ///< 0x4
    s32 posZ; ///< 0x8
    f32 scale; ///< 0xC
    f32 rotX; ///< 0x10
    f32 rotY; ///< 0x14
    f32 rotZ; ///< 0x18
    f32 rotW; ///< 0x1C
    f32 offsetX; ///< 0x20
    f32 offsetY; ///< 0x24
    f32 offsetZ; ///< 0x28
    f32 offsetW; ///< 0x2C
    f32 life; ///< 0x30
    f32 angle; ///< 0x34
    f32 rangeA; ///< 0x38
    f32 rangeB; ///< 0x3C
} gfdParticle;
SIZE_ASSERT(gfdParticle, 64);
OFFSET_ASSERT(gfdParticle, posX, 0);
OFFSET_ASSERT(gfdParticle, posY, 4);
OFFSET_ASSERT(gfdParticle, posZ, 8);
OFFSET_ASSERT(gfdParticle, scale, 12);
OFFSET_ASSERT(gfdParticle, rotX, 16);
OFFSET_ASSERT(gfdParticle, rotY, 20);
OFFSET_ASSERT(gfdParticle, rotZ, 24);
OFFSET_ASSERT(gfdParticle, rotW, 28);
OFFSET_ASSERT(gfdParticle, offsetX, 32);
OFFSET_ASSERT(gfdParticle, offsetY, 36);
OFFSET_ASSERT(gfdParticle, offsetZ, 40);
OFFSET_ASSERT(gfdParticle, offsetW, 44);
OFFSET_ASSERT(gfdParticle, life, 48);
OFFSET_ASSERT(gfdParticle, angle, 52);
OFFSET_ASSERT(gfdParticle, rangeA, 56);
OFFSET_ASSERT(gfdParticle, rangeB, 60);

#ifdef __cplusplus
extern "C" {
#endif
void gfdEmitterDataRead(gfdStream *pStream, gfdEmitterData *pData);
s64 gfdEmitterDataWrite(gfdStream *pStream, gfdEmitterDataSave *pData);
void gfdEmitterSpawnUpdate(gfdEmitterState *a0, f32 a1);
f32 gfdEmitterSizeScaleParams(gfdEmitterScale *pScale, f32 scale);
void gfdEmitterSpawnSet(gfdEmitterSpawnState *pState, u32 index, f32 time);
void gfdParticleInitPose(f32 *a0, gfdEmitterTransform *a1, u32 *a2);
void gfdEmitterDataExtRead(gfdStream *pStream, gfdEmitterDataExt *pData);
s64 gfdEmitterDataExtWrite(gfdStream *a1, gfdRange *a2);
void gfdEmitterParticlesUpdate(gfdEmitterState *pState, f32 deltaTime);
f32 gfdEmitterColorScaleParams(gfdEmitterScale *pScale, f32 scale);
void gfdEmitterBatchSpawn(gfdEmitterBatch *pBatch, u32 index, f32 time);
void gfdParticleInit(gfdParticle *a0, gfdEmitterParams *a1, u32 *a2, f32 a3);
void gfdEmitterDataFullRead(gfdStream *pStream, gfdEmitterDataFull *pData);
s64 gfdEmitterDataFullWrite(gfdStream *pStream, gfdEmitterDataFullSave *pData);
void gfdEmitterRotParticlesUpdate(gfdEmitterState *pState, f32 deltaTime);
#ifdef __cplusplus
}
#endif
