#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPostEffect.h"

struct gfdEPLAdjustment_tag
{
    f32 scale;
    f32 speed;
};
SIZE_ASSERT(gfdEPLAdjustment_tag, 8);
OFFSET_ASSERT(gfdEPLAdjustment_tag, scale, 0);
OFFSET_ASSERT(gfdEPLAdjustment_tag, speed, 4);

struct gfdEPLBehaviorEmitterParams_tag
{
    _VmathMatrix4 transform;
    f32 life;
    gfdRange_tag count;
    u8 unk4c[4];
};
SIZE_ASSERT(gfdEPLBehaviorEmitterParams_tag, 80);
OFFSET_ASSERT(gfdEPLBehaviorEmitterParams_tag, transform, 0);
OFFSET_ASSERT(gfdEPLBehaviorEmitterParams_tag, life, 64);
OFFSET_ASSERT(gfdEPLBehaviorEmitterParams_tag, count, 68);
OFFSET_ASSERT(gfdEPLBehaviorEmitterParams_tag, unk4c, 76);

struct gfdEPLBehaviorColorParams_tag
{
    gfdCurve4_tag curve4;
    f32 alpha;
    gfdFade_tag fade;
    f32 random;
    s32 blend;
};
SIZE_ASSERT(gfdEPLBehaviorColorParams_tag, 120);
OFFSET_ASSERT(gfdEPLBehaviorColorParams_tag, curve4, 0);
OFFSET_ASSERT(gfdEPLBehaviorColorParams_tag, alpha, 100);
OFFSET_ASSERT(gfdEPLBehaviorColorParams_tag, fade, 104);
OFFSET_ASSERT(gfdEPLBehaviorColorParams_tag, random, 112);
OFFSET_ASSERT(gfdEPLBehaviorColorParams_tag, blend, 116);

struct gfdEPLBehaviorScaleParams_tag
{
    gfdCurve4_tag curve4;
    gfdCommonVec2_tag rate;
};
SIZE_ASSERT(gfdEPLBehaviorScaleParams_tag, 108);
OFFSET_ASSERT(gfdEPLBehaviorScaleParams_tag, curve4, 0);
OFFSET_ASSERT(gfdEPLBehaviorScaleParams_tag, rate, 100);

struct gfdEPLBehaviorRotateParams_tag
{
    gfdRange_tag start;
    gfdRange_tag speed;
    f32 accele;
    s32 type;
};
SIZE_ASSERT(gfdEPLBehaviorRotateParams_tag, 24);
OFFSET_ASSERT(gfdEPLBehaviorRotateParams_tag, start, 0);
OFFSET_ASSERT(gfdEPLBehaviorRotateParams_tag, speed, 8);
OFFSET_ASSERT(gfdEPLBehaviorRotateParams_tag, accele, 16);
OFFSET_ASSERT(gfdEPLBehaviorRotateParams_tag, type, 20);

struct gfdEPLBehaviorBlurParams_tag
{
    s32 length;
    f32 interval;
};
SIZE_ASSERT(gfdEPLBehaviorBlurParams_tag, 8);
OFFSET_ASSERT(gfdEPLBehaviorBlurParams_tag, length, 0);
OFFSET_ASSERT(gfdEPLBehaviorBlurParams_tag, interval, 4);

struct gfdEPLBehaviorBasicParams_tag
{
    gfdEPLBehaviorEmitterParams_tag emitter;
    gfdEPLBehaviorColorParams_tag color;
    gfdEPLBehaviorScaleParams_tag scale;
    gfdEPLBehaviorRotateParams_tag rotate;
    gfdEPLBehaviorBlurParams_tag blur;
    gfdEPLAdjustment_tag adjust;
    s32 flags;
    f32 life;
    s32 seed;
    u8 unk168[8];
};
SIZE_ASSERT(gfdEPLBehaviorBasicParams_tag, 368);
OFFSET_ASSERT(gfdEPLBehaviorBasicParams_tag, emitter, 0);
OFFSET_ASSERT(gfdEPLBehaviorBasicParams_tag, color, 80);
OFFSET_ASSERT(gfdEPLBehaviorBasicParams_tag, scale, 200);
OFFSET_ASSERT(gfdEPLBehaviorBasicParams_tag, rotate, 308);
OFFSET_ASSERT(gfdEPLBehaviorBasicParams_tag, blur, 332);
OFFSET_ASSERT(gfdEPLBehaviorBasicParams_tag, adjust, 340);
OFFSET_ASSERT(gfdEPLBehaviorBasicParams_tag, flags, 348);
OFFSET_ASSERT(gfdEPLBehaviorBasicParams_tag, life, 352);
OFFSET_ASSERT(gfdEPLBehaviorBasicParams_tag, seed, 356);
OFFSET_ASSERT(gfdEPLBehaviorBasicParams_tag, unk168, 360);

