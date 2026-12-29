#include "include_asm.h"
#include "app/graphics/sprite/sprMainEx.h"
#include "app/data/datGlobal.h"
#include "app/calendar/date/cldDate.h"
#include "app/calendar/calendar.h"
#include "app/graphics/sprite/sprMain.h"

INCLUDE_ASM(sprDrawCalendarPanel);
INCLUDE_ASM(cldDrawDayMark);
INCLUDE_ASM(sprMainSetPrimRenderState);
INCLUDE_ASM(sprDrawCalendarDate);
INCLUDE_ASM(sprDrawCalendarPanelBody);
INCLUDE_ASM(sprDrawCalendarWeekdayIcon);
INCLUDE_ASM(sprUpdateWeekdaySprite);
INCLUDE_ASM(sprGetCalendarEventIconPos);
INCLUDE_ASM(sprDrawCalendarEventIcons);
INCLUDE_ASM(sprDrawCalendarDayFrame);
INCLUDE_ASM(sprDrawCalendarMonthNumber);
INCLUDE_ASM(sprDrawCalendarDayNumber);
INCLUDE_ASM(sprDrawCalendarWeekdayIconAlt);
INCLUDE_ASM(sprDrawCalendarWeekdayName);
#ifdef NON_MATCHING
// 69/84 words differ
void sprDrawCalendarWeatherIcon(cldIconWork *pWork)
{
    u32 weatherId = pWork->weatherId;
    s32 mon;
    s32 day;
    f32 baseX;

    if (weatherId > 12)
    {
        weatherId = cldGetWeather(pWork->totalDay, (s8)pWork->weather);
    }
    cldCnvTotalToDayMon(pWork->totalDay, &mon, &day);
    if (day <= 9)
    {
        if (sprDrawCalendarSpecialIcon(pWork, weatherId, -10.0f) & 1)
        {
            return;
        }
        baseX = 246.0f;
    }
    else
    {
        if (sprDrawCalendarSpecialIcon(pWork, weatherId, 0.0f) & 1)
        {
            return;
        }
        baseX = 256.0f;
    }
    sprMainSelectSpriteReset(pWork->pSprite, sprWeatherIconSpriteIds[3 * (s8)weatherId + pWork->spriteOfs]);
    sprMainSetBasePosAll(pWork->pSprite, 75.0f, 52.5f);
    sprSetPosXY(pWork->pSprite, pWork->scale * ((baseX + pWork->offX) * 1.5f), pWork->scale * ((pWork->offY + 43.0f) * 1.5f));
    sprSetRotDegZ(pWork->pSprite, pWork->rotSub);
    f32 scale = pWork->fade * pWork->scale;
    sprSetScaleRatio(pWork->pSprite, scale, scale);
    sprInitSprite_0(pWork->pSprite, 255);
    sprSetRenderEnvFlag(pWork->pSprite, 0);
    sprMainInitSpriteRender(pWork->pSprite);
}

#else
#ifdef NON_MATCHING
// 69/84 words differ
void sprDrawCalendarWeatherIcon(cldIconWork *pIcon)
{
    u32 weatherId = pIcon->weatherId;
    s32 mon;
    s32 day;
    f32 baseX;

    if (weatherId > 12) {
        weatherId = cldGetWeather(pIcon->totalDay, (s8)pIcon->weather);
    }
    cldCnvTotalToDayMon(pIcon->totalDay, &mon, &day);
    if (day <= 9) {
        if (sprDrawCalendarSpecialIcon(pIcon, weatherId, -10.0f) & 1) {
            return;
        }
        baseX = 246.0f;
    } else {
        if (sprDrawCalendarSpecialIcon(pIcon, weatherId, 0.0f) & 1) {
            return;
        }
        baseX = 256.0f;
    }
    sprMainSelectSpriteReset(pIcon->pSprite, sprWeatherIconSpriteIds[(s8)weatherId][pIcon->spriteOfs]);
    sprMainSetBasePosAll(pIcon->pSprite, 75.0f, 52.5f);
    sprSetPosXY(pIcon->pSprite,
                pIcon->scale * ((baseX + pIcon->offX) * 1.5f),
                pIcon->scale * ((pIcon->offY + 43.0f) * 1.5f));
    sprSetRotDegZ(pIcon->pSprite, pIcon->rotSub);
    f32 ratio = pIcon->fade * pIcon->scale;
    sprSetScaleRatio(pIcon->pSprite, ratio, ratio);
    sprInitSprite_0(pIcon->pSprite, 255);
    sprSetRenderEnvFlag(pIcon->pSprite, 0);
    sprMainInitSpriteRender(pIcon->pSprite);
}
#else
INCLUDE_ASM(sprDrawCalendarWeatherIcon);
#endif

