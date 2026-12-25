#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x24.
typedef struct fclHelpItemFontPos_tag
{
    f32 leftX; ///< 0x0
    f32 topY; ///< 0x4
    s32 fontId; ///< 0x8
    f32 rightX; ///< 0xC
    f32 bottomY; ///< 0x10
    s32 fontSize; ///< 0x14
    f32 midX; ///< 0x18
    f32 midY; ///< 0x1C
    s32 align; ///< 0x20
} fclHelpItemFontPos;
SIZE_ASSERT(fclHelpItemFontPos, 36);
OFFSET_ASSERT(fclHelpItemFontPos, leftX, 0);
OFFSET_ASSERT(fclHelpItemFontPos, topY, 4);
OFFSET_ASSERT(fclHelpItemFontPos, fontId, 8);
OFFSET_ASSERT(fclHelpItemFontPos, rightX, 12);
OFFSET_ASSERT(fclHelpItemFontPos, bottomY, 16);
OFFSET_ASSERT(fclHelpItemFontPos, fontSize, 20);
OFFSET_ASSERT(fclHelpItemFontPos, midX, 24);
OFFSET_ASSERT(fclHelpItemFontPos, midY, 28);
OFFSET_ASSERT(fclHelpItemFontPos, align, 32);

/// Size 0x20.
typedef struct fclHelpItemFontTask_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 scale; ///< 0x8
    s32 flags; ///< 0xC
    s32 fontId; ///< 0x10
    s32 colorR; ///< 0x14
    s32 colorG; ///< 0x18
    s32 colorB; ///< 0x1C
} fclHelpItemFontTask;
SIZE_ASSERT(fclHelpItemFontTask, 32);
OFFSET_ASSERT(fclHelpItemFontTask, posX, 0);
OFFSET_ASSERT(fclHelpItemFontTask, posY, 4);
OFFSET_ASSERT(fclHelpItemFontTask, scale, 8);
OFFSET_ASSERT(fclHelpItemFontTask, flags, 12);
OFFSET_ASSERT(fclHelpItemFontTask, fontId, 16);
OFFSET_ASSERT(fclHelpItemFontTask, colorR, 20);
OFFSET_ASSERT(fclHelpItemFontTask, colorG, 24);
OFFSET_ASSERT(fclHelpItemFontTask, colorB, 28);

/// Size 0x10.
typedef struct fclHelpStepFont_tag
{
    f32 textSize; ///< 0x0
    f32 fade; ///< 0x4
    f32 dirX; ///< 0x8
    f32 dirY; ///< 0xC
} fclHelpStepFont;
SIZE_ASSERT(fclHelpStepFont, 16);
OFFSET_ASSERT(fclHelpStepFont, textSize, 0);
OFFSET_ASSERT(fclHelpStepFont, fade, 4);
OFFSET_ASSERT(fclHelpStepFont, dirX, 8);
OFFSET_ASSERT(fclHelpStepFont, dirY, 12);

#ifdef __cplusplus
extern "C" {
#endif
s32 fclHelpInitialize(s32 msg_type, char *pdata);
void fclHelpRelease(s32 msg_type);
s64 fclHelpDrawEx(u32 a1, s32 a2, s32 a3, s32 a4, u32 a5, f32 a6, f32 a7, long double a8);
s64 fclHelpDrawItemFont(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, f64 a7);
s32 fclHelpDrawExRotate(f32 x, f32 y, f32 z, u32 rgba, f32 rot, s32 style, s32 colno, s32 State, s32 type, s32 index);
void fclHelpCreateStepFont(s32 a0, s32 a1, s32 a2, u32 a3, fclHelpStepFont *a4);
void HelpMessageDraw(s32 index, f32 x, f32 y, f32 z, u32 rgba, s32 style, s32 colno, char type);
s64 fclHelpDrawEx_SetStep(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, f32 a9, f32 a10, f64 a11, f32 a12);
s32 fclHelpDraw_SetStep(f32 x, f32 y, f32 z, u32 rgba, s32 style, s32 colno, s32 type, s32 index, u32 step);
s32 fclHelpDrawRotate_SetStep(f32 x, f32 y, f32 z, u32 rgba, f32 rot, s32 style, s32 colno, s32 type, s32 index, u32 step);
s64 fclHelpDrawItemFontEx(u32 a0, s32 a1, s32 a2, s32 a3, u32 a4, fclHelpItemFontPos *a5, f32 a6, f32 a7, long double a8);
s64 fclHelpQueueItemFontTask(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, f32 a8, f32 a9, f32 a10);
void fclHelpDrawItemFontTask(s64 a0, fclHelpItemFontTask *a1, f64 a2, f64 a3, long double a4) HIDDEN;
extern u32 fclHelpCategoryStatus[8] HIDDEN;
extern u32 fclHelpIndexStatus[15] HIDDEN;
extern u32 fclWeaponIndexStatus[15] HIDDEN;
extern s32 gMsgStatusID[1] HIDDEN;
#ifdef __cplusplus
}
#endif
