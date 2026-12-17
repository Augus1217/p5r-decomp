#pragma once

#include "types.h"
#include "forward.h"

struct fclHelpItemFontPos_tag
{
    f32 leftX;
    f32 topY;
    s32 fontId;
    f32 rightX;
    f32 bottomY;
    s32 fontSize;
    f32 midX;
    f32 midY;
    s32 align;
};
SIZE_ASSERT(fclHelpItemFontPos_tag, 36);
OFFSET_ASSERT(fclHelpItemFontPos_tag, leftX, 0);
OFFSET_ASSERT(fclHelpItemFontPos_tag, topY, 4);
OFFSET_ASSERT(fclHelpItemFontPos_tag, fontId, 8);
OFFSET_ASSERT(fclHelpItemFontPos_tag, rightX, 12);
OFFSET_ASSERT(fclHelpItemFontPos_tag, bottomY, 16);
OFFSET_ASSERT(fclHelpItemFontPos_tag, fontSize, 20);
OFFSET_ASSERT(fclHelpItemFontPos_tag, midX, 24);
OFFSET_ASSERT(fclHelpItemFontPos_tag, midY, 28);
OFFSET_ASSERT(fclHelpItemFontPos_tag, align, 32);

struct fclHelpItemFontTask_tag
{
    f32 posX;
    f32 posY;
    f32 scale;
    s32 flags;
    s32 fontId;
    s32 colorR;
    s32 colorG;
    s32 colorB;
};
SIZE_ASSERT(fclHelpItemFontTask_tag, 32);
OFFSET_ASSERT(fclHelpItemFontTask_tag, posX, 0);
OFFSET_ASSERT(fclHelpItemFontTask_tag, posY, 4);
OFFSET_ASSERT(fclHelpItemFontTask_tag, scale, 8);
OFFSET_ASSERT(fclHelpItemFontTask_tag, flags, 12);
OFFSET_ASSERT(fclHelpItemFontTask_tag, fontId, 16);
OFFSET_ASSERT(fclHelpItemFontTask_tag, colorR, 20);
OFFSET_ASSERT(fclHelpItemFontTask_tag, colorG, 24);
OFFSET_ASSERT(fclHelpItemFontTask_tag, colorB, 28);

struct fclHelpStepFont_tag
{
    u8 unk0[4];
    f32 fade;
    f32 dirX;
    f32 dirY;
};
SIZE_ASSERT(fclHelpStepFont_tag, 16);
OFFSET_ASSERT(fclHelpStepFont_tag, unk0, 0);
OFFSET_ASSERT(fclHelpStepFont_tag, fade, 4);
OFFSET_ASSERT(fclHelpStepFont_tag, dirX, 8);
OFFSET_ASSERT(fclHelpStepFont_tag, dirY, 12);

#ifdef __cplusplus
extern "C" {
#endif
s32 fclHelpInitialize(s32 msg_type, char *pdata);
void fclHelpRelease(s32 msg_type);
s64 fclHelpDrawEx(u32 a1, s32 a1_, s32 a3, s32 a4, u32 a5, f32 a6, f32 a7, long double a8);
s64 fclHelpDrawItemFont(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, f64 a7);
s32 fclHelpDrawExRotate(f32 x, f32 y, f32 z, u32 rgba, f32 rot, s32 style, s32 colno, s32 State, s32 type, s32 index);
void fclHelpCreateStepFont(s32 a0, s32 a1, s32 a2, u32 a3, fclHelpStepFont_tag *a4);
void HelpMessageDraw(s32 index, f32 x, f32 y, f32 z, u32 rgba, s32 style, s32 colno, char type);
s64 fclHelpDrawEx_SetStep(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, f32 a9, f32 a10, f64 a11, f32 a12);
s32 fclHelpDraw_SetStep(f32 x, f32 y, f32 z, u32 rgba, s32 style, s32 colno, s32 type, s32 index, u32 step);
s32 fclHelpDrawRotate_SetStep(f32 x, f32 y, f32 z, u32 rgba, f32 rot, s32 style, s32 colno, s32 type, s32 index, u32 step);
s64 fclHelpDrawItemFontEx(u32 a0, s32 a1, s32 a2, s32 a3, u32 a4, fclHelpItemFontPos_tag *a5, f32 a6, f32 a7, long double a8);
s64 fclHelpQueueItemFontTask(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, f32 a8, f32 a9, f32 a10);
void fclHelpDrawItemFontTask(s64 a0, fclHelpItemFontTask_tag *a1, f64 a2, f64 a3, long double a4);
#ifdef __cplusplus
}
#endif
