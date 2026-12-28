#include "include_asm.h"
#include "app/calendar/cldDayChange.h"
#include "app/system/font/itfChatCard.h"
#include "app/calendar/cldGood.h"
#include "app/calendar/cldAlert.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdPrimitive.h"
#include "app/calendar/cldResource.h"
#include "app/graphics/polygon/polygon.h"
#include "app/facility/fclCommonExt.h"
#include "target/core/src/graphics/gfdCmdBuffer.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/device/gfdDeviceRenderScreen.h"
#include "app/camp/cmpPersonaFront.h"

INCLUDE_ASM(cldDrawDayHighlight);
INCLUDE_ASM(cldUpdateMain);
INCLUDE_ASM(cldDrawGaugeNeedleFromInput);
INCLUDE_ASM(cldUpdateInput);
INCLUDE_ASM(cldDrawGaugeBand);
INCLUDE_ASM(cldDrawGaugeNeedle);
INCLUDE_ASM(cldDrawDayCell);
INCLUDE_ASM(cldCheckSlideActive);
INCLUDE_ASM(cldDrawDayCellLeft);
INCLUDE_ASM(cldDrawDayCellRight);
INCLUDE_ASM(cldDrawMonthTitle);
INCLUDE_ASM(cldCalcSlideOffset);
INCLUDE_ASM(cldGetSlideColor);
INCLUDE_ASM(cldDrawYearTitle);
INCLUDE_ASM(cldDrawEventIcon);
INCLUDE_ASM(cldDrawHighlight);
INCLUDE_ASM(cldDrawNeedleQuad);
#ifdef NON_MATCHING
// 14/62 words differ
void cldOverlayDraw(s64 a0, cldOverlayDrawState *pState)
{
    gfdIm2DVertex *pVertices;
    s32 fadeAlpha;

    if ((pState->flags & 2) == 0) {
        return;
    }
    if ((pState->drawMode & 0x60) != 0) {
        return;
    }
    if (pState->alpha == 0.0f) {
        return;
    }
    cldSetDrawRenderState();
    pVertices = (gfdIm2DVertex *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 72);
    gfdDevMemSetZero(pVertices, 72);
    pVertices[0].x = -30.0f;
    pVertices[1].x = (f32)gfdDeviceRenderGetScreenWidth() + 1200.0f;
    pVertices[2].x = -30.0f;
    pVertices[0].y = -30.0f;
    pVertices[1].y = -30.0f;
    pVertices[2].y = (f32)gfdDeviceRenderGetScreenHeight();
    pVertices[0].z = 0.0f;
    pVertices[1].z = 0.0f;
    pVertices[2].z = 0.0f;
    pVertices[0].rgba = (s32)(pState->alpha * 255.0f);
    fadeAlpha = (s32)(pState->alpha * 0.0f);
    pVertices[1].rgba = fadeAlpha;
    pVertices[2].rgba = fadeAlpha;
    shdIm2DRenderPrimitive(4, pVertices, 3, 1, NULL);
}

#else
INCLUDE_ASM(cldOverlayDraw);
#endif

#ifdef NON_MATCHING
// 7/17 words differ
void cldPanelMapGetBlock(cldPanelMapBlockFlags *pFlags)
{
    u64 level = (u32)cldGetWantedLevel();
    u8 *pEntry = &cldMonthDaysTable[3 * level];

    pFlags->colorLow = *(u16 *)pEntry;
    pFlags->colorHigh = pEntry[2];
}

#else
#ifdef NON_MATCHING
// 7/20 words differ
void cldPanelMapGetBlock(cldPanelMapBlockFlags *pFlags)
{
    u32 level = cldGetWantedLevel();
    u8 *pEntry = &cldMonthDaysTable[3 * (u64)level];
    pFlags->colorLow = *(s16 *)pEntry;
    pFlags->colorHigh = pEntry[2];
}

#else
INCLUDE_ASM(cldPanelMapGetBlock);
#endif

