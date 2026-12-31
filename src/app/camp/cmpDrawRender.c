#include "include_asm.h"
#include "app/camp/cmpDrawRender.h"
#include "app/camp/cmpDrawRate.h"
#include "app/camp/cmpDraw.h"
#include "app/camp/cmpMain.h"
#include "app/camp/cmpDrawMoney.h"
#include "lib/nn/gfx/detail.h"

void cmpDrawFadeUpdate(cmpDrawFadeState *pFade)
{
    f32 rate;

    if ((pFade->flags & 2) != 0)
    {
        rate = cmpDrawCalcRate(pFade->timeCur, pFade->timeFrom, pFade->timeLen, 1);
        pFade->blendCur = cmpDrawCalcBlend(pFade->blendFrom, pFade->blendTo, rate);
        pFade->alphaCur = cmpDrawCalcBlend(pFade->alphaFrom, pFade->alphaTo, rate);
        if (cmpAdvanceByFrameTime(&pFade->timeCur, pFade->timeLen, 1.0f))
        {
            pFade->timeCur = pFade->timeLen;
            pFade->blendCur = pFade->blendTo;
            pFade->alphaCur = pFade->alphaTo;
        }
    }
    if ((pFade->flags & 4) != 0)
    {
        rate = cmpDrawCalcRate(pFade->tickCur, pFade->tickFrom, pFade->tickLen, 2);
        pFade->alpha = cmpDrawCalcBlend(1.0f, 0.0f, rate);
        if (cmpAdvanceByFrameTime(&pFade->tickCur, pFade->tickLen, 1.0f))
        {
            *(u32 *)&pFade->flags &= ~4u;
            pFade->tickCur = pFade->tickLen;
            pFade->alpha = 0.0f;
        }
    }
}

INCLUDE_ASM(cmpDrawPanelRender);
INCLUDE_ASM(cmpStatusPanelDraw);
INCLUDE_ASM(cmpDrawFrameRender);
INCLUDE_ASM(cmpDrawEffectSprRender);
INCLUDE_ASM(cmpMenuItemDraw);
INCLUDE_ASM(cmpDrawNumber3Render);
INCLUDE_ASM(cmpStatusDraw);
#ifdef NON_MATCHING
// 86/116 words differ
f32 cmpDrawNumber3Alt(u32 colorA, u32 colorB, u8 alpha, u16 value, f32 posX, f32 posY, f32 posZ, f32 angle)
{
    sprWork_s *pSpr = cmpCmnGetSpr(0);
    f32 rad = angle * 0.017453292f;
    f32 s = j_sinf_got(rad);
    f32 c = j_cosf_got(rad);
    u16 tens = value / 10;
    u8 digit = (u8)tens;
    u32 color;

    color = (tens & 0xFE) < 10 ? colorB : colorA;
    cmpMiscSpriteDraw(pSpr, digit / 10 + 264, color >> 24, (u8)(color >> 16), (u8)(color >> 8), alpha, posX, posY, posZ, 1.0f, 1.0f, 0.0f, 0.0f, angle);
    color = (digit % 10 == 0 && (tens & 0xFE) < 10) ? colorB : colorA;
    cmpMiscSpriteDraw(pSpr, digit % 10 + 264, color >> 24, (u8)(color >> 16), (u8)(color >> 8), alpha, c * 14.0f + posX, s * 14.0f + posY, posZ, 1.0f, 1.0f, 0.0f, 0.0f, angle);
    cmpMiscSpriteDraw(pSpr, (u16)(value - 10 * tens + 264), colorA >> 24, (u8)(colorA >> 16), (u8)(colorA >> 8), alpha, c * 28.0f + posX, s * 28.0f + posY, posZ, 1.0f, 1.0f, 0.0f, 0.0f, angle);
}
#else
INCLUDE_ASM(cmpDrawNumber3Alt);
#endif

INCLUDE_ASM(cmpDrawStatBoxRender);
INCLUDE_ASM(cmpDrawNumber3Small);
INCLUDE_ASM(cmpDrawNumber3Plain);
INCLUDE_ASM(cmpDrawStatBoxGauge);
#ifdef NON_MATCHING
// 83/120 words differ
f32 cmpDrawStatBoxPlainRender(u8 alpha, u16 maxA, u16 maxB, u32 color, u32 gaugeColor, u32 valueA, u32 valueB, u32 valueC, f32 posX, f32 posY)
{
    u32 a = alpha;
    f32 x = posX + -10.0f;
    f32 y = (posY + 5.0f) + 16.0f;
    sprWork_s *pSpr = cmpCmnGetSpr(0);
    f32 y2;

    cmpMiscSpriteDraw(pSpr, 589, color >> 24, (u8)(color >> 16), (u8)(color >> 8), a, ((x + 70.0f) + -70.0f) + 0.0f, y + -16.0f, 0.0f, 1.0f, 1.0f, 0.0f, 0.0f, 0.0f);
    cmpDrawNumber3Small(color, valueA, a, maxA, ((x + 70.0f) + -39.0f) + 0.0f, y + -30.0f);
    y2 = y + 0.0f;
    cmpMiscSpriteDraw(pSpr, 590, color >> 24, (u8)(color >> 16), (u8)(color >> 8), a, ((x + 70.0f) + 19.0f) + 0.0f, y2 + -17.0f, 0.0f, 1.0f, 1.0f, 0.0f, 0.0f, 0.0f);
    cmpDrawNumber3Plain(valueB, valueC, a, maxB, ((x + 70.0f) + 35.0f) + 0.0f, y2 + -22.0f);
    cmpDrawStatBoxGauge(color, gaugeColor, a, maxA, maxB, x + 9.0f, ((posY + 5.0f) + 0.0f) + 22.0f, 1.0f);
}
#else
INCLUDE_ASM(cmpDrawStatBoxPlainRender);
#endif

INCLUDE_ASM(cmpStatusPageDraw);
INCLUDE_ASM(cmpStatusPentagonDraw);
INCLUDE_ASM(cmpStatBoxCalcRankPoints);
INCLUDE_ASM(cmpDrawCountBadgeRender);
INCLUDE_ASM(cmpNumberDraw);
INCLUDE_ASM(royalCampPointupSpdUpdate);
INCLUDE_ASM(cmpPanelSearchTaskExit);
INCLUDE_ASM(cmpEquipListDraw);
INCLUDE_ASM(cmpDrawIconRender);
