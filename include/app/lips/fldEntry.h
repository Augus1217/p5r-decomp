#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xE8.
typedef struct fldEntryButtonDraw_tag
{
    s16 flags; ///< 0x0
    u8 unk2[10]; ///< 0x2
    f32 scaleX; ///< 0xC
    f32 rotDeg; ///< 0x10
    u8 alpha; ///< 0x14
    u8 unk15[3]; ///< 0x15
    s16 spriteId; ///< 0x18
    u8 unk1a[26]; ///< 0x1A
    f32 offsetX; ///< 0x34
    f32 offsetY; ///< 0x38
    u8 unk3c[16]; ///< 0x3C
    f32 width; ///< 0x4C
    u8 opacity; ///< 0x50
    u8 unk51[3]; ///< 0x51
    u8 drawFlags; ///< 0x54
    u8 unk55[27]; ///< 0x55
    f32 subX; ///< 0x70
    f32 subY; ///< 0x74
    u8 unk78[16]; ///< 0x78
    f32 lineH; ///< 0x88
    u8 alphaFade; ///< 0x8C
    u8 unk8d[3]; ///< 0x8D
    u8 toggleFlags; ///< 0x90
    u8 unk91[27]; ///< 0x91
    f32 shadowX; ///< 0xAC
    f32 shadowY; ///< 0xB0
    u8 unkb4[16]; ///< 0xB4
    f32 sizeScale; ///< 0xC4
    u8 alphaPulse; ///< 0xC8
    u8 unkc9[19]; ///< 0xC9
    u8 dimAlpha; ///< 0xDC
    u8 unkdd[3]; ///< 0xDD
    s64 pSpr; ///< 0xE0
} fldEntryButtonDraw_t;
SIZE_ASSERT(fldEntryButtonDraw_t, 232);
OFFSET_ASSERT(fldEntryButtonDraw_t, flags, 0);
OFFSET_ASSERT(fldEntryButtonDraw_t, unk2, 2);
OFFSET_ASSERT(fldEntryButtonDraw_t, scaleX, 12);
OFFSET_ASSERT(fldEntryButtonDraw_t, rotDeg, 16);
OFFSET_ASSERT(fldEntryButtonDraw_t, alpha, 20);
OFFSET_ASSERT(fldEntryButtonDraw_t, unk15, 21);
OFFSET_ASSERT(fldEntryButtonDraw_t, spriteId, 24);
OFFSET_ASSERT(fldEntryButtonDraw_t, unk1a, 26);
OFFSET_ASSERT(fldEntryButtonDraw_t, offsetX, 52);
OFFSET_ASSERT(fldEntryButtonDraw_t, offsetY, 56);
OFFSET_ASSERT(fldEntryButtonDraw_t, unk3c, 60);
OFFSET_ASSERT(fldEntryButtonDraw_t, width, 76);
OFFSET_ASSERT(fldEntryButtonDraw_t, opacity, 80);
OFFSET_ASSERT(fldEntryButtonDraw_t, unk51, 81);
OFFSET_ASSERT(fldEntryButtonDraw_t, drawFlags, 84);
OFFSET_ASSERT(fldEntryButtonDraw_t, unk55, 85);
OFFSET_ASSERT(fldEntryButtonDraw_t, subX, 112);
OFFSET_ASSERT(fldEntryButtonDraw_t, subY, 116);
OFFSET_ASSERT(fldEntryButtonDraw_t, unk78, 120);
OFFSET_ASSERT(fldEntryButtonDraw_t, lineH, 136);
OFFSET_ASSERT(fldEntryButtonDraw_t, alphaFade, 140);
OFFSET_ASSERT(fldEntryButtonDraw_t, unk8d, 141);
OFFSET_ASSERT(fldEntryButtonDraw_t, toggleFlags, 144);
OFFSET_ASSERT(fldEntryButtonDraw_t, unk91, 145);
OFFSET_ASSERT(fldEntryButtonDraw_t, shadowX, 172);
OFFSET_ASSERT(fldEntryButtonDraw_t, shadowY, 176);
OFFSET_ASSERT(fldEntryButtonDraw_t, unkb4, 180);
OFFSET_ASSERT(fldEntryButtonDraw_t, sizeScale, 196);
OFFSET_ASSERT(fldEntryButtonDraw_t, alphaPulse, 200);
OFFSET_ASSERT(fldEntryButtonDraw_t, unkc9, 201);
OFFSET_ASSERT(fldEntryButtonDraw_t, dimAlpha, 220);
OFFSET_ASSERT(fldEntryButtonDraw_t, unkdd, 221);
OFFSET_ASSERT(fldEntryButtonDraw_t, pSpr, 224);

/// Size 0xE8.
typedef struct fldEntryCornerDraw_tag
{
    u8 unk0[8]; ///< 0x0
    s32 layerOffset; ///< 0x8
    u8 unkc[212]; ///< 0xC
    sprWork_s *pSpr; ///< 0xE0
} fldEntryCornerDraw;
SIZE_ASSERT(fldEntryCornerDraw, 232);
OFFSET_ASSERT(fldEntryCornerDraw, unk0, 0);
OFFSET_ASSERT(fldEntryCornerDraw, layerOffset, 8);
OFFSET_ASSERT(fldEntryCornerDraw, unkc, 12);
OFFSET_ASSERT(fldEntryCornerDraw, pSpr, 224);

/// Size 0x8.
typedef struct fldEntryPosition_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
} fldEntryPosition;
SIZE_ASSERT(fldEntryPosition, 8);
OFFSET_ASSERT(fldEntryPosition, posX, 0);
OFFSET_ASSERT(fldEntryPosition, posY, 4);