#endif

#ifdef NON_MATCHING
// 9/60 words differ
void sprDrawCalendarMonthSprite(cldIconWork *pWork, f32 offset)
{
    s32 mon;
    s32 day;
    f32 scale;
    f32 posX;
    f32 posY;

    cldCnvTotalToDayMon(pWork->totalDay, &mon, &day);
    sprMainSelectSpriteReset(pWork->pSprite, mon + 12);
    sprMainSetBasePosAll(pWork->pSprite, 91.5f, 67.5f);
    posX = (offset + 7.0f + pWork->posX) * 1.5f;
    posY = (pWork->posY + 65.0f) * 1.5f;
    sprSetPosXY(pWork->pSprite, pWork->scale * posX, pWork->scale * posY);
    sprSetRotDegZ(pWork->pSprite, pWork->angle);
    scale = pWork->scaleY * pWork->scale;
    sprSetScaleRatio(pWork->pSprite, scale, scale);
    sprInitSprite_0(pWork->pSprite, 255);
    sprSetRenderEnvFlag(pWork->pSprite, 0);
    sprMainInitSpriteRender(pWork->pSprite);
}

#else
#ifdef NON_MATCHING
// 11/60 words differ
void sprDrawCalendarMonthSprite(cldIconWork *pWork, f32 offset)
{
    s32 mon;
    s32 day;

    cldCnvTotalToDayMon(pWork->totalDay, &mon, &day);
    sprMainSelectSpriteReset(pWork->pSprite, mon + 12);
    sprMainSetBasePosAll(pWork->pSprite, 91.5f, 67.5f);
    f32 posY = (pWork->posY + 65.0f) * 1.5f;
    f32 posX = (offset + 7.0f + pWork->posX) * 1.5f;
    sprSetPosXY(pWork->pSprite, pWork->scale * posX, pWork->scale * posY);
    sprSetRotDegZ(pWork->pSprite, pWork->angle);
    f32 scale = pWork->scaleY * pWork->scale;
    sprSetScaleRatio(pWork->pSprite, scale, scale);
    sprInitSprite_0(pWork->pSprite, 255);
    sprSetRenderEnvFlag(pWork->pSprite, 0);
    sprMainInitSpriteRender(pWork->pSprite);
}

#else
#ifdef NON_MATCHING
// 10/60 words differ
void sprDrawCalendarMonthSprite(cldIconWork *pIcon, f32 offsetX)
{
    s32 mon;
    s32 day;

    cldCnvTotalToDayMon(pIcon->totalDay, &mon, &day);
    sprMainSelectSpriteReset((sprWork_s *)pIcon->pSprite, mon + 12);
    sprMainSetBasePosAll((sprWork_s *)pIcon->pSprite, 91.5f, 67.5f);
    f32 scale = pIcon->scale;
    f32 x = ((offsetX + 7.0f) + pIcon->posX) * 1.5f;
    f32 y = (pIcon->posY + 65.0f) * 1.5f;
    sprSetPosXY((sprWork_s *)pIcon->pSprite, scale * x, scale * y);
    sprSetRotDegZ((sprWork_s *)pIcon->pSprite, pIcon->angle);
    f32 ratio = pIcon->scaleY * pIcon->scale;
    sprSetScaleRatio((sprWork_s *)pIcon->pSprite, ratio, ratio);
    sprInitSprite_0((sprWork_s *)pIcon->pSprite, 255);
    sprSetRenderEnvFlag((sprWork_s *)pIcon->pSprite, 0);
    sprMainInitSpriteRender(pIcon->pSprite);
}
#else
INCLUDE_ASM(sprDrawCalendarMonthSprite);
#endif

#endif

#endif

INCLUDE_ASM(sprDrawCalendarDaySprite);
INCLUDE_ASM(sprDrawCalendarWeekdayOverlay);
INCLUDE_ASM(sprDrawCalendarMonthOverlay);
INCLUDE_ASM(sprDrawCalendarDayOverlay);
INCLUDE_ASM(sprDrawCalendarSpecialIcon);
void cldIconStubA(s64)
{
}

void cldIconStubB(s64)
{
}

