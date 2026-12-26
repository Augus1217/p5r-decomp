#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPostEffect.h"

/// Size 0x8.
typedef struct gfdEPLAdjustment_tag
{
    f32 scale; ///< 0x0
    f32 speed; ///< 0x4
} gfdEPLAdjustment;
SIZE_ASSERT(gfdEPLAdjustment, 8);
OFFSET_ASSERT(gfdEPLAdjustment, scale, 0);
OFFSET_ASSERT(gfdEPLAdjustment, speed, 4);

/// Size 0x50.
typedef struct gfdEPLBehaviorEmitterParams_tag
{
    _VmathMatrix4 transform; ///< 0x0
    f32 life; ///< 0x40
    gfdRange count; ///< 0x44
    u8 unk4c[4]; ///< 0x4C
} gfdEPLBehaviorEmitterParams;
SIZE_ASSERT(gfdEPLBehaviorEmitterParams, 80);
OFFSET_ASSERT(gfdEPLBehaviorEmitterParams, transform, 0);
OFFSET_ASSERT(gfdEPLBehaviorEmitterParams, life, 64);
OFFSET_ASSERT(gfdEPLBehaviorEmitterParams, count, 68);
OFFSET_ASSERT(gfdEPLBehaviorEmitterParams, unk4c, 76);

/// Size 0x78.
typedef struct gfdEPLBehaviorColorParams_tag
{
    gfdCurve4 curve4; ///< 0x0
    f32 alpha; ///< 0x64
    gfdFade fade; ///< 0x68
    f32 random; ///< 0x70
    s32 blend; ///< 0x74
} gfdEPLBehaviorColorParams;
SIZE_ASSERT(gfdEPLBehaviorColorParams, 120);
OFFSET_ASSERT(gfdEPLBehaviorColorParams, curve4, 0);
OFFSET_ASSERT(gfdEPLBehaviorColorParams, alpha, 100);
OFFSET_ASSERT(gfdEPLBehaviorColorParams, fade, 104);
OFFSET_ASSERT(gfdEPLBehaviorColorParams, random, 112);
OFFSET_ASSERT(gfdEPLBehaviorColorParams, blend, 116);

/// Size 0x6C.
typedef struct gfdEPLBehaviorScaleParams_tag
{
    gfdCurve4 curve4; ///< 0x0
    gfdCommonVec2 rate; ///< 0x64
} gfdEPLBehaviorScaleParams;
SIZE_ASSERT(gfdEPLBehaviorScaleParams, 108);
OFFSET_ASSERT(gfdEPLBehaviorScaleParams, curve4, 0);
OFFSET_ASSERT(gfdEPLBehaviorScaleParams, rate, 100);

/// Size 0x18.
typedef struct gfdEPLBehaviorRotateParams_tag
{
    gfdRange start; ///< 0x0
    gfdRange speed; ///< 0x8
    f32 accele; ///< 0x10
    s32 type; ///< 0x14
} gfdEPLBehaviorRotateParams;
SIZE_ASSERT(gfdEPLBehaviorRotateParams, 24);
OFFSET_ASSERT(gfdEPLBehaviorRotateParams, start, 0);
OFFSET_ASSERT(gfdEPLBehaviorRotateParams, speed, 8);
OFFSET_ASSERT(gfdEPLBehaviorRotateParams, accele, 16);
OFFSET_ASSERT(gfdEPLBehaviorRotateParams, type, 20);

/// Size 0x8.
typedef struct gfdEPLBehaviorBlurParams_tag
{
    s32 length; ///< 0x0
    f32 interval; ///< 0x4
} gfdEPLBehaviorBlurParams;
SIZE_ASSERT(gfdEPLBehaviorBlurParams, 8);
OFFSET_ASSERT(gfdEPLBehaviorBlurParams, length, 0);
OFFSET_ASSERT(gfdEPLBehaviorBlurParams, interval, 4);

/// Size 0x170.
typedef struct gfdEPLBehaviorBasicParams_tag
{
    gfdEPLBehaviorEmitterParams emitter; ///< 0x0
    gfdEPLBehaviorColorParams color; ///< 0x50
    gfdEPLBehaviorScaleParams scale; ///< 0xC8
    gfdEPLBehaviorRotateParams rotate; ///< 0x134
    gfdEPLBehaviorBlurParams blur; ///< 0x14C
    gfdEPLAdjustment adjust; ///< 0x154
    s32 flags; ///< 0x15C
    f32 life; ///< 0x160
    s32 seed; ///< 0x164
    u8 unk168[8]; ///< 0x168
} gfdEPLBehaviorBasicParams;
SIZE_ASSERT(gfdEPLBehaviorBasicParams, 368);
OFFSET_ASSERT(gfdEPLBehaviorBasicParams, emitter, 0);
OFFSET_ASSERT(gfdEPLBehaviorBasicParams, color, 80);
OFFSET_ASSERT(gfdEPLBehaviorBasicParams, scale, 200);
OFFSET_ASSERT(gfdEPLBehaviorBasicParams, rotate, 308);
OFFSET_ASSERT(gfdEPLBehaviorBasicParams, blur, 332);
OFFSET_ASSERT(gfdEPLBehaviorBasicParams, adjust, 340);
OFFSET_ASSERT(gfdEPLBehaviorBasicParams, flags, 348);
OFFSET_ASSERT(gfdEPLBehaviorBasicParams, life, 352);
OFFSET_ASSERT(gfdEPLBehaviorBasicParams, seed, 356);
OFFSET_ASSERT(gfdEPLBehaviorBasicParams, unk168, 360);

