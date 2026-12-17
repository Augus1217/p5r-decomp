#pragma once

#include "types.h"
#include "forward.h"

struct fldEffectWork_tag
{
    u8 unk0[8];
    s32 scale;
    u8 unkc[4];
    f32 startTime;
    s32 phase;
    u8 unk18[8];
    s16 flags;
    u8 unk22[2];
    u8 active;
    u8 unk25[3];
    s32 state;
    u8 pad_2c[4];
    s64 ids;
    s32 tween;
    u8 unk38[1584];
    u8 pad_66c[4];
    s64 uvScale;
    s64 tileScale;
    s64 alpha;
    s32 unk680;
    u8 pad_68c[4];
};
SIZE_ASSERT(fldEffectWork_tag, 1680);
OFFSET_ASSERT(fldEffectWork_tag, unk0, 0);
OFFSET_ASSERT(fldEffectWork_tag, scale, 8);
OFFSET_ASSERT(fldEffectWork_tag, unkc, 12);
OFFSET_ASSERT(fldEffectWork_tag, startTime, 16);
OFFSET_ASSERT(fldEffectWork_tag, phase, 20);
OFFSET_ASSERT(fldEffectWork_tag, unk18, 24);
OFFSET_ASSERT(fldEffectWork_tag, flags, 32);
OFFSET_ASSERT(fldEffectWork_tag, unk22, 34);
OFFSET_ASSERT(fldEffectWork_tag, active, 36);
OFFSET_ASSERT(fldEffectWork_tag, unk25, 37);
OFFSET_ASSERT(fldEffectWork_tag, state, 40);
OFFSET_ASSERT(fldEffectWork_tag, ids, 48);
OFFSET_ASSERT(fldEffectWork_tag, tween, 56);
OFFSET_ASSERT(fldEffectWork_tag, unk38, 60);
OFFSET_ASSERT(fldEffectWork_tag, uvScale, 1648);
OFFSET_ASSERT(fldEffectWork_tag, tileScale, 1656);
OFFSET_ASSERT(fldEffectWork_tag, alpha, 1664);
OFFSET_ASSERT(fldEffectWork_tag, unk680, 1672);

struct fldLayerWork_tag
{
    u8 unk0[24];
    s32 color;
};
SIZE_ASSERT(fldLayerWork_tag, 28);
OFFSET_ASSERT(fldLayerWork_tag, unk0, 0);
OFFSET_ASSERT(fldLayerWork_tag, color, 24);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldEffectInit_0(fldEffectWork_tag *a0);
s64 fldEffectGetSize(void);
sprWork_s *fldWipeFlightSprLoad(sprWork_s **ppSpr);
s64 fldSpriteIsReady(sprWork_s **handle);
s64 fldLayerInit(fldLayerWork_tag *a0);
s64 fldEffectStart(fldEffectWork_tag *a0, f32 a1);
#ifdef __cplusplus
}
#endif
