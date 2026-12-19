#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
union __n128
{
    u64 n128_u64[2]; ///< 0x0
    u32 n128_u32[4]; ///< 0x0
    u16 n128_u16[8]; ///< 0x0
    u8 n128_u8[16]; ///< 0x0
    s64 n128_i64[2]; ///< 0x0
    s32 n128_i32[4]; ///< 0x0
    s16 n128_i16[8]; ///< 0x0
    s8 n128_i8[16]; ///< 0x0
    f32 n128_f32[4]; ///< 0x0
    f64 n128_f64[2]; ///< 0x0
};
SIZE_ASSERT(__n128, 16);
OFFSET_ASSERT(__n128, n128_u64, 0);
OFFSET_ASSERT(__n128, n128_u32, 0);
OFFSET_ASSERT(__n128, n128_u16, 0);
OFFSET_ASSERT(__n128, n128_u8, 0);
OFFSET_ASSERT(__n128, n128_i64, 0);
OFFSET_ASSERT(__n128, n128_i32, 0);
OFFSET_ASSERT(__n128, n128_i16, 0);
OFFSET_ASSERT(__n128, n128_i8, 0);
OFFSET_ASSERT(__n128, n128_f32, 0);
OFFSET_ASSERT(__n128, n128_f64, 0);

/// Size 0x80.
typedef struct gfdAnimKeyBlockSource_tag
{
    u8 unk0[4]; ///< 0x0
    s32 mode; ///< 0x4
    s32 count; ///< 0x8
    s32 index; ///< 0xC
    s32 frame; ///< 0x10
    s32 start; ///< 0x14
    s32 end; ///< 0x18
    s32 step; ///< 0x1C
    s32 speed; ///< 0x20
    s32 delay; ///< 0x24
    s32 phase; ///< 0x28
    s32 priority; ///< 0x2C
    s32 state; ///< 0x30
    s32 kind; ///< 0x34
    s32 size; ///< 0x38
    s32 offset; ///< 0x3C
    s32 stride; ///< 0x40
    s32 limit; ///< 0x44
    s32 timeout; ///< 0x48
    s32 total; ///< 0x4C
    s32 ratio; ///< 0x50
    s32 bias; ///< 0x54
    s32 scale; ///< 0x58
    s32 origin; ///< 0x5C
    s32 target; ///< 0x60
    s32 weight; ///< 0x64
    s32 maxValue; ///< 0x68
    s32 minValue; ///< 0x6C
    s32 rate; ///< 0x70
    s32 loop; ///< 0x74
    s32 extra; ///< 0x78
    s32 tail; ///< 0x7C
} gfdAnimKeyBlockSource;
SIZE_ASSERT(gfdAnimKeyBlockSource, 128);
OFFSET_ASSERT(gfdAnimKeyBlockSource, unk0, 0);
OFFSET_ASSERT(gfdAnimKeyBlockSource, mode, 4);
OFFSET_ASSERT(gfdAnimKeyBlockSource, count, 8);
OFFSET_ASSERT(gfdAnimKeyBlockSource, index, 12);
OFFSET_ASSERT(gfdAnimKeyBlockSource, frame, 16);
OFFSET_ASSERT(gfdAnimKeyBlockSource, start, 20);
OFFSET_ASSERT(gfdAnimKeyBlockSource, end, 24);
OFFSET_ASSERT(gfdAnimKeyBlockSource, step, 28);
OFFSET_ASSERT(gfdAnimKeyBlockSource, speed, 32);
OFFSET_ASSERT(gfdAnimKeyBlockSource, delay, 36);
OFFSET_ASSERT(gfdAnimKeyBlockSource, phase, 40);
OFFSET_ASSERT(gfdAnimKeyBlockSource, priority, 44);
OFFSET_ASSERT(gfdAnimKeyBlockSource, state, 48);
OFFSET_ASSERT(gfdAnimKeyBlockSource, kind, 52);
OFFSET_ASSERT(gfdAnimKeyBlockSource, size, 56);
OFFSET_ASSERT(gfdAnimKeyBlockSource, offset, 60);
OFFSET_ASSERT(gfdAnimKeyBlockSource, stride, 64);
OFFSET_ASSERT(gfdAnimKeyBlockSource, limit, 68);
OFFSET_ASSERT(gfdAnimKeyBlockSource, timeout, 72);
OFFSET_ASSERT(gfdAnimKeyBlockSource, total, 76);
OFFSET_ASSERT(gfdAnimKeyBlockSource, ratio, 80);
OFFSET_ASSERT(gfdAnimKeyBlockSource, bias, 84);
OFFSET_ASSERT(gfdAnimKeyBlockSource, scale, 88);
OFFSET_ASSERT(gfdAnimKeyBlockSource, origin, 92);
OFFSET_ASSERT(gfdAnimKeyBlockSource, target, 96);
OFFSET_ASSERT(gfdAnimKeyBlockSource, weight, 100);
OFFSET_ASSERT(gfdAnimKeyBlockSource, maxValue, 104);
OFFSET_ASSERT(gfdAnimKeyBlockSource, minValue, 108);
OFFSET_ASSERT(gfdAnimKeyBlockSource, rate, 112);
OFFSET_ASSERT(gfdAnimKeyBlockSource, loop, 116);
OFFSET_ASSERT(gfdAnimKeyBlockSource, extra, 120);
OFFSET_ASSERT(gfdAnimKeyBlockSource, tail, 124);

