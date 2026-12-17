#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x690.
typedef struct fldEffectWork_tag
{
    u8 unk0[8]; ///< 0x0
    s32 scale; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 startTime; ///< 0x10
    s32 phase; ///< 0x14
    u8 unk18[8]; ///< 0x18
    s16 flags; ///< 0x20
    u8 unk22[2]; ///< 0x22
    u8 active; ///< 0x24
    u8 unk25[3]; ///< 0x25
    s32 state; ///< 0x28
    u8 pad_2c[4]; ///< 0x2C
    s64 ids; ///< 0x30
    s32 tween; ///< 0x38
    u8 unk38[1584]; ///< 0x3C
    u8 pad_66c[4]; ///< 0x66C
    s64 uvScale; ///< 0x670
    s64 tileScale; ///< 0x678
    s64 alpha; ///< 0x680
    s32 unk680; ///< 0x688
    u8 pad_68c[4]; ///< 0x68C
} fldEffectWork;
SIZE_ASSERT(fldEffectWork, 1680);
OFFSET_ASSERT(fldEffectWork, unk0, 0);
OFFSET_ASSERT(fldEffectWork, scale, 8);
OFFSET_ASSERT(fldEffectWork, unkc, 12);
OFFSET_ASSERT(fldEffectWork, startTime, 16);
OFFSET_ASSERT(fldEffectWork, phase, 20);
OFFSET_ASSERT(fldEffectWork, unk18, 24);
OFFSET_ASSERT(fldEffectWork, flags, 32);
OFFSET_ASSERT(fldEffectWork, unk22, 34);
OFFSET_ASSERT(fldEffectWork, active, 36);
OFFSET_ASSERT(fldEffectWork, unk25, 37);
OFFSET_ASSERT(fldEffectWork, state, 40);
OFFSET_ASSERT(fldEffectWork, ids, 48);
OFFSET_ASSERT(fldEffectWork, tween, 56);
OFFSET_ASSERT(fldEffectWork, unk38, 60);
OFFSET_ASSERT(fldEffectWork, uvScale, 1648);
OFFSET_ASSERT(fldEffectWork, tileScale, 1656);
OFFSET_ASSERT(fldEffectWork, alpha, 1664);
OFFSET_ASSERT(fldEffectWork, unk680, 1672);

/// Size 0x1C.
typedef struct fldLayerWork_tag
{
    u8 unk0[24]; ///< 0x0
    s32 color; ///< 0x18
} fldLayerWork;
SIZE_ASSERT(fldLayerWork, 28);
OFFSET_ASSERT(fldLayerWork, unk0, 0);
OFFSET_ASSERT(fldLayerWork, color, 24);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldEffectInit_0(fldEffectWork *a0);
s64 fldEffectGetSize(void);
sprWork_s *fldWipeFlightSprLoad(sprWork_s **ppSpr);
s64 fldSpriteIsReady(sprWork_s **handle);
s64 fldLayerInit(fldLayerWork *a0);
s64 fldEffectStart(fldEffectWork *a0, f32 a1);
#ifdef __cplusplus
}
#endif
