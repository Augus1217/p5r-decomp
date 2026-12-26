#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x4.
typedef struct fldEntryViewExtra_tag
{
    u8 unk0[2]; ///< 0x0
    s16 lastIndex; ///< 0x2
} fldEntryViewExtra;
SIZE_ASSERT(fldEntryViewExtra, 4);
OFFSET_ASSERT(fldEntryViewExtra, unk0, 0);
OFFSET_ASSERT(fldEntryViewExtra, lastIndex, 2);

/// Size 0xD8.
typedef struct fldEntryView_tag
{
    u8 unk0[16]; ///< 0x0
    fldEntryViewExtra *pExtra; ///< 0x10
    u8 unk18[184]; ///< 0x18
    f32 scale; ///< 0xD0
    u8 pad_d4[4]; ///< 0xD4
} fldEntryView;
SIZE_ASSERT(fldEntryView, 216);
OFFSET_ASSERT(fldEntryView, unk0, 0);
OFFSET_ASSERT(fldEntryView, pExtra, 16);
OFFSET_ASSERT(fldEntryView, unk18, 24);
OFFSET_ASSERT(fldEntryView, scale, 208);

/// Size 0x9C.
typedef struct fldLabelItem_tag
{
    u8 unk0[4]; ///< 0x0
    s32 itemIndex; ///< 0x4
    u8 unk8[144]; ///< 0x8
    f32 scale; ///< 0x98
} fldLabelItem;
SIZE_ASSERT(fldLabelItem, 156);
OFFSET_ASSERT(fldLabelItem, unk0, 0);
OFFSET_ASSERT(fldLabelItem, itemIndex, 4);
OFFSET_ASSERT(fldLabelItem, unk8, 8);
OFFSET_ASSERT(fldLabelItem, scale, 152);

/// Size 0x10.
typedef struct fldResultViewItem_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTexture; ///< 0x8
} fldResultViewItem;
SIZE_ASSERT(fldResultViewItem, 16);
OFFSET_ASSERT(fldResultViewItem, unk0, 0);
OFFSET_ASSERT(fldResultViewItem, pTexture, 8);

/// Size 0x860.
typedef struct fldResultView_tag
{
    u8 unk0[4]; ///< 0x0
    f32 baseX; ///< 0x4
    u8 unk8[4]; ///< 0x8
    s32 viewFlags; ///< 0xC
    u8 unk10[40]; ///< 0x10
    s64 pStrTable; ///< 0x38
    u8 unk40[24]; ///< 0x40
    s64 pTextTable; ///< 0x58
    u8 unk60[40]; ///< 0x60
    s64 pSprite; ///< 0x88
    s64 pRectColor; ///< 0x90
    fldResultViewItem *pItem; ///< 0x98
    u8 colorA; ///< 0xA0
    s8 colorR; ///< 0xA1
    u8 colorB; ///< 0xA2
    u8 unka3[1]; ///< 0xA3
    s32 animCount; ///< 0xA4
    u8 unka8[8]; ///< 0xA8
    u8 flags; ///< 0xB0
    u8 unkb1[3]; ///< 0xB1
    s32 itemIndex; ///< 0xB4
    s32 mode; ///< 0xB8
    u8 unkbc[92]; ///< 0xBC
    f32 speed; ///< 0x118
    f32 baseY; ///< 0x11C
    u8 unk120[16]; ///< 0x120
    f32 posX; ///< 0x130
    f32 posY; ///< 0x134
    u8 unk138[16]; ///< 0x138
    f32 fadeAlpha; ///< 0x148
    u8 unk14c[84]; ///< 0x14C
    f32 texScale; ///< 0x1A0
    f32 scaleX; ///< 0x1A4
    f32 scaleY; ///< 0x1A8
    u8 unk1ac[12]; ///< 0x1AC
    f32 pulseScale; ///< 0x1B8
    f32 prevScale; ///< 0x1BC
    s32 state; ///< 0x1C0
    u8 unk1c4[4]; ///< 0x1C4
    u8 itemFlags[1680]; ///< 0x1C8
    f32 alpha; ///< 0x858
    f32 iconScale; ///< 0x85C
} fldResultView;
SIZE_ASSERT(fldResultView, 2144);
OFFSET_ASSERT(fldResultView, unk0, 0);
OFFSET_ASSERT(fldResultView, baseX, 4);
OFFSET_ASSERT(fldResultView, unk8, 8);
OFFSET_ASSERT(fldResultView, viewFlags, 12);
OFFSET_ASSERT(fldResultView, unk10, 16);
OFFSET_ASSERT(fldResultView, pStrTable, 56);
OFFSET_ASSERT(fldResultView, unk40, 64);
OFFSET_ASSERT(fldResultView, pTextTable, 88);
OFFSET_ASSERT(fldResultView, unk60, 96);
OFFSET_ASSERT(fldResultView, pSprite, 136);
OFFSET_ASSERT(fldResultView, pRectColor, 144);
OFFSET_ASSERT(fldResultView, pItem, 152);
OFFSET_ASSERT(fldResultView, colorA, 160);
OFFSET_ASSERT(fldResultView, colorR, 161);
OFFSET_ASSERT(fldResultView, colorB, 162);
OFFSET_ASSERT(fldResultView, unka3, 163);
OFFSET_ASSERT(fldResultView, animCount, 164);
OFFSET_ASSERT(fldResultView, unka8, 168);
OFFSET_ASSERT(fldResultView, flags, 176);
OFFSET_ASSERT(fldResultView, unkb1, 177);
OFFSET_ASSERT(fldResultView, itemIndex, 180);
OFFSET_ASSERT(fldResultView, mode, 184);
OFFSET_ASSERT(fldResultView, unkbc, 188);
OFFSET_ASSERT(fldResultView, speed, 280);
OFFSET_ASSERT(fldResultView, baseY, 284);
OFFSET_ASSERT(fldResultView, unk120, 288);
OFFSET_ASSERT(fldResultView, posX, 304);
OFFSET_ASSERT(fldResultView, posY, 308);
OFFSET_ASSERT(fldResultView, unk138, 312);
OFFSET_ASSERT(fldResultView, fadeAlpha, 328);
OFFSET_ASSERT(fldResultView, unk14c, 332);
OFFSET_ASSERT(fldResultView, texScale, 416);
OFFSET_ASSERT(fldResultView, scaleX, 420);
OFFSET_ASSERT(fldResultView, scaleY, 424);
OFFSET_ASSERT(fldResultView, unk1ac, 428);
OFFSET_ASSERT(fldResultView, pulseScale, 440);
OFFSET_ASSERT(fldResultView, prevScale, 444);
OFFSET_ASSERT(fldResultView, state, 448);
OFFSET_ASSERT(fldResultView, unk1c4, 452);
OFFSET_ASSERT(fldResultView, itemFlags, 456);
OFFSET_ASSERT(fldResultView, alpha, 2136);
OFFSET_ASSERT(fldResultView, iconScale, 2140);

