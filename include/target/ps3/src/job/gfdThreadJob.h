#pragma once

#include "types.h"
#include "forward.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"

/// Size 0x218.
typedef struct gfdEPLBehaviorResource_tag
{
    u8 unk0[4]; ///< 0x0
    f32 duration; ///< 0x4
    u8 unk8[4]; ///< 0x8
    f32 unkc; ///< 0xC
    f32 unk10; ///< 0x10
    f32 unk14; ///< 0x14
    f32 unk18; ///< 0x18
    f32 unk1c; ///< 0x1C
    u8 unk20[4]; ///< 0x20
    gfdCurve4 colorCurve; ///< 0x24
    gfdCurve4 alphaCurve; ///< 0x88
    u8 unkec[4]; ///< 0xEC
    f32 unkf0; ///< 0xF0
    f32 unkf4; ///< 0xF4
    f32 unkf8; ///< 0xF8
    f32 unkfc; ///< 0xFC
    u8 unk100[64]; ///< 0x100
    f32 unk140; ///< 0x140
    f32 unk144; ///< 0x144
    u8 unk148[12]; ///< 0x148
    f32 curveBase; ///< 0x154
    f32 unk158; ///< 0x158
    f32 unk15c; ///< 0x15C
    f32 unk160; ///< 0x160
    f32 unk164; ///< 0x164
    f32 unk168; ///< 0x168
    f32 unk16c; ///< 0x16C
    f32 unk170; ///< 0x170
    f32 accel; ///< 0x174
    u8 unk178[48]; ///< 0x178
    f32 unk1a8; ///< 0x1A8
    f32 unk1ac; ///< 0x1AC
    f32 unk1b0; ///< 0x1B0
    f32 unk1b4; ///< 0x1B4
    f32 unk1b8; ///< 0x1B8
    f32 unk1bc; ///< 0x1BC
    f32 jerk; ///< 0x1C0
    f32 unk1c4; ///< 0x1C4
    f32 unk1c8; ///< 0x1C8
    s32 unk1cc; ///< 0x1CC
    s32 unk1d0; ///< 0x1D0
    u8 unk1d4[40]; ///< 0x1D4
    f32 unk1fc; ///< 0x1FC
    f32 unk200; ///< 0x200
    f32 unk204; ///< 0x204
    f32 unk208; ///< 0x208
    f32 unk20c; ///< 0x20C
    f32 unk210; ///< 0x210
    f32 unk214; ///< 0x214
} gfdEPLBehaviorResource;
SIZE_ASSERT(gfdEPLBehaviorResource, 536);
OFFSET_ASSERT(gfdEPLBehaviorResource, unk0, 0);
OFFSET_ASSERT(gfdEPLBehaviorResource, duration, 4);
OFFSET_ASSERT(gfdEPLBehaviorResource, unk8, 8);
OFFSET_ASSERT(gfdEPLBehaviorResource, unkc, 12);
OFFSET_ASSERT(gfdEPLBehaviorResource, unk10, 16);
OFFSET_ASSERT(gfdEPLBehaviorResource, unk14, 20);
OFFSET_ASSERT(gfdEPLBehaviorResource, unk18, 24);
OFFSET_ASSERT(gfdEPLBehaviorResource, unk1c, 28);
OFFSET_ASSERT(gfdEPLBehaviorResource, unk20, 32);
OFFSET_ASSERT(gfdEPLBehaviorResource, colorCurve, 36);
OFFSET_ASSERT(gfdEPLBehaviorResource, alphaCurve, 136);
OFFSET_ASSERT(gfdEPLBehaviorResource, unkec, 236);
OFFSET_ASSERT(gfdEPLBehaviorResource, unkf0, 240);
OFFSET_ASSERT(gfdEPLBehaviorResource, unkf4, 244);
OFFSET_ASSERT(gfdEPLBehaviorResource, unkf8, 248);
OFFSET_ASSERT(gfdEPLBehaviorResource, unkfc, 252);
OFFSET_ASSERT(gfdEPLBehaviorResource, unk100, 256);
OFFSET_ASSERT(gfdEPLBehaviorResource, unk140, 320);
OFFSET_ASSERT(gfdEPLBehaviorResource, unk144, 324);
OFFSET_ASSERT(gfdEPLBehaviorResource, unk148, 328);
OFFSET_ASSERT(gfdEPLBehaviorResource, curveBase, 340);
OFFSET_ASSERT(gfdEPLBehaviorResource, unk158, 344);
OFFSET_ASSERT(gfdEPLBehaviorResource, unk15c, 348);
OFFSET_ASSERT(gfdEPLBehaviorResource, unk160, 352);
OFFSET_ASSERT(gfdEPLBehaviorResource, unk164, 356);
OFFSET_ASSERT(gfdEPLBehaviorResource, unk168, 360);
OFFSET_ASSERT(gfdEPLBehaviorResource, unk16c, 364);
OFFSET_ASSERT(gfdEPLBehaviorResource, unk170, 368);
OFFSET_ASSERT(gfdEPLBehaviorResource, accel, 372);
OFFSET_ASSERT(gfdEPLBehaviorResource, unk178, 376);
OFFSET_ASSERT(gfdEPLBehaviorResource, unk1a8, 424);
OFFSET_ASSERT(gfdEPLBehaviorResource, unk1ac, 428);
OFFSET_ASSERT(gfdEPLBehaviorResource, unk1b0, 432);
OFFSET_ASSERT(gfdEPLBehaviorResource, unk1b4, 436);
OFFSET_ASSERT(gfdEPLBehaviorResource, unk1b8, 440);
OFFSET_ASSERT(gfdEPLBehaviorResource, unk1bc, 444);
OFFSET_ASSERT(gfdEPLBehaviorResource, jerk, 448);
OFFSET_ASSERT(gfdEPLBehaviorResource, unk1c4, 452);
OFFSET_ASSERT(gfdEPLBehaviorResource, unk1c8, 456);
OFFSET_ASSERT(gfdEPLBehaviorResource, unk1cc, 460);
OFFSET_ASSERT(gfdEPLBehaviorResource, unk1d0, 464);
OFFSET_ASSERT(gfdEPLBehaviorResource, unk1d4, 468);
OFFSET_ASSERT(gfdEPLBehaviorResource, unk1fc, 508);
OFFSET_ASSERT(gfdEPLBehaviorResource, unk200, 512);
OFFSET_ASSERT(gfdEPLBehaviorResource, unk204, 516);
OFFSET_ASSERT(gfdEPLBehaviorResource, unk208, 520);
OFFSET_ASSERT(gfdEPLBehaviorResource, unk20c, 524);
OFFSET_ASSERT(gfdEPLBehaviorResource, unk210, 528);
OFFSET_ASSERT(gfdEPLBehaviorResource, unk214, 532);

