#pragma once

#include "types.h"
#include "forward.h"

struct btlGaugeEffect_tag
{
    f32 cur;
    f32 target;
    f32 duration;
    u8 unkc[16];
    f32 blend;
    f32 alpha;
    f32 alphaTo;
    s32 scale;
    s32 rate;
};
SIZE_ASSERT(btlGaugeEffect_tag, 48);
OFFSET_ASSERT(btlGaugeEffect_tag, cur, 0);
OFFSET_ASSERT(btlGaugeEffect_tag, target, 4);
OFFSET_ASSERT(btlGaugeEffect_tag, duration, 8);
OFFSET_ASSERT(btlGaugeEffect_tag, unkc, 12);
OFFSET_ASSERT(btlGaugeEffect_tag, blend, 28);
OFFSET_ASSERT(btlGaugeEffect_tag, alpha, 32);
OFFSET_ASSERT(btlGaugeEffect_tag, alphaTo, 36);
OFFSET_ASSERT(btlGaugeEffect_tag, scale, 40);
OFFSET_ASSERT(btlGaugeEffect_tag, rate, 44);

struct btlSlotRand_tag
{
    s32 mode;
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    u8 pad_1c[4];
    s64 scale;
    f32 speed;
    s32 frame;
    s32 isActive;
    u8 unk30;
    u8 pad_35[3];
};
SIZE_ASSERT(btlSlotRand_tag, 56);
OFFSET_ASSERT(btlSlotRand_tag, mode, 0);
OFFSET_ASSERT(btlSlotRand_tag, posX, 4);
OFFSET_ASSERT(btlSlotRand_tag, posY, 8);
OFFSET_ASSERT(btlSlotRand_tag, posZ, 12);
OFFSET_ASSERT(btlSlotRand_tag, rotX, 16);
OFFSET_ASSERT(btlSlotRand_tag, rotY, 20);
OFFSET_ASSERT(btlSlotRand_tag, rotZ, 24);
OFFSET_ASSERT(btlSlotRand_tag, scale, 32);
OFFSET_ASSERT(btlSlotRand_tag, speed, 40);
OFFSET_ASSERT(btlSlotRand_tag, frame, 44);
OFFSET_ASSERT(btlSlotRand_tag, isActive, 48);
OFFSET_ASSERT(btlSlotRand_tag, unk30, 52);

struct sprVec2_tag
{
    f32 x;
    f32 y;
};
SIZE_ASSERT(sprVec2_tag, 8);
OFFSET_ASSERT(sprVec2_tag, x, 0);
OFFSET_ASSERT(sprVec2_tag, y, 4);

#ifdef __cplusplus
extern "C" {
#endif
s64 sprMainInitSpriteAt(sprWork_s *a0, s32 a1, sprVec2_tag *a2, u32 a3, long double a4);
void fadeGetValueFromFlags(s64 a0, s32 *a1);
void sprMainBuildRotatedQuads(btlGuiPartyPanelState_tag *a0, f32 *a1, s32 a2, u32 a3, s32 a4, u16 a5, char a6, s32 a7);
s64 sprMainInitSpriteAtCentered(sprWork_s *a0, s32 a1, sprVec2_tag *a2, u32 a3, long double a4);
s64 sprMainInitSpriteAtShiftY(sprWork_s *a0, s32 a1, sprVec2_tag *a2, u32 a3, char a4, f32 a5);
s64 sprMainInitSpriteAtShiftX(sprWork_s *a0, s32 a1, sprVec2_tag *a2, u32 a3, char a4, f32 a5);
s64 sprMainInitSpriteAtScaled(sprWork_s *a0, s32 a1, sprVec2_tag *a2, u32 a3, sprVec2_tag *a4, char a5, long double a6);
s64 sprMainInitSpriteAtScaledBase(sprWork_s *a0, s32 a1, sprVec2_tag *a2, u32 a3, sprVec2_tag *a4, long double a5, long double a6);
s64 sprMainInitSpriteAtScaledRot(sprWork_s *a0, s32 a1, sprVec2_tag *a2, u32 a3, sprVec2_tag *a4, long double a5, f32 a6);
s64 btlEffectScaleUpdate(btlGaugeEffect_tag *a0);
void btlSlotRandomize(btlSlotRand_tag *a0);
#ifdef __cplusplus
}
#endif