#endif

INCLUDE_ASM(cldAlertRingStart);
INCLUDE_ASM(cldAlertRingUpdate);
INCLUDE_ASM(cldAlertRingFree);
INCLUDE_ASM(cldCalcDayPos);
#ifdef NON_MATCHING
// 2/37 words differ
void cldGetWeekdayColor(f32 x, f32 y, f32 a3, f32 alpha, f32 a5)
{
    f32 scaledAlpha = alpha * 255.0f;
    s32 a = (s32)(scaledAlpha < 255.0f ? scaledAlpha : 255.0f);
    polygonRectColor *pColor;
    u32 prio;

    if (scaledAlpha < 0.0f) {
        a = 0;
    }
    pColor = (polygonRectColor *)cldDateSetFlag(1);
    prio = shdPrimCurrentRenderPrio();
    plgPrimDataDrawInternal(pColor, 18, a, prio, x, y, a3, a5, a5, 0.0f, 0.0f, 0.0f);
}

#else
void cldGetWeekdayColor(f32 x, f32 y, f32 a3, f32 alpha, f32 a5)
{
    f32 scaledAlpha = alpha * 255.0f;
    s32 a = (s32)(255.0f < scaledAlpha ? 255.0f : scaledAlpha);

    if (scaledAlpha < 0.0f)
    {
        a = 0;
    }
    polygonRectColor *pColor = (polygonRectColor *)cldDateSetFlag(1);
    u32 prio = shdPrimCurrentRenderPrio();
    plgPrimDataDrawInternal(pColor, 18, a, prio, x, y, a3, a5, a5, 0.0f, 0.0f, 0.0f);
}

#endif

#ifdef NON_MATCHING
// 1/32 words differ
s64 cldPanelDrawRect(char r, char g, char b, f32 x, f32 y, f32 unused, f32 alpha, f32 scale)
{
    gfdRect rect;
    gfdRGBA color;
    f32 scaledAlpha;
    s32 a;

    rect.x = x - scale * 230.0f;
    rect.y = y - scale * 230.0f;
    rect.w = scale * 460.0f;
    rect.h = scale * 460.0f;
    scaledAlpha = alpha * 255.0f;
    a = (s32)fminf(scaledAlpha, 255.0f);
    color.r = r;
    color.g = g;
    color.b = b;
    if (scaledAlpha < 0.0f) {
        a = 0;
    }
    color.a = a;
    shdPrimRectangle2DCurrentPrio(&color, &rect, 0, unused);
}

#else
INCLUDE_ASM(cldPanelDrawRect);
#endif

INCLUDE_ASM(cldPanelInit);
INCLUDE_ASM(cldDrawDayNumber);
s64 cldPanelEnable(cldPanelEnableState *pState)
{
    if (datChatCountUnread() >= 1) {
        pState->flags |= 1;
    }
}

void cldPanelDisable(cldPanelDisableState *pState)
{
    pState->flags &= ~1;
}

s64 cldPanelEnableVisible(cldPanelVisibleState *pState)
{
    if (datChatCountUnread() >= 1) {
        pState->flags |= 1;
    }
}

void cldPanelDisableVisible(cldPanelHideState *pState)
{
    pState->flags &= ~1;
}

INCLUDE_ASM(cldDayChangeStartProcess);
INCLUDE_ASM(cldHigawariUpdate);
INCLUDE_ASM(cldDrawPageLeft);
INCLUDE_ASM(cldHigawariScrollUpdate);
INCLUDE_ASM(cldDrawPageRight);
INCLUDE_ASM(cldGoodGaugeInit);
bool cldGoodGaugeIsReady(cldGoodGaugeTaskParam *pParam)
{
    s32 *pState = (s32 *)pParam->pWork;

    if (*pState == 5 && cldGoodGaugeIsEnded()) {
        return true;
    }
    return false;
}


INCLUDE_ASM(cldSetDayWeather);