/// Size 0x80.
typedef struct gfdAnimKeyBlock_tag
{
    s32 flags; ///< 0x0
    s32 mode; ///< 0x4
    s32 count; ///< 0x8
    s32 index; ///< 0xC
    s32 frame; ///< 0x10
    s32 start; ///< 0x14
    s32 end; ///< 0x18
    s32 step; ///< 0x1C
    s32 speed; ///< 0x20
    s32 delay; ///< 0x24
    s32 phase; ///< 0x28
    s32 priority; ///< 0x2C
    s32 state; ///< 0x30
    s32 kind; ///< 0x34
    s32 size; ///< 0x38
    s32 offset; ///< 0x3C
    s32 stride; ///< 0x40
    s32 limit; ///< 0x44
    s32 timeout; ///< 0x48
    s32 total; ///< 0x4C
    s32 ratio; ///< 0x50
    s32 bias; ///< 0x54
    s32 scale; ///< 0x58
    s32 origin; ///< 0x5C
    s32 target; ///< 0x60
    s32 weight; ///< 0x64
    s32 maxValue; ///< 0x68
    s32 minValue; ///< 0x6C
    s32 rate; ///< 0x70
    s32 loop; ///< 0x74
    s32 extra; ///< 0x78
    s32 tail; ///< 0x7C
} gfdAnimKeyBlock;
SIZE_ASSERT(gfdAnimKeyBlock, 128);
OFFSET_ASSERT(gfdAnimKeyBlock, flags, 0);
OFFSET_ASSERT(gfdAnimKeyBlock, mode, 4);
OFFSET_ASSERT(gfdAnimKeyBlock, count, 8);
OFFSET_ASSERT(gfdAnimKeyBlock, index, 12);
OFFSET_ASSERT(gfdAnimKeyBlock, frame, 16);
OFFSET_ASSERT(gfdAnimKeyBlock, start, 20);
OFFSET_ASSERT(gfdAnimKeyBlock, end, 24);
OFFSET_ASSERT(gfdAnimKeyBlock, step, 28);
OFFSET_ASSERT(gfdAnimKeyBlock, speed, 32);
OFFSET_ASSERT(gfdAnimKeyBlock, delay, 36);
OFFSET_ASSERT(gfdAnimKeyBlock, phase, 40);
OFFSET_ASSERT(gfdAnimKeyBlock, priority, 44);
OFFSET_ASSERT(gfdAnimKeyBlock, state, 48);
OFFSET_ASSERT(gfdAnimKeyBlock, kind, 52);
OFFSET_ASSERT(gfdAnimKeyBlock, size, 56);
OFFSET_ASSERT(gfdAnimKeyBlock, offset, 60);
OFFSET_ASSERT(gfdAnimKeyBlock, stride, 64);
OFFSET_ASSERT(gfdAnimKeyBlock, limit, 68);
OFFSET_ASSERT(gfdAnimKeyBlock, timeout, 72);
OFFSET_ASSERT(gfdAnimKeyBlock, total, 76);
OFFSET_ASSERT(gfdAnimKeyBlock, ratio, 80);
OFFSET_ASSERT(gfdAnimKeyBlock, bias, 84);
OFFSET_ASSERT(gfdAnimKeyBlock, scale, 88);
OFFSET_ASSERT(gfdAnimKeyBlock, origin, 92);
OFFSET_ASSERT(gfdAnimKeyBlock, target, 96);
OFFSET_ASSERT(gfdAnimKeyBlock, weight, 100);
OFFSET_ASSERT(gfdAnimKeyBlock, maxValue, 104);
OFFSET_ASSERT(gfdAnimKeyBlock, minValue, 108);
OFFSET_ASSERT(gfdAnimKeyBlock, rate, 112);
OFFSET_ASSERT(gfdAnimKeyBlock, loop, 116);
OFFSET_ASSERT(gfdAnimKeyBlock, extra, 120);
OFFSET_ASSERT(gfdAnimKeyBlock, tail, 124);

/// Size 0x30.
typedef struct gfdAnimSampleSource_tag
{
    u8 unk0[4]; ///< 0x0
    s32 mode; ///< 0x4
    s32 count; ///< 0x8
    s32 index; ///< 0xC
    s32 frame; ///< 0x10
    s32 start; ///< 0x14
    s32 end; ///< 0x18
    s32 step; ///< 0x1C
    s32 speed; ///< 0x20
    s32 delay; ///< 0x24
    s32 phase; ///< 0x28
    s32 priority; ///< 0x2C
} gfdAnimSampleSource;
SIZE_ASSERT(gfdAnimSampleSource, 48);
OFFSET_ASSERT(gfdAnimSampleSource, unk0, 0);
OFFSET_ASSERT(gfdAnimSampleSource, mode, 4);
OFFSET_ASSERT(gfdAnimSampleSource, count, 8);
OFFSET_ASSERT(gfdAnimSampleSource, index, 12);
OFFSET_ASSERT(gfdAnimSampleSource, frame, 16);
OFFSET_ASSERT(gfdAnimSampleSource, start, 20);
OFFSET_ASSERT(gfdAnimSampleSource, end, 24);
OFFSET_ASSERT(gfdAnimSampleSource, step, 28);
OFFSET_ASSERT(gfdAnimSampleSource, speed, 32);
OFFSET_ASSERT(gfdAnimSampleSource, delay, 36);
OFFSET_ASSERT(gfdAnimSampleSource, phase, 40);
OFFSET_ASSERT(gfdAnimSampleSource, priority, 44);

