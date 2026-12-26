#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x3C.
typedef struct fldFadeDrawParam_tag
{
    u8 unk0[20]; ///< 0x0
    f32 alpha; ///< 0x14
    u8 unk18[12]; ///< 0x18
    s32 flags; ///< 0x24
    f32 scale; ///< 0x28
    u8 unk2c[12]; ///< 0x2C
    s32 easeFlags; ///< 0x38
} fldFadeDrawParam;
SIZE_ASSERT(fldFadeDrawParam, 60);
OFFSET_ASSERT(fldFadeDrawParam, unk0, 0);
OFFSET_ASSERT(fldFadeDrawParam, alpha, 20);
OFFSET_ASSERT(fldFadeDrawParam, unk18, 24);
OFFSET_ASSERT(fldFadeDrawParam, flags, 36);
OFFSET_ASSERT(fldFadeDrawParam, scale, 40);
OFFSET_ASSERT(fldFadeDrawParam, unk2c, 44);
OFFSET_ASSERT(fldFadeDrawParam, easeFlags, 56);

/// Size 0x41.
typedef struct fldFadeState_tag
{
    u8 unk0[64]; ///< 0x0
    u8 state; ///< 0x40
} fldFadeState;
SIZE_ASSERT(fldFadeState, 65);
OFFSET_ASSERT(fldFadeState, unk0, 0);
OFFSET_ASSERT(fldFadeState, state, 64);

/// Size 0x44.
typedef struct fldFadeUpdateWork_tag
{
    f32 time; ///< 0x0
    f32 duration; ///< 0x4
    f32 elapsed; ///< 0x8
    u8 unkc[8]; ///< 0xC
    s32 mode; ///< 0x14
    f32 limit; ///< 0x18
    f32 rate; ///< 0x1C
    f32 timer; ///< 0x20
    s32 flags; ///< 0x24
    s32 value; ///< 0x28
    f32 startX; ///< 0x2C
    f32 startY; ///< 0x30
    f32 wait; ///< 0x34
    s32 ease; ///< 0x38
    s16 attr; ///< 0x3C
    s16 input; ///< 0x3E
    u8 state; ///< 0x40
    u8 pad_41[3]; ///< 0x41
} fldFadeUpdateWork;
SIZE_ASSERT(fldFadeUpdateWork, 68);
OFFSET_ASSERT(fldFadeUpdateWork, time, 0);
OFFSET_ASSERT(fldFadeUpdateWork, duration, 4);
OFFSET_ASSERT(fldFadeUpdateWork, elapsed, 8);
OFFSET_ASSERT(fldFadeUpdateWork, unkc, 12);
OFFSET_ASSERT(fldFadeUpdateWork, mode, 20);
OFFSET_ASSERT(fldFadeUpdateWork, limit, 24);
OFFSET_ASSERT(fldFadeUpdateWork, rate, 28);
OFFSET_ASSERT(fldFadeUpdateWork, timer, 32);
OFFSET_ASSERT(fldFadeUpdateWork, flags, 36);
OFFSET_ASSERT(fldFadeUpdateWork, value, 40);
OFFSET_ASSERT(fldFadeUpdateWork, startX, 44);
OFFSET_ASSERT(fldFadeUpdateWork, startY, 48);
OFFSET_ASSERT(fldFadeUpdateWork, wait, 52);
OFFSET_ASSERT(fldFadeUpdateWork, ease, 56);
OFFSET_ASSERT(fldFadeUpdateWork, attr, 60);
OFFSET_ASSERT(fldFadeUpdateWork, input, 62);
OFFSET_ASSERT(fldFadeUpdateWork, state, 64);

/// Size 0x3D.
typedef struct fldInitState_tag
{
    u8 unk0[60]; ///< 0x0
    u8 flags; ///< 0x3C
} fldInitState;
SIZE_ASSERT(fldInitState, 61);
OFFSET_ASSERT(fldInitState, unk0, 0);
OFFSET_ASSERT(fldInitState, flags, 60);

/// Size 0x44.
typedef struct fldScaleParams_tag
{
    u8 unk0[4]; ///< 0x0
    f32 ratio; ///< 0x4
    s32 mode; ///< 0x8
    u8 unkc[12]; ///< 0xC
    f32 scaleX; ///< 0x18
    f32 scaleY; ///< 0x1C
    u8 unk20[4]; ///< 0x20
    s32 flags; ///< 0x24
    u8 unk28[4]; ///< 0x28
    f32 weightA; ///< 0x2C
    f32 weightB; ///< 0x30
    u8 unk34[4]; ///< 0x34
    s32 drawFlags; ///< 0x38
    s16 stateBits; ///< 0x3C
    u8 unk3e[2]; ///< 0x3E
    u8 kind; ///< 0x40
    u8 pad_41[3]; ///< 0x41
} fldScaleParams;
SIZE_ASSERT(fldScaleParams, 68);
OFFSET_ASSERT(fldScaleParams, unk0, 0);
OFFSET_ASSERT(fldScaleParams, ratio, 4);
OFFSET_ASSERT(fldScaleParams, mode, 8);
OFFSET_ASSERT(fldScaleParams, unkc, 12);
OFFSET_ASSERT(fldScaleParams, scaleX, 24);
OFFSET_ASSERT(fldScaleParams, scaleY, 28);
OFFSET_ASSERT(fldScaleParams, unk20, 32);
OFFSET_ASSERT(fldScaleParams, flags, 36);
OFFSET_ASSERT(fldScaleParams, unk28, 40);
OFFSET_ASSERT(fldScaleParams, weightA, 44);
OFFSET_ASSERT(fldScaleParams, weightB, 48);
OFFSET_ASSERT(fldScaleParams, unk34, 52);
OFFSET_ASSERT(fldScaleParams, drawFlags, 56);
OFFSET_ASSERT(fldScaleParams, stateBits, 60);
OFFSET_ASSERT(fldScaleParams, unk3e, 62);
OFFSET_ASSERT(fldScaleParams, kind, 64);

#ifdef __cplusplus
extern "C" {
#endif
void fldInitScaled(fldScaleParams *pParams, f32 ratio);
void fldResetScaled(fldScaleParams *pParams, f32 ratio);
bool fldIsScaleUnset(fldInitState *pState);
u64 *fldFadeUpdate_1(fldFadeUpdateWork *a0, s16 a1, f32 a2, char *a3, u32 a4);
s64 fldFadeDraw_3(s64 a0, fldFadeDrawParam *a1) HIDDEN;
void fldNop_0(s64 a0);
bool fldFadeIsFinished(fldFadeState *pState);
#ifdef __cplusplus
}
#endif
