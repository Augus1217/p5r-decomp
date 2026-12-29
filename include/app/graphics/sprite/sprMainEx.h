#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x988.
typedef struct cldCalendarWork_tag
{
    u8 unk0[8]; ///< 0x0
    s16 dateId; ///< 0x8
    u8 unka[654]; ///< 0xA
    s64 pSprite; ///< 0x298
    u8 unk2a0[464]; ///< 0x2A0
    f32 fade; ///< 0x470
    u8 unk474[1128]; ///< 0x474
    f32 rectLeft; ///< 0x8DC
    f32 rectTop; ///< 0x8E0
    u8 unk8e4[32]; ///< 0x8E4
    f32 uvLeft; ///< 0x904
    f32 uvTop; ///< 0x908
    u8 unk90c[32]; ///< 0x90C
    f32 rectRight; ///< 0x92C
    f32 rectBottom; ///< 0x930
    u8 unk934[32]; ///< 0x934
    f32 uvRight; ///< 0x954
    f32 uvBottom; ///< 0x958
    u8 unk95c[40]; ///< 0x95C
    u8 pad_984[4]; ///< 0x984
} cldCalendarWork;
SIZE_ASSERT(cldCalendarWork, 2440);
OFFSET_ASSERT(cldCalendarWork, unk0, 0);
OFFSET_ASSERT(cldCalendarWork, dateId, 8);
OFFSET_ASSERT(cldCalendarWork, unka, 10);
OFFSET_ASSERT(cldCalendarWork, pSprite, 664);
OFFSET_ASSERT(cldCalendarWork, unk2a0, 672);
OFFSET_ASSERT(cldCalendarWork, fade, 1136);
OFFSET_ASSERT(cldCalendarWork, unk474, 1140);
OFFSET_ASSERT(cldCalendarWork, rectLeft, 2268);
OFFSET_ASSERT(cldCalendarWork, rectTop, 2272);
OFFSET_ASSERT(cldCalendarWork, unk8e4, 2276);
OFFSET_ASSERT(cldCalendarWork, uvLeft, 2308);
OFFSET_ASSERT(cldCalendarWork, uvTop, 2312);
OFFSET_ASSERT(cldCalendarWork, unk90c, 2316);
OFFSET_ASSERT(cldCalendarWork, rectRight, 2348);
OFFSET_ASSERT(cldCalendarWork, rectBottom, 2352);
OFFSET_ASSERT(cldCalendarWork, unk934, 2356);
OFFSET_ASSERT(cldCalendarWork, uvRight, 2388);
OFFSET_ASSERT(cldCalendarWork, uvBottom, 2392);
OFFSET_ASSERT(cldCalendarWork, unk95c, 2396);