struct gfdEPLBehaviorCreateParams_tag
{
    u8 unk0[332];
    s32 stride;
    u8 unk150[12];
    u8 flags;
    u8 unk15d[7];
    s32 mode;
};
SIZE_ASSERT(gfdEPLBehaviorCreateParams_tag, 360);
OFFSET_ASSERT(gfdEPLBehaviorCreateParams_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLBehaviorCreateParams_tag, stride, 332);
OFFSET_ASSERT(gfdEPLBehaviorCreateParams_tag, unk150, 336);
OFFSET_ASSERT(gfdEPLBehaviorCreateParams_tag, flags, 348);
OFFSET_ASSERT(gfdEPLBehaviorCreateParams_tag, unk15d, 349);
OFFSET_ASSERT(gfdEPLBehaviorCreateParams_tag, mode, 356);

struct gfdEPLBehaviorEmitter_tag
{
    u8 unk0[56];
    s64 pMatrix;
};
SIZE_ASSERT(gfdEPLBehaviorEmitter_tag, 64);
OFFSET_ASSERT(gfdEPLBehaviorEmitter_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLBehaviorEmitter_tag, pMatrix, 56);

struct gfdEPLBehaviorFloatRangeParams_tag
{
    u8 unk0[368];
    f32 rangeScale;
};
SIZE_ASSERT(gfdEPLBehaviorFloatRangeParams_tag, 372);
OFFSET_ASSERT(gfdEPLBehaviorFloatRangeParams_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLBehaviorFloatRangeParams_tag, rangeScale, 368);

struct gfdEPLBehaviorFloatRangeSaveParams_tag
{
    u8 unk0[368];
    f32 rangeScale;
};
SIZE_ASSERT(gfdEPLBehaviorFloatRangeSaveParams_tag, 372);
OFFSET_ASSERT(gfdEPLBehaviorFloatRangeSaveParams_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLBehaviorFloatRangeSaveParams_tag, rangeScale, 368);

struct gfdEPLBehaviorPairParams_tag
{
    u8 unk0[376];
    void *pRange;
    u8 unk180[8];
    f32 baseValue;
    u8 unk18c[8];
    f32 spreadValue;
    f32 randomValue;
    s32 flags;
};
SIZE_ASSERT(gfdEPLBehaviorPairParams_tag, 416);
OFFSET_ASSERT(gfdEPLBehaviorPairParams_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLBehaviorPairParams_tag, pRange, 376);
OFFSET_ASSERT(gfdEPLBehaviorPairParams_tag, unk180, 384);
OFFSET_ASSERT(gfdEPLBehaviorPairParams_tag, baseValue, 392);
OFFSET_ASSERT(gfdEPLBehaviorPairParams_tag, unk18c, 396);
OFFSET_ASSERT(gfdEPLBehaviorPairParams_tag, spreadValue, 404);
OFFSET_ASSERT(gfdEPLBehaviorPairParams_tag, randomValue, 408);
OFFSET_ASSERT(gfdEPLBehaviorPairParams_tag, flags, 412);

struct gfdEPLBehaviorPairSaveParams_tag
{
    u8 unk0[392];
    f32 baseValue;
    u8 unk18c[8];
    f32 spreadValue;
};
SIZE_ASSERT(gfdEPLBehaviorPairSaveParams_tag, 408);
OFFSET_ASSERT(gfdEPLBehaviorPairSaveParams_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLBehaviorPairSaveParams_tag, baseValue, 392);
OFFSET_ASSERT(gfdEPLBehaviorPairSaveParams_tag, unk18c, 396);
OFFSET_ASSERT(gfdEPLBehaviorPairSaveParams_tag, spreadValue, 404);

