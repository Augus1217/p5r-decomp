#pragma once

#include "types.h"
#include "forward.h"

struct fldFadeDrawParam_tag
{
    u8 unk0[20];
    f32 alpha;
    u8 unk18[12];
    s32 flags;
    f32 scale;
    u8 unk2c[12];
    s32 easeFlags;
};
SIZE_ASSERT(fldFadeDrawParam_tag, 60);
OFFSET_ASSERT(fldFadeDrawParam_tag, unk0, 0);
OFFSET_ASSERT(fldFadeDrawParam_tag, alpha, 20);
OFFSET_ASSERT(fldFadeDrawParam_tag, unk18, 24);
OFFSET_ASSERT(fldFadeDrawParam_tag, flags, 36);
OFFSET_ASSERT(fldFadeDrawParam_tag, scale, 40);
OFFSET_ASSERT(fldFadeDrawParam_tag, unk2c, 44);
OFFSET_ASSERT(fldFadeDrawParam_tag, easeFlags, 56);

struct fldFadeState_tag
{
    u8 unk0[64];
    u8 state;
};
SIZE_ASSERT(fldFadeState_tag, 65);
OFFSET_ASSERT(fldFadeState_tag, unk0, 0);
OFFSET_ASSERT(fldFadeState_tag, state, 64);

struct fldFadeUpdateWork_tag
{
    f32 time;
    f32 duration;
    f32 elapsed;
    u8 unkc[8];
    s32 mode;
    f32 limit;
    f32 rate;
    f32 timer;
    s32 flags;
    s32 value;
    f32 startX;
    f32 startY;
    f32 wait;
    s32 ease;
    s16 attr;
    s16 input;
    u8 state;
    u8 pad_41[3];
};
SIZE_ASSERT(fldFadeUpdateWork_tag, 68);
OFFSET_ASSERT(fldFadeUpdateWork_tag, time, 0);
OFFSET_ASSERT(fldFadeUpdateWork_tag, duration, 4);
OFFSET_ASSERT(fldFadeUpdateWork_tag, elapsed, 8);
OFFSET_ASSERT(fldFadeUpdateWork_tag, unkc, 12);
OFFSET_ASSERT(fldFadeUpdateWork_tag, mode, 20);
OFFSET_ASSERT(fldFadeUpdateWork_tag, limit, 24);
OFFSET_ASSERT(fldFadeUpdateWork_tag, rate, 28);
OFFSET_ASSERT(fldFadeUpdateWork_tag, timer, 32);
OFFSET_ASSERT(fldFadeUpdateWork_tag, flags, 36);
OFFSET_ASSERT(fldFadeUpdateWork_tag, value, 40);
OFFSET_ASSERT(fldFadeUpdateWork_tag, startX, 44);
OFFSET_ASSERT(fldFadeUpdateWork_tag, startY, 48);
OFFSET_ASSERT(fldFadeUpdateWork_tag, wait, 52);
OFFSET_ASSERT(fldFadeUpdateWork_tag, ease, 56);
OFFSET_ASSERT(fldFadeUpdateWork_tag, attr, 60);
OFFSET_ASSERT(fldFadeUpdateWork_tag, input, 62);
OFFSET_ASSERT(fldFadeUpdateWork_tag, state, 64);

struct fldInitState_tag
{
    u8 unk0[60];
    u8 flags;
};
SIZE_ASSERT(fldInitState_tag, 61);
OFFSET_ASSERT(fldInitState_tag, unk0, 0);
OFFSET_ASSERT(fldInitState_tag, flags, 60);

struct fldScaleParams_tag
{
    u8 unk0[4];
    f32 ratio;
    s32 mode;
    u8 unkc[12];
    f32 scaleX;
    f32 scaleY;
    u8 unk20[4];
    s32 flags;
    u8 unk28[4];
    f32 weightA;
    f32 weightB;
    u8 unk34[4];
    s32 drawFlags;
    s16 stateBits;
    u8 unk3e[2];
    u8 kind;
    u8 pad_41[3];
};
SIZE_ASSERT(fldScaleParams_tag, 68);
OFFSET_ASSERT(fldScaleParams_tag, unk0, 0);
OFFSET_ASSERT(fldScaleParams_tag, ratio, 4);
OFFSET_ASSERT(fldScaleParams_tag, mode, 8);
OFFSET_ASSERT(fldScaleParams_tag, unkc, 12);
OFFSET_ASSERT(fldScaleParams_tag, scaleX, 24);
OFFSET_ASSERT(fldScaleParams_tag, scaleY, 28);
OFFSET_ASSERT(fldScaleParams_tag, unk20, 32);
OFFSET_ASSERT(fldScaleParams_tag, flags, 36);
OFFSET_ASSERT(fldScaleParams_tag, unk28, 40);
OFFSET_ASSERT(fldScaleParams_tag, weightA, 44);
OFFSET_ASSERT(fldScaleParams_tag, weightB, 48);
OFFSET_ASSERT(fldScaleParams_tag, unk34, 52);
OFFSET_ASSERT(fldScaleParams_tag, drawFlags, 56);
OFFSET_ASSERT(fldScaleParams_tag, stateBits, 60);
OFFSET_ASSERT(fldScaleParams_tag, unk3e, 62);
OFFSET_ASSERT(fldScaleParams_tag, kind, 64);

#ifdef __cplusplus
extern "C" {
#endif
void fldInitScaled(fldScaleParams_tag *a0, f32 a1);
void fldResetScaled(fldScaleParams_tag *a0, f32 a1);
bool fldIsScaleUnset(fldInitState_tag *a0);
u64 *fldFadeUpdate_1(fldFadeUpdateWork_tag *a0, s16 a1, f32 a2, char *a3, u32 a4);
s64 fldFadeDraw_3(s64 a0, fldFadeDrawParam_tag *a1);
void fldNop_0(s64 a0);
bool fldFadeIsFinished(fldFadeState_tag *a0);
#ifdef __cplusplus
}
#endif
