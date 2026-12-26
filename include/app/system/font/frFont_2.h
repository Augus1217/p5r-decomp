#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x70.
struct _TEXT
{
    s16 code_; ///< 0x0
    s16 draw_count; ///< 0x2
    s32 lx; ///< 0x4
    s32 ly; ///< 0x8
    s32 lw; ///< 0xC
    s32 scaledH; ///< 0x10
    s32 scaledY; ///< 0x14
    s8 fontEffect; ///< 0x18
    u8 unk19[3]; ///< 0x19
    u8 rasterNo; ///< 0x1C
    u8 unk1d[1]; ///< 0x1D
    u8 fontSlot; ///< 0x1E
    u8 subMode; ///< 0x1F
    s32 color; ///< 0x20
    u8 col_no; ///< 0x24
    u8 style; ///< 0x25
    u8 tp; ///< 0x26
    u8 mode; ///< 0x27
    u8 width; ///< 0x28
    u8 height; ///< 0x29
    u8 unk2a[6]; ///< 0x2A
    void *gs_font; ///< 0x30
    _TEXT_38_t *user_font; ///< 0x38
    _TEXT *prev; ///< 0x40
    _TEXT *next; ///< 0x48
    u8 unk50[8]; ///< 0x50
    char *pStyleHeight; ///< 0x58
    u8 unk60[16]; ///< 0x60
};
SIZE_ASSERT(_TEXT, 112);
OFFSET_ASSERT(_TEXT, code_, 0);
OFFSET_ASSERT(_TEXT, draw_count, 2);
OFFSET_ASSERT(_TEXT, lx, 4);
OFFSET_ASSERT(_TEXT, ly, 8);
OFFSET_ASSERT(_TEXT, lw, 12);
OFFSET_ASSERT(_TEXT, scaledH, 16);
OFFSET_ASSERT(_TEXT, scaledY, 20);
OFFSET_ASSERT(_TEXT, fontEffect, 24);
OFFSET_ASSERT(_TEXT, unk19, 25);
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
OFFSET_ASSERT(_TEXT, pStyleHeight, 88);
OFFSET_ASSERT(_TEXT, unk60, 96);

/// Size 0x1C.
struct _TEXT_38_t
{
    u8 unk0[24]; ///< 0x0
    s32 ascent; ///< 0x18
};
SIZE_ASSERT(_TEXT_38_t, 28);
OFFSET_ASSERT(_TEXT_38_t, unk0, 0);
OFFSET_ASSERT(_TEXT_38_t, ascent, 24);

/// Size 0x18.
typedef struct itfSpeakerEntry_tag
{
    s32 id; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s64 pVoice; ///< 0x8
    s64 pParam; ///< 0x10
} itfSpeakerEntry;
SIZE_ASSERT(itfSpeakerEntry, 24);
OFFSET_ASSERT(itfSpeakerEntry, id, 0);
OFFSET_ASSERT(itfSpeakerEntry, unk4, 4);
OFFSET_ASSERT(itfSpeakerEntry, pVoice, 8);
OFFSET_ASSERT(itfSpeakerEntry, pParam, 16);

/// Size 0x20.
struct sub_EC6B90_ret_t
{
    u8 unk0[24]; ///< 0x0
    s64 pFont; ///< 0x18
};
SIZE_ASSERT(sub_EC6B90_ret_t, 32);
OFFSET_ASSERT(sub_EC6B90_ret_t, unk0, 0);
OFFSET_ASSERT(sub_EC6B90_ret_t, pFont, 24);

/// Size 0x20.
struct sub_EC6D90_ret_t
{
    u8 unk0[24]; ///< 0x0
    s64 pFont; ///< 0x18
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
s64 frFontDrawGlyph(s32 a1, s32 a2, _TEXT *a3, s32 a4, u32 a5, u32 a6, u32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
s64 frFontDrawEdgeGlyph(s32 a1, s32 a2, _TEXT *a3, s32 a4, u32 a5, u32 a6, u32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
s32 frFontRaster_DrawEx(s32 x, s32 y, f32 depth, _TEXT *text, u32 palno, u32 FontSize, u32 color, f32 sin, f32 cos);
s64 frFontRasterDrawEdgeEx(s32 a1, s32 a2, _TEXT *a3, s32 a4, u32 a5, s32 a6, s32 a7, f32 a8, f32 a9, f32 a10);
sub_EC6B90_ret_t *frFontRasterLoad(s64 a1, void *a2, s64 a3, s64 a4, s64 a5);
sub_EC6D90_ret_t *frFontRasterFind(s64 a1, s64 a2);
s32 frFontFindByName(s64 name);
s32 itfMsgFindSpeakerAltId(s64 a1);
s64 itfSpeakerVoiceReadStart(gfdTask *pParent);
s64 itfSpeakerLoadProc(gfdTask *a0) HIDDEN;
s64 itfSpeakerLoadDestroy(gfdTask *pTask) HIDDEN;
extern void *pFontRaster HIDDEN;
extern s32 frFontNameCount HIDDEN;
extern s32 itfSpeakerAltCount HIDDEN;
extern itfSpeakerEntry *frFontNameTable HIDDEN;
extern void *itfSpeakerAltList HIDDEN;
#ifdef __cplusplus
}
#endif