/// Size 0x30.
typedef struct gfdEPLBehaviorStateA_tag
{
    u8 unk0[4]; ///< 0x0
    s32 frameIndex; ///< 0x4
    s32 frameCount; ///< 0x8
    u8 unkc[8]; ///< 0xC
    f32 velocity; ///< 0x14
    u8 unk18[4]; ///< 0x18
    f32 rangeStart; ///< 0x1C
    f32 rangeFrom; ///< 0x20
    f32 rangeTo; ///< 0x24
    f32 rangeValue; ///< 0x28
    f32 valueOut; ///< 0x2C
} gfdEPLBehaviorStateA;
SIZE_ASSERT(gfdEPLBehaviorStateA, 48);
OFFSET_ASSERT(gfdEPLBehaviorStateA, unk0, 0);
OFFSET_ASSERT(gfdEPLBehaviorStateA, frameIndex, 4);
OFFSET_ASSERT(gfdEPLBehaviorStateA, frameCount, 8);
OFFSET_ASSERT(gfdEPLBehaviorStateA, unkc, 12);
OFFSET_ASSERT(gfdEPLBehaviorStateA, velocity, 20);
OFFSET_ASSERT(gfdEPLBehaviorStateA, unk18, 24);
OFFSET_ASSERT(gfdEPLBehaviorStateA, rangeStart, 28);
OFFSET_ASSERT(gfdEPLBehaviorStateA, rangeFrom, 32);
OFFSET_ASSERT(gfdEPLBehaviorStateA, rangeTo, 36);
OFFSET_ASSERT(gfdEPLBehaviorStateA, rangeValue, 40);
OFFSET_ASSERT(gfdEPLBehaviorStateA, valueOut, 44);

/// Size 0x38.
typedef struct gfdEPLBehaviorStateB_tag
{
    u8 unk0[4]; ///< 0x0
    s32 frameIndex; ///< 0x4
    s32 frameCount; ///< 0x8
    u8 unkc[8]; ///< 0xC
    f32 velocity; ///< 0x14
    f32 startValue; ///< 0x18
    f32 accel; ///< 0x1C
    f32 jerk; ///< 0x20
    f32 rangeValue; ///< 0x24
    f32 rangeFrom; ///< 0x28
    f32 rangeTo; ///< 0x2C
    f32 valueOut; ///< 0x30
    f32 velocityOut; ///< 0x34
} gfdEPLBehaviorStateB;
SIZE_ASSERT(gfdEPLBehaviorStateB, 56);
OFFSET_ASSERT(gfdEPLBehaviorStateB, unk0, 0);
OFFSET_ASSERT(gfdEPLBehaviorStateB, frameIndex, 4);
OFFSET_ASSERT(gfdEPLBehaviorStateB, frameCount, 8);
OFFSET_ASSERT(gfdEPLBehaviorStateB, unkc, 12);
OFFSET_ASSERT(gfdEPLBehaviorStateB, velocity, 20);
OFFSET_ASSERT(gfdEPLBehaviorStateB, startValue, 24);
OFFSET_ASSERT(gfdEPLBehaviorStateB, accel, 28);
OFFSET_ASSERT(gfdEPLBehaviorStateB, jerk, 32);
OFFSET_ASSERT(gfdEPLBehaviorStateB, rangeValue, 36);
OFFSET_ASSERT(gfdEPLBehaviorStateB, rangeFrom, 40);
OFFSET_ASSERT(gfdEPLBehaviorStateB, rangeTo, 44);
OFFSET_ASSERT(gfdEPLBehaviorStateB, valueOut, 48);
OFFSET_ASSERT(gfdEPLBehaviorStateB, velocityOut, 52);

/// Size 0x28.
typedef struct gfdEPLBehaviorStateC_tag
{
    u8 unk0[4]; ///< 0x0
    s32 frameIndex; ///< 0x4
    s32 frameCount; ///< 0x8
    u8 unkc[8]; ///< 0xC
    f32 velocity; ///< 0x14
    f32 valueOut; ///< 0x18
    f32 rangeFrom; ///< 0x1C
    f32 rangeTo; ///< 0x20
    f32 velocityOut; ///< 0x24
} gfdEPLBehaviorStateC;
SIZE_ASSERT(gfdEPLBehaviorStateC, 40);
OFFSET_ASSERT(gfdEPLBehaviorStateC, unk0, 0);
OFFSET_ASSERT(gfdEPLBehaviorStateC, frameIndex, 4);
OFFSET_ASSERT(gfdEPLBehaviorStateC, frameCount, 8);
OFFSET_ASSERT(gfdEPLBehaviorStateC, unkc, 12);
OFFSET_ASSERT(gfdEPLBehaviorStateC, velocity, 20);
OFFSET_ASSERT(gfdEPLBehaviorStateC, valueOut, 24);
OFFSET_ASSERT(gfdEPLBehaviorStateC, rangeFrom, 28);
OFFSET_ASSERT(gfdEPLBehaviorStateC, rangeTo, 32);
OFFSET_ASSERT(gfdEPLBehaviorStateC, velocityOut, 36);

/// Size 0x24.
typedef struct gfdEPLKeyframeOut_tag
{
    u8 unk0[4]; ///< 0x0
    s32 alpha; ///< 0x4
    s32 color; ///< 0x8
    f32 value; ///< 0xC
    u8 unk10[8]; ///< 0x10
    f32 speed; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 pos; ///< 0x20
} gfdEPLKeyframeOut;
SIZE_ASSERT(gfdEPLKeyframeOut, 36);
OFFSET_ASSERT(gfdEPLKeyframeOut, unk0, 0);
OFFSET_ASSERT(gfdEPLKeyframeOut, alpha, 4);
OFFSET_ASSERT(gfdEPLKeyframeOut, color, 8);
OFFSET_ASSERT(gfdEPLKeyframeOut, value, 12);
OFFSET_ASSERT(gfdEPLKeyframeOut, unk10, 16);
OFFSET_ASSERT(gfdEPLKeyframeOut, speed, 24);
OFFSET_ASSERT(gfdEPLKeyframeOut, unk1c, 28);
OFFSET_ASSERT(gfdEPLKeyframeOut, pos, 32);

/// Size 0x18.
typedef struct gfdEPLPolygonJob_tag
{
    s64 pFunc; ///< 0x0
    s64 pParams; ///< 0x8
    s64 resId; ///< 0x10
} gfdEPLPolygonJob;
SIZE_ASSERT(gfdEPLPolygonJob, 24);
OFFSET_ASSERT(gfdEPLPolygonJob, pFunc, 0);
OFFSET_ASSERT(gfdEPLPolygonJob, pParams, 8);
OFFSET_ASSERT(gfdEPLPolygonJob, resId, 16);

/// Size 0x58.
typedef struct gfdEPLPolygon_tag
{
    u8 unk0[80]; ///< 0x0
    s32 resIndex; ///< 0x50
    u8 unk54[4]; ///< 0x54
} gfdEPLPolygon;
SIZE_ASSERT(gfdEPLPolygon, 88);
OFFSET_ASSERT(gfdEPLPolygon, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygon, resIndex, 80);
OFFSET_ASSERT(gfdEPLPolygon, unk54, 84);

/// Size 0x3C.
typedef struct gfdEPLTrackBasis_tag
{
    f32 aX; ///< 0x0
    f32 aY; ///< 0x4
    f32 aZ; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 bX; ///< 0x10
    f32 bY; ///< 0x14
    f32 bZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 cX; ///< 0x20
    f32 cY; ///< 0x24
    f32 cZ; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 offX; ///< 0x30
    f32 offY; ///< 0x34
    f32 offZ; ///< 0x38
} gfdEPLTrackBasis;
SIZE_ASSERT(gfdEPLTrackBasis, 60);
OFFSET_ASSERT(gfdEPLTrackBasis, aX, 0);
OFFSET_ASSERT(gfdEPLTrackBasis, aY, 4);
OFFSET_ASSERT(gfdEPLTrackBasis, aZ, 8);
OFFSET_ASSERT(gfdEPLTrackBasis, unkc, 12);
OFFSET_ASSERT(gfdEPLTrackBasis, bX, 16);
OFFSET_ASSERT(gfdEPLTrackBasis, bY, 20);
OFFSET_ASSERT(gfdEPLTrackBasis, bZ, 24);
OFFSET_ASSERT(gfdEPLTrackBasis, unk1c, 28);
OFFSET_ASSERT(gfdEPLTrackBasis, cX, 32);
OFFSET_ASSERT(gfdEPLTrackBasis, cY, 36);
OFFSET_ASSERT(gfdEPLTrackBasis, cZ, 40);
OFFSET_ASSERT(gfdEPLTrackBasis, unk2c, 44);
OFFSET_ASSERT(gfdEPLTrackBasis, offX, 48);
OFFSET_ASSERT(gfdEPLTrackBasis, offY, 52);
OFFSET_ASSERT(gfdEPLTrackBasis, offZ, 56);

