#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x50.
typedef struct cmpMenuBackgroundA_tag
{
    u8 unk0[64]; ///< 0x0
    u8 flags; ///< 0x40
    u8 unk41[7]; ///< 0x41
    gfdTexture *pTex; ///< 0x48
} cmpMenuBackgroundA;
SIZE_ASSERT(cmpMenuBackgroundA, 80);
OFFSET_ASSERT(cmpMenuBackgroundA, unk0, 0);
OFFSET_ASSERT(cmpMenuBackgroundA, flags, 64);
OFFSET_ASSERT(cmpMenuBackgroundA, unk41, 65);
OFFSET_ASSERT(cmpMenuBackgroundA, pTex, 72);

/// Size 0x40.
typedef struct cmpMenuBackgroundB_tag
{
    u8 unk0[48]; ///< 0x0
    u8 flags; ///< 0x30
    u8 unk31[7]; ///< 0x31
    gfdTexture *pTex; ///< 0x38
} cmpMenuBackgroundB;
SIZE_ASSERT(cmpMenuBackgroundB, 64);
OFFSET_ASSERT(cmpMenuBackgroundB, unk0, 0);
OFFSET_ASSERT(cmpMenuBackgroundB, flags, 48);
OFFSET_ASSERT(cmpMenuBackgroundB, unk31, 49);
OFFSET_ASSERT(cmpMenuBackgroundB, pTex, 56);

/// Size 0x4.
typedef struct cmpMenuResetState_tag
{
    u8 unk0[2]; ///< 0x0
    s16 state; ///< 0x2
} cmpMenuResetState;
SIZE_ASSERT(cmpMenuResetState, 4);
OFFSET_ASSERT(cmpMenuResetState, unk0, 0);
OFFSET_ASSERT(cmpMenuResetState, state, 2);

/// Size 0x30.
typedef struct fldMessageDrawParam_tag
{
    u8 unk0[12]; ///< 0x0
    s16 charCodes[14]; ///< 0xC
    s32 align; ///< 0x28
    s32 style; ///< 0x2C
} fldMessageDrawParam;
SIZE_ASSERT(fldMessageDrawParam, 48);
OFFSET_ASSERT(fldMessageDrawParam, unk0, 0);
OFFSET_ASSERT(fldMessageDrawParam, charCodes, 12);
OFFSET_ASSERT(fldMessageDrawParam, align, 40);
OFFSET_ASSERT(fldMessageDrawParam, style, 44);

#ifdef __cplusplus
extern "C" {
#endif
void cmpMenuDrawBackgroundTextureA(s64 a0, cmpMenuBackgroundA *a1) HIDDEN;
s64 cmpMenuDrawSetColorWhiteA(void) HIDDEN;
void cmpMenuDrawResetUnlessType4(s64 a0, cmpMenuResetState *a1) HIDDEN;
_FRQ *fldMessageDrawCentered(fldMessageDrawParam *a0, s32 a1, u32 a2, u8 a3, long double a4, long double a5, long double a6) HIDDEN;
void cmpMenuDrawBackgroundTextureB(s64 a0, cmpMenuBackgroundB *a1) HIDDEN;
s64 cmpMenuDrawSetColorWhiteB(void) HIDDEN;
s64 cmpDrawTaskUpdate(gfdTask *a1) HIDDEN;
#ifdef __cplusplus
}
#endif