/// Size 0x30.
typedef struct gfdAnimSample_tag
{
    s32 flags; ///< 0x0
    s32 transX; ///< 0x4
    s32 transY; ///< 0x8
    s32 transZ; ///< 0xC
    s32 rotX; ///< 0x10
    s32 rotY; ///< 0x14
    s32 rotZ; ///< 0x18
    s32 scale; ///< 0x1C
    s32 count; ///< 0x20
    s32 frame; ///< 0x24
    s32 start; ///< 0x28
    s32 end; ///< 0x2C
} gfdAnimSample;
SIZE_ASSERT(gfdAnimSample, 48);
OFFSET_ASSERT(gfdAnimSample, flags, 0);
OFFSET_ASSERT(gfdAnimSample, transX, 4);
OFFSET_ASSERT(gfdAnimSample, transY, 8);
OFFSET_ASSERT(gfdAnimSample, transZ, 12);
OFFSET_ASSERT(gfdAnimSample, rotX, 16);
OFFSET_ASSERT(gfdAnimSample, rotY, 20);
OFFSET_ASSERT(gfdAnimSample, rotZ, 24);
OFFSET_ASSERT(gfdAnimSample, scale, 28);
OFFSET_ASSERT(gfdAnimSample, count, 32);
OFFSET_ASSERT(gfdAnimSample, frame, 36);
OFFSET_ASSERT(gfdAnimSample, start, 40);
OFFSET_ASSERT(gfdAnimSample, end, 44);

/// Size 0x18.
typedef struct gfdAnimTrackState_tag
{
    u32 keyType; ///< 0x0
    s32 frame; ///< 0x4
    s64 pKeyBlock; ///< 0x8
    s64 pSample; ///< 0x10
} gfdAnimTrackState;
SIZE_ASSERT(gfdAnimTrackState, 24);
OFFSET_ASSERT(gfdAnimTrackState, keyType, 0);
OFFSET_ASSERT(gfdAnimTrackState, frame, 4);
OFFSET_ASSERT(gfdAnimTrackState, pKeyBlock, 8);
OFFSET_ASSERT(gfdAnimTrackState, pSample, 16);

/// Size 0xC.
typedef struct gfdAnimationCameraBase_tag
{
    u8 unk0[4]; ///< 0x0
    f32 posX; ///< 0x4
    f32 posY; ///< 0x8
} gfdAnimationCameraBase;
SIZE_ASSERT(gfdAnimationCameraBase, 12);
OFFSET_ASSERT(gfdAnimationCameraBase, unk0, 0);
OFFSET_ASSERT(gfdAnimationCameraBase, posX, 4);
OFFSET_ASSERT(gfdAnimationCameraBase, posY, 8);

/// Size 0xC.
typedef struct gfdAnimationCamera_tag
{
    s32 flags; ///< 0x0
    f32 posX; ///< 0x4
    f32 posY; ///< 0x8
} gfdAnimationCamera;
SIZE_ASSERT(gfdAnimationCamera, 12);
OFFSET_ASSERT(gfdAnimationCamera, flags, 0);
OFFSET_ASSERT(gfdAnimationCamera, posX, 4);
OFFSET_ASSERT(gfdAnimationCamera, posY, 8);

/// Size 0x10.
typedef struct gfdAnimationLightKey_tag
{
    u8 flags; ///< 0x0
    u8 unk1[3]; ///< 0x1
    f32 colorR; ///< 0x4
    f32 colorG; ///< 0x8
    f32 colorB; ///< 0xC
} gfdAnimationLightKey;
SIZE_ASSERT(gfdAnimationLightKey, 16);
OFFSET_ASSERT(gfdAnimationLightKey, flags, 0);
OFFSET_ASSERT(gfdAnimationLightKey, unk1, 1);
OFFSET_ASSERT(gfdAnimationLightKey, colorR, 4);
OFFSET_ASSERT(gfdAnimationLightKey, colorG, 8);
OFFSET_ASSERT(gfdAnimationLightKey, colorB, 12);

/// Size 0x80.
typedef struct gfdAnimationMaterial_tag
{
    s32 flags; ///< 0x0
    f32 posX; ///< 0x4
    f32 posY; ///< 0x8
    f32 posZ; ///< 0xC
    f32 rotX; ///< 0x10
    f32 rotY; ///< 0x14
    f32 rotZ; ///< 0x18
    f32 scaleX; ///< 0x1C
    f32 scaleY; ///< 0x20
    f32 scaleZ; ///< 0x24
    f32 colorR; ///< 0x28
    f32 colorG; ///< 0x2C
    f32 colorB; ///< 0x30
    f32 colorA; ///< 0x34
    f32 dirX; ///< 0x38
    f32 dirY; ///< 0x3C
    f32 dirZ; ///< 0x40
    s32 frameStart; ///< 0x44
    s32 frameEnd; ///< 0x48
    s32 frameStep; ///< 0x4C
    s32 frameCount; ///< 0x50
    s32 frameMode; ///< 0x54
    f32 uvOffsetU; ///< 0x58
    f32 uvOffsetV; ///< 0x5C
    f32 uvScaleU; ///< 0x60
    f32 uvScaleV; ///< 0x64
    s32 blendMode; ///< 0x68
    s32 blendSrc; ///< 0x6C
    s32 blendDst; ///< 0x70
    s32 blendOp; ///< 0x74
    s32 blendMask; ///< 0x78
    f32 weight; ///< 0x7C
} gfdAnimationMaterial;
SIZE_ASSERT(gfdAnimationMaterial, 128);
OFFSET_ASSERT(gfdAnimationMaterial, flags, 0);
OFFSET_ASSERT(gfdAnimationMaterial, posX, 4);
OFFSET_ASSERT(gfdAnimationMaterial, posY, 8);
OFFSET_ASSERT(gfdAnimationMaterial, posZ, 12);
OFFSET_ASSERT(gfdAnimationMaterial, rotX, 16);
OFFSET_ASSERT(gfdAnimationMaterial, rotY, 20);
OFFSET_ASSERT(gfdAnimationMaterial, rotZ, 24);
OFFSET_ASSERT(gfdAnimationMaterial, scaleX, 28);
OFFSET_ASSERT(gfdAnimationMaterial, scaleY, 32);
OFFSET_ASSERT(gfdAnimationMaterial, scaleZ, 36);
OFFSET_ASSERT(gfdAnimationMaterial, colorR, 40);
OFFSET_ASSERT(gfdAnimationMaterial, colorG, 44);
OFFSET_ASSERT(gfdAnimationMaterial, colorB, 48);
OFFSET_ASSERT(gfdAnimationMaterial, colorA, 52);
OFFSET_ASSERT(gfdAnimationMaterial, dirX, 56);
OFFSET_ASSERT(gfdAnimationMaterial, dirY, 60);
OFFSET_ASSERT(gfdAnimationMaterial, dirZ, 64);
OFFSET_ASSERT(gfdAnimationMaterial, frameStart, 68);
OFFSET_ASSERT(gfdAnimationMaterial, frameEnd, 72);
OFFSET_ASSERT(gfdAnimationMaterial, frameStep, 76);
OFFSET_ASSERT(gfdAnimationMaterial, frameCount, 80);
OFFSET_ASSERT(gfdAnimationMaterial, frameMode, 84);
OFFSET_ASSERT(gfdAnimationMaterial, uvOffsetU, 88);
OFFSET_ASSERT(gfdAnimationMaterial, uvOffsetV, 92);
OFFSET_ASSERT(gfdAnimationMaterial, uvScaleU, 96);
OFFSET_ASSERT(gfdAnimationMaterial, uvScaleV, 100);
OFFSET_ASSERT(gfdAnimationMaterial, blendMode, 104);
OFFSET_ASSERT(gfdAnimationMaterial, blendSrc, 108);
OFFSET_ASSERT(gfdAnimationMaterial, blendDst, 112);
OFFSET_ASSERT(gfdAnimationMaterial, blendOp, 116);
OFFSET_ASSERT(gfdAnimationMaterial, blendMask, 120);
OFFSET_ASSERT(gfdAnimationMaterial, weight, 124);