/// Size 0x40.
typedef struct gfdEPLTrackOblongParam_tag
{
    f32 posX; ///< 0x0
    f32 width; ///< 0x4
    f32 height; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 startX; ///< 0x10
    f32 startY; ///< 0x14
    f32 startZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 endX; ///< 0x20
    f32 endY; ///< 0x24
    f32 endZ; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 offsetX; ///< 0x30
    f32 offsetY; ///< 0x34
    f32 offsetZ; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
} gfdEPLTrackOblongParam;
SIZE_ASSERT(gfdEPLTrackOblongParam, 64);
OFFSET_ASSERT(gfdEPLTrackOblongParam, posX, 0);
OFFSET_ASSERT(gfdEPLTrackOblongParam, width, 4);
OFFSET_ASSERT(gfdEPLTrackOblongParam, height, 8);
OFFSET_ASSERT(gfdEPLTrackOblongParam, unkc, 12);
OFFSET_ASSERT(gfdEPLTrackOblongParam, startX, 16);
OFFSET_ASSERT(gfdEPLTrackOblongParam, startY, 20);
OFFSET_ASSERT(gfdEPLTrackOblongParam, startZ, 24);
OFFSET_ASSERT(gfdEPLTrackOblongParam, unk1c, 28);
OFFSET_ASSERT(gfdEPLTrackOblongParam, endX, 32);
OFFSET_ASSERT(gfdEPLTrackOblongParam, endY, 36);
OFFSET_ASSERT(gfdEPLTrackOblongParam, endZ, 40);
OFFSET_ASSERT(gfdEPLTrackOblongParam, unk2c, 44);
OFFSET_ASSERT(gfdEPLTrackOblongParam, offsetX, 48);
OFFSET_ASSERT(gfdEPLTrackOblongParam, offsetY, 52);
OFFSET_ASSERT(gfdEPLTrackOblongParam, offsetZ, 56);
OFFSET_ASSERT(gfdEPLTrackOblongParam, unk3c, 60);

/// Size 0x48.
typedef struct gfdEPLTrackSquareParam_tag
{
    f32 posX; ///< 0x0
    f32 width; ///< 0x4
    f32 height; ///< 0x8
    u8 unkc[8]; ///< 0xC
    f32 startX; ///< 0x14
    f32 startY; ///< 0x18
    f32 startZ; ///< 0x1C
    u8 unk20[8]; ///< 0x20
    f32 endX; ///< 0x28
    f32 endY; ///< 0x2C
    f32 endZ; ///< 0x30
    u8 unk34[8]; ///< 0x34
    f32 offsetX; ///< 0x3C
    f32 offsetY; ///< 0x40
    f32 offsetZ; ///< 0x44
} gfdEPLTrackSquareParam;
SIZE_ASSERT(gfdEPLTrackSquareParam, 72);
OFFSET_ASSERT(gfdEPLTrackSquareParam, posX, 0);
OFFSET_ASSERT(gfdEPLTrackSquareParam, width, 4);
OFFSET_ASSERT(gfdEPLTrackSquareParam, height, 8);
OFFSET_ASSERT(gfdEPLTrackSquareParam, unkc, 12);
OFFSET_ASSERT(gfdEPLTrackSquareParam, startX, 20);
OFFSET_ASSERT(gfdEPLTrackSquareParam, startY, 24);
OFFSET_ASSERT(gfdEPLTrackSquareParam, startZ, 28);
OFFSET_ASSERT(gfdEPLTrackSquareParam, unk20, 32);
OFFSET_ASSERT(gfdEPLTrackSquareParam, endX, 40);
OFFSET_ASSERT(gfdEPLTrackSquareParam, endY, 44);
OFFSET_ASSERT(gfdEPLTrackSquareParam, endZ, 48);
OFFSET_ASSERT(gfdEPLTrackSquareParam, unk34, 52);
OFFSET_ASSERT(gfdEPLTrackSquareParam, offsetX, 60);
OFFSET_ASSERT(gfdEPLTrackSquareParam, offsetY, 64);
OFFSET_ASSERT(gfdEPLTrackSquareParam, offsetZ, 68);

/// Size 0x8.
typedef struct gfdEffectLightUpdateRef_tag
{
    gfdEffectState *pEffect; ///< 0x0
} gfdEffectLightUpdateRef;
SIZE_ASSERT(gfdEffectLightUpdateRef, 8);
OFFSET_ASSERT(gfdEffectLightUpdateRef, pEffect, 0);

/// Size 0x38.
typedef struct gfdEffectRenderJob_tag
{
    s64 pInstance; ///< 0x0
    s64 index; ///< 0x8
    u32 kind; ///< 0x10
    u8 unk14[28]; ///< 0x14
    s64 pQueue; ///< 0x30
} gfdEffectRenderJob;
SIZE_ASSERT(gfdEffectRenderJob, 56);
OFFSET_ASSERT(gfdEffectRenderJob, pInstance, 0);
OFFSET_ASSERT(gfdEffectRenderJob, index, 8);
OFFSET_ASSERT(gfdEffectRenderJob, kind, 16);
OFFSET_ASSERT(gfdEffectRenderJob, unk14, 20);
OFFSET_ASSERT(gfdEffectRenderJob, pQueue, 48);

/// Size 0x150.
typedef struct gfdEffectState_tag
{
    u8 unk0[88]; ///< 0x0
    s64 pMeshColorList; ///< 0x58
    u8 unk60[236]; ///< 0x60
    u8 flags; ///< 0x14C
    u8 pad_14d[3]; ///< 0x14D
} gfdEffectState;
SIZE_ASSERT(gfdEffectState, 336);
OFFSET_ASSERT(gfdEffectState, unk0, 0);
OFFSET_ASSERT(gfdEffectState, pMeshColorList, 88);
OFFSET_ASSERT(gfdEffectState, unk60, 96);
OFFSET_ASSERT(gfdEffectState, flags, 332);

/// Size 0x10.
typedef struct gfdEplThunderBehaviorTask_tag
{
    gfdEplThunderState *pEmitter; ///< 0x0
    u8 pDeltaTime[8]; ///< 0x8
} gfdEplThunderBehaviorTask;
SIZE_ASSERT(gfdEplThunderBehaviorTask, 16);
OFFSET_ASSERT(gfdEplThunderBehaviorTask, pEmitter, 0);
OFFSET_ASSERT(gfdEplThunderBehaviorTask, pDeltaTime, 8);