/// Size 0x168.
typedef struct gfdEPLBehaviorCreateParams_tag
{
    u8 unk0[332]; ///< 0x0
    s32 stride; ///< 0x14C
    u8 unk150[12]; ///< 0x150
    u8 flags; ///< 0x15C
    u8 unk15d[7]; ///< 0x15D
    s32 mode; ///< 0x164
} gfdEPLBehaviorCreateParams;
SIZE_ASSERT(gfdEPLBehaviorCreateParams, 360);
OFFSET_ASSERT(gfdEPLBehaviorCreateParams, unk0, 0);
OFFSET_ASSERT(gfdEPLBehaviorCreateParams, stride, 332);
OFFSET_ASSERT(gfdEPLBehaviorCreateParams, unk150, 336);
OFFSET_ASSERT(gfdEPLBehaviorCreateParams, flags, 348);
OFFSET_ASSERT(gfdEPLBehaviorCreateParams, unk15d, 349);
OFFSET_ASSERT(gfdEPLBehaviorCreateParams, mode, 356);

/// Size 0x40.
typedef struct gfdEPLBehaviorEmitter_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pMatrix; ///< 0x38
} gfdEPLBehaviorEmitter;
SIZE_ASSERT(gfdEPLBehaviorEmitter, 64);
OFFSET_ASSERT(gfdEPLBehaviorEmitter, unk0, 0);
OFFSET_ASSERT(gfdEPLBehaviorEmitter, pMatrix, 56);

/// Size 0x174.
typedef struct gfdEPLBehaviorFloatRangeParams_tag
{
    u8 unk0[8]; ///< 0x0
    gfdRange rangeA; ///< 0x8
    gfdRange rangeB; ///< 0x10
    gfdRange rangeC; ///< 0x18
    gfdRange rangeD; ///< 0x20
    u8 unk28[328]; ///< 0x28
    f32 rangeScale; ///< 0x170
} gfdEPLBehaviorFloatRangeParams;
SIZE_ASSERT(gfdEPLBehaviorFloatRangeParams, 372);
OFFSET_ASSERT(gfdEPLBehaviorFloatRangeParams, unk0, 0);
OFFSET_ASSERT(gfdEPLBehaviorFloatRangeParams, rangeA, 8);
OFFSET_ASSERT(gfdEPLBehaviorFloatRangeParams, rangeB, 16);
OFFSET_ASSERT(gfdEPLBehaviorFloatRangeParams, rangeC, 24);
OFFSET_ASSERT(gfdEPLBehaviorFloatRangeParams, rangeD, 32);
OFFSET_ASSERT(gfdEPLBehaviorFloatRangeParams, unk28, 40);
OFFSET_ASSERT(gfdEPLBehaviorFloatRangeParams, rangeScale, 368);

/// Size 0x174.
typedef struct gfdEPLBehaviorFloatRangeSaveParams_tag
{
    u8 unk0[8]; ///< 0x0
    gfdRange rangeA; ///< 0x8
    gfdRange rangeB; ///< 0x10
    gfdRange rangeC; ///< 0x18
    gfdRange rangeD; ///< 0x20
    u8 unk28[328]; ///< 0x28
    f32 rangeScale; ///< 0x170
} gfdEPLBehaviorFloatRangeSaveParams;
SIZE_ASSERT(gfdEPLBehaviorFloatRangeSaveParams, 372);
OFFSET_ASSERT(gfdEPLBehaviorFloatRangeSaveParams, unk0, 0);
OFFSET_ASSERT(gfdEPLBehaviorFloatRangeSaveParams, rangeA, 8);
OFFSET_ASSERT(gfdEPLBehaviorFloatRangeSaveParams, rangeB, 16);
OFFSET_ASSERT(gfdEPLBehaviorFloatRangeSaveParams, rangeC, 24);
OFFSET_ASSERT(gfdEPLBehaviorFloatRangeSaveParams, rangeD, 32);
OFFSET_ASSERT(gfdEPLBehaviorFloatRangeSaveParams, unk28, 40);
OFFSET_ASSERT(gfdEPLBehaviorFloatRangeSaveParams, rangeScale, 368);

/// Size 0x1A0.
typedef struct gfdEPLBehaviorPairParams_tag
{
    u8 unk0[368]; ///< 0x0
    gfdRange rangeA; ///< 0x170
    void *pRange; ///< 0x178
    gfdRange rangeB; ///< 0x180
    f32 baseValue; ///< 0x188
    gfdRange rangeC; ///< 0x18C
    f32 spreadValue; ///< 0x194
    f32 randomValue; ///< 0x198
    s32 flags; ///< 0x19C
} gfdEPLBehaviorPairParams;
SIZE_ASSERT(gfdEPLBehaviorPairParams, 416);
OFFSET_ASSERT(gfdEPLBehaviorPairParams, unk0, 0);
OFFSET_ASSERT(gfdEPLBehaviorPairParams, rangeA, 368);
OFFSET_ASSERT(gfdEPLBehaviorPairParams, pRange, 376);
OFFSET_ASSERT(gfdEPLBehaviorPairParams, rangeB, 384);
OFFSET_ASSERT(gfdEPLBehaviorPairParams, baseValue, 392);
OFFSET_ASSERT(gfdEPLBehaviorPairParams, rangeC, 396);
OFFSET_ASSERT(gfdEPLBehaviorPairParams, spreadValue, 404);
OFFSET_ASSERT(gfdEPLBehaviorPairParams, randomValue, 408);
OFFSET_ASSERT(gfdEPLBehaviorPairParams, flags, 412);