struct gfdEPLBehaviorParamsStream_tag
{
    u8 unk0[64];
    f32 rateBase;
    u8 unk44[112];
    f32 speedBase;
    u8 unkb8[8];
    f32 speedRandom;
    s32 emitMode;
    u8 unkc8[100];
    f32 scaleBase;
    f32 scaleRandom;
    u8 unk134[16];
    f32 alphaBase;
    s32 colorMode;
    s32 loopCount;
    f32 angleBase;
    f32 angleRandom;
    f32 timeBase;
    s32 flags;
    f32 lifeTime;
    s32 mode;
};
SIZE_ASSERT(gfdEPLBehaviorParamsStream_tag, 360);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream_tag, rateBase, 64);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream_tag, unk44, 68);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream_tag, speedBase, 180);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream_tag, unkb8, 184);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream_tag, speedRandom, 192);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream_tag, emitMode, 196);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream_tag, unkc8, 200);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream_tag, scaleBase, 300);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream_tag, scaleRandom, 304);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream_tag, unk134, 308);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream_tag, alphaBase, 324);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream_tag, colorMode, 328);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream_tag, loopCount, 332);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream_tag, angleBase, 336);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream_tag, angleRandom, 340);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream_tag, timeBase, 344);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream_tag, flags, 348);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream_tag, lifeTime, 352);
OFFSET_ASSERT(gfdEPLBehaviorParamsStream_tag, mode, 356);

struct gfdEPLBehaviorParticle_tag
{
    s32 posX;
    s32 posY;
    u8 unk8[4];
    f32 velX;
    f32 axisX;
    f32 axisY;
    f32 axisZ;
    f32 axisW;
    f32 offsetX;
    f32 offsetY;
    f32 offsetZ;
    f32 offsetW;
    f32 velY;
    f32 lifeBase;
    f32 angle;
    f32 sizeBase;
};
SIZE_ASSERT(gfdEPLBehaviorParticle_tag, 64);
OFFSET_ASSERT(gfdEPLBehaviorParticle_tag, posX, 0);
OFFSET_ASSERT(gfdEPLBehaviorParticle_tag, posY, 4);
OFFSET_ASSERT(gfdEPLBehaviorParticle_tag, unk8, 8);
OFFSET_ASSERT(gfdEPLBehaviorParticle_tag, velX, 12);
OFFSET_ASSERT(gfdEPLBehaviorParticle_tag, axisX, 16);
OFFSET_ASSERT(gfdEPLBehaviorParticle_tag, axisY, 20);
OFFSET_ASSERT(gfdEPLBehaviorParticle_tag, axisZ, 24);
OFFSET_ASSERT(gfdEPLBehaviorParticle_tag, axisW, 28);
OFFSET_ASSERT(gfdEPLBehaviorParticle_tag, offsetX, 32);
OFFSET_ASSERT(gfdEPLBehaviorParticle_tag, offsetY, 36);
OFFSET_ASSERT(gfdEPLBehaviorParticle_tag, offsetZ, 40);
OFFSET_ASSERT(gfdEPLBehaviorParticle_tag, offsetW, 44);
OFFSET_ASSERT(gfdEPLBehaviorParticle_tag, velY, 48);
OFFSET_ASSERT(gfdEPLBehaviorParticle_tag, lifeBase, 52);
OFFSET_ASSERT(gfdEPLBehaviorParticle_tag, angle, 56);
OFFSET_ASSERT(gfdEPLBehaviorParticle_tag, sizeBase, 60);

struct gfdEPLBehaviorRangeParams_tag
{
    u8 unk0[392];
    f32 baseValue;
    f32 rangeValue;
    s32 mode;
};
SIZE_ASSERT(gfdEPLBehaviorRangeParams_tag, 404);
OFFSET_ASSERT(gfdEPLBehaviorRangeParams_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLBehaviorRangeParams_tag, baseValue, 392);
OFFSET_ASSERT(gfdEPLBehaviorRangeParams_tag, rangeValue, 396);
OFFSET_ASSERT(gfdEPLBehaviorRangeParams_tag, mode, 400);

struct gfdEPLBehaviorRangeSaveParams_tag
{
    u8 unk0[392];
    f32 baseValue;
};
SIZE_ASSERT(gfdEPLBehaviorRangeSaveParams_tag, 396);
OFFSET_ASSERT(gfdEPLBehaviorRangeSaveParams_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLBehaviorRangeSaveParams_tag, baseValue, 392);

