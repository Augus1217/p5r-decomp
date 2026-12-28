#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct fclDrawSprColor_tag
{
    s32 colorR; ///< 0x0
    s32 colorG; ///< 0x4
    s32 colorB; ///< 0x8
    s32 colorA; ///< 0xC
} fclDrawSprColor;
SIZE_ASSERT(fclDrawSprColor, 16);
OFFSET_ASSERT(fclDrawSprColor, colorR, 0);
OFFSET_ASSERT(fclDrawSprColor, colorG, 4);
OFFSET_ASSERT(fclDrawSprColor, colorB, 8);
OFFSET_ASSERT(fclDrawSprColor, colorA, 12);

/// Size 0x55.
typedef struct fclDrawTextJitter_tag
{
    u8 unk0[84]; ///< 0x0
    u8 valid; ///< 0x54
} fclDrawTextJitter;
SIZE_ASSERT(fclDrawTextJitter, 85);
OFFSET_ASSERT(fclDrawTextJitter, unk0, 0);
OFFSET_ASSERT(fclDrawTextJitter, valid, 84);

/// Size 0x40.
typedef struct frFont_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pParent; ///< 0x38
} frFont;
SIZE_ASSERT(frFont, 64);
OFFSET_ASSERT(frFont, unk0, 0);
OFFSET_ASSERT(frFont, pParent, 56);

/// Size 0x10.
typedef struct itfMesRect_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 width; ///< 0x8
    f32 height; ///< 0xC
} itfMesRect;
SIZE_ASSERT(itfMesRect, 16);
OFFSET_ASSERT(itfMesRect, posX, 0);
OFFSET_ASSERT(itfMesRect, posY, 4);
OFFSET_ASSERT(itfMesRect, width, 8);
OFFSET_ASSERT(itfMesRect, height, 12);

/// Size 0x30.
typedef struct itfMsgFontHandle_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pChars; ///< 0x28
} itfMsgFontHandle;
SIZE_ASSERT(itfMsgFontHandle, 48);
OFFSET_ASSERT(itfMsgFontHandle, unk0, 0);
OFFSET_ASSERT(itfMsgFontHandle, pChars, 40);

/// Size 0x20.
typedef struct itfMsgFontQueue_tag
{
    u8 unk0[24]; ///< 0x0
    s32 num; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} itfMsgFontQueue;
SIZE_ASSERT(itfMsgFontQueue, 32);
OFFSET_ASSERT(itfMsgFontQueue, unk0, 0);
OFFSET_ASSERT(itfMsgFontQueue, num, 24);
OFFSET_ASSERT(itfMsgFontQueue, unk1c, 28);

#ifdef __cplusplus
extern "C" {
#endif
void fclDrawSprRenderBlend(void *pList, s32 spriteId, s32 red, char green, char blue, u8 alpha, f32 posX, f32 posY, f32 posZ, f32 a10, f32 a11, f32 offsetX, f32 offsetY, f32 a14);
void cmpDrawBlendedSprite(sprWork_s *pSprWork, s32 spriteId, s32 red, char green, char blue, u8 alpha, f32 centerX, f32 centerY, f32 posZ, f32 a10, f32 a11, f32 a12);
void fclDrawSprRenderColored(s64 a0, s32 a1, fclDrawSprColor *a2, u8 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
void fclDrawSprRenderColoredFlip(s64 a0, s32 a1, fclDrawSprColor *a2, u8 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
void fclDrawFileDelete(void *pFile);
s64 fclDrawFileDeleteTask(gfdTask *pTask) HIDDEN;
void itfMsgFontSetPos(f32 x, f32 y, frFont *pFont);
s64 itfMsgFontSetPosCenter(_FRQ *a0, f32 a1, f32 a2);
s64 itfMessageGetBacklogCount(itfMesRect *a0, void *a1);
f32 itfMsgFontGetLineOffset(itfMsgFontQueue *pMsgFontQueue);
void itfMsgFontSetSize(frFontQueueItem *pItem, s32 size);
f32 itfMsgFontGetStrWidth(_FRQ *pFRQ);
f32 itfMsgFontGetCharWidth(itfMsgFontHandle *pMsgFontHandle);
f32 fclBankManagerGetFontWidth(_FRQ *a0, s64 a1, s32 a2);
u32 cmpMeasureText(void *text);
s32 fclDrawFontDraw(f32 x, f32 y, f32 depth, u32 col, char no, char style, char *pStr, s32 flag, u32 data);
void fclDrawFontDrawEx(f32 x, f32 y, f32 depth, u32 col, f32 rotate, char no, char style, char *pStr, s32 flag, u32 data);
void fclDrawTextSetJitter(s64 a0, fclDrawTextJitter *a1, long double a2);
s64 fclDrawFontRotated(s32 a0, char a1, u8 a2, s64 a3, u32 a4, void *a5, f32 a6, f32 a7, long double a8, f32 a9);
void fclDrawFontDraw_UTF8(long double x, long double y, long double depth, u32 col, char no, char style, char *pStr, s32 flag, u32 data);
s64 fclDrawFontDrawWidth(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, f32 a9, f32 a10, f64 a11, f64 a12);
_FRQ *itfFontDrawScaled(f32 x, f32 y, f32 z, u32 rgba, s32 style, s32 colno, s32 State, s32 id, s32 message);
#ifdef __cplusplus
}
#endif
