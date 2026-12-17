#pragma once

#include "types.h"
#include "forward.h"
#include "target/core/src/graphics/gfdPrimitive.h"

struct gfdPostEffectDistortBlurParams_tag
{
    u8 unk0[31];
    u8 mode;
};
SIZE_ASSERT(gfdPostEffectDistortBlurParams_tag, 32);
OFFSET_ASSERT(gfdPostEffectDistortBlurParams_tag, unk0, 0);
OFFSET_ASSERT(gfdPostEffectDistortBlurParams_tag, mode, 31);

struct gfdPostEffectFillParams_tag
{
    gfdRGBA_tag color[4];
    s32 blend;
};
SIZE_ASSERT(gfdPostEffectFillParams_tag, 20);
OFFSET_ASSERT(gfdPostEffectFillParams_tag, color, 0);
OFFSET_ASSERT(gfdPostEffectFillParams_tag, blend, 16);

struct gfdPostEffectNoiseBlurParams_tag
{
    f32 scale;
    f32 power;
    s32 blend;
    gfdRGBA_tag color;
    u8 ssaoMask;
    u8 unk11[7];
    void *pTexture;
};
SIZE_ASSERT(gfdPostEffectNoiseBlurParams_tag, 32);
OFFSET_ASSERT(gfdPostEffectNoiseBlurParams_tag, scale, 0);
OFFSET_ASSERT(gfdPostEffectNoiseBlurParams_tag, power, 4);
OFFSET_ASSERT(gfdPostEffectNoiseBlurParams_tag, blend, 8);
OFFSET_ASSERT(gfdPostEffectNoiseBlurParams_tag, color, 12);
OFFSET_ASSERT(gfdPostEffectNoiseBlurParams_tag, ssaoMask, 16);
OFFSET_ASSERT(gfdPostEffectNoiseBlurParams_tag, unk11, 17);
OFFSET_ASSERT(gfdPostEffectNoiseBlurParams_tag, pTexture, 24);

struct gfdPostEffectRadialBlurParams_tag
{
    f32 centerX;
    f32 centerY;
    f32 power;
    f32 falloff;
    s32 blend;
    gfdRGBA_tag color;
    u8 ssaoMask;
    u8 unk19[3];
};
SIZE_ASSERT(gfdPostEffectRadialBlurParams_tag, 28);
OFFSET_ASSERT(gfdPostEffectRadialBlurParams_tag, centerX, 0);
OFFSET_ASSERT(gfdPostEffectRadialBlurParams_tag, centerY, 4);
OFFSET_ASSERT(gfdPostEffectRadialBlurParams_tag, power, 8);
OFFSET_ASSERT(gfdPostEffectRadialBlurParams_tag, falloff, 12);
OFFSET_ASSERT(gfdPostEffectRadialBlurParams_tag, blend, 16);
OFFSET_ASSERT(gfdPostEffectRadialBlurParams_tag, color, 20);
OFFSET_ASSERT(gfdPostEffectRadialBlurParams_tag, ssaoMask, 24);
OFFSET_ASSERT(gfdPostEffectRadialBlurParams_tag, unk19, 25);

struct gfdPostEffectSlotRef_tag
{
    u8 unk0[15];
    u8 slotId;
};
SIZE_ASSERT(gfdPostEffectSlotRef_tag, 16);
OFFSET_ASSERT(gfdPostEffectSlotRef_tag, unk0, 0);
OFFSET_ASSERT(gfdPostEffectSlotRef_tag, slotId, 15);

struct gfdPostEffectState_tag
{
    u8 unk0[19];
    u8 mode;
};
SIZE_ASSERT(gfdPostEffectState_tag, 20);
OFFSET_ASSERT(gfdPostEffectState_tag, unk0, 0);
OFFSET_ASSERT(gfdPostEffectState_tag, mode, 19);

struct gfdPostEffectStraightBlurParams_tag
{
    u8 unk0[15];
    u8 mode;
};
SIZE_ASSERT(gfdPostEffectStraightBlurParams_tag, 16);
OFFSET_ASSERT(gfdPostEffectStraightBlurParams_tag, unk0, 0);
OFFSET_ASSERT(gfdPostEffectStraightBlurParams_tag, mode, 15);

#ifdef __cplusplus
extern "C" {
#endif
void gfdPostEffectEntryRadialBlur(gfdPostEffectRadialBlurParams_tag *pParams);
void gfdPostEffectEntryStraightBlur(gfdPostEffectStraightBlurParams_tag *pParams);
void gfdPostEffectEntryNoiseBlur(gfdPostEffectNoiseBlurParams_tag *pParams);
void gfdPostEffectEntryDistortBlur(gfdPostEffectDistortBlurParams_tag *pParams);
void gfdPostEffectSubmitState(gfdPostEffectState_tag *a0);
void gfdPostEffectSubmitArg(gfdPostEffectSlotRef_tag *a0);
void gfdPostEffectEntryFill(gfdPostEffectFillParams_tag *pParams);
void gfdPostEffectEntryColorCorrect(gfdPostEffectColorCorrectParams_tag *pParams);
s64 gfdPostEffectEntryMonotone(gfdPostEffectMonotoneParams_tag *a0);
void gfdDeviceRenderDrawListsRun(s32 a0, s32 a1);
#ifdef __cplusplus
}
#endif
