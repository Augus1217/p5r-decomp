#pragma once

#include "types.h"
#include "forward.h"

struct fldEntryButtonDraw_tag
{
    u8 unk0[12];
    f32 scaleX;
    f32 rotDeg;
    u8 alpha;
    u8 unk15[3];
    s16 spriteId;
    u8 unk1a[26];
    f32 offsetX;
    f32 offsetY;
    u8 unk3c[16];
    f32 width;
    u8 opacity;
    u8 unk51[3];
    u8 drawFlags;
    u8 unk55[27];
    f32 subX;
    f32 subY;
    u8 unk78[16];
    f32 lineH;
    u8 alphaFade;
    u8 unk8d[3];
    u8 toggleFlags;
    u8 unk91[27];
    f32 shadowX;
    f32 shadowY;
    u8 unkb4[16];
    f32 sizeScale;
    u8 alphaPulse;
    u8 unkc9[19];
    u8 dimAlpha;
    u8 unkdd[3];
    s64 pSpr;
};
SIZE_ASSERT(fldEntryButtonDraw_tag, 232);
OFFSET_ASSERT(fldEntryButtonDraw_tag, unk0, 0);
OFFSET_ASSERT(fldEntryButtonDraw_tag, scaleX, 12);
OFFSET_ASSERT(fldEntryButtonDraw_tag, rotDeg, 16);
OFFSET_ASSERT(fldEntryButtonDraw_tag, alpha, 20);
OFFSET_ASSERT(fldEntryButtonDraw_tag, unk15, 21);
OFFSET_ASSERT(fldEntryButtonDraw_tag, spriteId, 24);
OFFSET_ASSERT(fldEntryButtonDraw_tag, unk1a, 26);
OFFSET_ASSERT(fldEntryButtonDraw_tag, offsetX, 52);
OFFSET_ASSERT(fldEntryButtonDraw_tag, offsetY, 56);
OFFSET_ASSERT(fldEntryButtonDraw_tag, unk3c, 60);
OFFSET_ASSERT(fldEntryButtonDraw_tag, width, 76);
OFFSET_ASSERT(fldEntryButtonDraw_tag, opacity, 80);
OFFSET_ASSERT(fldEntryButtonDraw_tag, unk51, 81);
OFFSET_ASSERT(fldEntryButtonDraw_tag, drawFlags, 84);
OFFSET_ASSERT(fldEntryButtonDraw_tag, unk55, 85);
OFFSET_ASSERT(fldEntryButtonDraw_tag, subX, 112);
OFFSET_ASSERT(fldEntryButtonDraw_tag, subY, 116);
OFFSET_ASSERT(fldEntryButtonDraw_tag, unk78, 120);
OFFSET_ASSERT(fldEntryButtonDraw_tag, lineH, 136);
OFFSET_ASSERT(fldEntryButtonDraw_tag, alphaFade, 140);
OFFSET_ASSERT(fldEntryButtonDraw_tag, unk8d, 141);
OFFSET_ASSERT(fldEntryButtonDraw_tag, toggleFlags, 144);
OFFSET_ASSERT(fldEntryButtonDraw_tag, unk91, 145);
OFFSET_ASSERT(fldEntryButtonDraw_tag, shadowX, 172);
OFFSET_ASSERT(fldEntryButtonDraw_tag, shadowY, 176);
OFFSET_ASSERT(fldEntryButtonDraw_tag, unkb4, 180);
OFFSET_ASSERT(fldEntryButtonDraw_tag, sizeScale, 196);
OFFSET_ASSERT(fldEntryButtonDraw_tag, alphaPulse, 200);
OFFSET_ASSERT(fldEntryButtonDraw_tag, unkc9, 201);
OFFSET_ASSERT(fldEntryButtonDraw_tag, dimAlpha, 220);
OFFSET_ASSERT(fldEntryButtonDraw_tag, unkdd, 221);
OFFSET_ASSERT(fldEntryButtonDraw_tag, pSpr, 224);

struct fldEntryCornerDraw_tag
{
    u8 unk0[8];
    s32 layerOffset;
    u8 unkc[212];
    s64 pSpr;
};
SIZE_ASSERT(fldEntryCornerDraw_tag, 232);
OFFSET_ASSERT(fldEntryCornerDraw_tag, unk0, 0);
OFFSET_ASSERT(fldEntryCornerDraw_tag, layerOffset, 8);
OFFSET_ASSERT(fldEntryCornerDraw_tag, unkc, 12);
OFFSET_ASSERT(fldEntryCornerDraw_tag, pSpr, 224);

struct fldEntryPosition_tag
{
    f32 posX;
    f32 posY;
};
SIZE_ASSERT(fldEntryPosition_tag, 8);
OFFSET_ASSERT(fldEntryPosition_tag, posX, 0);
OFFSET_ASSERT(fldEntryPosition_tag, posY, 4);

#ifdef __cplusplus
extern "C" {
#endif
void lpsSprDrawCenter(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
s64 loadingIconInit(void);
s64 lpsLoadingIconUpdate(s64 a1, f32 a1_, s64 a3, char *a4, s64 a5);
s64 fldStubReturn(void);
s64 loadingIconShow(void);
void loadingIconShowDelayed(void);
s64 loadingDelayUpdate(f32 a1);
s64 loadingIconHide(void);
s64 fldLoadingDelayCancel(void);
void fldLoadingIconInit(void);
void fldEntryButtonDraw(s64 a0, fldEntryButtonDraw_tag *a1);
void fldEntryButtonSpriteDraw(fldEntryButtonDraw_tag *a0, f32 *a1, u32 a2, u8 a3, char a4);
void fldEntryButtonShadowDraw(void *a0, u32 a1, fldEntryPosition_tag *a2, u32 a3, u32 a4, void(*a6)(s64, u64, f32 *, s64, u64, long double));
void fldEntryCenterIconDraw(fldEntryCornerDraw_tag *a0, long double a1, f64 a2, f64 a3, long double a4, f64 a5, f64 a6, long double a7, s64 a8, f32 *a9, u32 a10, u8 a11);
void fldEntryCornerIconDraw(fldEntryCornerDraw_tag *a0, u32 a1, f32 *a2, u32 a3, u8 a4, f32 a5);
void fldEntryLabelIconDraw(fldEntryCornerDraw_tag *a0, long double a1, f64 a2, f64 a3, long double a4, f64 a5, f64 a6, long double a7, s64 a8, f32 *a9, u32 a10, u8 a11);
void fldEntryCursorSpriteDraw(fldEntryCornerDraw_tag *a0, f32 a1, s64 a2, f32 *a3, s32 a4, u8 a5);
#ifdef __cplusplus
}
#endif
