#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x30.
typedef struct btlGaugeEffect_tag
{
    f32 cur; ///< 0x0
    f32 target; ///< 0x4
    f32 duration; ///< 0x8
    u8 unkc[16]; ///< 0xC
    f32 blend; ///< 0x1C
    f32 alpha; ///< 0x20
    f32 alphaTo; ///< 0x24
    s32 scale; ///< 0x28
    s32 rate; ///< 0x2C
} btlGaugeEffect;
SIZE_ASSERT(btlGaugeEffect, 48);
OFFSET_ASSERT(btlGaugeEffect, cur, 0);
OFFSET_ASSERT(btlGaugeEffect, target, 4);
OFFSET_ASSERT(btlGaugeEffect, duration, 8);
OFFSET_ASSERT(btlGaugeEffect, unkc, 12);
OFFSET_ASSERT(btlGaugeEffect, blend, 28);
OFFSET_ASSERT(btlGaugeEffect, alpha, 32);
OFFSET_ASSERT(btlGaugeEffect, alphaTo, 36);
OFFSET_ASSERT(btlGaugeEffect, scale, 40);
OFFSET_ASSERT(btlGaugeEffect, rate, 44);

/// Size 0x38.
typedef struct btlSlotRand_tag
{
    s32 mode; ///< 0x0
    f32 posX; ///< 0x4
    f32 posY; ///< 0x8
    f32 posZ; ///< 0xC
    f32 rotX; ///< 0x10
    f32 rotY; ///< 0x14
    f32 rotZ; ///< 0x18
    u8 pad_1c[4]; ///< 0x1C
    s64 scale; ///< 0x20
    f32 speed; ///< 0x28
    s32 frame; ///< 0x2C
    s32 isActive; ///< 0x30
    u8 unk30; ///< 0x34
    u8 pad_35[3]; ///< 0x35
} btlSlotRand;
SIZE_ASSERT(btlSlotRand, 56);
OFFSET_ASSERT(btlSlotRand, mode, 0);
OFFSET_ASSERT(btlSlotRand, posX, 4);
OFFSET_ASSERT(btlSlotRand, posY, 8);
OFFSET_ASSERT(btlSlotRand, posZ, 12);
OFFSET_ASSERT(btlSlotRand, rotX, 16);
OFFSET_ASSERT(btlSlotRand, rotY, 20);
OFFSET_ASSERT(btlSlotRand, rotZ, 24);
OFFSET_ASSERT(btlSlotRand, scale, 32);
OFFSET_ASSERT(btlSlotRand, speed, 40);
OFFSET_ASSERT(btlSlotRand, frame, 44);
OFFSET_ASSERT(btlSlotRand, isActive, 48);
OFFSET_ASSERT(btlSlotRand, unk30, 52);

/// Size 0x8.
typedef struct sprVec2_tag
{
    union
    {
        struct
        {
            f32 x; ///< 0x0
            f32 y; ///< 0x4
        };
        f32 v[2];
    };
} sprVec2;
SIZE_ASSERT(sprVec2, 8);
OFFSET_ASSERT(sprVec2, x, 0);
OFFSET_ASSERT(sprVec2, y, 4);

#ifdef __cplusplus
extern "C" {
#endif
s64 sprMainInitSpriteAt(sprWork_s *a0, s32 a1, sprVec2 *a2, u32 a3, long double a4);
void fadeGetValueFromFlags(s64 a0, s32 *a1);
void sprMainBuildRotatedQuads(btlGuiPartyPanelState *a0, f32 *a1, s32 a2, u32 a3, s32 a4, u16 a5, char a6, s32 a7);
s64 sprMainInitSpriteAtCentered(sprWork_s *a0, s32 a1, sprVec2 *a2, u32 a3, long double a4);
s64 sprMainInitSpriteAtShiftY(sprWork_s *a0, s32 a1, sprVec2 *a2, u32 a3, char a4, f32 a5);
s64 sprMainInitSpriteAtShiftX(sprWork_s *a0, s32 a1, sprVec2 *a2, u32 a3, char a4, f32 a5);
s64 sprMainInitSpriteAtScaled(sprWork_s *a0, s32 a1, sprVec2 *a2, u32 a3, sprVec2 *a4, char a5, long double a6);
s64 sprMainInitSpriteAtScaledBase(sprWork_s *a0, s32 a1, sprVec2 *a2, u32 a3, sprVec2 *a4, long double a5, long double a6);
s64 sprMainInitSpriteAtScaledRot(sprWork_s *a0, s32 a1, sprVec2 *a2, u32 a3, sprVec2 *a4, long double a5, f32 a6);
s32 btlEffectScaleUpdate(btlGaugeEffect *a0);
void btlSlotRandomize(btlSlotRand *a0);
#ifdef __cplusplus
}
#endif