/// Size 0xE0.
typedef struct cldDateMove_tag
{
    s64 hashA; ///< 0x0
    s64 hashB; ///< 0x8
    s64 timerA; ///< 0x10
    s64 timerB; ///< 0x18
    s64 handleA; ///< 0x20
    s64 handleB; ///< 0x28
    s64 linkA; ///< 0x30
    s64 linkB; ///< 0x38
    s64 cacheA; ///< 0x40
    s64 cacheB; ///< 0x48
    s64 stateA; ///< 0x50
    s64 stateB; ///< 0x58
    s64 linkC; ///< 0x60
    s64 linkD; ///< 0x68
    s64 cacheC; ///< 0x70
    s64 cacheD; ///< 0x78
    f32 posX; ///< 0x80
    f32 posY; ///< 0x84
    f32 posZ; ///< 0x88
    f32 posW; ///< 0x8C
    f32 endX; ///< 0x90
    f32 endY; ///< 0x94
    f32 endZ; ///< 0x98
    f32 endW; ///< 0x9C
    f32 startX; ///< 0xA0
    f32 startY; ///< 0xA4
    f32 startZ; ///< 0xA8
    f32 startW; ///< 0xAC
    f32 goalX; ///< 0xB0
    f32 goalY; ///< 0xB4
    f32 goalZ; ///< 0xB8
    f32 goalW; ///< 0xBC
    s32 moveState; ///< 0xC0
    f32 moveSpd; ///< 0xC4
    s32 moveMode; ///< 0xC8
    u8 unkcc[4]; ///< 0xCC
    cldDatePos *pSrcA; ///< 0xD0
    cldDatePos *pSrcB; ///< 0xD8
} cldDateMove;
SIZE_ASSERT(cldDateMove, 224);
OFFSET_ASSERT(cldDateMove, hashA, 0);
OFFSET_ASSERT(cldDateMove, hashB, 8);
OFFSET_ASSERT(cldDateMove, timerA, 16);
OFFSET_ASSERT(cldDateMove, timerB, 24);
OFFSET_ASSERT(cldDateMove, handleA, 32);
OFFSET_ASSERT(cldDateMove, handleB, 40);
OFFSET_ASSERT(cldDateMove, linkA, 48);
OFFSET_ASSERT(cldDateMove, linkB, 56);
OFFSET_ASSERT(cldDateMove, cacheA, 64);
OFFSET_ASSERT(cldDateMove, cacheB, 72);
OFFSET_ASSERT(cldDateMove, stateA, 80);
OFFSET_ASSERT(cldDateMove, stateB, 88);
OFFSET_ASSERT(cldDateMove, linkC, 96);
OFFSET_ASSERT(cldDateMove, linkD, 104);
OFFSET_ASSERT(cldDateMove, cacheC, 112);
OFFSET_ASSERT(cldDateMove, cacheD, 120);
OFFSET_ASSERT(cldDateMove, posX, 128);
OFFSET_ASSERT(cldDateMove, posY, 132);
OFFSET_ASSERT(cldDateMove, posZ, 136);
OFFSET_ASSERT(cldDateMove, posW, 140);
OFFSET_ASSERT(cldDateMove, endX, 144);
OFFSET_ASSERT(cldDateMove, endY, 148);
OFFSET_ASSERT(cldDateMove, endZ, 152);
OFFSET_ASSERT(cldDateMove, endW, 156);
OFFSET_ASSERT(cldDateMove, startX, 160);
OFFSET_ASSERT(cldDateMove, startY, 164);
OFFSET_ASSERT(cldDateMove, startZ, 168);
OFFSET_ASSERT(cldDateMove, startW, 172);
OFFSET_ASSERT(cldDateMove, goalX, 176);
OFFSET_ASSERT(cldDateMove, goalY, 180);
OFFSET_ASSERT(cldDateMove, goalZ, 184);
OFFSET_ASSERT(cldDateMove, goalW, 188);
OFFSET_ASSERT(cldDateMove, moveState, 192);
OFFSET_ASSERT(cldDateMove, moveSpd, 196);
OFFSET_ASSERT(cldDateMove, moveMode, 200);
OFFSET_ASSERT(cldDateMove, unkcc, 204);
OFFSET_ASSERT(cldDateMove, pSrcA, 208);
OFFSET_ASSERT(cldDateMove, pSrcB, 216);

/// Size 0x40.
typedef struct cldDatePos_tag
{
    u8 unk0[32]; ///< 0x0
    f32 posX; ///< 0x20
    f32 posY; ///< 0x24
    f32 posZ; ///< 0x28
    f32 posW; ///< 0x2C
    f32 endX; ///< 0x30
    f32 endY; ///< 0x34
    f32 endZ; ///< 0x38
    f32 endW; ///< 0x3C
} cldDatePos;
SIZE_ASSERT(cldDatePos, 64);
OFFSET_ASSERT(cldDatePos, unk0, 0);
OFFSET_ASSERT(cldDatePos, posX, 32);
OFFSET_ASSERT(cldDatePos, posY, 36);
OFFSET_ASSERT(cldDatePos, posZ, 40);
OFFSET_ASSERT(cldDatePos, posW, 44);
OFFSET_ASSERT(cldDatePos, endX, 48);
OFFSET_ASSERT(cldDatePos, endY, 52);
OFFSET_ASSERT(cldDatePos, endZ, 56);
OFFSET_ASSERT(cldDatePos, endW, 60);

