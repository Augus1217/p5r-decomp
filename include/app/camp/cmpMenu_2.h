#pragma once

#include "types.h"
#include "forward.h"

struct cmpMenuBackgroundA_tag
{
    u8 unk0[64];
    u8 flags;
    u8 unk41[7];
    s64 pTex;
};
SIZE_ASSERT(cmpMenuBackgroundA_tag, 80);
OFFSET_ASSERT(cmpMenuBackgroundA_tag, unk0, 0);
OFFSET_ASSERT(cmpMenuBackgroundA_tag, flags, 64);
OFFSET_ASSERT(cmpMenuBackgroundA_tag, unk41, 65);
OFFSET_ASSERT(cmpMenuBackgroundA_tag, pTex, 72);

struct cmpMenuBackgroundB_tag
{
    u8 unk0[48];
    u8 flags;
    u8 unk31[7];
    s64 pTex;
};
SIZE_ASSERT(cmpMenuBackgroundB_tag, 64);
OFFSET_ASSERT(cmpMenuBackgroundB_tag, unk0, 0);
OFFSET_ASSERT(cmpMenuBackgroundB_tag, flags, 48);
OFFSET_ASSERT(cmpMenuBackgroundB_tag, unk31, 49);
OFFSET_ASSERT(cmpMenuBackgroundB_tag, pTex, 56);

struct cmpMenuResetState_tag
{
    u8 unk0[2];
    s16 state;
};
SIZE_ASSERT(cmpMenuResetState_tag, 4);
OFFSET_ASSERT(cmpMenuResetState_tag, unk0, 0);
OFFSET_ASSERT(cmpMenuResetState_tag, state, 2);

struct fldMessageDrawParam_tag
{
    u8 unk0[40];
    s32 align;
    s32 style;
};
SIZE_ASSERT(fldMessageDrawParam_tag, 48);
OFFSET_ASSERT(fldMessageDrawParam_tag, unk0, 0);
OFFSET_ASSERT(fldMessageDrawParam_tag, align, 40);
OFFSET_ASSERT(fldMessageDrawParam_tag, style, 44);

#ifdef __cplusplus
extern "C" {
#endif
void cmpMenuDrawBackgroundTextureA(s64 a0, cmpMenuBackgroundA_tag *a1);
s64 cmpMenuDrawSetColorWhiteA(void);
void cmpMenuDrawResetUnlessType4(s64 a0, cmpMenuResetState_tag *a1);
_FRQ *fldMessageDrawCentered(fldMessageDrawParam_tag *a0, s32 a1, u32 a2, u8 a3, long double a4, long double a5, long double a6);
void cmpMenuDrawBackgroundTextureB(s64 a0, cmpMenuBackgroundB_tag *a1);
s64 cmpMenuDrawSetColorWhiteB(void);
s64 cmpDrawTaskUpdate(gfdTask_tag *a1);
#ifdef __cplusplus
}
#endif