/// Size 0x198.
typedef struct gfdEPLBehaviorPairSaveParams_tag
{
    u8 unk0[368]; ///< 0x0
    gfdRange rangeA; ///< 0x170
    gfdRange rangeB; ///< 0x178
    gfdRange rangeC; ///< 0x180
    f32 baseValue; ///< 0x188
    gfdRange rangeD; ///< 0x18C
    f32 spreadValue; ///< 0x194
} gfdEPLBehaviorPairSaveParams;
SIZE_ASSERT(gfdEPLBehaviorPairSaveParams, 408);
OFFSET_ASSERT(gfdEPLBehaviorPairSaveParams, unk0, 0);
OFFSET_ASSERT(gfdEPLBehaviorPairSaveParams, rangeA, 368);
OFFSET_ASSERT(gfdEPLBehaviorPairSaveParams, rangeB, 376);
OFFSET_ASSERT(gfdEPLBehaviorPairSaveParams, rangeC, 384);
OFFSET_ASSERT(gfdEPLBehaviorPairSaveParams, baseValue, 392);
OFFSET_ASSERT(gfdEPLBehaviorPairSaveParams, rangeD, 396);
OFFSET_ASSERT(gfdEPLBehaviorPairSaveParams, spreadValue, 404);

/// Size 0x168.
typedef struct gfdEPLBehaviorParamsStream_tag
{
    u8 unk0[64]; ///< 0x0
    f32 rateBase; ///< 0x40
    gfdRange rateRange; ///< 0x44
    u8 unk4c[4]; ///< 0x4C
    gfdCurve4 rateCurve; ///< 0x50
    f32 speedBase; ///< 0xB4
    gfdEPLFadeRange speedFade; ///< 0xB8
    f32 speedRandom; ///< 0xC0
    s32 emitMode; ///< 0xC4
    gfdCurve4 speedCurve; ///< 0xC8
    f32 scaleBase; ///< 0x12C
    f32 scaleRandom; ///< 0x130
    gfdRange scaleRange; ///< 0x134
    gfdRange alphaRange; ///< 0x13C
    f32 alphaBase; ///< 0x144
    s32 colorMode; ///< 0x148
    s32 loopCount; ///< 0x14C
    f32 angleBase; ///< 0x150
    f32 angleRandom; ///< 0x154
    f32 timeBase; ///< 0x158
    s32 flags; ///< 0x15C
    f32 lifeTime; ///< 0x160
    s32 mode; ///< 0x164
} gfdEPLBehaviorParamsStream;
SIZE_ASSERT(gfdEPLBehaviorParamsStream, 360);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream, unk0, 0);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream, rateBase, 64);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream, rateRange, 68);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream, unk4c, 76);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream, rateCurve, 80);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream, speedBase, 180);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream, speedFade, 184);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream, speedRandom, 192);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream, emitMode, 196);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream, speedCurve, 200);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream, scaleBase, 300);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream, scaleRandom, 304);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream, scaleRange, 308);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream, alphaRange, 316);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream, alphaBase, 324);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream, colorMode, 328);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream, loopCount, 332);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream, angleBase, 336);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream, angleRandom, 340);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream, timeBase, 344);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream, flags, 348);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream, lifeTime, 352);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream, mode, 356);

/// Size 0x40.
typedef struct gfdEPLBehaviorParticle_tag
{
    s32 posX; ///< 0x0
    s32 posY; ///< 0x4
    u8 unk8[4]; ///< 0x8
    f32 velX; ///< 0xC
    f32 axisX; ///< 0x10
    f32 axisY; ///< 0x14
    f32 axisZ; ///< 0x18
    f32 axisW; ///< 0x1C
    f32 offsetX; ///< 0x20
    f32 offsetY; ///< 0x24
    f32 offsetZ; ///< 0x28
    f32 offsetW; ///< 0x2C
    f32 velY; ///< 0x30
    f32 lifeBase; ///< 0x34
    f32 angle; ///< 0x38
    f32 sizeBase; ///< 0x3C
} gfdEPLBehaviorParticle;
SIZE_ASSERT(gfdEPLBehaviorParticle, 64);
OFFSET_ASSERT(gfdEPLBehaviorParticle, posX, 0);
OFFSET_ASSERT(gfdEPLBehaviorParticle, posY, 4);
OFFSET_ASSERT(gfdEPLBehaviorParticle, unk8, 8);
OFFSET_ASSERT(gfdEPLBehaviorParticle, velX, 12);
OFFSET_ASSERT(gfdEPLBehaviorParticle, axisX, 16);
OFFSET_ASSERT(gfdEPLBehaviorParticle, axisY, 20);
OFFSET_ASSERT(gfdEPLBehaviorParticle, axisZ, 24);
OFFSET_ASSERT(gfdEPLBehaviorParticle, axisW, 28);
OFFSET_ASSERT(gfdEPLBehaviorParticle, offsetX, 32);
OFFSET_ASSERT(gfdEPLBehaviorParticle, offsetY, 36);
OFFSET_ASSERT(gfdEPLBehaviorParticle, offsetZ, 40);
OFFSET_ASSERT(gfdEPLBehaviorParticle, offsetW, 44);
OFFSET_ASSERT(gfdEPLBehaviorParticle, velY, 48);
OFFSET_ASSERT(gfdEPLBehaviorParticle, lifeBase, 52);
OFFSET_ASSERT(gfdEPLBehaviorParticle, angle, 56);
OFFSET_ASSERT(gfdEPLBehaviorParticle, sizeBase, 60);

/// Size 0x194.
typedef struct gfdEPLBehaviorRangeParams_tag
{
    u8 unk0[368]; ///< 0x0
    gfdRange rangeA; ///< 0x170
    gfdRange rangeB; ///< 0x178
    gfdRange rangeC; ///< 0x180
    f32 baseValue; ///< 0x188
    f32 rangeValue; ///< 0x18C
    s32 mode; ///< 0x190
} gfdEPLBehaviorRangeParams;
SIZE_ASSERT(gfdEPLBehaviorRangeParams, 404);
OFFSET_ASSERT(gfdEPLBehaviorRangeParams, unk0, 0);
OFFSET_ASSERT(gfdEPLBehaviorRangeParams, rangeA, 368);
OFFSET_ASSERT(gfdEPLBehaviorRangeParams, rangeB, 376);
OFFSET_ASSERT(gfdEPLBehaviorRangeParams, rangeC, 384);
OFFSET_ASSERT(gfdEPLBehaviorRangeParams, baseValue, 392);
OFFSET_ASSERT(gfdEPLBehaviorRangeParams, rangeValue, 396);
OFFSET_ASSERT(gfdEPLBehaviorRangeParams, mode, 400);