/// Size 0x30.
typedef struct gfdAnimationNode_tag
{
    s32 flags; ///< 0x0
    f32 posX; ///< 0x4
    f32 posY; ///< 0x8
    f32 posZ; ///< 0xC
    f32 rotX; ///< 0x10
    f32 rotY; ///< 0x14
    f32 rotZ; ///< 0x18
    f32 rotW; ///< 0x1C
    f32 scaleX; ///< 0x20
    f32 scaleY; ///< 0x24
    f32 scaleZ; ///< 0x28
    f32 alpha; ///< 0x2C
} gfdAnimationNode;
SIZE_ASSERT(gfdAnimationNode, 48);
OFFSET_ASSERT(gfdAnimationNode, flags, 0);
OFFSET_ASSERT(gfdAnimationNode, posX, 4);
OFFSET_ASSERT(gfdAnimationNode, posY, 8);
OFFSET_ASSERT(gfdAnimationNode, posZ, 12);
OFFSET_ASSERT(gfdAnimationNode, rotX, 16);
OFFSET_ASSERT(gfdAnimationNode, rotY, 20);
OFFSET_ASSERT(gfdAnimationNode, rotZ, 24);
OFFSET_ASSERT(gfdAnimationNode, rotW, 28);
OFFSET_ASSERT(gfdAnimationNode, scaleX, 32);
OFFSET_ASSERT(gfdAnimationNode, scaleY, 36);
OFFSET_ASSERT(gfdAnimationNode, scaleZ, 40);
OFFSET_ASSERT(gfdAnimationNode, alpha, 44);

/// Size 0x8.
typedef struct gfdAnimationShapeBase_tag
{
    u8 unk0[4]; ///< 0x0
    f32 value; ///< 0x4
} gfdAnimationShapeBase;
SIZE_ASSERT(gfdAnimationShapeBase, 8);
OFFSET_ASSERT(gfdAnimationShapeBase, unk0, 0);
OFFSET_ASSERT(gfdAnimationShapeBase, value, 4);

/// Size 0x8.
typedef struct gfdAnimationShapeKey_tag
{
    u8 flags; ///< 0x0
    u8 unk1[3]; ///< 0x1
    f32 value; ///< 0x4
} gfdAnimationShapeKey;
SIZE_ASSERT(gfdAnimationShapeKey, 8);
OFFSET_ASSERT(gfdAnimationShapeKey, flags, 0);
OFFSET_ASSERT(gfdAnimationShapeKey, unk1, 1);
OFFSET_ASSERT(gfdAnimationShapeKey, value, 4);

/// Size 0x8.
typedef struct gfdAnimationShape_tag
{
    s32 flags; ///< 0x0
    f32 weight; ///< 0x4
} gfdAnimationShape;
SIZE_ASSERT(gfdAnimationShape, 8);
OFFSET_ASSERT(gfdAnimationShape, flags, 0);
OFFSET_ASSERT(gfdAnimationShape, weight, 4);

/// Size 0x30.
typedef struct gfdBlendKey_tag
{
    u8 unk0[4]; ///< 0x0
    f32 transform; ///< 0x4
    f32 unk8; ///< 0x8
    f32 unkc; ///< 0xC
    f32 unk10; ///< 0x10
    f32 unk14; ///< 0x14
    f32 unk18; ///< 0x18
    f32 unk1c; ///< 0x1C
    u8 unk20[12]; ///< 0x20
    f32 weight; ///< 0x2C
} gfdBlendKey;
SIZE_ASSERT(gfdBlendKey, 48);
OFFSET_ASSERT(gfdBlendKey, unk0, 0);
OFFSET_ASSERT(gfdBlendKey, transform, 4);
OFFSET_ASSERT(gfdBlendKey, unk8, 8);
OFFSET_ASSERT(gfdBlendKey, unkc, 12);
OFFSET_ASSERT(gfdBlendKey, unk10, 16);
OFFSET_ASSERT(gfdBlendKey, unk14, 20);
OFFSET_ASSERT(gfdBlendKey, unk18, 24);
OFFSET_ASSERT(gfdBlendKey, unk1c, 28);
OFFSET_ASSERT(gfdBlendKey, unk20, 32);
OFFSET_ASSERT(gfdBlendKey, weight, 44);