/// Size 0x34.
typedef struct gfdEplThunderParams_tag
{
    u8 unk0[4]; ///< 0x0
    f32 unk4; ///< 0x4
    f32 unk8; ///< 0x8
    f32 unkc; ///< 0xC
    f32 unk10; ///< 0x10
    s32 unk14; ///< 0x14
    u8 unk18[8]; ///< 0x18
    f32 unk20; ///< 0x20
    f32 unk24; ///< 0x24
    f32 particle; ///< 0x28
    f32 unk2c; ///< 0x2C
    f32 unk30; ///< 0x30
} gfdEplThunderParams;
SIZE_ASSERT(gfdEplThunderParams, 52);
OFFSET_ASSERT(gfdEplThunderParams, unk0, 0);
OFFSET_ASSERT(gfdEplThunderParams, unk4, 4);
OFFSET_ASSERT(gfdEplThunderParams, unk8, 8);
OFFSET_ASSERT(gfdEplThunderParams, unkc, 12);
OFFSET_ASSERT(gfdEplThunderParams, unk10, 16);
OFFSET_ASSERT(gfdEplThunderParams, unk14, 20);
OFFSET_ASSERT(gfdEplThunderParams, unk18, 24);
OFFSET_ASSERT(gfdEplThunderParams, unk20, 32);
OFFSET_ASSERT(gfdEplThunderParams, unk24, 36);
OFFSET_ASSERT(gfdEplThunderParams, particle, 40);
OFFSET_ASSERT(gfdEplThunderParams, unk2c, 44);
OFFSET_ASSERT(gfdEplThunderParams, unk30, 48);

/// Size 0xA8.
typedef struct gfdEplThunderState_tag
{
    u8 unk0[92]; ///< 0x0
    f32 seed; ///< 0x5C
    u8 unk60[8]; ///< 0x60
    s32 unk68; ///< 0x68
    u8 unk6c[44]; ///< 0x6C
    gfdEplThunderParams *pParams; ///< 0x98
    s64 pResource; ///< 0xA0
} gfdEplThunderState;
SIZE_ASSERT(gfdEplThunderState, 168);
OFFSET_ASSERT(gfdEplThunderState, unk0, 0);
OFFSET_ASSERT(gfdEplThunderState, seed, 92);
OFFSET_ASSERT(gfdEplThunderState, unk60, 96);
OFFSET_ASSERT(gfdEplThunderState, unk68, 104);
OFFSET_ASSERT(gfdEplThunderState, unk6c, 108);
OFFSET_ASSERT(gfdEplThunderState, pParams, 152);
OFFSET_ASSERT(gfdEplThunderState, pResource, 160);

/// Size 0x10.
typedef struct gfdEplWindBehaviorTask_tag
{
    gfdEplPolygonFlashState *pEmitter; ///< 0x0
    u8 pDeltaTime[8]; ///< 0x8
} gfdEplWindBehaviorTask;
SIZE_ASSERT(gfdEplWindBehaviorTask, 16);
OFFSET_ASSERT(gfdEplWindBehaviorTask, pEmitter, 0);
OFFSET_ASSERT(gfdEplWindBehaviorTask, pDeltaTime, 8);

/// Size 0x10.
typedef struct gfdGameCallback_tag
{
    s64 callback; ///< 0x0
    s64 pFlags; ///< 0x8
} gfdGameCallback;
SIZE_ASSERT(gfdGameCallback, 16);
OFFSET_ASSERT(gfdGameCallback, callback, 0);
OFFSET_ASSERT(gfdGameCallback, pFlags, 8);

#ifdef __cplusplus
/// Size 0x8.
class gfdGpuBufferObject_tag
{
public:
    virtual ~gfdGpuBufferObject_tag();
};
SIZE_ASSERT(gfdGpuBufferObject, 8);
#endif

/// Size 0x18.
typedef struct gfdGpuBufferRef_tag
{
#ifdef __cplusplus
    gfdGpuBufferObject *pObject; ///< 0x0
#else
    void *pObject; ///< 0x0
#endif
    s64 pOwner; ///< 0x8
    s64 unk10; ///< 0x10
} gfdGpuBufferRef;
SIZE_ASSERT(gfdGpuBufferRef, 24);
OFFSET_ASSERT(gfdGpuBufferRef, pObject, 0);
OFFSET_ASSERT(gfdGpuBufferRef, pOwner, 8);
OFFSET_ASSERT(gfdGpuBufferRef, unk10, 16);

/// Size 0x38.
typedef struct gfdJobWork_tag
{
    s64 userData[5]; ///< 0x0
    s64 workerData[2]; ///< 0x28
} gfdJobWork;
SIZE_ASSERT(gfdJobWork, 56);
OFFSET_ASSERT(gfdJobWork, userData, 0);
OFFSET_ASSERT(gfdJobWork, workerData, 40);

/// Size 0x40.
typedef struct gfdMeshLightBuffers_tag
{
    s64 pNext; ///< 0x0
    s64 pDirect; ///< 0x8
    s64 pPoint; ///< 0x10
    s32 lightNum; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s64 pSpot; ///< 0x20
    s64 pAmbient; ///< 0x28
    s64 pShadow; ///< 0x30
    s32 flags; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
} gfdMeshLightBuffers;
SIZE_ASSERT(gfdMeshLightBuffers, 64);
OFFSET_ASSERT(gfdMeshLightBuffers, pNext, 0);
OFFSET_ASSERT(gfdMeshLightBuffers, pDirect, 8);
OFFSET_ASSERT(gfdMeshLightBuffers, pPoint, 16);
OFFSET_ASSERT(gfdMeshLightBuffers, lightNum, 24);
OFFSET_ASSERT(gfdMeshLightBuffers, unk1c, 28);
OFFSET_ASSERT(gfdMeshLightBuffers, pSpot, 32);
OFFSET_ASSERT(gfdMeshLightBuffers, pAmbient, 40);
OFFSET_ASSERT(gfdMeshLightBuffers, pShadow, 48);
OFFSET_ASSERT(gfdMeshLightBuffers, flags, 56);
OFFSET_ASSERT(gfdMeshLightBuffers, unk3c, 60);

/// Size 0x30.
typedef struct gfdMeshLightSet_tag
{
    s64 pResource; ///< 0x0
    s64 pBuffer; ///< 0x8
    u8 unk10[16]; ///< 0x10
    s64 pUpload; ///< 0x20
    s64 pStorage; ///< 0x28
} gfdMeshLightSet;
SIZE_ASSERT(gfdMeshLightSet, 48);
OFFSET_ASSERT(gfdMeshLightSet, pResource, 0);
OFFSET_ASSERT(gfdMeshLightSet, pBuffer, 8);
OFFSET_ASSERT(gfdMeshLightSet, unk10, 16);
OFFSET_ASSERT(gfdMeshLightSet, pUpload, 32);
OFFSET_ASSERT(gfdMeshLightSet, pStorage, 40);

/// Size 0x8.
typedef struct gfdMeshRenderCallbackTarget_tag
{
    gfdRenderCallbackState *pEffect; ///< 0x0
} gfdMeshRenderCallbackTarget;
SIZE_ASSERT(gfdMeshRenderCallbackTarget, 8);
OFFSET_ASSERT(gfdMeshRenderCallbackTarget, pEffect, 0);

/// Size 0x10.
typedef struct gfdParamsVec3_tag
{
    f32 unk0; ///< 0x0
    f32 unk4; ///< 0x4
    f32 unk8; ///< 0x8
    u8 unkc[4]; ///< 0xC
} gfdParamsVec3;
SIZE_ASSERT(gfdParamsVec3, 16);
OFFSET_ASSERT(gfdParamsVec3, unk0, 0);
OFFSET_ASSERT(gfdParamsVec3, unk4, 4);
OFFSET_ASSERT(gfdParamsVec3, unk8, 8);
OFFSET_ASSERT(gfdParamsVec3, unkc, 12);

/// Size 0x150.
typedef struct gfdRenderCallbackState_tag
{
    u8 unk0[332]; ///< 0x0
    s32 flags; ///< 0x14C
} gfdRenderCallbackState;
SIZE_ASSERT(gfdRenderCallbackState, 336);
OFFSET_ASSERT(gfdRenderCallbackState, unk0, 0);
OFFSET_ASSERT(gfdRenderCallbackState, flags, 332);