/// Size 0x8.
typedef struct fldLoadingIconPos_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
} fldLoadingIconPos_t;
SIZE_ASSERT(fldLoadingIconPos_t, 8);
OFFSET_ASSERT(fldLoadingIconPos_t, posX, 0);
OFFSET_ASSERT(fldLoadingIconPos_t, posY, 4);

/// Size 0x20.
typedef struct lpsFadeAnim_tag
{
    f32 elapsed; ///< 0x0
    f32 startTime; ///< 0x4
    f32 duration; ///< 0x8
    u8 alpha; ///< 0xC
    u8 pad_d[3]; ///< 0xD
    f64 pSprWork; ///< 0x10
    u8 loaded; ///< 0x18
    u8 unkf[1]; ///< 0x19
    u8 pad_1a[6]; ///< 0x1A
} lpsFadeAnim;
SIZE_ASSERT(lpsFadeAnim, 32);
OFFSET_ASSERT(lpsFadeAnim, elapsed, 0);
OFFSET_ASSERT(lpsFadeAnim, startTime, 4);
OFFSET_ASSERT(lpsFadeAnim, duration, 8);
OFFSET_ASSERT(lpsFadeAnim, alpha, 12);
OFFSET_ASSERT(lpsFadeAnim, pSprWork, 16);
OFFSET_ASSERT(lpsFadeAnim, loaded, 24);
OFFSET_ASSERT(lpsFadeAnim, unkf, 25);

/// Size 0x30.
typedef struct lpsLoadingTrailAnim_tag
{
    s64 elapsed; ///< 0x0
    s64 duration; ///< 0x8
    s32 startX; ///< 0x10
    s32 startY; ///< 0x14
    s32 posX; ///< 0x18
    s32 posY; ///< 0x1C
    s64 size; ///< 0x20
    s32 scale; ///< 0x28
    u8 alpha; ///< 0x2C
    u8 unk2d[3]; ///< 0x2D
} lpsLoadingTrailAnim;
SIZE_ASSERT(lpsLoadingTrailAnim, 48);
OFFSET_ASSERT(lpsLoadingTrailAnim, elapsed, 0);
OFFSET_ASSERT(lpsLoadingTrailAnim, duration, 8);
OFFSET_ASSERT(lpsLoadingTrailAnim, startX, 16);
OFFSET_ASSERT(lpsLoadingTrailAnim, startY, 20);
OFFSET_ASSERT(lpsLoadingTrailAnim, posX, 24);
OFFSET_ASSERT(lpsLoadingTrailAnim, posY, 28);
OFFSET_ASSERT(lpsLoadingTrailAnim, size, 32);
OFFSET_ASSERT(lpsLoadingTrailAnim, scale, 40);
OFFSET_ASSERT(lpsLoadingTrailAnim, alpha, 44);
OFFSET_ASSERT(lpsLoadingTrailAnim, unk2d, 45);

#ifdef __cplusplus
extern "C" {
#endif
void lpsSprDrawCenter(sprWork_s *pSpr, s32 spriteId, u8 r, u8 g, u8 b, u8 a, f32 x, f32 y, f32 depth, f32 scaleX, f32 scaleY, f32 angle);
s64 loadingIconInit(void);
s64 lpsLoadingIconUpdate(s64 a1, f32 a2, s64 a3, char *a4, s64 a5) HIDDEN;
s64 fldStubReturn(void) HIDDEN;
s64 loadingIconShow(void);
void loadingIconShowDelayed(void);
s64 loadingDelayUpdate(f32 a1) HIDDEN;
s64 loadingIconHide(void);
s64 fldLoadingDelayCancel(void);
void fldLoadingIconInit(void);
void fldEntryButtonDraw(s64 a0, fldEntryButtonDraw_t *a1) HIDDEN;
void fldEntryButtonSpriteDraw(fldEntryButtonDraw_t *a0, f32 *a1, u32 a2, u8 a3, char a4);
void fldEntryButtonShadowDraw(void *a0, u32 a1, fldEntryPosition *a2, u32 a3, u32 a4, void(*a6)(s64, u64, f32 *, s64, u64, long double));
void fldEntryCenterIconDraw(fldEntryCornerDraw *a0, f32 a1, f64 a2, f64 a3, long double a4, f64 a5, f64 a6, long double a7, s64 a8, f32 *a9, u32 a10, u8 a11) HIDDEN;
void fldEntryCornerIconDraw(fldEntryCornerDraw *a0, u32 a1, f32 *a2, u32 a3, u8 a4, f32 a5) HIDDEN;
void fldEntryLabelIconDraw(fldEntryCornerDraw *pDraw, f32 scale, s64 a2, f32 *pPos, u32 color, u8 alpha) HIDDEN;
void fldEntryCursorSpriteDraw(fldEntryCornerDraw *pDraw, f32 z, s64 a2, f32 *pPos, s32 colorArg, u8 alpha) HIDDEN;
extern f32 fldEntryCornerScaleTable[6] HIDDEN;
extern u32 fldEntryColorTable[6] HIDDEN;
extern s32 fldLoadingActive[0] HIDDEN;
extern gfdTask *loadingDelayTask HIDDEN;
extern u16 loadingIconFlags HIDDEN;
extern f32 lpsLoadingIconTimer HIDDEN;
extern fldLoadingIconPos_t fldLoadingIconPos HIDDEN;
extern lpsLoadingTrailAnim lpsLoadingTrailAAnim HIDDEN;
extern lpsFadeAnim lpsLoadingFadeAnim HIDDEN;
#ifdef __cplusplus
}
#endif