/// Size 0x30.
typedef struct gfdBlendState_tag
{
    s32 flags; ///< 0x0
    f32 transform; ///< 0x4
    f32 unk8; ///< 0x8
    f32 unkc; ///< 0xC
    f32 unk10; ///< 0x10
    f32 unk14; ///< 0x14
    f32 unk18; ///< 0x18
    f32 unk1c; ///< 0x1C
    u8 unk20[12]; ///< 0x20
    f32 weight; ///< 0x2C
} gfdBlendState;
SIZE_ASSERT(gfdBlendState, 48);
OFFSET_ASSERT(gfdBlendState, flags, 0);
OFFSET_ASSERT(gfdBlendState, transform, 4);
OFFSET_ASSERT(gfdBlendState, unk8, 8);
OFFSET_ASSERT(gfdBlendState, unkc, 12);
OFFSET_ASSERT(gfdBlendState, unk10, 16);
OFFSET_ASSERT(gfdBlendState, unk14, 20);
OFFSET_ASSERT(gfdBlendState, unk18, 24);
OFFSET_ASSERT(gfdBlendState, unk1c, 28);
OFFSET_ASSERT(gfdBlendState, unk20, 32);
OFFSET_ASSERT(gfdBlendState, weight, 44);

/// Size 0x14.
typedef struct gfdFadeParams_tag
{
    f32 alpha; ///< 0x0
    f32 scale; ///< 0x4
    f32 offsetX; ///< 0x8
    f32 offsetY; ///< 0xC
    f32 time; ///< 0x10
} gfdFadeParams;
SIZE_ASSERT(gfdFadeParams, 20);
OFFSET_ASSERT(gfdFadeParams, alpha, 0);
OFFSET_ASSERT(gfdFadeParams, scale, 4);
OFFSET_ASSERT(gfdFadeParams, offsetX, 8);
OFFSET_ASSERT(gfdFadeParams, offsetY, 12);
OFFSET_ASSERT(gfdFadeParams, time, 16);

/// Size 0x10.
typedef struct gfdFadeRect_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 width; ///< 0x8
    f32 height; ///< 0xC
} gfdFadeRect;
SIZE_ASSERT(gfdFadeRect, 16);
OFFSET_ASSERT(gfdFadeRect, posX, 0);
OFFSET_ASSERT(gfdFadeRect, posY, 4);
OFFSET_ASSERT(gfdFadeRect, width, 8);
OFFSET_ASSERT(gfdFadeRect, height, 12);

/// Size 0x8.
typedef struct gfdFlagFloat_tag
{
    u8 unk0[4]; ///< 0x0
    f32 value; ///< 0x4
} gfdFlagFloat;
SIZE_ASSERT(gfdFlagFloat, 8);
OFFSET_ASSERT(gfdFlagFloat, unk0, 0);
OFFSET_ASSERT(gfdFlagFloat, value, 4);

/// Size 0x8.
typedef struct gfdFlagIntSrc_tag
{
    u8 flags; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s32 value; ///< 0x4
} gfdFlagIntSrc;
SIZE_ASSERT(gfdFlagIntSrc, 8);
OFFSET_ASSERT(gfdFlagIntSrc, flags, 0);
OFFSET_ASSERT(gfdFlagIntSrc, unk1, 1);
OFFSET_ASSERT(gfdFlagIntSrc, value, 4);

/// Size 0x8.
typedef struct gfdFlagInt_tag
{
    u8 unk0[4]; ///< 0x0
    s32 value; ///< 0x4
} gfdFlagInt;
SIZE_ASSERT(gfdFlagInt, 8);
OFFSET_ASSERT(gfdFlagInt, unk0, 0);
OFFSET_ASSERT(gfdFlagInt, value, 4);

/// Size 0xC.
typedef struct gfdFlagPair_tag
{
    u8 unk0[4]; ///< 0x0
    s32 first; ///< 0x4
    s32 second; ///< 0x8
} gfdFlagPair;
SIZE_ASSERT(gfdFlagPair, 12);
OFFSET_ASSERT(gfdFlagPair, unk0, 0);
OFFSET_ASSERT(gfdFlagPair, first, 4);
OFFSET_ASSERT(gfdFlagPair, second, 8);

/// Size 0xC.
typedef struct gfdFlagValues_tag
{
    s32 flags; ///< 0x0
    s32 valueA; ///< 0x4
    s32 valueB; ///< 0x8
} gfdFlagValues;
SIZE_ASSERT(gfdFlagValues, 12);
OFFSET_ASSERT(gfdFlagValues, flags, 0);
OFFSET_ASSERT(gfdFlagValues, valueA, 4);
OFFSET_ASSERT(gfdFlagValues, valueB, 8);

/// Size 0x10.
typedef struct gfdFlagVec3_tag
{
    u8 flags; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s32 x; ///< 0x4
    s32 y; ///< 0x8
    s32 z; ///< 0xC
} gfdFlagVec3;
SIZE_ASSERT(gfdFlagVec3, 16);
OFFSET_ASSERT(gfdFlagVec3, flags, 0);
OFFSET_ASSERT(gfdFlagVec3, unk1, 1);
OFFSET_ASSERT(gfdFlagVec3, x, 4);
OFFSET_ASSERT(gfdFlagVec3, y, 8);
OFFSET_ASSERT(gfdFlagVec3, z, 12);