/// Size 0x18C.
typedef struct gfdEPLBehaviorRangeSaveParams_tag
{
    u8 unk0[368]; ///< 0x0
    gfdRange rangeA; ///< 0x170
    gfdRange rangeB; ///< 0x178
    gfdRange rangeC; ///< 0x180
    f32 baseValue; ///< 0x188
} gfdEPLBehaviorRangeSaveParams;
SIZE_ASSERT(gfdEPLBehaviorRangeSaveParams, 396);
OFFSET_ASSERT(gfdEPLBehaviorRangeSaveParams, unk0, 0);
OFFSET_ASSERT(gfdEPLBehaviorRangeSaveParams, rangeA, 368);
OFFSET_ASSERT(gfdEPLBehaviorRangeSaveParams, rangeB, 376);
OFFSET_ASSERT(gfdEPLBehaviorRangeSaveParams, rangeC, 384);
OFFSET_ASSERT(gfdEPLBehaviorRangeSaveParams, baseValue, 392);

/// Size 0x1A0.
typedef struct gfdEPLBehaviorSpawner_tag
{
    f32 axisXx; ///< 0x0
    f32 axisXy; ///< 0x4
    f32 axisXz; ///< 0x8
    f32 offsetX; ///< 0xC
    f32 axisYx; ///< 0x10
    f32 axisYy; ///< 0x14
    f32 axisYz; ///< 0x18
    f32 offsetY; ///< 0x1C
    f32 axisZx; ///< 0x20
    f32 axisZy; ///< 0x24
    f32 axisZz; ///< 0x28
    f32 offsetZ; ///< 0x2C
    s32 particleType; ///< 0x30
    s32 particleFlags; ///< 0x34
    s32 resourceId; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    f32 emitRate; ///< 0x40
    f32 emitBase; ///< 0x44
    f32 emitStep; ///< 0x48
    u8 unk4c[272]; ///< 0x4C
    u8 enabled; ///< 0x15C
    u8 unk15d[3]; ///< 0x15D
    f32 spawnRadius; ///< 0x160
    u8 unk164[12]; ///< 0x164
    f32 randBase; ///< 0x170
    f32 randRange; ///< 0x174
    f32 angleBase; ///< 0x178
    f32 angleRange; ///< 0x17C
    f32 speedBase; ///< 0x180
    f32 speedRange; ///< 0x184
    f32 accelY; ///< 0x188
    f32 sizeBase; ///< 0x18C
    f32 sizeRange; ///< 0x190
    f32 accelZ; ///< 0x194
    f32 lifeBase; ///< 0x198
    f32 lifeRange; ///< 0x19C
} gfdEPLBehaviorSpawner;
SIZE_ASSERT(gfdEPLBehaviorSpawner, 416);
OFFSET_ASSERT(gfdEPLBehaviorSpawner, axisXx, 0);
OFFSET_ASSERT(gfdEPLBehaviorSpawner, axisXy, 4);
OFFSET_ASSERT(gfdEPLBehaviorSpawner, axisXz, 8);
OFFSET_ASSERT(gfdEPLBehaviorSpawner, offsetX, 12);
OFFSET_ASSERT(gfdEPLBehaviorSpawner, axisYx, 16);
OFFSET_ASSERT(gfdEPLBehaviorSpawner, axisYy, 20);
OFFSET_ASSERT(gfdEPLBehaviorSpawner, axisYz, 24);
OFFSET_ASSERT(gfdEPLBehaviorSpawner, offsetY, 28);
OFFSET_ASSERT(gfdEPLBehaviorSpawner, axisZx, 32);
OFFSET_ASSERT(gfdEPLBehaviorSpawner, axisZy, 36);
OFFSET_ASSERT(gfdEPLBehaviorSpawner, axisZz, 40);
OFFSET_ASSERT(gfdEPLBehaviorSpawner, offsetZ, 44);
OFFSET_ASSERT(gfdEPLBehaviorSpawner, particleType, 48);
OFFSET_ASSERT(gfdEPLBehaviorSpawner, particleFlags, 52);
OFFSET_ASSERT(gfdEPLBehaviorSpawner, resourceId, 56);
OFFSET_ASSERT(gfdEPLBehaviorSpawner, unk3c, 60);
OFFSET_ASSERT(gfdEPLBehaviorSpawner, emitRate, 64);
OFFSET_ASSERT(gfdEPLBehaviorSpawner, emitBase, 68);
OFFSET_ASSERT(gfdEPLBehaviorSpawner, emitStep, 72);
OFFSET_ASSERT(gfdEPLBehaviorSpawner, unk4c, 76);
OFFSET_ASSERT(gfdEPLBehaviorSpawner, enabled, 348);
OFFSET_ASSERT(gfdEPLBehaviorSpawner, unk15d, 349);
OFFSET_ASSERT(gfdEPLBehaviorSpawner, spawnRadius, 352);
OFFSET_ASSERT(gfdEPLBehaviorSpawner, unk164, 356);
OFFSET_ASSERT(gfdEPLBehaviorSpawner, randBase, 368);
OFFSET_ASSERT(gfdEPLBehaviorSpawner, randRange, 372);
OFFSET_ASSERT(gfdEPLBehaviorSpawner, angleBase, 376);
OFFSET_ASSERT(gfdEPLBehaviorSpawner, angleRange, 380);
OFFSET_ASSERT(gfdEPLBehaviorSpawner, speedBase, 384);
OFFSET_ASSERT(gfdEPLBehaviorSpawner, speedRange, 388);
OFFSET_ASSERT(gfdEPLBehaviorSpawner, accelY, 392);
OFFSET_ASSERT(gfdEPLBehaviorSpawner, sizeBase, 396);
OFFSET_ASSERT(gfdEPLBehaviorSpawner, sizeRange, 400);
OFFSET_ASSERT(gfdEPLBehaviorSpawner, accelZ, 404);
OFFSET_ASSERT(gfdEPLBehaviorSpawner, lifeBase, 408);
OFFSET_ASSERT(gfdEPLBehaviorSpawner, lifeRange, 412);