struct gfdEPLBehaviorSpawner_tag
{
    f32 axisXx;
    f32 axisXy;
    f32 axisXz;
    f32 offsetX;
    f32 axisYx;
    f32 axisYy;
    f32 axisYz;
    f32 offsetY;
    f32 axisZx;
    f32 axisZy;
    f32 axisZz;
    f32 offsetZ;
    s32 particleType;
    s32 particleFlags;
    s32 resourceId;
    u8 unk3c[4];
    f32 emitRate;
    f32 emitBase;
    f32 emitStep;
    u8 unk4c[272];
    u8 enabled;
    u8 unk15d[3];
    f32 spawnRadius;
    u8 unk164[12];
    f32 randBase;
    f32 randRange;
    f32 angleBase;
    f32 angleRange;
    f32 speedBase;
    f32 speedRange;
    f32 accelY;
    f32 sizeBase;
    f32 sizeRange;
    f32 accelZ;
    f32 lifeBase;
    f32 lifeRange;
};
SIZE_ASSERT(gfdEPLBehaviorSpawner_tag, 416);
OFFSET_ASSERT(gfdEPLBehaviorSpawner_tag, axisXx, 0);
OFFSET_ASSERT(gfdEPLBehaviorSpawner_tag, axisXy, 4);
OFFSET_ASSERT(gfdEPLBehaviorSpawner_tag, axisXz, 8);
OFFSET_ASSERT(gfdEPLBehaviorSpawner_tag, offsetX, 12);
OFFSET_ASSERT(gfdEPLBehaviorSpawner_tag, axisYx, 16);
OFFSET_ASSERT(gfdEPLBehaviorSpawner_tag, axisYy, 20);
OFFSET_ASSERT(gfdEPLBehaviorSpawner_tag, axisYz, 24);
OFFSET_ASSERT(gfdEPLBehaviorSpawner_tag, offsetY, 28);
OFFSET_ASSERT(gfdEPLBehaviorSpawner_tag, axisZx, 32);
OFFSET_ASSERT(gfdEPLBehaviorSpawner_tag, axisZy, 36);
OFFSET_ASSERT(gfdEPLBehaviorSpawner_tag, axisZz, 40);
OFFSET_ASSERT(gfdEPLBehaviorSpawner_tag, offsetZ, 44);
OFFSET_ASSERT(gfdEPLBehaviorSpawner_tag, particleType, 48);
OFFSET_ASSERT(gfdEPLBehaviorSpawner_tag, particleFlags, 52);
OFFSET_ASSERT(gfdEPLBehaviorSpawner_tag, resourceId, 56);
OFFSET_ASSERT(gfdEPLBehaviorSpawner_tag, unk3c, 60);
OFFSET_ASSERT(gfdEPLBehaviorSpawner_tag, emitRate, 64);
OFFSET_ASSERT(gfdEPLBehaviorSpawner_tag, emitBase, 68);
OFFSET_ASSERT(gfdEPLBehaviorSpawner_tag, emitStep, 72);
OFFSET_ASSERT(gfdEPLBehaviorSpawner_tag, unk4c, 76);
OFFSET_ASSERT(gfdEPLBehaviorSpawner_tag, enabled, 348);
OFFSET_ASSERT(gfdEPLBehaviorSpawner_tag, unk15d, 349);
OFFSET_ASSERT(gfdEPLBehaviorSpawner_tag, spawnRadius, 352);
OFFSET_ASSERT(gfdEPLBehaviorSpawner_tag, unk164, 356);
OFFSET_ASSERT(gfdEPLBehaviorSpawner_tag, randBase, 368);
OFFSET_ASSERT(gfdEPLBehaviorSpawner_tag, randRange, 372);
OFFSET_ASSERT(gfdEPLBehaviorSpawner_tag, angleBase, 376);
OFFSET_ASSERT(gfdEPLBehaviorSpawner_tag, angleRange, 380);
OFFSET_ASSERT(gfdEPLBehaviorSpawner_tag, speedBase, 384);
OFFSET_ASSERT(gfdEPLBehaviorSpawner_tag, speedRange, 388);
OFFSET_ASSERT(gfdEPLBehaviorSpawner_tag, accelY, 392);
OFFSET_ASSERT(gfdEPLBehaviorSpawner_tag, sizeBase, 396);
OFFSET_ASSERT(gfdEPLBehaviorSpawner_tag, sizeRange, 400);
OFFSET_ASSERT(gfdEPLBehaviorSpawner_tag, accelZ, 404);
OFFSET_ASSERT(gfdEPLBehaviorSpawner_tag, lifeBase, 408);
OFFSET_ASSERT(gfdEPLBehaviorSpawner_tag, lifeRange, 412);