/// Size 0x20.
typedef struct gfdRenderSortItem_tag
{
    u8 unk0[8]; ///< 0x0
    s32 flags; ///< 0x8
    s32 refCount; ///< 0xC
    u8 unk10[8]; ///< 0x10
    f32 depth; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} gfdRenderSortItem;
SIZE_ASSERT(gfdRenderSortItem, 32);
OFFSET_ASSERT(gfdRenderSortItem, unk0, 0);
OFFSET_ASSERT(gfdRenderSortItem, flags, 8);
OFFSET_ASSERT(gfdRenderSortItem, refCount, 12);
OFFSET_ASSERT(gfdRenderSortItem, unk10, 16);
OFFSET_ASSERT(gfdRenderSortItem, depth, 24);
OFFSET_ASSERT(gfdRenderSortItem, unk1c, 28);

/// Size 0x30.
typedef struct gfdRenderUpdateJob_tag
{
    s32 flags; ///< 0x0
    u8 unk4[36]; ///< 0x4
    gfdThJobSortNode *pSortNode; ///< 0x28
} gfdRenderUpdateJob;
SIZE_ASSERT(gfdRenderUpdateJob, 48);
OFFSET_ASSERT(gfdRenderUpdateJob, flags, 0);
OFFSET_ASSERT(gfdRenderUpdateJob, unk4, 4);
OFFSET_ASSERT(gfdRenderUpdateJob, pSortNode, 40);

/// Size 0x28.
typedef struct gfdThJobDesc_tag
{
    s64 pRunFunc; ///< 0x0
    void *pData; ///< 0x8
    s64 param; ///< 0x10
    s64 state; ///< 0x18
    s64 mode; ///< 0x20
} gfdThJobDesc;
SIZE_ASSERT(gfdThJobDesc, 40);
OFFSET_ASSERT(gfdThJobDesc, pRunFunc, 0);
OFFSET_ASSERT(gfdThJobDesc, pData, 8);
OFFSET_ASSERT(gfdThJobDesc, param, 16);
OFFSET_ASSERT(gfdThJobDesc, state, 24);
OFFSET_ASSERT(gfdThJobDesc, mode, 32);

/// Size 0x78.
typedef struct gfdThJobEPLBoardParam_tag
{
    void *pJob; ///< 0x0
    gfdEPLWindJobHeader *pEntries[12]; ///< 0x8
    s32 entryNum; ///< 0x68
    s32 flags; ///< 0x6C
    gfdThJobEplBoardArg *pArg; ///< 0x70
} gfdThJobEPLBoardParam;
SIZE_ASSERT(gfdThJobEPLBoardParam, 120);
OFFSET_ASSERT(gfdThJobEPLBoardParam, pJob, 0);
OFFSET_ASSERT(gfdThJobEPLBoardParam, pEntries, 8);
OFFSET_ASSERT(gfdThJobEPLBoardParam, entryNum, 104);
OFFSET_ASSERT(gfdThJobEPLBoardParam, flags, 108);
OFFSET_ASSERT(gfdThJobEPLBoardParam, pArg, 112);

/// Size 0x18.
typedef struct gfdThJobEPLPolygonWind_tag
{
    s64 windData; ///< 0x0
    s64 pPolyWind; ///< 0x8
    s64 windSize; ///< 0x10
} gfdThJobEPLPolygonWind;
SIZE_ASSERT(gfdThJobEPLPolygonWind, 24);
OFFSET_ASSERT(gfdThJobEPLPolygonWind, windData, 0);
OFFSET_ASSERT(gfdThJobEPLPolygonWind, pPolyWind, 8);
OFFSET_ASSERT(gfdThJobEPLPolygonWind, windSize, 16);

/// Size 0x10.
typedef struct gfdThJobEmitterTick_tag
{
    gfdThJobUpdateData *pUpdateData; ///< 0x0
    f32 deltaTime; ///< 0x8
    u8 pad_c[4]; ///< 0xC
} gfdThJobEmitterTick;
SIZE_ASSERT(gfdThJobEmitterTick, 16);
OFFSET_ASSERT(gfdThJobEmitterTick, pUpdateData, 0);
OFFSET_ASSERT(gfdThJobEmitterTick, deltaTime, 8);

/// Size 0x10.
typedef struct gfdThJobEplBoardArg_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pBoardKey; ///< 0x8
} gfdThJobEplBoardArg;
SIZE_ASSERT(gfdThJobEplBoardArg, 16);
OFFSET_ASSERT(gfdThJobEplBoardArg, unk0, 0);
OFFSET_ASSERT(gfdThJobEplBoardArg, pBoardKey, 8);

/// Size 0x10.
typedef struct gfdThJobEplBoardGeometryRef_tag
{
    gfdThJobEPLBoardParam *pParam; ///< 0x0
    s64 materialPacket; ///< 0x8
} gfdThJobEplBoardGeometryRef;
SIZE_ASSERT(gfdThJobEplBoardGeometryRef, 16);
OFFSET_ASSERT(gfdThJobEplBoardGeometryRef, pParam, 0);
OFFSET_ASSERT(gfdThJobEplBoardGeometryRef, materialPacket, 8);

/// Size 0x88.
typedef struct gfdThJobEplParticleVelocityState_tag
{
    u8 unk0[20]; ///< 0x0
    gfdCurve4 curve; ///< 0x14
    f32 alpha; ///< 0x78
    f32 velMin; ///< 0x7C
    f32 velMax; ///< 0x80
    f32 speed; ///< 0x84
} gfdThJobEplParticleVelocityState;
SIZE_ASSERT(gfdThJobEplParticleVelocityState, 136);
OFFSET_ASSERT(gfdThJobEplParticleVelocityState, unk0, 0);
OFFSET_ASSERT(gfdThJobEplParticleVelocityState, curve, 20);
OFFSET_ASSERT(gfdThJobEplParticleVelocityState, alpha, 120);
OFFSET_ASSERT(gfdThJobEplParticleVelocityState, velMin, 124);
OFFSET_ASSERT(gfdThJobEplParticleVelocityState, velMax, 128);
OFFSET_ASSERT(gfdThJobEplParticleVelocityState, speed, 132);

/// Size 0xD0.
typedef struct gfdThJobMaterialJob_tag
{
    u8 unk0[192]; ///< 0x0
    gfdThJobMaterialCtx **ppMatCtx; ///< 0xC0
    s64 *pCtx; ///< 0xC8
} gfdThJobMaterialJob;
SIZE_ASSERT(gfdThJobMaterialJob, 208);
OFFSET_ASSERT(gfdThJobMaterialJob, unk0, 0);
OFFSET_ASSERT(gfdThJobMaterialJob, ppMatCtx, 192);
OFFSET_ASSERT(gfdThJobMaterialJob, pCtx, 200);

/// Size 0xC0.
typedef struct gfdThJobMeshNode_tag
{
    u8 unk0[160]; ///< 0x0
    f32 offsetX; ///< 0xA0
    f32 offsetY; ///< 0xA4
    s32 offsetZ; ///< 0xA8
    u8 unkac[4]; ///< 0xAC
    f32 posX; ///< 0xB0
    f32 posY; ///< 0xB4
    f32 posZ; ///< 0xB8
    f32 posW; ///< 0xBC
} gfdThJobMeshNode;
SIZE_ASSERT(gfdThJobMeshNode, 192);
OFFSET_ASSERT(gfdThJobMeshNode, unk0, 0);
OFFSET_ASSERT(gfdThJobMeshNode, offsetX, 160);
OFFSET_ASSERT(gfdThJobMeshNode, offsetY, 164);
OFFSET_ASSERT(gfdThJobMeshNode, offsetZ, 168);
OFFSET_ASSERT(gfdThJobMeshNode, unkac, 172);
OFFSET_ASSERT(gfdThJobMeshNode, posX, 176);
OFFSET_ASSERT(gfdThJobMeshNode, posY, 180);
OFFSET_ASSERT(gfdThJobMeshNode, posZ, 184);
OFFSET_ASSERT(gfdThJobMeshNode, posW, 188);