/// Size 0x20.
typedef struct gfdEPLBehaviorSubParticleSlot_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pSlots; ///< 0x8
    s64 pParticles; ///< 0x10
    s64 pSubSpawner; ///< 0x18
} gfdEPLBehaviorSubParticleSlot;
SIZE_ASSERT(gfdEPLBehaviorSubParticleSlot, 32);
OFFSET_ASSERT(gfdEPLBehaviorSubParticleSlot, unk0, 0);
OFFSET_ASSERT(gfdEPLBehaviorSubParticleSlot, pSlots, 8);
OFFSET_ASSERT(gfdEPLBehaviorSubParticleSlot, pParticles, 16);
OFFSET_ASSERT(gfdEPLBehaviorSubParticleSlot, pSubSpawner, 24);

/// Size 0x40.
typedef struct gfdEPLBehaviorSubParticle_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 posZ; ///< 0x8
    f32 timer; ///< 0xC
    f32 velX; ///< 0x10
    f32 velY; ///< 0x14
    f32 velZ; ///< 0x18
    f32 spin; ///< 0x1C
    f32 axisX; ///< 0x20
    f32 axisXy; ///< 0x24
    f32 axisXz; ///< 0x28
    f32 axisY; ///< 0x2C
    f32 axisZ; ///< 0x30
    f32 speedBase; ///< 0x34
    f32 angle; ///< 0x38
    f32 sizeBase; ///< 0x3C
} gfdEPLBehaviorSubParticle;
SIZE_ASSERT(gfdEPLBehaviorSubParticle, 64);
OFFSET_ASSERT(gfdEPLBehaviorSubParticle, posX, 0);
OFFSET_ASSERT(gfdEPLBehaviorSubParticle, posY, 4);
OFFSET_ASSERT(gfdEPLBehaviorSubParticle, posZ, 8);
OFFSET_ASSERT(gfdEPLBehaviorSubParticle, timer, 12);
OFFSET_ASSERT(gfdEPLBehaviorSubParticle, velX, 16);
OFFSET_ASSERT(gfdEPLBehaviorSubParticle, velY, 20);
OFFSET_ASSERT(gfdEPLBehaviorSubParticle, velZ, 24);
OFFSET_ASSERT(gfdEPLBehaviorSubParticle, spin, 28);
OFFSET_ASSERT(gfdEPLBehaviorSubParticle, axisX, 32);
OFFSET_ASSERT(gfdEPLBehaviorSubParticle, axisXy, 36);
OFFSET_ASSERT(gfdEPLBehaviorSubParticle, axisXz, 40);
OFFSET_ASSERT(gfdEPLBehaviorSubParticle, axisY, 44);
OFFSET_ASSERT(gfdEPLBehaviorSubParticle, axisZ, 48);
OFFSET_ASSERT(gfdEPLBehaviorSubParticle, speedBase, 52);
OFFSET_ASSERT(gfdEPLBehaviorSubParticle, angle, 56);
OFFSET_ASSERT(gfdEPLBehaviorSubParticle, sizeBase, 60);

/// Size 0x19C.
typedef struct gfdEPLBehaviorSubSpawner_tag
{
    f32 axisXx; ///< 0x0
    f32 axisXy; ///< 0x4
    f32 axisXz; ///< 0x8
    f32 offsetX; ///< 0xC
    f32 axisYx; ///< 0x10
    f32 axisYy; ///< 0x14
    f32 axisYz; ///< 0x18
    f32 offsetY; ///< 0x1C
    f32 axisZx; ///< 0x20
    f32 axisZy; ///< 0x24
    f32 axisZz; ///< 0x28
    f32 offsetZ; ///< 0x2C
    f32 originX; ///< 0x30
    f32 originY; ///< 0x34
    f32 resourceId; ///< 0x38
    f32 originTime; ///< 0x3C
    f32 emitRate; ///< 0x40
    f32 emitBase; ///< 0x44
    f32 emitStep; ///< 0x48
    u8 unk4c[272]; ///< 0x4C
    u8 flags; ///< 0x15C
    u8 unk15d[3]; ///< 0x15D
    f32 spawnRadius; ///< 0x160
    u8 unk164[12]; ///< 0x164
    f32 posBase; ///< 0x170
    f32 sizeBase; ///< 0x174
    f32 sizeRange; ///< 0x178
    f32 speedBase; ///< 0x17C
    f32 speedRange; ///< 0x180
    f32 angleBase; ///< 0x184
    f32 angleRange; ///< 0x188
    f32 lifeBase; ///< 0x18C
    f32 lifeRange; ///< 0x190
    f32 colorBase; ///< 0x194
    f32 colorRange; ///< 0x198
} gfdEPLBehaviorSubSpawner;
SIZE_ASSERT(gfdEPLBehaviorSubSpawner, 412);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner, axisXx, 0);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner, axisXy, 4);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner, axisXz, 8);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner, offsetX, 12);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner, axisYx, 16);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner, axisYy, 20);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner, axisYz, 24);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner, offsetY, 28);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner, axisZx, 32);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner, axisZy, 36);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner, axisZz, 40);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner, offsetZ, 44);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner, originX, 48);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner, originY, 52);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner, resourceId, 56);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner, originTime, 60);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner, emitRate, 64);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner, emitBase, 68);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner, emitStep, 72);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner, unk4c, 76);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner, flags, 348);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner, unk15d, 349);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner, spawnRadius, 352);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner, unk164, 356);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner, posBase, 368);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner, sizeBase, 372);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner, sizeRange, 376);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner, speedBase, 380);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner, speedRange, 384);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner, angleBase, 388);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner, angleRange, 392);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner, lifeBase, 396);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner, lifeRange, 400);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner, colorBase, 404);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner, colorRange, 408);