/// Size 0x230.
typedef struct cldIconMarkArg_tag
{
    u8 unk0[20]; ///< 0x0
    f32 offsetX; ///< 0x14
    f32 offsetY; ///< 0x18
    f32 rotDegZ; ///< 0x1C
    u8 unk20[12]; ///< 0x20
    f32 scale; ///< 0x2C
    u8 unk30[440]; ///< 0x30
    s64 pSprite; ///< 0x1E8
    u8 unk1f0[60]; ///< 0x1F0
    f32 baseScale; ///< 0x22C
} cldIconMarkArg;
SIZE_ASSERT(cldIconMarkArg, 560);
OFFSET_ASSERT(cldIconMarkArg, unk0, 0);
OFFSET_ASSERT(cldIconMarkArg, offsetX, 20);
OFFSET_ASSERT(cldIconMarkArg, offsetY, 24);
OFFSET_ASSERT(cldIconMarkArg, rotDegZ, 28);
OFFSET_ASSERT(cldIconMarkArg, unk20, 32);
OFFSET_ASSERT(cldIconMarkArg, scale, 44);
OFFSET_ASSERT(cldIconMarkArg, unk30, 48);
OFFSET_ASSERT(cldIconMarkArg, pSprite, 488);
OFFSET_ASSERT(cldIconMarkArg, unk1f0, 496);
OFFSET_ASSERT(cldIconMarkArg, baseScale, 556);

/// Size 0x230.
typedef struct cldIconNumberSprite_tag
{
    u8 unk0[60]; ///< 0x0
    f32 posX; ///< 0x3C
    f32 posY; ///< 0x40
    f32 rotDegZ; ///< 0x44
    u8 unk48[12]; ///< 0x48
    f32 scale; ///< 0x54
    u8 unk58[400]; ///< 0x58
    s64 pSprite; ///< 0x1E8
    u8 unk1f0[60]; ///< 0x1F0
    f32 baseScale; ///< 0x22C
} cldIconNumberSprite;
SIZE_ASSERT(cldIconNumberSprite, 560);
OFFSET_ASSERT(cldIconNumberSprite, unk0, 0);
OFFSET_ASSERT(cldIconNumberSprite, posX, 60);
OFFSET_ASSERT(cldIconNumberSprite, posY, 64);
OFFSET_ASSERT(cldIconNumberSprite, rotDegZ, 68);
OFFSET_ASSERT(cldIconNumberSprite, unk48, 72);
OFFSET_ASSERT(cldIconNumberSprite, scale, 84);
OFFSET_ASSERT(cldIconNumberSprite, unk58, 88);
OFFSET_ASSERT(cldIconNumberSprite, pSprite, 488);
OFFSET_ASSERT(cldIconNumberSprite, unk1f0, 496);
OFFSET_ASSERT(cldIconNumberSprite, baseScale, 556);

/// Size 0x38.
typedef struct sprCalendarEventDraw_tag
{
    u8 flags; ///< 0x0
    u8 unk1[2]; ///< 0x1
    u8 slotIndex; ///< 0x3
    u8 unk4[32]; ///< 0x4
    f32 scale; ///< 0x24
    u8 unk28[8]; ///< 0x28
    f32 alpha; ///< 0x30
    u8 unk34[4]; ///< 0x34
} sprCalendarEventDraw;
SIZE_ASSERT(sprCalendarEventDraw, 56);
OFFSET_ASSERT(sprCalendarEventDraw, flags, 0);
OFFSET_ASSERT(sprCalendarEventDraw, unk1, 1);
OFFSET_ASSERT(sprCalendarEventDraw, slotIndex, 3);
OFFSET_ASSERT(sprCalendarEventDraw, unk4, 4);
OFFSET_ASSERT(sprCalendarEventDraw, scale, 36);
OFFSET_ASSERT(sprCalendarEventDraw, unk28, 40);
OFFSET_ASSERT(sprCalendarEventDraw, alpha, 48);
OFFSET_ASSERT(sprCalendarEventDraw, unk34, 52);