/// Size 0x2B8.
typedef struct gfdThJobMeshSkin_tag
{
    u8 unk0[688]; ///< 0x0
    s64 pJob; ///< 0x2B0
} gfdThJobMeshSkin;
SIZE_ASSERT(gfdThJobMeshSkin, 696);
OFFSET_ASSERT(gfdThJobMeshSkin, unk0, 0);
OFFSET_ASSERT(gfdThJobMeshSkin, pJob, 688);

/// Size 0x20.
typedef struct gfdThJobMeshState_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pDirtyNode; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s64 pCallback; ///< 0x18
} gfdThJobMeshState;
SIZE_ASSERT(gfdThJobMeshState, 32);
OFFSET_ASSERT(gfdThJobMeshState, unk0, 0);
OFFSET_ASSERT(gfdThJobMeshState, pDirtyNode, 8);
OFFSET_ASSERT(gfdThJobMeshState, unk10, 16);
OFFSET_ASSERT(gfdThJobMeshState, pCallback, 24);

/// Size 0x138.
typedef struct gfdThJobMesh_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pSlots; ///< 0x8
    u8 unk10[4]; ///< 0x10
    s32 flags; ///< 0x14
    u8 unk18[8]; ///< 0x18
    s32 meshFlags; ///< 0x20
    u8 unk24[4]; ///< 0x24
    gfdThJobMeshNode *pNode; ///< 0x28
    u8 unk30[64]; ///< 0x30
    gfdThJobMeshSkin *pSkin; ///< 0x70
    u8 unk78[24]; ///< 0x78
    gfdPhysicsSector *pSector; ///< 0x90
    u8 unk98[112]; ///< 0x98
    gfdThJobSkinSrc *pSkinSrc; ///< 0x108
    u8 unk110[32]; ///< 0x110
    gfdThJobMeshState *pState; ///< 0x130
} gfdThJobMesh;
SIZE_ASSERT(gfdThJobMesh, 312);
OFFSET_ASSERT(gfdThJobMesh, unk0, 0);
OFFSET_ASSERT(gfdThJobMesh, pSlots, 8);
OFFSET_ASSERT(gfdThJobMesh, unk10, 16);
OFFSET_ASSERT(gfdThJobMesh, flags, 20);
OFFSET_ASSERT(gfdThJobMesh, unk18, 24);
OFFSET_ASSERT(gfdThJobMesh, meshFlags, 32);
OFFSET_ASSERT(gfdThJobMesh, unk24, 36);
OFFSET_ASSERT(gfdThJobMesh, pNode, 40);
OFFSET_ASSERT(gfdThJobMesh, unk30, 48);
OFFSET_ASSERT(gfdThJobMesh, pSkin, 112);
OFFSET_ASSERT(gfdThJobMesh, unk78, 120);
OFFSET_ASSERT(gfdThJobMesh, pSector, 144);
OFFSET_ASSERT(gfdThJobMesh, unk98, 152);
OFFSET_ASSERT(gfdThJobMesh, pSkinSrc, 264);
OFFSET_ASSERT(gfdThJobMesh, unk110, 272);
OFFSET_ASSERT(gfdThJobMesh, pState, 304);

/// Size 0x20.
typedef struct gfdThJobPruneHead_tag
{
    s32 state; ///< 0x0
    u8 unk4[20]; ///< 0x4
    gfdThJobPruneNode *pNode; ///< 0x18
} gfdThJobPruneHead;
SIZE_ASSERT(gfdThJobPruneHead, 32);
OFFSET_ASSERT(gfdThJobPruneHead, state, 0);
OFFSET_ASSERT(gfdThJobPruneHead, unk4, 4);
OFFSET_ASSERT(gfdThJobPruneHead, pNode, 24);

/// Size 0x48.
typedef struct gfdThJobPruneNode_tag
{
    u8 unk0[40]; ///< 0x0
    gfdThJobPruneNode *pNext; ///< 0x28
    u8 unk30[16]; ///< 0x30
    gfdRenderSortItem *pInfo; ///< 0x40
} gfdThJobPruneNode;
SIZE_ASSERT(gfdThJobPruneNode, 72);
OFFSET_ASSERT(gfdThJobPruneNode, unk0, 0);
OFFSET_ASSERT(gfdThJobPruneNode, pNext, 40);
OFFSET_ASSERT(gfdThJobPruneNode, unk30, 48);
OFFSET_ASSERT(gfdThJobPruneNode, pInfo, 64);

/// Size 0x10.
typedef struct gfdThJobReleaseBuf_tag
{
    u8 unk0[8]; ///< 0x0
    gfdGpuBuffer *pBuffer; ///< 0x8
} gfdThJobReleaseBuf;
SIZE_ASSERT(gfdThJobReleaseBuf, 16);
OFFSET_ASSERT(gfdThJobReleaseBuf, unk0, 0);
OFFSET_ASSERT(gfdThJobReleaseBuf, pBuffer, 8);

/// Size 0xA0.
typedef struct gfdThJobReleaseCache_tag
{
    gfdGpuBufferRef *pBuffer; ///< 0x0
    u8 unk8[144]; ///< 0x8
    void *pData; ///< 0x98
} gfdThJobReleaseCache;
SIZE_ASSERT(gfdThJobReleaseCache, 160);
OFFSET_ASSERT(gfdThJobReleaseCache, pBuffer, 0);
OFFSET_ASSERT(gfdThJobReleaseCache, unk8, 8);
OFFSET_ASSERT(gfdThJobReleaseCache, pData, 152);

/// Size 0xA0.
typedef struct gfdThJobReleaseDesc_tag
{
    u8 unk0[128]; ///< 0x0
    gfdThJobReleaseBuf *pBuf; ///< 0x80
    gfdThJobReleaseVb *pVb; ///< 0x88
    gfdThJobReleaseCache *pCache; ///< 0x90
    gfdThJobReleaseTemp *pTemp; ///< 0x98
} gfdThJobReleaseDesc;
SIZE_ASSERT(gfdThJobReleaseDesc, 160);
OFFSET_ASSERT(gfdThJobReleaseDesc, unk0, 0);
OFFSET_ASSERT(gfdThJobReleaseDesc, pBuf, 128);
OFFSET_ASSERT(gfdThJobReleaseDesc, pVb, 136);
OFFSET_ASSERT(gfdThJobReleaseDesc, pCache, 144);
OFFSET_ASSERT(gfdThJobReleaseDesc, pTemp, 152);

/// Size 0xA0.
typedef struct gfdThJobReleaseTemp_tag
{
    gfdGpuBufferRef *pBuffer; ///< 0x0
    u8 unk8[144]; ///< 0x8
    void *pData; ///< 0x98
} gfdThJobReleaseTemp;
SIZE_ASSERT(gfdThJobReleaseTemp, 160);
OFFSET_ASSERT(gfdThJobReleaseTemp, pBuffer, 0);
OFFSET_ASSERT(gfdThJobReleaseTemp, unk8, 8);
OFFSET_ASSERT(gfdThJobReleaseTemp, pData, 152);