struct gfdEPLBehaviorSubParticleSlot_tag
{
    u8 unk0[24];
    s64 pSubSpawner;
};
SIZE_ASSERT(gfdEPLBehaviorSubParticleSlot_tag, 32);
OFFSET_ASSERT(gfdEPLBehaviorSubParticleSlot_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLBehaviorSubParticleSlot_tag, pSubSpawner, 24);

struct gfdEPLBehaviorSubParticle_tag
{
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 timer;
    f32 velX;
    f32 velY;
    f32 velZ;
    f32 spin;
    f32 axisX;
    u8 unk24[8];
    f32 axisY;
    f32 axisZ;
    f32 speedBase;
    f32 angle;
    f32 sizeBase;
};
SIZE_ASSERT(gfdEPLBehaviorSubParticle_tag, 64);
OFFSET_ASSERT(gfdEPLBehaviorSubParticle_tag, posX, 0);
OFFSET_ASSERT(gfdEPLBehaviorSubParticle_tag, posY, 4);
OFFSET_ASSERT(gfdEPLBehaviorSubParticle_tag, posZ, 8);
OFFSET_ASSERT(gfdEPLBehaviorSubParticle_tag, timer, 12);
OFFSET_ASSERT(gfdEPLBehaviorSubParticle_tag, velX, 16);
OFFSET_ASSERT(gfdEPLBehaviorSubParticle_tag, velY, 20);
OFFSET_ASSERT(gfdEPLBehaviorSubParticle_tag, velZ, 24);
OFFSET_ASSERT(gfdEPLBehaviorSubParticle_tag, spin, 28);
OFFSET_ASSERT(gfdEPLBehaviorSubParticle_tag, axisX, 32);
OFFSET_ASSERT(gfdEPLBehaviorSubParticle_tag, unk24, 36);
OFFSET_ASSERT(gfdEPLBehaviorSubParticle_tag, axisY, 44);
OFFSET_ASSERT(gfdEPLBehaviorSubParticle_tag, axisZ, 48);
OFFSET_ASSERT(gfdEPLBehaviorSubParticle_tag, speedBase, 52);
OFFSET_ASSERT(gfdEPLBehaviorSubParticle_tag, angle, 56);
OFFSET_ASSERT(gfdEPLBehaviorSubParticle_tag, sizeBase, 60);

struct gfdEPLBehaviorSubSpawner_tag
{
    f32 axisXx;
    f32 axisXy;
    f32 axisXz;
    f32 offsetX;
    f32 axisYx;
    f32 axisYy;
    f32 axisYz;
    f32 offsetY;
    f32 axisZx;
    f32 axisZy;
    f32 axisZz;
    f32 offsetZ;
    f32 originX;
    f32 originY;
    f32 resourceId;
    f32 originTime;
    f32 emitRate;
    f32 emitBase;
    f32 emitStep;
    u8 unk4c[276];
    f32 spawnRadius;
    u8 unk164[12];
    f32 posBase;
    f32 sizeBase;
    f32 sizeRange;
    f32 speedBase;
    f32 speedRange;
    f32 angleBase;
    f32 angleRange;
    f32 lifeBase;
    f32 lifeRange;
    f32 colorBase;
    f32 colorRange;
};
SIZE_ASSERT(gfdEPLBehaviorSubSpawner_tag, 412);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner_tag, axisXx, 0);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner_tag, axisXy, 4);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner_tag, axisXz, 8);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner_tag, offsetX, 12);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner_tag, axisYx, 16);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner_tag, axisYy, 20);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner_tag, axisYz, 24);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner_tag, offsetY, 28);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner_tag, axisZx, 32);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner_tag, axisZy, 36);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner_tag, axisZz, 40);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner_tag, offsetZ, 44);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner_tag, originX, 48);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner_tag, originY, 52);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner_tag, resourceId, 56);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner_tag, originTime, 60);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner_tag, emitRate, 64);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner_tag, emitBase, 68);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner_tag, emitStep, 72);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner_tag, unk4c, 76);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner_tag, spawnRadius, 352);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner_tag, unk164, 356);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner_tag, posBase, 368);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner_tag, sizeBase, 372);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner_tag, sizeRange, 376);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner_tag, speedBase, 380);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner_tag, speedRange, 384);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner_tag, angleBase, 388);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner_tag, angleRange, 392);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner_tag, lifeBase, 396);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner_tag, lifeRange, 400);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner_tag, colorBase, 404);
OFFSET_ASSERT(gfdEPLBehaviorSubSpawner_tag, colorRange, 408);

