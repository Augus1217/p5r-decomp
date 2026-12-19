#pragma once

#include "types.h"
#include "forward.h"
#include "target/core/src/graphics/gfdPrimitive.h"

/// Size 0x20.
typedef struct gfdPostEffectDistortBlurParams_tag
{
    f32 pHitSet; ///< 0x0
    f32 offsetX; ///< 0x4
    f32 offsetY; ///< 0x8
    f32 offsetZ; ///< 0xC
    f32 scaleX; ///< 0x10
    f32 scaleY; ///< 0x14
    u8 unk18[7]; ///< 0x18
    u8 mode; ///< 0x1F
} gfdPostEffectDistortBlurParams;
SIZE_ASSERT(gfdPostEffectDistortBlurParams, 32);
OFFSET_ASSERT(gfdPostEffectDistortBlurParams, pHitSet, 0);
OFFSET_ASSERT(gfdPostEffectDistortBlurParams, offsetX, 4);
OFFSET_ASSERT(gfdPostEffectDistortBlurParams, offsetY, 8);
OFFSET_ASSERT(gfdPostEffectDistortBlurParams, offsetZ, 12);
OFFSET_ASSERT(gfdPostEffectDistortBlurParams, scaleX, 16);
OFFSET_ASSERT(gfdPostEffectDistortBlurParams, scaleY, 20);
OFFSET_ASSERT(gfdPostEffectDistortBlurParams, unk18, 24);
OFFSET_ASSERT(gfdPostEffectDistortBlurParams, mode, 31);

/// Size 0x14.
typedef struct gfdPostEffectFillParams_tag
{
    gfdRGBA color[4]; ///< 0x0
    s32 blend; ///< 0x10
} gfdPostEffectFillParams;
SIZE_ASSERT(gfdPostEffectFillParams, 20);
OFFSET_ASSERT(gfdPostEffectFillParams, color, 0);
OFFSET_ASSERT(gfdPostEffectFillParams, blend, 16);

/// Size 0x20.
typedef struct gfdPostEffectNoiseBlurParams_tag
{
    f32 scale; ///< 0x0
    f32 power; ///< 0x4
    s32 blend; ///< 0x8
    gfdRGBA color; ///< 0xC
    u8 ssaoMask; ///< 0x10
    u8 unk11[7]; ///< 0x11
    void *pTexture; ///< 0x18
} gfdPostEffectNoiseBlurParams;
SIZE_ASSERT(gfdPostEffectNoiseBlurParams, 32);
OFFSET_ASSERT(gfdPostEffectNoiseBlurParams, scale, 0);
OFFSET_ASSERT(gfdPostEffectNoiseBlurParams, power, 4);
OFFSET_ASSERT(gfdPostEffectNoiseBlurParams, blend, 8);
OFFSET_ASSERT(gfdPostEffectNoiseBlurParams, color, 12);
OFFSET_ASSERT(gfdPostEffectNoiseBlurParams, ssaoMask, 16);
OFFSET_ASSERT(gfdPostEffectNoiseBlurParams, unk11, 17);
OFFSET_ASSERT(gfdPostEffectNoiseBlurParams, pTexture, 24);

/// Size 0x1C.
typedef struct gfdPostEffectRadialBlurParams_tag
{
    f32 centerX; ///< 0x0
    f32 centerY; ///< 0x4
    f32 power; ///< 0x8
    f32 falloff; ///< 0xC
    s32 blend; ///< 0x10
    gfdRGBA color; ///< 0x14
    u8 ssaoMask; ///< 0x18
    u8 unk19[3]; ///< 0x19
} gfdPostEffectRadialBlurParams;
SIZE_ASSERT(gfdPostEffectRadialBlurParams, 28);
OFFSET_ASSERT(gfdPostEffectRadialBlurParams, centerX, 0);
OFFSET_ASSERT(gfdPostEffectRadialBlurParams, centerY, 4);
OFFSET_ASSERT(gfdPostEffectRadialBlurParams, power, 8);
OFFSET_ASSERT(gfdPostEffectRadialBlurParams, falloff, 12);
OFFSET_ASSERT(gfdPostEffectRadialBlurParams, blend, 16);
OFFSET_ASSERT(gfdPostEffectRadialBlurParams, color, 20);
OFFSET_ASSERT(gfdPostEffectRadialBlurParams, ssaoMask, 24);
OFFSET_ASSERT(gfdPostEffectRadialBlurParams, unk19, 25);

/// Size 0x10.
typedef struct gfdPostEffectSlotRef_tag
{
    s64 size; ///< 0x0
    s32 slotMode; ///< 0x8
    s16 groupId; ///< 0xC
    s8 subSlotId; ///< 0xE
    u8 slotId; ///< 0xF
} gfdPostEffectSlotRef;
SIZE_ASSERT(gfdPostEffectSlotRef, 16);
OFFSET_ASSERT(gfdPostEffectSlotRef, size, 0);
OFFSET_ASSERT(gfdPostEffectSlotRef, slotMode, 8);
OFFSET_ASSERT(gfdPostEffectSlotRef, groupId, 12);
OFFSET_ASSERT(gfdPostEffectSlotRef, subSlotId, 14);
OFFSET_ASSERT(gfdPostEffectSlotRef, slotId, 15);

/// Size 0x14.
typedef struct gfdPostEffectState_tag
{
    u8 unk0[19]; ///< 0x0
    u8 mode; ///< 0x13
} gfdPostEffectState;
SIZE_ASSERT(gfdPostEffectState, 20);
OFFSET_ASSERT(gfdPostEffectState, unk0, 0);
OFFSET_ASSERT(gfdPostEffectState, mode, 19);

/// Size 0x10.
typedef struct gfdPostEffectStraightBlurParams_tag
{
    u8 unk0[15]; ///< 0x0
    u8 mode; ///< 0xF
} gfdPostEffectStraightBlurParams;
SIZE_ASSERT(gfdPostEffectStraightBlurParams, 16);
OFFSET_ASSERT(gfdPostEffectStraightBlurParams, unk0, 0);
OFFSET_ASSERT(gfdPostEffectStraightBlurParams, mode, 15);

#ifdef __cplusplus
extern "C" {
#endif
void gfdPostEffectEntryRadialBlur(gfdPostEffectRadialBlurParams *pParams);
void gfdPostEffectEntryStraightBlur(gfdPostEffectStraightBlurParams *pParams);
void gfdPostEffectEntryNoiseBlur(gfdPostEffectNoiseBlurParams *pParams);
void gfdPostEffectEntryDistortBlur(gfdPostEffectDistortBlurParams *pParams);
void gfdPostEffectSubmitState(gfdPostEffectState *a0);
void gfdPostEffectSubmitArg(gfdPostEffectSlotRef *a0);
void gfdPostEffectEntryFill(gfdPostEffectFillParams *pParams);
void gfdPostEffectEntryColorCorrect(gfdPostEffectColorCorrectParams *pParams);
s64 gfdPostEffectEntryMonotone(gfdPostEffectMonotoneParams *a0);
void gfdDeviceRenderDrawLists(s32 a0);
void gfdDeviceRenderDrawListsRun(s32 a0, s32 a1);
extern void(*gfdDevDrawCmdExecTable[10])(void) HIDDEN;
#ifdef __cplusplus
}
#endif