/// Size 0x10.
typedef struct gfdThJobReleaseVb_tag
{
    u8 unk0[8]; ///< 0x0
    gfdGpuBuffer *pBuffer; ///< 0x8
} gfdThJobReleaseVb;
SIZE_ASSERT(gfdThJobReleaseVb, 16);
OFFSET_ASSERT(gfdThJobReleaseVb, unk0, 0);
OFFSET_ASSERT(gfdThJobReleaseVb, pBuffer, 8);

/// Size 0x18.
typedef struct gfdThJobSkinSrc_tag
{
    u8 unk0[8]; ///< 0x0
    s32 vertexNum; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pVertex; ///< 0x10
} gfdThJobSkinSrc;
SIZE_ASSERT(gfdThJobSkinSrc, 24);
OFFSET_ASSERT(gfdThJobSkinSrc, unk0, 0);
OFFSET_ASSERT(gfdThJobSkinSrc, vertexNum, 8);
OFFSET_ASSERT(gfdThJobSkinSrc, unkc, 12);
OFFSET_ASSERT(gfdThJobSkinSrc, pVertex, 16);

/// Size 0x48.
typedef struct gfdThJobSortNode_tag
{
    u8 unk0[48]; ///< 0x0
    gfdThJobSortNode *pNext; ///< 0x30
    u8 unk38[8]; ///< 0x38
    gfdRenderSortItem *pItem; ///< 0x40
} gfdThJobSortNode;
SIZE_ASSERT(gfdThJobSortNode, 72);
OFFSET_ASSERT(gfdThJobSortNode, unk0, 0);
OFFSET_ASSERT(gfdThJobSortNode, pNext, 48);
OFFSET_ASSERT(gfdThJobSortNode, unk38, 56);
OFFSET_ASSERT(gfdThJobSortNode, pItem, 64);

/// Size 0x56.
typedef struct gfdThJobSourceExt_tag
{
    u8 unk0[85]; ///< 0x0
    u8 flags; ///< 0x55
} gfdThJobSourceExt;
SIZE_ASSERT(gfdThJobSourceExt, 86);
OFFSET_ASSERT(gfdThJobSourceExt, unk0, 0);
OFFSET_ASSERT(gfdThJobSourceExt, flags, 85);

/// Size 0x68.
typedef struct gfdThJobSource_tag
{
    u8 unk0[32]; ///< 0x0
    u8 flags; ///< 0x20
    u8 unk21[3]; ///< 0x21
    s32 kind; ///< 0x24
    u8 unk28[56]; ///< 0x28
    gfdThJobSourceExt *pExt; ///< 0x60
} gfdThJobSource;
SIZE_ASSERT(gfdThJobSource, 104);
OFFSET_ASSERT(gfdThJobSource, unk0, 0);
OFFSET_ASSERT(gfdThJobSource, flags, 32);
OFFSET_ASSERT(gfdThJobSource, unk21, 33);
OFFSET_ASSERT(gfdThJobSource, kind, 36);
OFFSET_ASSERT(gfdThJobSource, unk28, 40);
OFFSET_ASSERT(gfdThJobSource, pExt, 96);

/// Size 0xA8.
typedef struct gfdThJobUpdateData_tag
{
    u8 unk0[84]; ///< 0x0
    s32 num; ///< 0x54
    u8 unk58[4]; ///< 0x58
    f32 seed; ///< 0x5C
    f32 timer; ///< 0x60
    u32 randState; ///< 0x64
    u8 unk68[4]; ///< 0x68
    s32 flags; ///< 0x6C
    u8 unk70[40]; ///< 0x70
    s64 pOutput; ///< 0x98
    s64 pParams; ///< 0xA0
} gfdThJobUpdateData;
SIZE_ASSERT(gfdThJobUpdateData, 168);
OFFSET_ASSERT(gfdThJobUpdateData, unk0, 0);
OFFSET_ASSERT(gfdThJobUpdateData, num, 84);
OFFSET_ASSERT(gfdThJobUpdateData, unk58, 88);
OFFSET_ASSERT(gfdThJobUpdateData, seed, 92);
OFFSET_ASSERT(gfdThJobUpdateData, timer, 96);
OFFSET_ASSERT(gfdThJobUpdateData, randState, 100);
OFFSET_ASSERT(gfdThJobUpdateData, unk68, 104);
OFFSET_ASSERT(gfdThJobUpdateData, flags, 108);
OFFSET_ASSERT(gfdThJobUpdateData, unk70, 112);
OFFSET_ASSERT(gfdThJobUpdateData, pOutput, 152);
OFFSET_ASSERT(gfdThJobUpdateData, pParams, 160);

/// Size 0x28.
typedef struct gfdThJob_tag
{
    gfdThJobMesh *pMesh; ///< 0x0
    f32 scale; ///< 0x8
    u8 unkc[12]; ///< 0xC
    s32 flags; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s32 num; ///< 0x20
    u8 pad_24[4]; ///< 0x24
} gfdThJob;
SIZE_ASSERT(gfdThJob, 40);
OFFSET_ASSERT(gfdThJob, pMesh, 0);
OFFSET_ASSERT(gfdThJob, scale, 8);
OFFSET_ASSERT(gfdThJob, unkc, 12);
OFFSET_ASSERT(gfdThJob, flags, 24);
OFFSET_ASSERT(gfdThJob, unk1c, 28);
OFFSET_ASSERT(gfdThJob, num, 32);

