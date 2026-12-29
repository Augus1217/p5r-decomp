#include "include_asm.h"
#include "app/facility/fclDraw.h"
#include "app/system/font/frFont.h"
#include "app/device/pakFile.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/system/font/itfMesManager.h"
#include "app/camp/cmpDraw.h"
#include "app/camp/cmpSprite.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "app/graphics/sprite/sprMain.h"

#ifdef NON_MATCHING
// 58/83 words differ
void fclDrawSprRenderBlend(void *a1, s32 a2, s32 a3, char a4, char a5, u8 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14)
{
    gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 4, 0);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 4, 1, 4, 5);
    if (a10 != 0.0f || a11 != 0.0f)
    {
        f32 x = a7 * 1.5f;
        f32 y = a8 * 1.5f;
        s32 color = ((~a3 & 0xFF) << 24) | ((u8)~a4 << 16) | ((u8)~a5 << 8) | a6;

        if (shdScreenScaleMode == 1)
        {
            x = a7;
            y = a8;
        }
        else
        {
            a12 = a12 * 1.5f;
            a13 = a13 * 1.5f;
        }
        j_sprMainSetSpriteParams(a1, a2, color, shdPrimCurrentRenderPrio(), x + a12, y + a13, a9, a12, a13, a14, a10, a11);
    }
    gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 1);
}

#else
#ifdef NON_MATCHING
// 37/88 words differ
void fclDrawSprRenderBlend(void *pList, s32 spriteId, s32 red, char green, char blue, u8 alpha, f32 posX, f32 posY, f32 posZ, f32 a10, f32 a11, f32 offsetX, f32 offsetY, f32 a14)
{
    f32 x;
    f32 y;
    s32 color;

    gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 4, 0);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 4, 1, 4, 5);
    if (a10 != 0.0f || a11 != 0.0f)
    {
        x = posX * 1.5f;
        y = posY * 1.5f;
        color = (s32)((u32)~red << 24) | ((u8)~green << 16) | ((u8)~blue << 8) | alpha;
        if (shdScreenScaleMode == 1)
        {
            x = posX;
            y = posY;
        }
        else
        {
            offsetX = offsetX * 1.5f;
            offsetY = offsetY * 1.5f;
        }
        x = x + offsetX;
        y = y + offsetY;
        j_sprMainSetSpriteParams(pList, spriteId, color, shdPrimCurrentRenderPrio(), x, y, posZ, offsetX, offsetY, a14, a10, a11);
    }
    gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 1);
}

#else
#ifdef NON_MATCHING
// 37/88 words differ
void fclDrawSprRenderBlend(void *pList, s32 spriteId, s32 red, char green, char blue, u8 alpha, f32 posX, f32 posY, f32 posZ, f32 a10, f32 a11, f32 offsetX, f32 offsetY, f32 a14)
{
    f32 x;
    f32 y;
    s32 color;

    gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 4, 0);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 4, 1, 4, 5);
    if (a10 != 0.0f || a11 != 0.0f)
    {
        x = posX * 1.5f;
        y = posY * 1.5f;
        color = ((~red) << 24) | ((u8)~green << 16) | ((u8)~blue << 8) | alpha;
        if (shdScreenScaleMode == 1)
        {
            x = posX;
            y = posY;
        }
        else
        {
            offsetX = offsetX * 1.5f;
            offsetY = offsetY * 1.5f;
        }
        x = x + offsetX;
        y = y + offsetY;
        j_sprMainSetSpriteParams(pList, spriteId, color, shdPrimCurrentRenderPrio(), x, y, posZ, offsetX, offsetY, a14, a10, a11);
    }
    gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 1);
}
#else
INCLUDE_ASM(fclDrawSprRenderBlend);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 7/53 words differ
void cmpDrawBlendedSprite(sprWork_s *pSprWork, s32 a2, s32 a3, char a4, char a5, u8 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12)
{
    gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 4, 0);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 4, 1, 4, 5);
    cmpDrawScreenSprite(pSprWork, a2, ~a3, ~a4, ~a5, a6, a7, a8, a9, a10, a11, a12);
    gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 1);
}

#else
#ifdef NON_MATCHING
// 6/56 words differ
void cmpDrawBlendedSprite(sprWork_s *pSprWork, s32 spriteId, s32 red, char green, char blue, u8 alpha, f32 centerX, f32 centerY, f32 posZ, f32 a10, f32 a11, f32 a12)
{
    gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 4, 0);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 4, 1, 4, 5);
    cmpDrawScreenSprite(pSprWork, spriteId, ~red, ~green, ~blue, alpha, centerX, centerY, posZ, a10, a11, a12);
    gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 1);
}

#else
#ifdef NON_MATCHING
// 6/56 words differ
void cmpDrawBlendedSprite(sprWork_s *pSprWork, s32 spriteId, s32 red, char green, char blue, u8 alpha, f32 centerX, f32 centerY, f32 posZ, f32 a10, f32 a11, f32 a12)
{
    gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 4, 0);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 4, 1, 4, 5);
    cmpDrawScreenSprite(pSprWork, spriteId, ~red, ~green, ~blue, alpha, centerX, centerY, posZ, a10, a11, a12);
    gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 1);
}
#else
INCLUDE_ASM(cmpDrawBlendedSprite);
#endif

#endif

#endif

INCLUDE_ASM(fclDrawSprRenderColored);
INCLUDE_ASM(fclDrawSprRenderColoredFlip);
void fclDrawFileDelete(void *pFile)
{
    if (pFile != NULL)
    {
        if (readCheckPakFile((soundWidgetPakFile *)pFile))
        {
            freePakFile((PAK_FILE *)pFile);
        }
        else
        {
            gfdTaskStartCore(NULL, "SHD_DRAW_2D_FILE_DEL", 14, 0, 0, 0, fclDrawFileDeleteTask, NULL, NULL, pFile, NULL);
        }
    }
}