/// Size 0x80.
typedef struct gfdFloatKeyBlock_tag
{
    s32 flags; ///< 0x0
    f32 keyA; ///< 0x4
    f32 keyB; ///< 0x8
    f32 keyC; ///< 0xC
    f32 keyD; ///< 0x10
    f32 keyE; ///< 0x14
    f32 keyF; ///< 0x18
    f32 keyG; ///< 0x1C
    f32 keyH; ///< 0x20
    f32 keyI; ///< 0x24
    f32 keyJ; ///< 0x28
    f32 keyK; ///< 0x2C
    f32 keyL; ///< 0x30
    f32 keyM; ///< 0x34
    f32 keyN; ///< 0x38
    f32 keyO; ///< 0x3C
    f32 keyP; ///< 0x40
    f32 keyQ; ///< 0x44
    f32 keyR; ///< 0x48
    f32 keyS; ///< 0x4C
    f32 keyT; ///< 0x50
    f32 keyU; ///< 0x54
    f32 keyV; ///< 0x58
    f32 keyW; ///< 0x5C
    f32 keyX; ///< 0x60
    f32 keyY; ///< 0x64
    f32 keyZ; ///< 0x68
    f32 keyAa; ///< 0x6C
    f32 keyBb; ///< 0x70
    f32 keyCc; ///< 0x74
    f32 keyDd; ///< 0x78
    f32 keyEe; ///< 0x7C
} gfdFloatKeyBlock;
SIZE_ASSERT(gfdFloatKeyBlock, 128);
OFFSET_ASSERT(gfdFloatKeyBlock, flags, 0);
OFFSET_ASSERT(gfdFloatKeyBlock, keyA, 4);
OFFSET_ASSERT(gfdFloatKeyBlock, keyB, 8);
OFFSET_ASSERT(gfdFloatKeyBlock, keyC, 12);
OFFSET_ASSERT(gfdFloatKeyBlock, keyD, 16);
OFFSET_ASSERT(gfdFloatKeyBlock, keyE, 20);
OFFSET_ASSERT(gfdFloatKeyBlock, keyF, 24);
OFFSET_ASSERT(gfdFloatKeyBlock, keyG, 28);
OFFSET_ASSERT(gfdFloatKeyBlock, keyH, 32);
OFFSET_ASSERT(gfdFloatKeyBlock, keyI, 36);
OFFSET_ASSERT(gfdFloatKeyBlock, keyJ, 40);
OFFSET_ASSERT(gfdFloatKeyBlock, keyK, 44);
OFFSET_ASSERT(gfdFloatKeyBlock, keyL, 48);
OFFSET_ASSERT(gfdFloatKeyBlock, keyM, 52);
OFFSET_ASSERT(gfdFloatKeyBlock, keyN, 56);
OFFSET_ASSERT(gfdFloatKeyBlock, keyO, 60);
OFFSET_ASSERT(gfdFloatKeyBlock, keyP, 64);
OFFSET_ASSERT(gfdFloatKeyBlock, keyQ, 68);
OFFSET_ASSERT(gfdFloatKeyBlock, keyR, 72);
OFFSET_ASSERT(gfdFloatKeyBlock, keyS, 76);
OFFSET_ASSERT(gfdFloatKeyBlock, keyT, 80);
OFFSET_ASSERT(gfdFloatKeyBlock, keyU, 84);
OFFSET_ASSERT(gfdFloatKeyBlock, keyV, 88);
OFFSET_ASSERT(gfdFloatKeyBlock, keyW, 92);
OFFSET_ASSERT(gfdFloatKeyBlock, keyX, 96);
OFFSET_ASSERT(gfdFloatKeyBlock, keyY, 100);
OFFSET_ASSERT(gfdFloatKeyBlock, keyZ, 104);
OFFSET_ASSERT(gfdFloatKeyBlock, keyAa, 108);
OFFSET_ASSERT(gfdFloatKeyBlock, keyBb, 112);
OFFSET_ASSERT(gfdFloatKeyBlock, keyCc, 116);
OFFSET_ASSERT(gfdFloatKeyBlock, keyDd, 120);
OFFSET_ASSERT(gfdFloatKeyBlock, keyEe, 124);

/// Size 0x18.
typedef struct gfdKeyMaxDiff_tag
{
    f32 t[3]; ///< 0x0
    f32 s[3]; ///< 0xC
} gfdKeyMaxDiff;
SIZE_ASSERT(gfdKeyMaxDiff, 24);
OFFSET_ASSERT(gfdKeyMaxDiff, t, 0);
OFFSET_ASSERT(gfdKeyMaxDiff, s, 12);

/// Size 0x30.
typedef struct gfdKeyList_tag
{
    s32 type; ///< 0x0
    s32 numKeys; ///< 0x4
    void *keys; ///< 0x8
    void *times; ///< 0x10
    gfdKeyMaxDiff diff; ///< 0x18
} gfdKeyList;
SIZE_ASSERT(gfdKeyList, 48);
OFFSET_ASSERT(gfdKeyList, type, 0);
OFFSET_ASSERT(gfdKeyList, numKeys, 4);
OFFSET_ASSERT(gfdKeyList, keys, 8);
OFFSET_ASSERT(gfdKeyList, times, 16);
OFFSET_ASSERT(gfdKeyList, diff, 24);