/// Size 0x1430.
typedef struct cldIconWork_tag
{
    u8 unk0[4]; ///< 0x0
    u8 flags; ///< 0x4
    u8 subFlags; ///< 0x5
    u8 unk6[2]; ///< 0x6
    s16 totalDay; ///< 0x8
    u8 weather; ///< 0xA
    u8 unkb[9]; ///< 0xB
    f32 posX; ///< 0x14
    f32 posY; ///< 0x18
    f32 angle; ///< 0x1C
    u8 unk20[12]; ///< 0x20
    f32 scaleY; ///< 0x2C
    u8 unk30[12]; ///< 0x30
    f32 stepX; ///< 0x3C
    f32 stepY; ///< 0x40
    f32 rotBase; ///< 0x44
    u8 unk48[12]; ///< 0x48
    f32 scaleX; ///< 0x54
    u8 unk58[12]; ///< 0x58
    f32 offX; ///< 0x64
    f32 offY; ///< 0x68
    f32 rotSub; ///< 0x6C
    u8 unk70[12]; ///< 0x70
    f32 fade; ///< 0x7C
    u8 unk80[12]; ///< 0x80
    f32 adjX; ///< 0x8C
    f32 adjY; ///< 0x90
    f32 rotExtra; ///< 0x94
    u8 unk98[12]; ///< 0x98
    f32 alpha; ///< 0xA4
    u8 unka8[12]; ///< 0xA8
    f32 weekPosX; ///< 0xB4
    f32 weekPosY; ///< 0xB8
    f32 weekRot; ///< 0xBC
    u8 unkc0[12]; ///< 0xC0
    f32 tint; ///< 0xCC
    u8 unkd0[12]; ///< 0xD0
    f32 lineX; ///< 0xDC
    f32 lineY; ///< 0xE0
    f32 baseY; ///< 0xE4
    u8 unke8[12]; ///< 0xE8
    f32 weight; ///< 0xF4
    u8 unkf8[220]; ///< 0xF8
    s32 spriteOfs; ///< 0x1D4
    f32 timer; ///< 0x1D8
    u8 unk1dc[12]; ///< 0x1DC
    sprWork_s *pSprite; ///< 0x1E8
    s64 pRectColor; ///< 0x1F0
    u8 unk1f8[52]; ///< 0x1F8
    f32 scale; ///< 0x22C
    u8 unk230[12]; ///< 0x230
    f32 speed; ///< 0x23C
    u8 unk240[1864]; ///< 0x240
    sprCalendarEventDraw eventDraw; ///< 0x988
    u8 unk9c0[824]; ///< 0x9C0
    u8 activeFlags[1816]; ///< 0xCF8
    s64 pTexture; ///< 0x1410
    u8 unk1418[12]; ///< 0x1418
    f32 rate; ///< 0x1424
    u8 unk1428[4]; ///< 0x1428
    s32 weatherId; ///< 0x142C
} cldIconWork;
SIZE_ASSERT(cldIconWork, 5168);
OFFSET_ASSERT(cldIconWork, unk0, 0);
OFFSET_ASSERT(cldIconWork, flags, 4);
OFFSET_ASSERT(cldIconWork, subFlags, 5);
OFFSET_ASSERT(cldIconWork, unk6, 6);
OFFSET_ASSERT(cldIconWork, totalDay, 8);
OFFSET_ASSERT(cldIconWork, weather, 10);
OFFSET_ASSERT(cldIconWork, unkb, 11);
OFFSET_ASSERT(cldIconWork, posX, 20);
OFFSET_ASSERT(cldIconWork, posY, 24);
OFFSET_ASSERT(cldIconWork, angle, 28);
OFFSET_ASSERT(cldIconWork, unk20, 32);
OFFSET_ASSERT(cldIconWork, scaleY, 44);
OFFSET_ASSERT(cldIconWork, unk30, 48);
OFFSET_ASSERT(cldIconWork, stepX, 60);
OFFSET_ASSERT(cldIconWork, stepY, 64);
OFFSET_ASSERT(cldIconWork, rotBase, 68);
OFFSET_ASSERT(cldIconWork, unk48, 72);
OFFSET_ASSERT(cldIconWork, scaleX, 84);
OFFSET_ASSERT(cldIconWork, unk58, 88);
OFFSET_ASSERT(cldIconWork, offX, 100);
OFFSET_ASSERT(cldIconWork, offY, 104);
OFFSET_ASSERT(cldIconWork, rotSub, 108);
OFFSET_ASSERT(cldIconWork, unk70, 112);
OFFSET_ASSERT(cldIconWork, fade, 124);
OFFSET_ASSERT(cldIconWork, unk80, 128);
OFFSET_ASSERT(cldIconWork, adjX, 140);
OFFSET_ASSERT(cldIconWork, adjY, 144);
OFFSET_ASSERT(cldIconWork, rotExtra, 148);
OFFSET_ASSERT(cldIconWork, unk98, 152);
OFFSET_ASSERT(cldIconWork, alpha, 164);
OFFSET_ASSERT(cldIconWork, unka8, 168);
OFFSET_ASSERT(cldIconWork, weekPosX, 180);
OFFSET_ASSERT(cldIconWork, weekPosY, 184);
OFFSET_ASSERT(cldIconWork, weekRot, 188);
OFFSET_ASSERT(cldIconWork, unkc0, 192);
OFFSET_ASSERT(cldIconWork, tint, 204);
OFFSET_ASSERT(cldIconWork, unkd0, 208);
OFFSET_ASSERT(cldIconWork, lineX, 220);
OFFSET_ASSERT(cldIconWork, lineY, 224);
OFFSET_ASSERT(cldIconWork, baseY, 228);
OFFSET_ASSERT(cldIconWork, unke8, 232);
OFFSET_ASSERT(cldIconWork, weight, 244);
OFFSET_ASSERT(cldIconWork, unkf8, 248);
OFFSET_ASSERT(cldIconWork, spriteOfs, 468);
OFFSET_ASSERT(cldIconWork, timer, 472);
OFFSET_ASSERT(cldIconWork, unk1dc, 476);
OFFSET_ASSERT(cldIconWork, pSprite, 488);
OFFSET_ASSERT(cldIconWork, pRectColor, 496);
OFFSET_ASSERT(cldIconWork, unk1f8, 504);
OFFSET_ASSERT(cldIconWork, scale, 556);
OFFSET_ASSERT(cldIconWork, unk230, 560);
OFFSET_ASSERT(cldIconWork, speed, 572);
OFFSET_ASSERT(cldIconWork, unk240, 576);
OFFSET_ASSERT(cldIconWork, eventDraw, 2440);
OFFSET_ASSERT(cldIconWork, unk9c0, 2496);
OFFSET_ASSERT(cldIconWork, activeFlags, 3320);
OFFSET_ASSERT(cldIconWork, pTexture, 5136);
OFFSET_ASSERT(cldIconWork, unk1418, 5144);
OFFSET_ASSERT(cldIconWork, rate, 5156);
OFFSET_ASSERT(cldIconWork, unk1428, 5160);
OFFSET_ASSERT(cldIconWork, weatherId, 5164);

