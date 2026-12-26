#include "include_asm.h"
#include "app/field/panel/fldCross.h"
#include "app/field/panel/map/fldPanelMapPartsMng.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/graphics/sprite/sprMain.h"
#include "app/system/shared/shdPrimitive.h"
#include "app/system/itfButton.h"
#include "app/system/font/frFont.h"

#ifdef NON_MATCHING
// 13/67 words differ
void fldCrossWordCursorDraw(fldCrossWordState *pState, char alphaBack, char alphaFront, char bShowBack, f32 posX, f32 posY, f32 offsetX, f32 offsetY, f32 scale)
{
    void *pData;
    s32 color;
    f32 x;
    f32 y;

    if (*(u8 *)&pState->visible)
    {
        return;
    }
    if (bShowBack & 1)
    {
        pData = (void *)pState->pData;
        color = alphaBack | 0xFFFFFF00;
        x = (posX - offsetX) * 1.5f;
        y = (posY - offsetY) * 1.5f;
        j_sprMainSetSpriteParams_0(pData, 8, color, shdPrimCurrentRenderPrio(), x, y, 0.5f, 0.0f, 0.0f, 0.0f, scale, scale);
    }
    pData = (void *)pState->pData;
    color = alphaFront | 0xFFFFFF00;
    x = posX * 1.5f;
    y = posY * 1.5f;
    j_sprMainSetSpriteParams_0(pData, 9, color, shdPrimCurrentRenderPrio(), x, y, 0.5f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f);
}
#else
INCLUDE_ASM(fldCrossWordCursorDraw);
#endif

#ifdef NON_MATCHING
// 157/159 words differ
void fldCrossWordCellDraw(fldCrossWordView *pView, s64 cellArg, s64 rowArg, s64 colArg, s64 grayArg, s64 colorOffArg, s64 colorSelArg, f32 x, f32 y)
{
    s32 cell = (s16)cellArg;
    s16 colorSel = colorSelArg;
    s16 colorOff = colorOffArg;
    s32 gray = grayArg;
    u16 col = colArg;
    u16 row = rowArg;
    fldRange *pRange;
    fldCellSpan *pCellSpan;
    s32 value;
    s32 lo;
    s32 limit;
    bool inside;
    s32 sprNo;
    s32 color;

    if (cell < 0)
    {
        return;
    }
    if (appGetLanguage())
    {
        pRange = (fldRange *)pView->pRange;
        value = pRange->value;
        if (pRange->enabled)
        {
            if ((u16)pRange->rangeId != row || pRange->index > (s16)col)
            {
                inside = false;
            }
            else
            {
                inside = pRange->index + value >= (s16)col;
            }
        }
        else
        {
            if ((u16)pRange->index != col || pRange->rangeId > (s16)row)
            {
                inside = false;
            }
            else
            {
                inside = pRange->rangeId + value >= (s16)row;
            }
        }
    }
    else
    {
        pCellSpan = (fldCellSpan *)pView->pCellSpan;
        value = (s8)pCellSpan->height;
        if (pCellSpan->isSolid)
        {
            lo = (s8)pCellSpan->kind;
            limit = (s16)col;
            if ((u16)pCellSpan->start != row || lo > limit)
            {
                inside = false;
            }
            else
            {
                inside = lo + value >= limit;
            }
        }
        else
        {
            lo = pCellSpan->start;
            limit = (s16)row;
            if ((u16)(s8)pCellSpan->kind != col || lo > limit)
            {
                inside = false;
            }
            else
            {
                inside = lo + value >= limit;
            }
        }
    }
    if (cell >= 100)
    {
        sprNo = inside ? 194 : 195;
        color = (gray << 24) | ((s16)gray << 16) | ((s16)gray << 8) | (inside ? colorOff : colorSel);
        j_sprMainSetSpriteParams_0((void *)pView->pLayout, cell + sprNo - 100, color, shdPrimCurrentRenderPrio(), x * 1.5f, y * 1.5f, 0.5f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f);
    }
    else if (inside)
    {
        sprNo = (cell > 50 ? 106 : 107) + cell;
        color = (gray << 24) | ((s16)gray << 16) | ((s16)gray << 8) | colorSel;
        j_sprMainSetSpriteParams_0((void *)pView->pLayout, sprNo, color, shdPrimCurrentRenderPrio(), x * 1.5f, y * 1.5f, 0.5f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f);
    }
    else
    {
        color = (gray << 24) | ((s16)gray << 16) | ((s16)gray << 8) | colorOff;
        j_sprMainSetSpriteParams_0((void *)pView->pLayout, cell + 25, color, shdPrimCurrentRenderPrio(), x * 1.5f, y * 1.5f, 0.5f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f);
    }
}
#else
INCLUDE_ASM(fldCrossWordCellDraw);
#endif

