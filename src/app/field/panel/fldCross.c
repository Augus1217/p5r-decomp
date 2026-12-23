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
void fldCrossWordCursorDraw(fldCrossWordState *a0, char a1, char a2, char a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8)
{
    void *pData;
    s32 color;
    f32 x;
    f32 y;

    if (*(u8 *)&a0->visible)
    {
        return;
    }
    if (a3 & 1)
    {
        pData = (void *)a0->pData;
        color = a1 | 0xFFFFFF00;
        x = (a4 - a6) * 1.5f;
        y = (a5 - a7) * 1.5f;
        j_sprMainSetSpriteParams_0(pData, 8, color, shdPrimCurrentRenderPrio(), x, y, 0.5f, 0.0f, 0.0f, 0.0f, a8, a8);
    }
    pData = (void *)a0->pData;
    color = a2 | 0xFFFFFF00;
    x = a4 * 1.5f;
    y = a5 * 1.5f;
    j_sprMainSetSpriteParams_0(pData, 9, color, shdPrimCurrentRenderPrio(), x, y, 0.5f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f);
}
#else
INCLUDE_ASM(fldCrossWordCursorDraw);
#endif

#ifdef NON_MATCHING
// 157/159 words differ
void fldCrossWordCellDraw(fldCrossWordView *a0, s64 a1, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, f32 a8, f32 a9)
{
    s32 cell = (s16)a1;
    s16 colorSel = a7;
    s16 colorOff = a6;
    s32 gray = a5;
    u16 col = a4;
    u16 row = a3;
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
        pRange = (fldRange *)a0->pRange;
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
        pCellSpan = (fldCellSpan *)a0->pCellSpan;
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
        j_sprMainSetSpriteParams_0((void *)a0->pLayout, cell + sprNo - 100, color, shdPrimCurrentRenderPrio(), a8 * 1.5f, a9 * 1.5f, 0.5f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f);
    }
    else if (inside)
    {
        sprNo = (cell > 50 ? 106 : 107) + cell;
        color = (gray << 24) | ((s16)gray << 16) | ((s16)gray << 8) | colorSel;
        j_sprMainSetSpriteParams_0((void *)a0->pLayout, sprNo, color, shdPrimCurrentRenderPrio(), a8 * 1.5f, a9 * 1.5f, 0.5f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f);
    }
    else
    {
        color = (gray << 24) | ((s16)gray << 16) | ((s16)gray << 8) | colorOff;
        j_sprMainSetSpriteParams_0((void *)a0->pLayout, cell + 25, color, shdPrimCurrentRenderPrio(), a8 * 1.5f, a9 * 1.5f, 0.5f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f);
    }
}
#else
INCLUDE_ASM(fldCrossWordCellDraw);
#endif

#ifdef NON_MATCHING
// 103/128 words differ
void itfCrossWordCharDraw(itfCrossWordCharState *a0, s16 a1, u16 a2, u16 a3, s32 a4, s16 a5, s16 a6, f32 a7, f32 a8)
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

    if ((u16)(a1 - 1) > 0xFFEE)
    {
        return;
    }
    if (appGetLanguage())
    {
        pSpan = (fldRange *)a0->pSpan;
        spanLen = pSpan->value;
        if (pSpan->enabled)
        {
            if ((u16)pSpan->rangeId != a2 || pSpan->index > (s16)a3)
            {
                selected = false;
            }
            else
            {
                selected = pSpan->index + spanLen >= (s16)a3;
            }
        }
        else
        {
            if ((u16)pSpan->index != a3 || pSpan->rangeId > (s16)a2)
            {
                selected = false;
            }
            else
            {
                selected = pSpan->rangeId + spanLen >= (s16)a2;
            }
        }
    }
    else
    {
        pCursor = (fldCellSpan *)a0->pCursor;
        spanLen = (s8)pCursor->height;
        if (pCursor->isSolid)
        {
            pos = (s16)a3;
            limit = (s8)pCursor->kind;
            if ((u16)pCursor->start != a2 || limit > (s16)a3)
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
            pos = (s16)a2;
            limit = pCursor->start;
            if ((u16)(s8)pCursor->kind != a3 || limit > (s16)a2)
            {
                selected = false;
            }
            else
            {
                selected = limit + spanLen >= pos;
            }
        }
    }
    x = a7 + 3.0f;
    pstr[0] = a1 >> 8;
    pstr[1] = a1;
    pstr[2] = 0;
    y = a8 + 7.0f;
    if (selected)
    {
        sub = a6;
    }
    else
    {
        sub = a5;
    }
    color = (a4 << 24) | ((s16)a4 << 16) | ((s16)a4 << 8) | sub;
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
void subArgFree(fldFreeWork *a0)
{
    fldListNode *pListNode = (fldListNode *)a0->pListNode;

    if (pListNode->pUnit)
    {
        pListNode->pUnit = 0;
    }
    gfdMemFree(pListNode);
}