/// Size 0x50.
typedef struct gfdEPLBehavior_tag
{
    s32 type; ///< 0x0
    s32 number; ///< 0x4
    s32 numAll; ///< 0x8
    s32 generated; ///< 0xC
    f32 time; ///< 0x10
    f32 refresh; ///< 0x14
    f32 scale; ///< 0x18
    s32 seed; ///< 0x1C
    s32 base; ///< 0x20
    s32 dirty; ///< 0x24
    void *posture; ///< 0x28
    void *physics; ///< 0x30
    void *params; ///< 0x38
    void *initial; ///< 0x40
    void *jobData; ///< 0x48
} gfdEPLBehavior;
SIZE_ASSERT(gfdEPLBehavior, 80);
OFFSET_ASSERT(gfdEPLBehavior, type, 0);
OFFSET_ASSERT(gfdEPLBehavior, number, 4);
OFFSET_ASSERT(gfdEPLBehavior, numAll, 8);
OFFSET_ASSERT(gfdEPLBehavior, generated, 12);
OFFSET_ASSERT(gfdEPLBehavior, time, 16);
OFFSET_ASSERT(gfdEPLBehavior, refresh, 20);
OFFSET_ASSERT(gfdEPLBehavior, scale, 24);
OFFSET_ASSERT(gfdEPLBehavior, seed, 28);
OFFSET_ASSERT(gfdEPLBehavior, base, 32);
OFFSET_ASSERT(gfdEPLBehavior, dirty, 36);
OFFSET_ASSERT(gfdEPLBehavior, posture, 40);
OFFSET_ASSERT(gfdEPLBehavior, physics, 48);
OFFSET_ASSERT(gfdEPLBehavior, params, 56);
OFFSET_ASSERT(gfdEPLBehavior, initial, 64);
OFFSET_ASSERT(gfdEPLBehavior, jobData, 72);

/// Size 0x20.
typedef struct gfdEmitterBatchRot_tag
{
    u8 unk0[8]; ///< 0x0
    s64 baseIndex; ///< 0x8
    s64 pParticles; ///< 0x10
    s64 pParams; ///< 0x18
} gfdEmitterBatchRot;
SIZE_ASSERT(gfdEmitterBatchRot, 32);
OFFSET_ASSERT(gfdEmitterBatchRot, unk0, 0);
OFFSET_ASSERT(gfdEmitterBatchRot, baseIndex, 8);
OFFSET_ASSERT(gfdEmitterBatchRot, pParticles, 16);
OFFSET_ASSERT(gfdEmitterBatchRot, pParams, 24);

/// Size 0x198.
typedef struct gfdEmitterParamBase_tag
{
    u8 unk0[368]; ///< 0x0
    f32 posX; ///< 0x170
    f32 posY; ///< 0x174
    f32 posZ; ///< 0x178
    f32 velX; ///< 0x17C
    f32 velY; ///< 0x180
    f32 velZ; ///< 0x184
    f32 accelX; ///< 0x188
    f32 accelY; ///< 0x18C
    f32 accelZ; ///< 0x190
    u8 unk194[4]; ///< 0x194
} gfdEmitterParamBase;
SIZE_ASSERT(gfdEmitterParamBase, 408);
OFFSET_ASSERT(gfdEmitterParamBase, unk0, 0);
OFFSET_ASSERT(gfdEmitterParamBase, posX, 368);
OFFSET_ASSERT(gfdEmitterParamBase, posY, 372);
OFFSET_ASSERT(gfdEmitterParamBase, posZ, 376);
OFFSET_ASSERT(gfdEmitterParamBase, velX, 380);
OFFSET_ASSERT(gfdEmitterParamBase, velY, 384);
OFFSET_ASSERT(gfdEmitterParamBase, velZ, 388);
OFFSET_ASSERT(gfdEmitterParamBase, accelX, 392);
OFFSET_ASSERT(gfdEmitterParamBase, accelY, 396);
OFFSET_ASSERT(gfdEmitterParamBase, accelZ, 400);
OFFSET_ASSERT(gfdEmitterParamBase, unk194, 404);

/// Size 0x198.
typedef struct gfdEmitterParam_tag
{
    u8 unk0[368]; ///< 0x0
    f32 posX; ///< 0x170
    f32 posY; ///< 0x174
    f32 posZ; ///< 0x178
    f32 velX; ///< 0x17C
    f32 velY; ///< 0x180
    f32 velZ; ///< 0x184
    f32 accelX; ///< 0x188
    f32 accelY; ///< 0x18C
    f32 accelZ; ///< 0x190
    u8 unk194[4]; ///< 0x194
} gfdEmitterParam;
SIZE_ASSERT(gfdEmitterParam, 408);
OFFSET_ASSERT(gfdEmitterParam, unk0, 0);
OFFSET_ASSERT(gfdEmitterParam, posX, 368);
OFFSET_ASSERT(gfdEmitterParam, posY, 372);
OFFSET_ASSERT(gfdEmitterParam, posZ, 376);
OFFSET_ASSERT(gfdEmitterParam, velX, 380);
OFFSET_ASSERT(gfdEmitterParam, velY, 384);
OFFSET_ASSERT(gfdEmitterParam, velZ, 388);
OFFSET_ASSERT(gfdEmitterParam, accelX, 392);
OFFSET_ASSERT(gfdEmitterParam, accelY, 396);
OFFSET_ASSERT(gfdEmitterParam, accelZ, 400);
OFFSET_ASSERT(gfdEmitterParam, unk194, 404);

