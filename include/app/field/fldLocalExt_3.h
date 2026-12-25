#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x70.
typedef struct fldBanner_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTexture; ///< 0x8
    u8 unk10[28]; ///< 0x10
    s32 bannerFlags; ///< 0x2C
    u8 unk30[38]; ///< 0x30
    u8 mode; ///< 0x56
    u8 unk57[5]; ///< 0x57
    f32 rate; ///< 0x5C
    u8 unk60[8]; ///< 0x60
    s64 pColor; ///< 0x68
} fldBanner;
SIZE_ASSERT(fldBanner, 112);
OFFSET_ASSERT(fldBanner, unk0, 0);
OFFSET_ASSERT(fldBanner, pTexture, 8);
OFFSET_ASSERT(fldBanner, unk10, 16);
OFFSET_ASSERT(fldBanner, bannerFlags, 44);
OFFSET_ASSERT(fldBanner, unk30, 48);
OFFSET_ASSERT(fldBanner, mode, 86);
OFFSET_ASSERT(fldBanner, unk57, 87);
OFFSET_ASSERT(fldBanner, rate, 92);
OFFSET_ASSERT(fldBanner, unk60, 96);
OFFSET_ASSERT(fldBanner, pColor, 104);

/// Size 0x70.
typedef struct fldTransition_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTexture; ///< 0x8
    u8 unk10[28]; ///< 0x10
    s32 flags; ///< 0x2C
    u8 unk30[8]; ///< 0x30
    s32 frameNum; ///< 0x38
    s32 frameMax; ///< 0x3C
    u8 unk40[22]; ///< 0x40
    u8 mode; ///< 0x56
    u8 unk57[1]; ///< 0x57
    f32 rate; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
    void *pSprWork; ///< 0x60
    s64 pRectColor; ///< 0x68
} fldTransition;
SIZE_ASSERT(fldTransition, 112);
OFFSET_ASSERT(fldTransition, unk0, 0);
OFFSET_ASSERT(fldTransition, pTexture, 8);
OFFSET_ASSERT(fldTransition, unk10, 16);
OFFSET_ASSERT(fldTransition, flags, 44);
OFFSET_ASSERT(fldTransition, unk30, 48);
OFFSET_ASSERT(fldTransition, frameNum, 56);
OFFSET_ASSERT(fldTransition, frameMax, 60);
OFFSET_ASSERT(fldTransition, unk40, 64);
OFFSET_ASSERT(fldTransition, mode, 86);
OFFSET_ASSERT(fldTransition, unk57, 87);
OFFSET_ASSERT(fldTransition, rate, 88);
OFFSET_ASSERT(fldTransition, unk5c, 92);
OFFSET_ASSERT(fldTransition, pSprWork, 96);
OFFSET_ASSERT(fldTransition, pRectColor, 104);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldLocalMypShortCutUpdate(gfdTask *a1, long double a2) HIDDEN;
s64 fldPanelTextureDestroy(gfdTask *a0) HIDDEN;
void fldLocalWorkSetFlagStop(s64 a0);
s32 fldLocalWorkIsFlagSet(s64 a1);
void fldLocalWorkSetFlagStopEx(s64 a0);
s32 fldIsDataDone(s64 a1);
void fldLocalWorkSetRequest(s64 a0, s32 a1, s32 a2, char a3);
void fldDrawTransition(s64 a0, fldTransition *a1) HIDDEN;
void fldDrawBanner(s64 a0, fldBanner *a1) HIDDEN;
u32 *fldSwapEndianWords6(u32 *result) HIDDEN;
s64 fldSetRenderStateDefault(void);
extern void *fldLocalDefaultWork HIDDEN;
#ifdef __cplusplus
}
#endif
