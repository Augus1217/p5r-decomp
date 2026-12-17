#pragma once

#include "types.h"
#include "forward.h"

struct fldEntryViewExtra_tag
{
    u8 unk0[2];
    s16 lastIndex;
};
SIZE_ASSERT(fldEntryViewExtra_tag, 4);
OFFSET_ASSERT(fldEntryViewExtra_tag, unk0, 0);
OFFSET_ASSERT(fldEntryViewExtra_tag, lastIndex, 2);

struct fldEntryView_tag
{
    u8 unk0[16];
    fldEntryViewExtra_tag *pExtra;
    u8 unk18[184];
    f32 scale;
    u8 pad_d4[4];
};
SIZE_ASSERT(fldEntryView_tag, 216);
OFFSET_ASSERT(fldEntryView_tag, unk0, 0);
OFFSET_ASSERT(fldEntryView_tag, pExtra, 16);
OFFSET_ASSERT(fldEntryView_tag, unk18, 24);
OFFSET_ASSERT(fldEntryView_tag, scale, 208);

struct fldLabelItem_tag
{
    u8 unk0[4];
    s32 itemIndex;
    u8 unk8[144];
    f32 scale;
};
SIZE_ASSERT(fldLabelItem_tag, 156);
OFFSET_ASSERT(fldLabelItem_tag, unk0, 0);
OFFSET_ASSERT(fldLabelItem_tag, itemIndex, 4);
OFFSET_ASSERT(fldLabelItem_tag, unk8, 8);
OFFSET_ASSERT(fldLabelItem_tag, scale, 152);

struct fldResultViewItem_tag
{
    u8 unk0[8];
    s64 pTexture;
};
SIZE_ASSERT(fldResultViewItem_tag, 16);
OFFSET_ASSERT(fldResultViewItem_tag, unk0, 0);
OFFSET_ASSERT(fldResultViewItem_tag, pTexture, 8);

struct fldResultView_tag
{
    u8 unk0[4];
    f32 baseX;
    u8 unk8[4];
    s32 viewFlags;
    u8 unk10[40];
    s64 pStrTable;
    u8 unk40[24];
    s64 pTextTable;
    u8 unk60[40];
    s64 pSprite;
    s64 pRectColor;
    fldResultViewItem_tag *pItem;
    u8 unka0[2];
    u8 colorB;
    u8 unka3[1];
    s32 animCount;
    u8 unka8[12];
    s32 itemIndex;
    s32 mode;
    u8 unkbc[92];
    f32 speed;
    f32 baseY;
    u8 unk120[16];
    f32 posX;
    f32 posY;
    u8 unk138[16];
    f32 fadeAlpha;
    u8 unk14c[84];
    f32 texScale;
    f32 scaleX;
    f32 scaleY;
    u8 unk1ac[12];
    f32 pulseScale;
    f32 prevScale;
    s32 state;
    u8 unk1c4[1684];
    f32 alpha;
    f32 iconScale;
};
SIZE_ASSERT(fldResultView_tag, 2144);
OFFSET_ASSERT(fldResultView_tag, unk0, 0);
OFFSET_ASSERT(fldResultView_tag, baseX, 4);
OFFSET_ASSERT(fldResultView_tag, unk8, 8);
OFFSET_ASSERT(fldResultView_tag, viewFlags, 12);
OFFSET_ASSERT(fldResultView_tag, unk10, 16);
OFFSET_ASSERT(fldResultView_tag, pStrTable, 56);
OFFSET_ASSERT(fldResultView_tag, unk40, 64);
OFFSET_ASSERT(fldResultView_tag, pTextTable, 88);
OFFSET_ASSERT(fldResultView_tag, unk60, 96);
OFFSET_ASSERT(fldResultView_tag, pSprite, 136);
OFFSET_ASSERT(fldResultView_tag, pRectColor, 144);
OFFSET_ASSERT(fldResultView_tag, pItem, 152);
OFFSET_ASSERT(fldResultView_tag, unka0, 160);
OFFSET_ASSERT(fldResultView_tag, colorB, 162);
OFFSET_ASSERT(fldResultView_tag, unka3, 163);
OFFSET_ASSERT(fldResultView_tag, animCount, 164);
OFFSET_ASSERT(fldResultView_tag, unka8, 168);
OFFSET_ASSERT(fldResultView_tag, itemIndex, 180);
OFFSET_ASSERT(fldResultView_tag, mode, 184);
OFFSET_ASSERT(fldResultView_tag, unkbc, 188);
OFFSET_ASSERT(fldResultView_tag, speed, 280);
OFFSET_ASSERT(fldResultView_tag, baseY, 284);
OFFSET_ASSERT(fldResultView_tag, unk120, 288);
OFFSET_ASSERT(fldResultView_tag, posX, 304);
OFFSET_ASSERT(fldResultView_tag, posY, 308);
OFFSET_ASSERT(fldResultView_tag, unk138, 312);
OFFSET_ASSERT(fldResultView_tag, fadeAlpha, 328);
OFFSET_ASSERT(fldResultView_tag, unk14c, 332);
OFFSET_ASSERT(fldResultView_tag, texScale, 416);
OFFSET_ASSERT(fldResultView_tag, scaleX, 420);
OFFSET_ASSERT(fldResultView_tag, scaleY, 424);
OFFSET_ASSERT(fldResultView_tag, unk1ac, 428);
OFFSET_ASSERT(fldResultView_tag, pulseScale, 440);
OFFSET_ASSERT(fldResultView_tag, prevScale, 444);
OFFSET_ASSERT(fldResultView_tag, state, 448);
OFFSET_ASSERT(fldResultView_tag, unk1c4, 452);
OFFSET_ASSERT(fldResultView_tag, alpha, 2136);
OFFSET_ASSERT(fldResultView_tag, iconScale, 2140);

#ifdef __cplusplus
extern "C" {
#endif
void fldDrawPanel(s64 a0, fldResultView_tag *view);
s64 fldDrawEntryText(fldResultView_tag *a0, f32 *a1, f32 a2);
void fldDrawRotatedQuad(fldResultView_tag *a0, char a1, f32 a2, f32 a3, f32 a4);
void fldResultViewDrawTitle(fldResultView_tag *a0, u8 a1, f32 a2, f32 a3);
void fldResultViewDrawNumberStamp(fldResultView_tag *a0, u8 a1, f32 a2, f32 a3);
void fldResultViewDrawLabel(fldResultView_tag *a0, u8 a1, long double a2, f32 a3);
s64 fldDrawEntryIcon(fldResultView_tag *a0, fldEntryView_tag *a1, s32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7);
s64 fldDrawLabelText(fldResultView_tag *a0, fldLabelItem_tag *a1, u8 a2, s64 a3, s64 a4, f32 a5, f32 a6);
s64 fldPanelMypShortCutStart(gfdTask_tag *a0);
#ifdef __cplusplus
}
#endif