#ifdef __cplusplus
extern "C" {
#endif
void sprDrawCalendarPanel(s64 a0, cldIconWork *a1) HIDDEN;
void cldDrawDayMark(cldCalendarWork *a0, s32 a1, f32 a2, f32 a3, f32 a4, f32 a5);
s64 sprMainSetPrimRenderState(void);
void sprDrawCalendarDate(cldIconWork *a0, u8 a1, s32 a2, long double a3, long double a4);
void sprDrawCalendarPanelBody(cldIconWork *a0, s32 a1, char a2, char a3, long double a4);
void sprDrawCalendarWeekdayIcon(cldIconWork *a0);
s64 sprUpdateWeekdaySprite(cldIconWork *a0);
s32 sprGetCalendarEventIconPos(f32 *a0, f32 *a1, cldIconWork *a2, f32 *a3, f32 *a4, s32 a5, f32 a6);
void sprDrawCalendarEventIcons(cldIconWork *a0, u8 a1, s32 a2, f32 a3, long double a4);
void sprDrawCalendarDayFrame(cldIconWork *a0, u32 a1, char a2, long double a3);
void sprDrawCalendarMonthNumber(cldIconWork *a0, u32 a1, char a2, f32 a3, long double a4);
void sprDrawCalendarDayNumber(cldIconWork *a0, u32 a1, char a2, long double a3);
void sprDrawCalendarWeekdayIconAlt(cldIconWork *a0, u32 a1, char a2, f32 a3);
void sprDrawCalendarWeekdayName(cldIconWork *a0, u32 a1, char a2, char a3, long double a4);
void sprDrawCalendarWeatherIcon(cldIconWork *a0);
void sprDrawCalendarMonthSprite(cldIconWork *a0, f32 a1);
void sprDrawCalendarDaySprite(cldIconWork *a0);
s64 sprDrawCalendarWeekdayOverlay(cldIconWork *a0);
void sprDrawCalendarMonthOverlay(cldIconWork *a0, long double a1);
void sprDrawCalendarDayOverlay(cldIconWork *a0);
s32 sprDrawCalendarSpecialIcon(cldIconWork *a0, char a1, long double a2);
void cldIconStubA(s64 a0);
void cldIconStubB(s64 a0);
void sprDrawCalendarDayChange(cldIconWork *a0, f32 a1, f32 a2, f32 a3, s64 a4, s32 a5, char a6);
s64 cldIconDrawMarkWhite(cldIconMarkArg *a0, f32 a1, f32 a2);
s64 cldIconDrawMarkAlpha(cldIconMarkArg *a0, f32 a1, f32 a2, f32 a3);
s64 cldIconDrawMarkColor(cldIconMarkArg *a0, u32 a1, f32 a2, f32 a3, s64 a4, s32 a5);
s64 cldIconDrawNumber(cldIconNumberSprite *a0, u32 a1, s32 a2);
s64 cldIconDrawTableSprite(cldIconWork *a0, u32 a1, char a2, f32 a3);
s64 sprDrawCalendarSpecialWeekdayIconSprite(cldIconWork *a0, u32 a1, s32 a2);
void cldIconDrawNumberGlow(cldIconWork *a0, f64 a1, f64 a2, f32 a3, s64 a4, u32 a5);
s64 cldIconDrawDigit(cldIconWork *a0, s32 a1, u8 a2, s32 a3, char a4, f32 a5, f32 a6, f32 a7, f32 a8);
s64 sprDrawCalendarDayDigit(cldIconWork *a0, s32 a1, s32 a2, f32 a3, f32 a4, f32 a5, f32 a6);
s32 sprDrawCalendarSpecialWeekdayIcon(cldIconWork *pWork, s32 slot);
void cldDateUpdatePanels(cldDateMainWork *a0);
void cldDateInitMove(cldDateMove *a0, cldDatePos *a1, cldDatePos *a2, f32 a3);
extern f32 sprWeekdayIconPos[14] HIDDEN;
extern f32 sprWeekdayIconOfs[14] HIDDEN;
extern f32 sprWeekdayIconRot[7] HIDDEN;
extern f32 sprWeekdayLabelPrimOfsXLang1[7] HIDDEN;
extern f32 sprWeekdayLabelPrimOfsXLang2[7] HIDDEN;
extern f32 sprWeekdayLabelPrimOfsXLang3[7] HIDDEN;
extern f32 sprWeekdayLabelPrimOfsXLang4[7] HIDDEN;
extern f32 sprWeekdayLabelPrimOfsYLang1[7] HIDDEN;
extern f32 sprWeekdayLabelPrimOfsYLang2[7] HIDDEN;
extern f32 sprWeekdayLabelPrimOfsYLang3[7] HIDDEN;
extern f32 sprWeekdayLabelPrimOfsYLang4[7] HIDDEN;
extern f32 sprWeekdayLabelSprOfsXLang1[7] HIDDEN;
extern f32 sprWeekdayLabelSprOfsXLang2[7] HIDDEN;
extern f32 sprWeekdayLabelSprOfsXLang3[7] HIDDEN;
extern f32 sprWeekdayLabelSprOfsXLang4[7] HIDDEN;
extern f32 sprWeekdayLabelSprOfsYLang1[7] HIDDEN;
extern f32 sprWeekdayLabelSprOfsYLang2[7] HIDDEN;
extern f32 sprWeekdayLabelSprOfsYLang3[7] HIDDEN;
extern f32 sprWeekdayLabelSprOfsYLang4[7] HIDDEN;
extern u32 sprWeekdayNameSpriteIds[24] HIDDEN;
extern u32 sprDayChangeOnesSpriteIds[10] HIDDEN;
extern u32 sprDayChangeTensSpriteIds[10] HIDDEN;
extern u32 cldIconDigitSprIds[10] HIDDEN;
extern u32 cldIconSprIdTable[12] HIDDEN;
extern f32 sprWeekdayIconOfsXLang1[7] HIDDEN;
extern f32 sprWeekdayIconOfsXLang2[7] HIDDEN;
extern f32 sprWeekdayIconOfsXLang3[7] HIDDEN;
extern f32 sprWeekdayIconOfsXLang4[7] HIDDEN;
extern f32 sprWeekdayIconOfsYLang1[7] HIDDEN;
extern f32 sprWeekdayIconOfsYLang2[7] HIDDEN;
extern f32 sprWeekdayIconOfsYLang3[7] HIDDEN;
extern f32 sprWeekdayIconOfsYLang4[7] HIDDEN;
extern u32 sprDayDigitSpriteIds[10] HIDDEN;
extern u32 sprWeatherIconSpriteIds[4][3] HIDDEN;
extern f32 sprWeekdayOverlayOfsXLang1[7] HIDDEN;
extern f32 sprWeekdayOverlayOfsXLang2[7] HIDDEN;
extern f32 sprWeekdayOverlayOfsXLang3[7] HIDDEN;
extern f32 sprWeekdayOverlayOfsXLang4[7] HIDDEN;
extern f32 sprWeekdayOverlayOfsYLang1[7] HIDDEN;
extern f32 sprWeekdayOverlayOfsYLang2[7] HIDDEN;
extern f32 sprWeekdayOverlayOfsYLang3[7] HIDDEN;
extern f32 sprWeekdayOverlayOfsYLang4[7] HIDDEN;
extern f32 sprWeekdayIconDrawOfsXLang1[7] HIDDEN;
extern f32 sprWeekdayIconDrawOfsXLang2[7] HIDDEN;
extern f32 sprWeekdayIconDrawOfsXLang3[7] HIDDEN;
extern f32 sprWeekdayIconDrawOfsXLang4[7] HIDDEN;
extern u32 sprWeekdayIconDrawOfsYLang1[7] HIDDEN;
extern u32 sprWeekdayIconDrawOfsYLang2[7] HIDDEN;
extern u32 sprWeekdayIconDrawOfsYLang3[7] HIDDEN;
extern u32 sprWeekdayIconDrawOfsYLang4[7] HIDDEN;
extern f32 sprWeekdayOfsXFirst[7] HIDDEN;
extern f32 sprWeekdayOfsXSecond[7] HIDDEN;
extern f32 sprWeekdayOfsXThird[7] HIDDEN;
extern f32 sprWeekdayOfsXFourth[7] HIDDEN;
extern f32 sprWeekdayOfsYFirst[7] HIDDEN;
extern f32 sprWeekdayOfsYSecond[7] HIDDEN;
extern f32 sprWeekdayOfsYThird[7] HIDDEN;
extern f32 sprWeekdayOfsYFourth[7] HIDDEN;
extern u32 sprCalendarDigitScale[13] HIDDEN;
extern u32 sprCalendarIconTable[38] HIDDEN;
#ifdef __cplusplus
}
#endif