s64 fclDrawFileDeleteTask(gfdTask *pTask)
{
    PAK_FILE *file = (PAK_FILE *)pTask->workData;

    if (!readCheckPakFile((soundWidgetPakFile *)file))
    {
        return 0;
    }
    freePakFile(file);
    return -1;
}

void itfMsgFontSetPos(f32 x, f32 y, frFont *pFont)
{
    f32 sx = x * 1.5f;
    f32 sy = y * 1.5f;

    if (shdScreenScaleMode == 1)
    {
        sx = x;
        sy = y;
    }
    frFontSetPos(pFont, sx, sy);
}

INCLUDE_ASM(itfMsgFontSetPosCenter);
INCLUDE_ASM(itfMessageGetBacklogCount);
#ifdef NON_MATCHING
// 11/23 words differ
f32 itfMsgFontGetLineOffset(itfMsgFontQueue *pMsgFontQueue)
{
    f32 v = (f32)(pMsgFontQueue->num >> 3);
    s32 lines;

    if (shdScreenScaleMode != 1)
    {
        v = v / 1.5f;
    }
    lines = frGetMessageLineNums((_FRQ *)pMsgFontQueue);
    if (lines != 1)
    {
        v = lines != 2 ? 0.0f : v * 0.5f;
    }
    return v;
}

#else
f32 itfMsgFontGetLineOffset(itfMsgFontQueue *pMsgFontQueue)
{
    f32 offset = (f32)(pMsgFontQueue->num >> 3);
    s32 lineNums;

    if (shdScreenScaleMode != 1)
    {
        offset = offset / 1.5f;
    }
    lineNums = frGetMessageLineNums((_FRQ *)pMsgFontQueue);
    if (lineNums == 1)
    {
        return offset;
    }
    if (lineNums == 2)
    {
        return offset * 0.5f;
    }
    return 0.0f;
}

#endif

void itfMsgFontSetSize(frFontQueueItem *pItem, s32 size)
{
    f32 v = (f32)size;

    if (shdScreenScaleMode != 1)
    {
        v = v / 1.5f;
    }
    frFontQueueSetSize(pItem, (s32)v);
}

f32 itfMsgFontGetStrWidth(_FRQ *pFRQ)
{
    f32 result = (f32)frGetStrWidth(pFRQ);

    if (shdScreenScaleMode != 1)
    {
        return result / 1.5f;
    }
    return result;
}

f32 itfMsgFontGetCharWidth(itfMsgFontHandle *pMsgFontHandle)
{
    u8 *pChars = (u8 *)pMsgFontHandle->pChars;
    f32 result = (f32)(u8)frFontGetCharWidth(pChars[30]);

    if (shdScreenScaleMode != 1)
    {
        return result / 1.5f;
    }
    return result;
}

INCLUDE_ASM(fclBankManagerGetFontWidth);
u32 cmpMeasureText(void *text)
{
    u32 flags = 0;
    frFontInfo *layout;
    u32 width;

    frEnableMode(0x40);
    layout = (frFontInfo *)frFontCreateLayout(-1, 0, 0, text, 0, &flags, 0.0f, 0.0f, 0.0f);
    width = frFontSumNodeWidth(layout);
    itfMesMngRequestMessageReleaseDirect(layout);
    return width;
}

#ifdef NON_MATCHING
// 11/51 words differ
s32 fclDrawFontDraw(f32 x, f32 y, f32 depth, u32 col, char no, char style, char *pStr, s32 flag, u32 data)
{
    f32 sx = x * 1.5f;
    f32 sy = y * 1.5f;
    f32 width;

    if (shdScreenScaleMode == 1)
    {
        sx = x;
    }
    if (shdScreenScaleMode == 1)
    {
        sy = y;
    }
    frEnableMode(0x40);
    width = (f32)frFontDrawLayoutText(col, no, style, pStr, (char)flag, sx, sy, depth, 0.0f, data, 0);
    if (shdScreenScaleMode != 1)
    {
        return (s32)(width / 1.5f);
    }
    return (s32)width;
}

#else
INCLUDE_ASM(fclDrawFontDraw);
#endif

#ifdef NON_MATCHING
// 42/43 words differ
void fclDrawFontDrawEx(f32 x, f32 y, f32 depth, u32 col, f32 rotate, char no, char style, char *pStr, s32 flag, u32 data)
{
    f32 sx = x * 1.5f;
    f32 sy = y * 1.5f;

    if (shdScreenScaleMode == 1)
    {
        sx = x;
    }
    if (shdScreenScaleMode == 1)
    {
        sy = y;
    }
    frEnableMode(0x40);
    frFontDrawLayoutText(col, no, style, pStr, (char)flag, sx, sy, depth, rotate, data, 0);
}

#else
INCLUDE_ASM(fclDrawFontDrawEx);
#endif

INCLUDE_ASM(fclDrawTextSetJitter);
INCLUDE_ASM(fclDrawFontRotated);
INCLUDE_ASM(fclDrawFontDraw_UTF8);
INCLUDE_ASM(fclDrawFontDrawWidth);
_FRQ *itfFontDrawScaled(f32 x, f32 y, f32 z, u32 rgba, s32 style, s32 colno, s32 State, s32 id, s32 message)
{
    f32 sx = x * 1.5f;
    f32 sy = y * 1.5f;

    if (shdScreenScaleMode == 1)
    {
        sx = x;
        sy = y;
    }
    return itfFontDraw(sx, sy, z, rgba, style, colno, State, id, message);
}
