#include "include_asm.h"
#include "app/camp/cmpDrawRender.h"
#include "app/camp/cmpDrawRate.h"
#include "app/camp/cmpDraw.h"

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
INCLUDE_ASM(cmpDrawNumber3Alt);
INCLUDE_ASM(cmpDrawStatBoxRender);
INCLUDE_ASM(cmpDrawNumber3Small);
INCLUDE_ASM(cmpDrawNumber3Plain);
INCLUDE_ASM(cmpDrawStatBoxGauge);
INCLUDE_ASM(cmpDrawStatBoxPlainRender);
INCLUDE_ASM(cmpStatusPageDraw);
INCLUDE_ASM(cmpStatusPentagonDraw);
INCLUDE_ASM(cmpStatBoxCalcRankPoints);
INCLUDE_ASM(cmpDrawCountBadgeRender);
INCLUDE_ASM(cmpNumberDraw);
INCLUDE_ASM(royalCampPointupSpdUpdate);
INCLUDE_ASM(cmpPanelSearchTaskExit);
INCLUDE_ASM(cmpEquipListDraw);
INCLUDE_ASM(cmpDrawIconRender);
