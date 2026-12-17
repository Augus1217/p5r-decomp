#pragma once

#include "types.h"
#include "forward.h"

struct _TEXT
{
    s16 code_;
    s16 draw_count;
    s32 lx;
    s32 ly;
    s32 lw;
    u8 unk10[12];
    u8 rasterNo;
    u8 unk1d[1];
    u8 fontSlot;
    u8 subMode;
    s32 color;
    u8 col_no;
    u8 style;
    u8 tp;
    u8 mode;
    u8 width;
    u8 height;
    u8 unk2a[6];
    void *gs_font;
    _TEXT_38_t *user_font;
    _TEXT *prev;
    _TEXT *next;
    u8 unk50[32];
};
SIZE_ASSERT(_TEXT, 112);
OFFSET_ASSERT(_TEXT, code_, 0);
OFFSET_ASSERT(_TEXT, draw_count, 2);
OFFSET_ASSERT(_TEXT, lx, 4);
OFFSET_ASSERT(_TEXT, ly, 8);
OFFSET_ASSERT(_TEXT, lw, 12);
OFFSET_ASSERT(_TEXT, unk10, 16);
OFFSET_ASSERT(_TEXT, rasterNo, 28);
OFFSET_ASSERT(_TEXT, unk1d, 29);
OFFSET_ASSERT(_TEXT, fontSlot, 30);
OFFSET_ASSERT(_TEXT, subMode, 31);
OFFSET_ASSERT(_TEXT, color, 32);
OFFSET_ASSERT(_TEXT, col_no, 36);
OFFSET_ASSERT(_TEXT, style, 37);
OFFSET_ASSERT(_TEXT, tp, 38);
OFFSET_ASSERT(_TEXT, mode, 39);
OFFSET_ASSERT(_TEXT, width, 40);
OFFSET_ASSERT(_TEXT, height, 41);
OFFSET_ASSERT(_TEXT, unk2a, 42);
OFFSET_ASSERT(_TEXT, gs_font, 48);
OFFSET_ASSERT(_TEXT, user_font, 56);
OFFSET_ASSERT(_TEXT, prev, 64);
OFFSET_ASSERT(_TEXT, next, 72);
OFFSET_ASSERT(_TEXT, unk50, 80);

struct _TEXT_38_t
{
    u8 unk0[24];
    s32 ascent;
};
SIZE_ASSERT(_TEXT_38_t, 28);
OFFSET_ASSERT(_TEXT_38_t, unk0, 0);
OFFSET_ASSERT(_TEXT_38_t, ascent, 24);

struct sub_EC6B90_ret_t
{
    u8 unk0[24];
    s64 pFont;
};
SIZE_ASSERT(sub_EC6B90_ret_t, 32);
OFFSET_ASSERT(sub_EC6B90_ret_t, unk0, 0);
OFFSET_ASSERT(sub_EC6B90_ret_t, pFont, 24);

struct sub_EC6D90_ret_t
{
    u8 unk0[24];
    s64 pFont;
};
SIZE_ASSERT(sub_EC6D90_ret_t, 32);
OFFSET_ASSERT(sub_EC6D90_ret_t, unk0, 0);
OFFSET_ASSERT(sub_EC6D90_ret_t, pFont, 24);

#ifdef __cplusplus
extern "C" {
#endif
void frFontRaster_Create(s32 Num, s32 FontWidth, s32 FontHeight);
void frFontRaster_Release(void);
void frFontRasterFlush(void);
s32 frFontRaster_DrawOT(s32 x, s32 y, f32 depth, _TEXT *text, u32 palNo, u32 fontSize, u32 color, f32 radSin, f32 radCos, s32 drawOTIndex);
s32 frFontRaster_DrawEdgeOT(s32 x, s32 y, f32 depth, _TEXT *pText, u32 palNo, u32 fontSize, u32 color, f32 rotSin, f32 rotCos, s32 drawOTIndex);
s64 frFontDrawGlyph(s32 a1, s32 a1_, _TEXT *a3, s32 a4, u32 a5, u32 a6, u32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
s64 frFontDrawEdgeGlyph(s32 a1, s32 a1_, _TEXT *a3, s32 a4, u32 a5, u32 a6, u32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
s32 frFontRaster_DrawEx(s32 x, s32 y, f32 depth, _TEXT *text, u32 palno, u32 FontSize, u32 color, f32 sin, f32 cos);
s64 frFontRasterDrawEdgeEx(s32 a1, s32 a1_, _TEXT *a3, s32 a4, u32 a5, s32 a6, s32 a7, f32 a8, f32 a9, f32 a10);
sub_EC6B90_ret_t *frFontRasterLoad(s64 a1, void *a1_, s64 a3, s64 a4, s64 a5);
sub_EC6D90_ret_t *frFontRasterFind(s64 a1, s64 a1_);
s64 frFontFindByName(s64 name);
s64 itfMsgFindSpeakerAltId(s64 a1);
s64 itfSpeakerVoiceReadStart(gfdTask_tag *a1);
s64 itfSpeakerLoadProc(gfdTask_tag *a0);
s64 itfSpeakerLoadDestroy(gfdTask_tag *a0);
#ifdef __cplusplus
}
#endif