/// Size 0x194.
typedef struct gfdEmitterParamsRot_tag
{
    f32 axisXx; ///< 0x0
    f32 axisXy; ///< 0x4
    f32 axisXz; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 axisYx; ///< 0x10
    f32 axisYy; ///< 0x14
    f32 axisYz; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 axisZx; ///< 0x20
    f32 axisZy; ///< 0x24
    f32 axisZz; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 posX; ///< 0x30
    f32 startTime; ///< 0x34
    s32 timeOffset; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    f32 lifeTime; ///< 0x40
    f32 spawnBase; ///< 0x44
    f32 spawnRate; ///< 0x48
    u8 unk4c[272]; ///< 0x4C
    u8 flags; ///< 0x15C
    u8 unk15d[3]; ///< 0x15D
    f32 timeScale; ///< 0x160
    u8 unk164[12]; ///< 0x164
    f32 speedMin; ///< 0x170
    f32 speedRand; ///< 0x174
    f32 targetMin; ///< 0x178
    f32 targetRand; ///< 0x17C
    f32 angleMin; ///< 0x180
    f32 angleRand; ///< 0x184
    f32 dampCoef; ///< 0x188
    f32 scaleMin; ///< 0x18C
    f32 scaleRand; ///< 0x190
} gfdEmitterParamsRot;
SIZE_ASSERT(gfdEmitterParamsRot, 404);
OFFSET_ASSERT(gfdEmitterParamsRot, axisXx, 0);
OFFSET_ASSERT(gfdEmitterParamsRot, axisXy, 4);
OFFSET_ASSERT(gfdEmitterParamsRot, axisXz, 8);
OFFSET_ASSERT(gfdEmitterParamsRot, unkc, 12);
OFFSET_ASSERT(gfdEmitterParamsRot, axisYx, 16);
OFFSET_ASSERT(gfdEmitterParamsRot, axisYy, 20);
OFFSET_ASSERT(gfdEmitterParamsRot, axisYz, 24);
OFFSET_ASSERT(gfdEmitterParamsRot, unk1c, 28);
OFFSET_ASSERT(gfdEmitterParamsRot, axisZx, 32);
OFFSET_ASSERT(gfdEmitterParamsRot, axisZy, 36);
OFFSET_ASSERT(gfdEmitterParamsRot, axisZz, 40);
OFFSET_ASSERT(gfdEmitterParamsRot, unk2c, 44);
OFFSET_ASSERT(gfdEmitterParamsRot, posX, 48);
OFFSET_ASSERT(gfdEmitterParamsRot, startTime, 52);
OFFSET_ASSERT(gfdEmitterParamsRot, timeOffset, 56);
OFFSET_ASSERT(gfdEmitterParamsRot, unk3c, 60);
OFFSET_ASSERT(gfdEmitterParamsRot, lifeTime, 64);
OFFSET_ASSERT(gfdEmitterParamsRot, spawnBase, 68);
OFFSET_ASSERT(gfdEmitterParamsRot, spawnRate, 72);
OFFSET_ASSERT(gfdEmitterParamsRot, unk4c, 76);
OFFSET_ASSERT(gfdEmitterParamsRot, flags, 348);
OFFSET_ASSERT(gfdEmitterParamsRot, unk15d, 349);
OFFSET_ASSERT(gfdEmitterParamsRot, timeScale, 352);
OFFSET_ASSERT(gfdEmitterParamsRot, unk164, 356);
OFFSET_ASSERT(gfdEmitterParamsRot, speedMin, 368);
OFFSET_ASSERT(gfdEmitterParamsRot, speedRand, 372);
OFFSET_ASSERT(gfdEmitterParamsRot, targetMin, 376);
OFFSET_ASSERT(gfdEmitterParamsRot, targetRand, 380);
OFFSET_ASSERT(gfdEmitterParamsRot, angleMin, 384);
OFFSET_ASSERT(gfdEmitterParamsRot, angleRand, 388);
OFFSET_ASSERT(gfdEmitterParamsRot, dampCoef, 392);
OFFSET_ASSERT(gfdEmitterParamsRot, scaleMin, 396);
OFFSET_ASSERT(gfdEmitterParamsRot, scaleRand, 400);

/// Size 0x48.
typedef struct gfdEmitterScale_tag
{
    u8 unk0[56]; ///< 0x0
    gfdEmitterParam *pDst; ///< 0x38
    gfdEmitterParamBase *pSrc; ///< 0x40
} gfdEmitterScale;
SIZE_ASSERT(gfdEmitterScale, 72);
OFFSET_ASSERT(gfdEmitterScale, unk0, 0);
OFFSET_ASSERT(gfdEmitterScale, pDst, 56);
OFFSET_ASSERT(gfdEmitterScale, pSrc, 64);

