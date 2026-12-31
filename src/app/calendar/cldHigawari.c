#include "include_asm.h"
#include "app/calendar/cldHigawari.h"
#include "app/camp/cmpUi.h"
#include "app/camp/cmpDraw.h"
#include "target/core/src/math/gfdMath.h"
#include "app/camp/cmpDrawRate.h"

INCLUDE_ASM(cldHigawariInitWork);
INCLUDE_ASM(cldHigawariLoadSpd);
INCLUDE_ASM(cldHigawariResetWork);
INCLUDE_ASM(cldHigawariInitFallingItems);
INCLUDE_ASM(cldHigawariInitSparkles);
INCLUDE_ASM(cldHigawariInitAnimNodes);
INCLUDE_ASM(cldHigawariInitAnimNodesEx);
INCLUDE_ASM(cldHigawariInitDecoObject);
INCLUDE_ASM(cldHigawariInitShootingStars);
INCLUDE_ASM(cldHigawariInitClouds);
INCLUDE_ASM(cldHigawariInitCloudPiece);
INCLUDE_ASM(cldHigawariInitDayCell);
INCLUDE_ASM(cldHigawariStartNodeAnim);
INCLUDE_ASM(cldHigawariSpawnStars);
INCLUDE_ASM(cldHigawariShuffleOrder);
INCLUDE_ASM(cldHigawariAllocParticle);
INCLUDE_ASM(cldHigawariUpdateDays);
#ifdef NON_MATCHING
// 39/100 words differ
s32 cldFadeItemUpdate(cldFadeItem *pItem, u32 curveA, u32 curveB)
{
    f32 rate;
    s32 curve;
    bool bDone = false;
    f32 *pTimer;

    if (pItem->value >= pItem->valueStart)
    {
        pItem->isActive = true;
    }
    if (curveA <= 3)
    {
        curve = cldFadeCurveTypes[(s32)curveA];
    }
    else
    {
        curve = 1;
    }
    rate = cmpDrawCalcRate(pItem->value, pItem->valueStart, pItem->valueTarget, curve);
    pItem->mode = (s32)cmpDrawCalcBlend((f32)pItem->pad_35[0], (f32)pItem->pad_35[1], rate);
    pItem->blend = cmpDrawCalcBlend(pItem->blendStart, pItem->blendEnd, rate);
    pItem->alpha = cmpDrawCalcBlend(pItem->alphaStart, pItem->alphaEnd, rate);
    pItem->scale = cmpDrawCalcBlend(pItem->scaleStart, pItem->scaleEnd, rate);
    if (cmpAdvanceByFrameTime(&pItem->value, pItem->valueTarget, 1.0f))
    {
        pItem->value = pItem->valueTarget;
        pItem->blend = pItem->blendEnd;
        pItem->alpha = pItem->alphaEnd;
        pItem->scale = pItem->scaleEnd;
        bDone = true;
    }
    if (curveB <= 3)
    {
        curve = cldFadeCurveTypes[(s32)curveB];
    }
    else
    {
        curve = 2;
    }
    pTimer = (f32 *)&pItem->timer;
    rate = cmpDrawCalcRate(pTimer[0], pTimer[1], pTimer[2], curve);
    pTimer[3] = cmpDrawCalcBlend(pTimer[4], pTimer[5], rate);
    pTimer[6] = cmpDrawCalcBlend(pTimer[7], pTimer[8], rate);
    if (!cmpAdvanceByFrameTime(pTimer, pTimer[2], 1.0f))
    {
        return 0;
    }
    pTimer[0] = pTimer[2];
    pTimer[3] = pTimer[5];
    pTimer[6] = pTimer[8];
    return bDone;
}
#else
INCLUDE_ASM(cldFadeItemUpdate);
#endif

INCLUDE_ASM(cldHigawariFadeUpdate);
INCLUDE_ASM(cldHigawariResetLayout);
INCLUDE_ASM(cldHigawariStartHeaderAnim);