struct gfdEPLBehavior_tag
{
    s32 type;
    s32 number;
    s32 numAll;
    s32 generated;
    f32 time;
    f32 refresh;
    f32 scale;
    s32 seed;
    s32 base;
    s32 dirty;
    void *posture;
    void *physics;
    void *params;
    void *initial;
    void *jobData;
};
SIZE_ASSERT(gfdEPLBehavior_tag, 80);
OFFSET_ASSERT(gfdEPLBehavior_tag, type, 0);
OFFSET_ASSERT(gfdEPLBehavior_tag, number, 4);
OFFSET_ASSERT(gfdEPLBehavior_tag, numAll, 8);
OFFSET_ASSERT(gfdEPLBehavior_tag, generated, 12);
OFFSET_ASSERT(gfdEPLBehavior_tag, time, 16);
OFFSET_ASSERT(gfdEPLBehavior_tag, refresh, 20);
OFFSET_ASSERT(gfdEPLBehavior_tag, scale, 24);
OFFSET_ASSERT(gfdEPLBehavior_tag, seed, 28);
OFFSET_ASSERT(gfdEPLBehavior_tag, base, 32);
OFFSET_ASSERT(gfdEPLBehavior_tag, dirty, 36);
OFFSET_ASSERT(gfdEPLBehavior_tag, posture, 40);
OFFSET_ASSERT(gfdEPLBehavior_tag, physics, 48);
OFFSET_ASSERT(gfdEPLBehavior_tag, params, 56);
OFFSET_ASSERT(gfdEPLBehavior_tag, initial, 64);
OFFSET_ASSERT(gfdEPLBehavior_tag, jobData, 72);

struct gfdEmitterBatchRot_tag
{
    u8 unk0[24];
    s64 pParams;
};
SIZE_ASSERT(gfdEmitterBatchRot_tag, 32);
OFFSET_ASSERT(gfdEmitterBatchRot_tag, unk0, 0);
OFFSET_ASSERT(gfdEmitterBatchRot_tag, pParams, 24);

struct gfdEmitterParamsRot_tag
{
    f32 axisXx;
    f32 axisXy;
    f32 axisXz;
    u8 unkc[4];
    f32 axisYx;
    f32 axisYy;
    f32 axisYz;
    u8 unk1c[4];
    f32 axisZx;
    f32 axisZy;
    f32 axisZz;
    u8 unk2c[12];
    s32 timeOffset;
    u8 unk3c[4];
    f32 lifeTime;
    f32 spawnBase;
    f32 spawnRate;
    u8 unk4c[272];
    u8 flags;
    u8 unk15d[3];
    f32 timeScale;
    u8 unk164[12];
    f32 speedMin;
    f32 speedRand;
    f32 targetMin;
    f32 targetRand;
    f32 angleMin;
    f32 angleRand;
    f32 dampCoef;
    f32 scaleMin;
    f32 scaleRand;
};
SIZE_ASSERT(gfdEmitterParamsRot_tag, 404);
OFFSET_ASSERT(gfdEmitterParamsRot_tag, axisXx, 0);
OFFSET_ASSERT(gfdEmitterParamsRot_tag, axisXy, 4);
OFFSET_ASSERT(gfdEmitterParamsRot_tag, axisXz, 8);
OFFSET_ASSERT(gfdEmitterParamsRot_tag, unkc, 12);
OFFSET_ASSERT(gfdEmitterParamsRot_tag, axisYx, 16);
OFFSET_ASSERT(gfdEmitterParamsRot_tag, axisYy, 20);
OFFSET_ASSERT(gfdEmitterParamsRot_tag, axisYz, 24);
OFFSET_ASSERT(gfdEmitterParamsRot_tag, unk1c, 28);
OFFSET_ASSERT(gfdEmitterParamsRot_tag, axisZx, 32);
OFFSET_ASSERT(gfdEmitterParamsRot_tag, axisZy, 36);
OFFSET_ASSERT(gfdEmitterParamsRot_tag, axisZz, 40);
OFFSET_ASSERT(gfdEmitterParamsRot_tag, unk2c, 44);
OFFSET_ASSERT(gfdEmitterParamsRot_tag, timeOffset, 56);
OFFSET_ASSERT(gfdEmitterParamsRot_tag, unk3c, 60);
OFFSET_ASSERT(gfdEmitterParamsRot_tag, lifeTime, 64);
OFFSET_ASSERT(gfdEmitterParamsRot_tag, spawnBase, 68);
OFFSET_ASSERT(gfdEmitterParamsRot_tag, spawnRate, 72);
OFFSET_ASSERT(gfdEmitterParamsRot_tag, unk4c, 76);
OFFSET_ASSERT(gfdEmitterParamsRot_tag, flags, 348);
OFFSET_ASSERT(gfdEmitterParamsRot_tag, unk15d, 349);
OFFSET_ASSERT(gfdEmitterParamsRot_tag, timeScale, 352);
OFFSET_ASSERT(gfdEmitterParamsRot_tag, unk164, 356);
OFFSET_ASSERT(gfdEmitterParamsRot_tag, speedMin, 368);
OFFSET_ASSERT(gfdEmitterParamsRot_tag, speedRand, 372);
OFFSET_ASSERT(gfdEmitterParamsRot_tag, targetMin, 376);
OFFSET_ASSERT(gfdEmitterParamsRot_tag, targetRand, 380);
OFFSET_ASSERT(gfdEmitterParamsRot_tag, angleMin, 384);
OFFSET_ASSERT(gfdEmitterParamsRot_tag, angleRand, 388);
OFFSET_ASSERT(gfdEmitterParamsRot_tag, dampCoef, 392);
OFFSET_ASSERT(gfdEmitterParamsRot_tag, scaleMin, 396);
OFFSET_ASSERT(gfdEmitterParamsRot_tag, scaleRand, 400);