/// Size 0x30.
typedef struct gfdKeySeekState_tag
{
    s32 flags; ///< 0x0
    f32 posX; ///< 0x4
    f32 posY; ///< 0x8
    f32 posZ; ///< 0xC
    f32 posW; ///< 0x10
    f32 targetX; ///< 0x14
    f32 targetY; ///< 0x18
    f32 targetZ; ///< 0x1C
    f32 velX; ///< 0x20
    f32 velY; ///< 0x24
    f32 velZ; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
} gfdKeySeekState;
SIZE_ASSERT(gfdKeySeekState, 48);
OFFSET_ASSERT(gfdKeySeekState, flags, 0);
OFFSET_ASSERT(gfdKeySeekState, posX, 4);
OFFSET_ASSERT(gfdKeySeekState, posY, 8);
OFFSET_ASSERT(gfdKeySeekState, posZ, 12);
OFFSET_ASSERT(gfdKeySeekState, posW, 16);
OFFSET_ASSERT(gfdKeySeekState, targetX, 20);
OFFSET_ASSERT(gfdKeySeekState, targetY, 24);
OFFSET_ASSERT(gfdKeySeekState, targetZ, 28);
OFFSET_ASSERT(gfdKeySeekState, velX, 32);
OFFSET_ASSERT(gfdKeySeekState, velY, 36);
OFFSET_ASSERT(gfdKeySeekState, velZ, 40);
OFFSET_ASSERT(gfdKeySeekState, unk2c, 44);

/// Size 0x30.
union gfdKeyTrack_tag_0_u
{
    u8 b[48]; ///< 0x0
    s32 w[12]; ///< 0x0
    f32 f[12]; ///< 0x0
};
SIZE_ASSERT(gfdKeyTrack_tag_0_u, 48);
OFFSET_ASSERT(gfdKeyTrack_tag_0_u, b, 0);
OFFSET_ASSERT(gfdKeyTrack_tag_0_u, w, 0);
OFFSET_ASSERT(gfdKeyTrack_tag_0_u, f, 0);

/// Size 0x40.
typedef struct gfdKeyTrack_tag
{
    gfdKeyTrack_tag_0_u data; ///< 0x0
    s32 type; ///< 0x30
    u8 unk34[12]; ///< 0x34
} gfdKeyTrack;
SIZE_ASSERT(gfdKeyTrack, 64);
OFFSET_ASSERT(gfdKeyTrack, data, 0);
OFFSET_ASSERT(gfdKeyTrack, type, 48);
OFFSET_ASSERT(gfdKeyTrack, unk34, 52);

/// Size 0x20.
typedef struct gfdPosRot_tag
{
    f32 posZ; ///< 0x0
    f32 posX; ///< 0x4
    f32 posY; ///< 0x8
    f32 rotX; ///< 0xC
    f32 rotY; ///< 0x10
    f32 rotZ; ///< 0x14
    f32 rotW; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} gfdPosRot;
SIZE_ASSERT(gfdPosRot, 32);
OFFSET_ASSERT(gfdPosRot, posZ, 0);
OFFSET_ASSERT(gfdPosRot, posX, 4);
OFFSET_ASSERT(gfdPosRot, posY, 8);
OFFSET_ASSERT(gfdPosRot, rotX, 12);
OFFSET_ASSERT(gfdPosRot, rotY, 16);
OFFSET_ASSERT(gfdPosRot, rotZ, 20);
OFFSET_ASSERT(gfdPosRot, rotW, 24);
OFFSET_ASSERT(gfdPosRot, unk1c, 28);

/// Size 0x10.
typedef struct gfdStateSrc_tag
{
    u8 unk0[4]; ///< 0x0
    s32 valueA; ///< 0x4
    s32 valueB; ///< 0x8
    s32 valueC; ///< 0xC
} gfdStateSrc;
SIZE_ASSERT(gfdStateSrc, 16);
OFFSET_ASSERT(gfdStateSrc, unk0, 0);
OFFSET_ASSERT(gfdStateSrc, valueA, 4);
OFFSET_ASSERT(gfdStateSrc, valueB, 8);
OFFSET_ASSERT(gfdStateSrc, valueC, 12);

/// Size 0x28.
typedef struct gfdTransformFrom_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 posZ; ///< 0x8
    f32 rotX; ///< 0xC
    f32 rotY; ///< 0x10
    f32 rotZ; ///< 0x14
    f32 rotW; ///< 0x18
    f32 scaleX; ///< 0x1C
    f32 scaleY; ///< 0x20
    f32 scaleZ; ///< 0x24
} gfdTransformFrom;
SIZE_ASSERT(gfdTransformFrom, 40);
OFFSET_ASSERT(gfdTransformFrom, posX, 0);
OFFSET_ASSERT(gfdTransformFrom, posY, 4);
OFFSET_ASSERT(gfdTransformFrom, posZ, 8);
OFFSET_ASSERT(gfdTransformFrom, rotX, 12);
OFFSET_ASSERT(gfdTransformFrom, rotY, 16);
OFFSET_ASSERT(gfdTransformFrom, rotZ, 20);
OFFSET_ASSERT(gfdTransformFrom, rotW, 24);
OFFSET_ASSERT(gfdTransformFrom, scaleX, 28);
OFFSET_ASSERT(gfdTransformFrom, scaleY, 32);
OFFSET_ASSERT(gfdTransformFrom, scaleZ, 36);