#ifdef NON_MATCHING
// 103/128 words differ
void itfCrossWordCharDraw(itfCrossWordCharState *pState, s16 charCode, u16 rangeId, u16 index, s32 alpha, s16 colorSub, s16 colorSel, f32 posX, f32 posY)
{
    fldRange *pSpan;
    fldCellSpan *pCursor;
    s32 spanLen;
    s32 pos;
    s32 limit;
    bool selected;
    char pstr[4];
    f32 x;
    f32 y;
    s32 color;
    s32 sub;

    if ((u16)(charCode - 1) > 0xFFEE)
    {
        return;
    }
    if (appGetLanguage())
    {
        pSpan = (fldRange *)pState->pSpan;
        spanLen = pSpan->value;
        if (pSpan->enabled)
        {
            if ((u16)pSpan->rangeId != rangeId || pSpan->index > (s16)index)
            {
                selected = false;
            }
            else
            {
                selected = pSpan->index + spanLen >= (s16)index;
            }
        }
        else
        {
            if ((u16)pSpan->index != index || pSpan->rangeId > (s16)rangeId)
            {
                selected = false;
            }
            else
            {
                selected = pSpan->rangeId + spanLen >= (s16)rangeId;
            }
        }
    }
    else
    {
        pCursor = (fldCellSpan *)pState->pCursor;
        spanLen = (s8)pCursor->height;
        if (pCursor->isSolid)
        {
            pos = (s16)index;
            limit = (s8)pCursor->kind;
            if ((u16)pCursor->start != rangeId || limit > (s16)index)
            {
                selected = false;
            }
            else
            {
                selected = limit + spanLen >= pos;
            }
        }
        else
        {
            pos = (s16)rangeId;
            limit = pCursor->start;
            if ((u16)(s8)pCursor->kind != index || limit > (s16)rangeId)
            {
                selected = false;
            }
            else
            {
                selected = limit + spanLen >= pos;
            }
        }
    }
    x = posX + 3.0f;
    pstr[0] = charCode >> 8;
    pstr[1] = charCode;
    pstr[2] = 0;
    y = posY + 7.0f;
    if (selected)
    {
        sub = colorSel;
    }
    else
    {
        sub = colorSub;
    }
    color = (alpha << 24) | ((s16)alpha << 16) | ((s16)alpha << 8) | sub;
    frEnableMode(0x40);
    x = x * 1.5f;
    y = y * 1.5f;
    if (appGetLanguage())
    {
        frDisableMode(1);
        frFontDraw(color, 0, 10, pstr, 0, x, y, 0.5f);
        frEnableMode(1);
    }
    else
    {
        frFontDrawEx(x, y, 0.5f, color, 0, 10, pstr, 0, 1);
    }
}
#else
INCLUDE_ASM(itfCrossWordCharDraw);
#endif

INCLUDE_ASM(fldCrossWordBoardDraw);
INCLUDE_ASM(fldCrossWordSlotUpdate);
INCLUDE_ASM(fldCrossWordSlotTimerUpdate);
INCLUDE_ASM(subCrossWordDrawButtons);
INCLUDE_ASM(fldDrawEffectTaskUpdate);
void subArgFree(fldFreeWork *pWork)
{
    fldListNode *pListNode = (fldListNode *)pWork->pListNode;

    if (pListNode->pUnit)
    {
        pListNode->pUnit = 0;
    }
    gfdMemFree(pListNode);
}