struct gfdEmitterScale_tag
{
    u8 unk0[56];
    s64 pDst;
    s64 pSrc;
};
SIZE_ASSERT(gfdEmitterScale_tag, 72);
OFFSET_ASSERT(gfdEmitterScale_tag, unk0, 0);
OFFSET_ASSERT(gfdEmitterScale_tag, pDst, 56);
OFFSET_ASSERT(gfdEmitterScale_tag, pSrc, 64);

struct gfdParticleRot_tag
{
    s64 posXY;
    s32 phase;
    u8 unkc[4];
    f32 velX;
    f32 velY;
    f32 velZ;
    u8 unk1c[4];
    f32 offsetX;
    f32 offsetY;
    f32 offsetZ;
    f32 rangeA;
    f32 axisX;
    f32 axisY;
    f32 angle;
    f32 rangeB;
};
SIZE_ASSERT(gfdParticleRot_tag, 64);
OFFSET_ASSERT(gfdParticleRot_tag, posXY, 0);
OFFSET_ASSERT(gfdParticleRot_tag, phase, 8);
OFFSET_ASSERT(gfdParticleRot_tag, unkc, 12);
OFFSET_ASSERT(gfdParticleRot_tag, velX, 16);
OFFSET_ASSERT(gfdParticleRot_tag, velY, 20);
OFFSET_ASSERT(gfdParticleRot_tag, velZ, 24);
OFFSET_ASSERT(gfdParticleRot_tag, unk1c, 28);
OFFSET_ASSERT(gfdParticleRot_tag, offsetX, 32);
OFFSET_ASSERT(gfdParticleRot_tag, offsetY, 36);
OFFSET_ASSERT(gfdParticleRot_tag, offsetZ, 40);
OFFSET_ASSERT(gfdParticleRot_tag, rangeA, 44);
OFFSET_ASSERT(gfdParticleRot_tag, axisX, 48);
OFFSET_ASSERT(gfdParticleRot_tag, axisY, 52);
OFFSET_ASSERT(gfdParticleRot_tag, angle, 56);
OFFSET_ASSERT(gfdParticleRot_tag, rangeB, 60);