#ifdef __cplusplus
extern "C" {
#endif
void gfdThJobEPLPolygonGlitterBehaviorUpdateSetup(gfdEPLPolygonJob *a0, gfdEPLPolygon *a1, f32 a2);
void gfdThJobEPLPolygonGlitterGeometryUpdateSetup(gfdEPLPolygonJob *pJob, gfdEPLPolygon *pPolygon);
s64 gfdThJobEPLPolygonGlitterCreateJobData(void);
void gfdThJobEPLPolygonGlitterReleaseJobData(void);
s64 gfdThJobEPLPolygonWindBehaviorUpdate(gfdEplWindBehaviorTask *a0);
void gfdThJobEPLPolygonWindQuadGeometryUpdate(gfdEffectRenderJob *a1) HIDDEN;
s64 gfdThJobEPLPolygonWindSparkBehaviorUpdate(gfdEplWindBehaviorTask *a0);
void gfdThJobEPLPolygonWindSparkGeometryUpdate(gfdEffectRenderJob *a1) HIDDEN;
s64 gfdThJobEPLPolygonGlitterBehaviorUpdate(gfdEplWindBehaviorTask *a0);
void gfdThJobEPLPolygonGlitterSinCosGeometryUpdate(gfdEffectRenderJob *a1) HIDDEN;
s64 gfdThJobEPLPolygonWindSpiralBehaviorUpdate(gfdEplWindBehaviorTask *a0);
void gfdThJobEPLPolygonWindSpiralGeometryUpdate(gfdEffectRenderJob *a1) HIDDEN;
void gfdEPLKeyframeEvaluate(gfdEPLKeyframeOut *a1, gfdEPLBehaviorResource *a2, f32 a3, f32 a4);
void gfdEPLParticleUpdateBehaviorA(gfdEPLBehaviorStateA *a0, f32 *a1, f32 a2, f32 a3);
void gfdEPLParticleUpdateBehaviorB(gfdEPLBehaviorStateB *a0, gfdEPLBehaviorResource *a1, f32 a2, f32 a3);
void gfdEPLParticleUpdateBehaviorC(gfdEPLBehaviorStateC *a0, gfdEPLBehaviorResource *a1, f32 a2, f32 a3);
void gfdThJobEPLPolygonThunderBehaviorUpdateSetup(gfdEPLPolygonJob *a0, gfdEPLPolygon *a1, f32 a2);
void gfdThJobEPLPolygonThunderGeometryUpdateSetup(gfdEPLPolygonJob *pJob, gfdEPLPolygon *pPolygon);
s64 gfdThJobEPLPolygonThunderCreateJobData(void);
void gfdThJobEPLPolygonThunderReleaseJobData(void);
s64 gfdThJobEPLPolygonThunderBehaviorUpdate(gfdEplThunderBehaviorTask *a0);
s64 gfdThJobEPLPolygonThunderSegmentGeometryUpdate(gfdEffectRenderJob *a1) HIDDEN;
s64 gfdThJobEPLPolygonThunderLightningBehaviorUpdate(gfdEplThunderBehaviorTask *a0);
s64 gfdThJobEPLPolygonThunderLightningGeometryUpdate(gfdEffectRenderJob *a1) HIDDEN;
void gfdThJobEPLPolygonTrackBehaviorUpdateSetup(void *pJob[8], gfdEPLPolygonTrack *pTrack, f32 deltaTime);
gfdEffectRenderJob *gfdThJobEPLPolygonTrackBehaviorUpdate(gfdEffectRenderJob *result) HIDDEN;
void(*(*gfdThJobEPLPolygonTrackGeometryUpdateSetup(void(*(*result))(gfdEffectRenderJob *), void(*a1)(gfdEffectRenderJob *))))(gfdEffectRenderJob *);
void gfdThJobEPLPolygonTrackGeometryUpdate(gfdEffectRenderJob *x0_0) HIDDEN;
s64 gfdThJobEPLPolygonTrackCreateJobData(void);
void gfdThJobEPLPolygonTrackReleaseJobData(void *pJobData);
void gfdEPLTrackCalcVerticesSquare(gfdEplMatrixIn *a0, gfdEPLTrackBasis *a1, gfdEPLTrackSquareParam *a2, gfdEPLVector3 *a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8);
void gfdEPLTrackCalcVerticesOblong(gfdEplMatrixIn *a0, gfdEPLTrackBasis *a1, gfdEPLTrackOblongParam *a2, gfdEPLVector3 *a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8);
void gfdThJobEPLPolygonWindBehaviorUpdateSetup(gfdEPLPolygonJob *pJob, gfdEPLPolygonWind *pPolyWind, f32 step);
void gfdThJobEPLPolygonWindGeometryUpdateSetup(gfdThJobEPLPolygonWind *pJob, gfdEPLPolygonWind *pPolyWind);
s64 gfdThJobEPLPolygonWindCreateJobData(void);
void gfdThJobEPLPolygonWindReleaseJobData(void);
void gfdThJobEPLPolygonBoardSquareBehaviorUpdate(gfdThJobEmitterTick *a1);
s64 gfdThJobEPLPolygonBoardSquareGeometryTextureUpdate(gfdThJobEplBoardGeometryRef *a0) HIDDEN;
s64 gfdThJobEPLPolygonBoardOblongGeometryTextureUpdate(gfdThJobEplBoardGeometryRef *a0) HIDDEN;
void gfdThJobEPLPolygonBoardOblongBehaviorUpdate(gfdThJobEmitterTick *a1);
s64 gfdThJobEPLPolygonBoardSquareGeometryEPDUpdate(gfdThJobEplBoardGeometryRef *a0) HIDDEN;
s64 gfdThJobEPLPolygonBoardOblongGeometryEPDUpdate(gfdThJobEplBoardGeometryRef *a0) HIDDEN;
void gfdThJobEmitterUpdate(gfdThJobEmitterTick *desc);
s64 gfdThJobEPLPolygonBoardOblongGeometryEPTUpdate(gfdThJobEplBoardGeometryRef *a0) HIDDEN;
s64 gfdThJobEPLPolygonBoardSquareGeometryEPTUpdate(gfdThJobEplBoardGeometryRef *a0) HIDDEN;
s32 gfdThJobEPLParticleInitVelocity(gfdThJobEplParticleVelocityState *a0, s32 a1, s32 a2, f32 a3, f32 a4);
void gfdThJobMaterialUpdate(gfdJobWork *pWork, gfdGeometry *pGeometry);
void gfdThJobInit_0(gfdThJobDesc *pDesc, gfdThJobSource *pSource);
void *gfdThJobGeometryCreateJobData(gfdGeometry *pGeometry);
void gfdThJobGeometryReleaseJobData(gfdThJobReleaseDesc *desc);
void gfdThJobMaterialPacketMake(gfdThJobMaterialJob **ppJob);
void gfdThJobSetMaterial(gfdThJobEplBoardGeometryRef *a0, s64 a1);
void *gfdThJobMaterialCreateJobData(gfdMaterial *pMaterial);
s64 j_gfdMemFree_27(s64 a1);
void gfdThJobInit(s64 *pJob, s64 pParams, f32 scale);
s64 gfdThJobMeshNodeUpdate(gfdThJob *a0) HIDDEN;
void(*(*gfdMeshRenderJobInit(void(*(*result))(gfdJobWork *), gfdMesh *mesh)))(gfdJobWork *);
void gfdThJobMeshGeometryUpdate(gfdJobWork *a0) HIDDEN;
u64 *gfdMeshRenderInit(gfdCallbackNode *a0, gfdMesh *a1);
s64 gfdEffectUpdateLights(gfdEffectLightUpdateRef *a0) HIDDEN;
s64(*(*gfdMeshRenderCallbackInit(s64(*(*result))(gfdMeshRenderCallbackTarget *), s64(*callback)(gfdMeshRenderCallbackTarget *))))(gfdMeshRenderCallbackTarget *);
s64 gfdThJobClearFlags(gfdMeshRenderCallbackTarget *a0) HIDDEN;
gfdMeshLightBuffers *gfdMeshLightBuffersCreate(gfdMesh *a0);
void gfdMeshLightBuffersDestroy(gfdMeshLightSet *set);
void(*(*gfdRenderFrameJobInit(void(*(*result))(gfdRenderFrameData *))))(gfdRenderFrameData *);
void gfdDeviceRenderFrame(gfdRenderFrameData *a0) HIDDEN;
void gfdRenderUpdateJobInit(gfdGameCallback *a0);
gfdRenderUpdateJob **gfdRenderUpdateJobRun(gfdRenderUpdateJob **result, long double a1, long double a3) HIDDEN;
void gfdArg0SetGame(gfdGameCallback *pCallback, u32 *pFlags);
void gfdThJobListUpdate(gfdRenderUpdateJob **ppJob) HIDDEN;
void gfdArg0SetGameOther(gfdGameCallback *pCallback, u32 *pFlags);
gfdThJobPruneNode *gfdThJobListPrune(gfdThJobPruneHead **ppHead) HIDDEN;
gfdThJobSortNode *gfdThJobListSortAsc(gfdThJobSortNode *pList);
gfdThJobSortNode *gfdThJobListSortDesc(gfdThJobSortNode *pList);
extern _VmathVector3 gfdEPLVec3AxisY;
extern gfdParamsVec3 gfdDefaultParams;
extern s64 gfdThJobGlitterFuncTable[2] HIDDEN;
extern s64 gfdThJobThunderFuncTable[2] HIDDEN;
extern u64 gfdThJobWindFuncTable[3] HIDDEN;
extern void(*gfdThJobRunFunc)(gfdJobWork *, gfdGeometry *) HIDDEN;
extern s64 *(*gfdThJobMaterialUpdateFn)(s64 *) HIDDEN;
#ifdef __cplusplus
}
#endif
