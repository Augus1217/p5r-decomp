#pragma once

#include "types.h"
#include "forward.h"

struct fclDrawSprColor_tag
{
    s32 colorR;
    s32 colorG;
    s32 colorB;
    s32 colorA;
};
SIZE_ASSERT(fclDrawSprColor_tag, 16);
OFFSET_ASSERT(fclDrawSprColor_tag, colorR, 0);
OFFSET_ASSERT(fclDrawSprColor_tag, colorG, 4);
OFFSET_ASSERT(fclDrawSprColor_tag, colorB, 8);
OFFSET_ASSERT(fclDrawSprColor_tag, colorA, 12);

struct fclDrawTextJitter_tag
{
    u8 unk0[84];
    u8 valid;
};
SIZE_ASSERT(fclDrawTextJitter_tag, 85);
OFFSET_ASSERT(fclDrawTextJitter_tag, unk0, 0);
OFFSET_ASSERT(fclDrawTextJitter_tag, valid, 84);

struct itfMesRect_tag
{
    f32 posX;
    f32 posY;
    f32 width;
    f32 height;
};
SIZE_ASSERT(itfMesRect_tag, 16);
OFFSET_ASSERT(itfMesRect_tag, posX, 0);
OFFSET_ASSERT(itfMesRect_tag, posY, 4);
OFFSET_ASSERT(itfMesRect_tag, width, 8);
OFFSET_ASSERT(itfMesRect_tag, height, 12);

struct itfMsgFontHandle_tag
{
    u8 unk0[40];
    s64 pChars;
};
SIZE_ASSERT(itfMsgFontHandle_tag, 48);
OFFSET_ASSERT(itfMsgFontHandle_tag, unk0, 0);
OFFSET_ASSERT(itfMsgFontHandle_tag, pChars, 40);

struct itfMsgFontQueue_tag
{
    u8 unk0[24];
    s32 num;
    u8 unk1c[4];
};
SIZE_ASSERT(itfMsgFontQueue_tag, 32);
OFFSET_ASSERT(itfMsgFontQueue_tag, unk0, 0);
OFFSET_ASSERT(itfMsgFontQueue_tag, num, 24);
OFFSET_ASSERT(itfMsgFontQueue_tag, unk1c, 28);

#ifdef __cplusplus
extern "C" {
#endif
void fclDrawSprRenderBlend(void *a1, s32 a1_, s32 a3, char a4, char a5, u8 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14);
void cmpDrawBlendedSprite(sprWork_s *a1, s32 a1_, s32 a3, char a4, char a5, u8 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
void fclDrawSprRenderColored(s64 a0, s32 a1, fclDrawSprColor_tag *a2, u8 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
void fclDrawSprRenderColoredFlip(s64 a0, s32 a1, fclDrawSprColor_tag *a2, u8 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
void fclDrawFileDelete(void *pFile);
s64 fclDrawFileDeleteTask(gfdTask_tag *a1);
s64 itfMsgFontSetPos(f32 a0, f32 a1, s64 a2);
s64 itfMsgFontSetPosCenter(_FRQ *a0, f32 a1, f32 a2);
s64 itfMessageGetBacklogCount(itfMesRect_tag *a0, void *a1);
f32 itfMsgFontGetLineOffset(itfMsgFontQueue_tag *a0);
s64 itfMsgFontSetSize(s64 a1, s64 a1_);
f32 itfMsgFontGetStrWidth(_FRQ *a1);
f32 itfMsgFontGetCharWidth(itfMsgFontHandle_tag *a0);
f32 fclBankManagerGetFontWidth(_FRQ *a0, s64 a1, s32 a2);
u32 cmpMeasureText(void *text);
s32 fclDrawFontDraw(f32 x, f32 y, f32 depth, u32 col, char no, char style, char *pStr, s32 flag, u32 data);
void fclDrawFontDrawEx(f32 x, f32 y, f32 depth, u32 col, f32 rotate, char no, char style, char *pStr, s32 flag, u32 data);
void fclDrawTextSetJitter(s64 a0, fclDrawTextJitter_tag *a1, long double a2);
s64 fclDrawFontRotated(s32 a0, char a1, u8 a2, s64 a3, u32 a4, void *a5, f32 a6, f32 a7, long double a8, f32 a9);
void fclDrawFontDraw_UTF8(long double x, long double y, long double depth, u32 col, char no, char style, char *pStr, s32 flag, u32 data);
s64 fclDrawFontDrawWidth(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, f32 a9, f32 a10, f64 a11, f64 a12);
#ifdef __cplusplus
}
#endif