#ifdef __cplusplus
extern "C" {
#endif
void fldDrawPanel(s64 a0, fldResultView *view) HIDDEN;
s32 fldDrawEntryText(fldResultView *a0, f32 *a1, f32 a2);
void fldDrawRotatedQuad(fldResultView *a0, char a1, f32 a2, f32 a3, f32 a4);
void fldResultViewDrawTitle(fldResultView *a0, u8 a1, f32 a2, f32 a3);
void fldResultViewDrawNumberStamp(fldResultView *a0, u8 a1, f32 a2, f32 a3);
void fldResultViewDrawLabel(fldResultView *a0, u8 a1, long double a2, f32 a3);
s64 fldDrawEntryIcon(fldResultView *pView, fldEntryView *pEntry, s32 index, f32 x, f32 y, f32 width, f32 height, f32 opacity);
s64 fldDrawLabelText(fldResultView *a0, fldLabelItem *a1, u8 a2, s64 a3, s64 a4, f32 a5, f32 a6);
s64 fldPanelMypShortCutStart(gfdTask *a0);
extern f32 fldSlotOffsets[14] HIDDEN;
extern f32 fldEntryAnimTable[588] HIDDEN;
extern const char *fldRankSpriteNames[3] HIDDEN;
extern s64(*fldLabelDrawFnMode7)(u32, u32, char, char, f32, f32, f32, f32, f32, s64, u8, char *, s64, s64, f32 *, f32 *) HIDDEN;
extern s64(*fldLabelDrawFnAlt)(u32, f32, f32, long double, f32, s64, char, char, s64, s64, char *, s64, s64, f32 *, f32 *) HIDDEN;
extern s64(*fldLabelDrawFnMode8)(u32, u32, char, u8, f32, f32, long double, f32, f32, s64, u8, char *, s64, s64, f32 *, f32 *) HIDDEN;
extern s64(*fldLabelDrawFnDefault)(u32, u32, char, u8, f32, f32, long double, f32, f32, s64, u8, char *, s64, s64, f32 *, f32 *) HIDDEN;
extern s64(*fldLabelDrawFnMode9)(u32, u32, char, u8, f32, f32, long double, f32, f32, s64, u8, char *, s64, s64, f32 *, f32 *) HIDDEN;
#ifdef __cplusplus
}
#endif