INCLUDE_ASM(sprDrawCalendarDayChange);
INCLUDE_ASM(cldIconDrawMarkWhite);
INCLUDE_ASM(cldIconDrawMarkAlpha);
INCLUDE_ASM(cldIconDrawMarkColor);
INCLUDE_ASM(cldIconDrawNumber);
INCLUDE_ASM(cldIconDrawTableSprite);
INCLUDE_ASM(sprDrawCalendarSpecialWeekdayIconSprite);
INCLUDE_ASM(cldIconDrawNumberGlow);
INCLUDE_ASM(cldIconDrawDigit);
INCLUDE_ASM(sprDrawCalendarDayDigit);
s32 sprDrawCalendarSpecialWeekdayIcon(cldIconWork *pWork, s32 slot)
{
    if ((pWork->flags & 0x20) != 0 || datGetFlag(0x50000014) || datGetFlag(0x50000015) || datGetFlag(0x50000016)
        || datGetFlag(0x40000026) || (pWork->subFlags & 0x10) != 0 || cldDateDrawIcon(pWork) != 6)
    {
        return 0;
    }
    sprDrawCalendarSpecialWeekdayIconSprite(pWork, 255, slot);
    return 1;
}

INCLUDE_ASM(cldDateUpdatePanels);
#ifdef NON_MATCHING
// 51/92 words differ
void cldDateInitMove(cldDateMove *pMove, cldDatePos *pSrc, cldDatePos *pDst, f32 speed)
{
    pMove->moveState = 0;
    pMove->moveSpd = speed;
    pMove->moveMode = 1;
    pMove->hashA = 0;
    pMove->cacheA = 0;
    pMove->pSrcA = (s64)pSrc;
    pMove->pSrcB = (s64)pDst;
    pMove->posX = pSrc->posX;
    pMove->posY = pSrc->posY;
    pMove->handleA = 0;
    pMove->linkC = 0;
    pMove->startX = pDst->posX;
    pMove->startY = pDst->posY;
    pMove->hashB = 0;
    pMove->cacheB = 0;
    pMove->posZ = pSrc->posZ - 0.0f;
    pMove->handleB = 0;
    pMove->linkD = 0;
    pMove->posW = pSrc->posW - 0.0f;
    pMove->startZ = pDst->posZ - 0.0f;
    pMove->timerA = 0;
    pMove->stateA = 0;
    pMove->startW = pDst->posW - 0.0f;
    pMove->endX = pSrc->endX - 0.0f;
    pMove->linkA = 0;
    pMove->cacheC = 0;
    pMove->endY = pSrc->endY - 0.0f;
    pMove->goalX = pDst->endX - 0.0f;
    pMove->timerB = 0;
    pMove->stateB = 0;
    pMove->goalY = pDst->endY - 0.0f;
    pMove->endZ = pSrc->endZ - 0.0f;
    pMove->linkB = 0;
    pMove->cacheD = 0;
    pMove->endW = pSrc->endW - 0.0f;
    pMove->goalZ = pDst->endZ - 0.0f;
    pMove->goalW = pDst->endW - 0.0f;
}

#else
#ifdef NON_MATCHING
// 51/92 words differ
void cldDateInitMove(cldDateMove *pMove, cldDatePos *pSrc, cldDatePos *pDst, f32 speed)
{
    pMove->moveState = 0;
    pMove->moveSpd = speed;
    pMove->moveMode = 1;
    pMove->hashA = 0;
    pMove->cacheA = 0;
    pMove->pSrcA = pSrc;
    pMove->pSrcB = pDst;
    pMove->posX = pSrc->posX;
    pMove->posY = pSrc->posY;
    pMove->handleA = 0;
    pMove->linkC = 0;
    pMove->startX = pDst->posX;
    pMove->startY = pDst->posY;
    pMove->hashB = 0;
    pMove->cacheB = 0;
    pMove->posZ = pSrc->posZ - 0.0f;
    pMove->handleB = 0;
    pMove->linkD = 0;
    pMove->posW = pSrc->posW - 0.0f;
    pMove->startZ = pDst->posZ - 0.0f;
    pMove->timerA = 0;
    pMove->stateA = 0;
    pMove->startW = pDst->posW - 0.0f;
    pMove->endX = pSrc->endX - 0.0f;
    pMove->linkA = 0;
    pMove->cacheC = 0;
    pMove->endY = pSrc->endY - 0.0f;
    pMove->goalX = pDst->endX - 0.0f;
    pMove->timerB = 0;
    pMove->stateB = 0;
    pMove->goalY = pDst->endY - 0.0f;
    pMove->endZ = pSrc->endZ - 0.0f;
    pMove->linkB = 0;
    pMove->cacheD = 0;
    pMove->endW = pSrc->endW - 0.0f;
    pMove->goalZ = pDst->endZ - 0.0f;
    pMove->goalW = pDst->endW - 0.0f;
}

#else
INCLUDE_ASM(cldDateInitMove);
#endif

#endif