#ifdef __cplusplus
extern "C" {
#endif
f32 gfdEPLBehaviorScaleState(gfdEmitterScale_tag *a0, f32 a1);
void gfdEmitterBatchRotSpawn(gfdEmitterBatchRot_tag *a1, u32 a1_, f32 a3);
void gfdParticleRotInit(gfdParticleRot_tag *a0, gfdEmitterParamsRot_tag *a1, u32 *a2, f32 a3);
void gfdEPLBehaviorReadRangeParams(gfdStream_tag *a0, gfdEPLBehaviorRangeParams_tag *a1);
s64 gfdEPLBehaviorWriteRangeParams(gfdStream_tag *pStream, gfdEPLBehaviorRangeSaveParams_tag *pParams);
void gfdEPLBehaviorUpdateEmitter(gfdEmitterState_tag *a0, f32 a1);
f32 gfdEPLBehaviorScaleStateWide(gfdEmitterScale_tag *a0, f32 a1);
s64 gfdEPLBehaviorSpawnParticleSlot(gfdEmitterSpawnState_tag *a0, s64 a1, f32 a3);
void gfdEPLBehaviorSpawnParticle(gfdEPLBehaviorParticle_tag *pParticle, gfdEPLBehaviorSpawner_tag *pSpawner, u32 *pSeed);
void gfdEPLBehaviorReadPairParams(gfdStream_tag *a0, gfdEPLBehaviorPairParams_tag *a1);
s64 gfdEPLBehaviorWritePairParams(gfdStream_tag *pStream, gfdEPLBehaviorPairSaveParams_tag *pParams);
void gfdEPLBehaviorUpdateSubEmitter(gfdEmitterState_tag *a0, f32 a1);
f32 gfdEPLBehaviorScaleStateAlt(gfdEmitterScale_tag *a0, f32 a1);
void gfdEPLBehaviorSpawnSubParticleSlot(gfdEPLBehaviorSubParticleSlot_tag *a0, u32 a1, f32 a2);
void gfdEPLBehaviorSpawnSubParticle(gfdEPLBehaviorSubParticle_tag *a0, gfdEPLBehaviorSubSpawner_tag *a1, u32 *a2, f32 a3);
void gfdEPLBehaviorReadFloatRanges(gfdStream_tag *pStream, gfdEPLBehaviorFloatRangeParams_tag *pParams);
s64 gfdEPLBehaviorWriteFloatRanges(gfdStream_tag *pStream, gfdEPLBehaviorFloatRangeSaveParams_tag *pParams);
gfdEPLBehavior_tag *gfdEPLBehaviorCreate(u32 type, u32 number, gfdEPLBehaviorCreateParams_tag *a2);
s64 gfdEPLBehaviorRelease(gfdEPLBehavior_tag *a0);
void gfdEPLBehaviorUpdate(gfdEPLBehavior_tag *pBehavior, f32 deltaTime, char async);
void gfdEPLBehaviorSetWholeScale(gfdEPLBehavior_tag *pBehavior, f32 scale);
s64 gfdEPLBehaviorGetTypeValue(u32 *a1);
void gfdEPLBehaviorSetEmitterTransform(gfdEPLBehavior_tag *pBehavior, _VmathMatrix4 *pMat);
void gfdEPLBehaviorGetEmitterTransform(gfdEPLBehaviorEmitter_tag *a0, u32 *a1);
void gfdEPLBehaviorReset(gfdEPLBehavior_tag *pBehavior);
s64 gfdEPLBehaviorGetTypeMax(void);
char *gfdEPLBehaviorGetName(u32 type);
void gfdEPLBehaviorSetDirty(gfdEPLBehavior_tag *pBehavior);
u32 gfdEPLBehaviorTypeGetParamsSize(u32 type);
u32 gfdEPLBehaviorGetMaxGenerateCount(gfdEPLBehaviorBasicParams_tag *pParams);
void gfdEPLBehaviorParamsStreamRead(gfdStream_tag *pStream, u32 type, void *pParams);
s32 gfdEPLBehaviorParamsStreamWrite(gfdStream_tag *pStream, u32 type, gfdEPLBehaviorParamsStream_tag *a2);
void gfdEPLParticlePosition(f32 *a0, f32 *a1, gfdEPLParticleParams_tag *a2, f32 a3, f32 a4);
void gfdParticleUpdatePose(f32 *a0, f32 *a1, gfdEmitterParams_tag *a2, f32 a3, f32 a4);
void gfdParticleRotUpdatePose(f32 *a0, f32 *a1, gfdEmitterParamsRot_tag *a2, f32 a3, f32 a4);
void gfdEPLBehaviorCalcPosition(f32 *a0, f32 *a1, gfdEPLBehaviorSpawner_tag *a2, f32 a3, f32 a4);
void gfdEPLBehaviorCalcSubPosition(f32 *a0, f32 *a1, gfdEPLBehaviorSubSpawner_tag *a2, f32 a3, f32 a4);
#ifdef __cplusplus
}
#endif