/// Size 0x28.
typedef struct gfdTransformTo_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 posZ; ///< 0x8
    f32 rotX; ///< 0xC
    f32 rotY; ///< 0x10
    f32 rotZ; ///< 0x14
    f32 rotW; ///< 0x18
    f32 scaleX; ///< 0x1C
    f32 scaleY; ///< 0x20
    f32 scaleZ; ///< 0x24
} gfdTransformTo;
SIZE_ASSERT(gfdTransformTo, 40);
OFFSET_ASSERT(gfdTransformTo, posX, 0);
OFFSET_ASSERT(gfdTransformTo, posY, 4);
OFFSET_ASSERT(gfdTransformTo, posZ, 8);
OFFSET_ASSERT(gfdTransformTo, rotX, 12);
OFFSET_ASSERT(gfdTransformTo, rotY, 16);
OFFSET_ASSERT(gfdTransformTo, rotZ, 20);
OFFSET_ASSERT(gfdTransformTo, rotW, 24);
OFFSET_ASSERT(gfdTransformTo, scaleX, 28);
OFFSET_ASSERT(gfdTransformTo, scaleY, 32);
OFFSET_ASSERT(gfdTransformTo, scaleZ, 36);

/// Size 0xC.
typedef struct gfdVec3_tag
{
    f32 x; ///< 0x0
    f32 y; ///< 0x4
    f32 z; ///< 0x8
} gfdVec3;
SIZE_ASSERT(gfdVec3, 12);
OFFSET_ASSERT(gfdVec3, x, 0);
OFFSET_ASSERT(gfdVec3, y, 4);
OFFSET_ASSERT(gfdVec3, z, 8);

#ifdef __cplusplus
extern "C" {
#endif
void gfdKeyListInitialize(gfdKeyList *pKeyList, u32 type);
void gfdKeyListFinalize(gfdKeyList *pKeyList);
void gfdKeyListStreamRead(gfdStream *pStream, gfdKeyList *pKeyList);
s32 gfdKeyListStreamWrite(gfdStream *a0, gfdKeyList *a1);
void gfdKeyNodeMakeKeySeek(gfdKeySeekState *a0, u32 *a1, long double a3);
void gfdAnimSampleMerge(gfdAnimSample *a1, gfdAnimSampleSource *a2);
s32 *gfdAnimSampleCopy(gfdAnimSample *a1, gfdAnimSample *a2);
void gfdBlendStateLerp(gfdBlendState *a0, gfdBlendKey *a1, f32 *a2, f32 a3);
void gfdTransformSlerp(gfdTransform *a1, gfdTransformFrom *a2, gfdTransformTo *a3, f32 a4);
void gfdPosRotSlerp(gfdPosRot *a1, gfdTransformFrom *a2, gfdTransformTo *a3, f32 a4);
f32 gfdFloatLerp(f32 *a1, f32 *a2, f32 *a3, f32 a4);
void gfdAnimationSlerpNode(gfdAnimationNode *a0, f32 *a1, f32 *a2, f32 a3);
__n128 gfdAnimTrackEvaluate(u32 *a0, gfdAnimTrackState *a1, f32 a2);
void gfdAnimKeyBlockMerge(gfdAnimKeyBlock *a1, gfdAnimKeyBlockSource *a2);
s32 *gfdAnimKeyBlockCopy(gfdAnimKeyBlock *a1, gfdAnimKeyBlock *a2);
f32 gfdFloatKeyBlockLerp(gfdFloatKeyBlock *a0, f32 *a1, f32 *a2, f32 a3);
f32 gfdVec3Lerp(gfdVec3 *a1, gfdVec3 *a2, gfdVec3 *a3, f32 a4);
f32 gfdFadeRectLerp(gfdFadeRect *a1, gfdFadeRect *a2, gfdFadeRect *a3, f32 a4);
f32 gfdFadeParamsLerp(gfdFadeParams *a1, gfdFadeParams *a2, gfdFadeParams *a3, f32 a4);
f32 gfdAnimationBlendMaterial(gfdAnimationMaterial *a0, f32 *a1, f32 *a2, f32 a3);
__n128 gfdKeyTrackEvaluate(u32 *out, gfdKeyTrack *track, f32 t);
void gfdFlagIntCopyOnce(u32 *a0, gfdFlagInt *a1);
u32 *gfdFlagIntCopyIfSet(u32 *a0, gfdFlagIntSrc *a1);
f32 gfdFlagFloatLerp(gfdAnimationShape *a0, gfdFlagFloat *a1, gfdAnimationShapeKey *a2, f32 a3);
f32 gfdAnimationBlendShape(gfdAnimationShape *a0, gfdAnimationShapeBase *a1, gfdAnimationShapeKey *a2, f32 a3);
__n128 gfdKeyTrackEvaluateEx(u32 *out, gfdKeyTrack *track, f32 t);
void gfdFlagPairSet(s32 *a0, gfdFlagPair *a1);
u32 *gfdFlagValuesMerge(gfdFlagValues *dst, gfdFlagValues *src);
f32 gfdFlagFloatBlend(gfdAnimationCamera *a0, gfdAnimationCameraBase *a1, f32 *a2, f32 a3);
f32 gfdAnimationBlendCamera(gfdAnimationCamera *a0, gfdAnimationCameraBase *a1, f32 *a2, f32 a3);
__n128 gfdKeyTrackEvaluateSet(u32 *out, gfdKeyTrack *track, f32 t);
void gfdStateSrcCopyOnce(gfdRandState *dst, gfdStateSrc *src);
u32 *gfdFlagVec3CopyIfSet(u32 *a0, gfdFlagVec3 *a1);
f32 gfdFlagVec3Lerp(gfdAnimationLight *a0, f32 *a1, gfdAnimationLightKey *a2, f32 a3);
f32 gfdAnimationBlendLight(gfdAnimationLight *a0, f32 *a1, gfdAnimationLightKey *a2, f32 a3);
s64 gfdKeyTrackMakeKeySeek(u64 a0, gfdKeyList *a1, long double a2);
extern s64 keyTypeTable[7] HIDDEN;
#ifdef __cplusplus
}
#endif