/// Size 0x40.
typedef struct gfdParticleRot_tag
{
    s64 posXY; ///< 0x0
    s32 phase; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 velX; ///< 0x10
    f32 velY; ///< 0x14
    f32 velZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 offsetX; ///< 0x20
    f32 offsetY; ///< 0x24
    f32 offsetZ; ///< 0x28
    f32 rangeA; ///< 0x2C
    f32 axisX; ///< 0x30
    f32 axisY; ///< 0x34
    f32 angle; ///< 0x38
    f32 rangeB; ///< 0x3C
} gfdParticleRot;
SIZE_ASSERT(gfdParticleRot, 64);
OFFSET_ASSERT(gfdParticleRot, posXY, 0);
OFFSET_ASSERT(gfdParticleRot, phase, 8);
OFFSET_ASSERT(gfdParticleRot, unkc, 12);
OFFSET_ASSERT(gfdParticleRot, velX, 16);
OFFSET_ASSERT(gfdParticleRot, velY, 20);
OFFSET_ASSERT(gfdParticleRot, velZ, 24);
OFFSET_ASSERT(gfdParticleRot, unk1c, 28);
OFFSET_ASSERT(gfdParticleRot, offsetX, 32);
OFFSET_ASSERT(gfdParticleRot, offsetY, 36);
OFFSET_ASSERT(gfdParticleRot, offsetZ, 40);
OFFSET_ASSERT(gfdParticleRot, rangeA, 44);
OFFSET_ASSERT(gfdParticleRot, axisX, 48);
OFFSET_ASSERT(gfdParticleRot, axisY, 52);
OFFSET_ASSERT(gfdParticleRot, angle, 56);
OFFSET_ASSERT(gfdParticleRot, rangeB, 60);

#ifdef __cplusplus
extern "C" {
#endif
f32 gfdEPLBehaviorScaleState(gfdEmitterScale *a0, f32 a1);
void gfdEmitterBatchRotSpawn(gfdEmitterBatchRot *a1, u32 a2, f32 a3);
void gfdParticleRotInit(gfdParticleRot *a0, gfdEmitterParamsRot *a1, u32 *a2, f32 a3);
void gfdEPLBehaviorReadRangeParams(gfdStream *a0, gfdEPLBehaviorRangeParams *a1);
s64 gfdEPLBehaviorWriteRangeParams(gfdStream *pStream, gfdEPLBehaviorRangeSaveParams *pParams);
void gfdEPLBehaviorUpdateEmitter(gfdEmitterState *a0, f32 a1);
f32 gfdEPLBehaviorScaleStateWide(gfdEmitterScale *a0, f32 a1);
s64 gfdEPLBehaviorSpawnParticleSlot(gfdEmitterSpawnState *a0, s64 a1, f32 a3);
void gfdEPLBehaviorSpawnParticle(gfdEPLBehaviorParticle *pParticle, gfdEPLBehaviorSpawner *pSpawner, u32 *pSeed);
void gfdEPLBehaviorReadPairParams(gfdStream *a0, gfdEPLBehaviorPairParams *a1);
s64 gfdEPLBehaviorWritePairParams(gfdStream *pStream, gfdEPLBehaviorPairSaveParams *pParams);
void gfdEPLBehaviorUpdateSubEmitter(gfdEmitterState *a0, f32 a1);
f32 gfdEPLBehaviorScaleStateAlt(gfdEmitterScale *a0, f32 a1);
void gfdEPLBehaviorSpawnSubParticleSlot(gfdEPLBehaviorSubParticleSlot *a0, u32 a1, f32 a2);
void gfdEPLBehaviorSpawnSubParticle(gfdEPLBehaviorSubParticle *a0, gfdEPLBehaviorSubSpawner *a1, u32 *a2, f32 a3);
void gfdEPLBehaviorReadFloatRanges(gfdStream *pStream, gfdEPLBehaviorFloatRangeParams *pParams);
s64 gfdEPLBehaviorWriteFloatRanges(gfdStream *pStream, gfdEPLBehaviorFloatRangeSaveParams *pParams);
gfdEPLBehavior *gfdEPLBehaviorCreate(u32 type, u32 number, gfdEPLBehaviorCreateParams *a2);
void gfdEPLBehaviorRelease(gfdEPLBehavior *pBehavior);
void gfdEPLBehaviorUpdate(gfdEPLBehavior *pBehavior, f32 deltaTime, char async);
void gfdEPLBehaviorSetWholeScale(gfdEPLBehavior *pBehavior, f32 scale);
void gfdEPLBehaviorGetTypeValue(gfdEPLBehavior *pBehavior, f32 time);
void gfdEPLBehaviorSetEmitterTransform(gfdEPLBehavior *pBehavior, _VmathMatrix4 *pMat);
void gfdEPLBehaviorGetEmitterTransform(gfdEPLBehaviorEmitter *pEmitter, u32 *pOut);
void gfdEPLBehaviorReset(gfdEPLBehavior *pBehavior);
u32 gfdEPLBehaviorGetTypeMax(void);
char *gfdEPLBehaviorGetName(u32 type);
void gfdEPLBehaviorSetDirty(gfdEPLBehavior *pBehavior);
u32 gfdEPLBehaviorTypeGetParamsSize(u32 type);
u32 gfdEPLBehaviorGetMaxGenerateCount(gfdEPLBehaviorBasicParams *pParams);
void gfdEPLBehaviorParamsStreamRead(gfdStream *pStream, u32 type, void *pParams);
s32 gfdEPLBehaviorParamsStreamWrite(gfdStream *pStream, u32 type, gfdEPLBehaviorParamsStream *a2);
void gfdEPLParticlePosition(f32 *a0, f32 *a1, gfdEPLParticleParams *a2, f32 a3, f32 a4);
void gfdParticleUpdatePose(f32 *a0, f32 *a1, gfdEmitterParams *a2, f32 a3, f32 a4);
void gfdParticleRotUpdatePose(f32 *a0, f32 *a1, gfdEmitterParamsRot *a2, f32 a3, f32 a4);
void gfdEPLBehaviorCalcPosition(f32 *a0, f32 *a1, gfdEPLBehaviorSpawner *a2, f32 a3, f32 a4);
void gfdEPLBehaviorCalcSubPosition(f32 *a0, f32 *a1, gfdEPLBehaviorSubSpawner *a2, f32 a3, f32 a4);
extern void(*gfdEPLBehaviorTypeTable[7])(gfdEPLBehavior *, f32) HIDDEN;
#ifdef __cplusplus
}
#endif
