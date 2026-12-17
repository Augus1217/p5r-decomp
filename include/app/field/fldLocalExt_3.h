#pragma once

#include "types.h"
#include "forward.h"

struct fldBanner_tag
{
    u8 unk0[8];
    s64 pTexture;
    u8 unk10[70];
    u8 mode;
    u8 unk57[5];
    f32 rate;
    u8 unk60[8];
    s64 pColor;
};
SIZE_ASSERT(fldBanner_tag, 112);
OFFSET_ASSERT(fldBanner_tag, unk0, 0);
OFFSET_ASSERT(fldBanner_tag, pTexture, 8);
OFFSET_ASSERT(fldBanner_tag, unk10, 16);
OFFSET_ASSERT(fldBanner_tag, mode, 86);
OFFSET_ASSERT(fldBanner_tag, unk57, 87);
OFFSET_ASSERT(fldBanner_tag, rate, 92);
OFFSET_ASSERT(fldBanner_tag, unk60, 96);
OFFSET_ASSERT(fldBanner_tag, pColor, 104);

struct fldTransition_tag
{
    u8 unk0[8];
    s64 pTexture;
    u8 unk10[28];
    s32 flags;
    u8 unk30[8];
    s32 frameNum;
    s32 frameMax;
    u8 unk40[22];
    u8 mode;
    u8 unk57[1];
    f32 rate;
    u8 unk5c[4];
    void *pSprWork;
    s64 pRectColor;
};
SIZE_ASSERT(fldTransition_tag, 112);
OFFSET_ASSERT(fldTransition_tag, unk0, 0);
OFFSET_ASSERT(fldTransition_tag, pTexture, 8);
OFFSET_ASSERT(fldTransition_tag, unk10, 16);
OFFSET_ASSERT(fldTransition_tag, flags, 44);
OFFSET_ASSERT(fldTransition_tag, unk30, 48);
OFFSET_ASSERT(fldTransition_tag, frameNum, 56);
OFFSET_ASSERT(fldTransition_tag, frameMax, 60);
OFFSET_ASSERT(fldTransition_tag, unk40, 64);
OFFSET_ASSERT(fldTransition_tag, mode, 86);
OFFSET_ASSERT(fldTransition_tag, unk57, 87);
OFFSET_ASSERT(fldTransition_tag, rate, 88);
OFFSET_ASSERT(fldTransition_tag, unk5c, 92);
OFFSET_ASSERT(fldTransition_tag, pSprWork, 96);
OFFSET_ASSERT(fldTransition_tag, pRectColor, 104);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldLocalMypShortCutUpdate(gfdTask_tag *a1, long double a1_);
s64 fldPanelTextureDestroy(gfdTask_tag *a0);
void fldLocalWorkSetFlagStop(s64 a0);
s64 fldLocalWorkIsFlagSet(s64 a1);
void fldLocalWorkSetFlagStopEx(s64 a0);
s64 fldIsDataDone(s64 a1);
void fldLocalWorkSetRequest(s64 a0, s32 a1, s32 a2, char a3);
void fldDrawTransition(s64 a0, fldTransition_tag *a1);
void fldDrawBanner(s64 a0, fldBanner_tag *a1);
u32 *fldSwapEndianWords6(u32 *result);
s64 fldSetRenderStateDefault(void);
#ifdef __cplusplus
}
#endif
