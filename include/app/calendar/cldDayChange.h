#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x48.
typedef struct cldDayCellDrawWork_tag
{
    u8 unk0[16]; ///< 0x0
    f32 posX; ///< 0x10
    f32 scaleRatio; ///< 0x14
    u8 unk18[40]; ///< 0x18
    f32 alpha; ///< 0x40
    f32 tint; ///< 0x44
} cldDayCellDrawWork;
SIZE_ASSERT(cldDayCellDrawWork, 72);
OFFSET_ASSERT(cldDayCellDrawWork, unk0, 0);
OFFSET_ASSERT(cldDayCellDrawWork, posX, 16);
OFFSET_ASSERT(cldDayCellDrawWork, scaleRatio, 20);
OFFSET_ASSERT(cldDayCellDrawWork, unk18, 24);
OFFSET_ASSERT(cldDayCellDrawWork, alpha, 64);
OFFSET_ASSERT(cldDayCellDrawWork, tint, 68);

/// Size 0x7D8.
typedef struct cldDayHighlightDrawState_tag
{
    u8 unk0[8]; ///< 0x0
    u8 flags; ///< 0x8
    u8 unk9[7]; ///< 0x9
    f32 posX; ///< 0x10
    f32 posY; ///< 0x14
    u8 unk18[12]; ///< 0x18
    f32 scale; ///< 0x24
    u8 unk28[1964]; ///< 0x28
    f32 zoom; ///< 0x7D4
} cldDayHighlightDrawState;
SIZE_ASSERT(cldDayHighlightDrawState, 2008);
OFFSET_ASSERT(cldDayHighlightDrawState, unk0, 0);
OFFSET_ASSERT(cldDayHighlightDrawState, flags, 8);
OFFSET_ASSERT(cldDayHighlightDrawState, unk9, 9);
OFFSET_ASSERT(cldDayHighlightDrawState, posX, 16);
OFFSET_ASSERT(cldDayHighlightDrawState, posY, 20);
OFFSET_ASSERT(cldDayHighlightDrawState, unk18, 24);
OFFSET_ASSERT(cldDayHighlightDrawState, scale, 36);
OFFSET_ASSERT(cldDayHighlightDrawState, unk28, 40);
OFFSET_ASSERT(cldDayHighlightDrawState, zoom, 2004);

/// Size 0x58.
typedef struct cldDayNumberDrawParam_tag
{
    u8 unk0[4]; ///< 0x0
    s32 drawFlags; ///< 0x4
    f32 posX; ///< 0x8
    f32 posY; ///< 0xC
    f32 alpha; ///< 0x10
    f32 fadeAlpha; ///< 0x14
    f32 scaleRatio; ///< 0x18
    f32 baseScale; ///< 0x1C
    u8 unk20[4]; ///< 0x20
    f32 offsetX; ///< 0x24
    f32 offsetY; ///< 0x28
    f32 shadowX; ///< 0x2C
    f32 shadowY; ///< 0x30
    s32 tableIdx; ///< 0x34
    f32 timer; ///< 0x38
    f32 elapsed; ///< 0x3C
    f32 jitter; ///< 0x40
    s32 hasUnread; ///< 0x44
    f32 animTime; ///< 0x48
    f32 animRate; ///< 0x4C
    f32 slideTime; ///< 0x50
    f32 holdTime; ///< 0x54
} cldDayNumberDrawParam;
SIZE_ASSERT(cldDayNumberDrawParam, 88);
OFFSET_ASSERT(cldDayNumberDrawParam, unk0, 0);
OFFSET_ASSERT(cldDayNumberDrawParam, drawFlags, 4);
OFFSET_ASSERT(cldDayNumberDrawParam, posX, 8);
OFFSET_ASSERT(cldDayNumberDrawParam, posY, 12);
OFFSET_ASSERT(cldDayNumberDrawParam, alpha, 16);
OFFSET_ASSERT(cldDayNumberDrawParam, fadeAlpha, 20);
OFFSET_ASSERT(cldDayNumberDrawParam, scaleRatio, 24);
OFFSET_ASSERT(cldDayNumberDrawParam, baseScale, 28);
OFFSET_ASSERT(cldDayNumberDrawParam, unk20, 32);
OFFSET_ASSERT(cldDayNumberDrawParam, offsetX, 36);
OFFSET_ASSERT(cldDayNumberDrawParam, offsetY, 40);
OFFSET_ASSERT(cldDayNumberDrawParam, shadowX, 44);
OFFSET_ASSERT(cldDayNumberDrawParam, shadowY, 48);
OFFSET_ASSERT(cldDayNumberDrawParam, tableIdx, 52);
OFFSET_ASSERT(cldDayNumberDrawParam, timer, 56);
OFFSET_ASSERT(cldDayNumberDrawParam, elapsed, 60);
OFFSET_ASSERT(cldDayNumberDrawParam, jitter, 64);
OFFSET_ASSERT(cldDayNumberDrawParam, hasUnread, 68);
OFFSET_ASSERT(cldDayNumberDrawParam, animTime, 72);
OFFSET_ASSERT(cldDayNumberDrawParam, animRate, 76);
OFFSET_ASSERT(cldDayNumberDrawParam, slideTime, 80);
OFFSET_ASSERT(cldDayNumberDrawParam, holdTime, 84);

/// Size 0x8.
typedef struct cldDayState_tag
{
    s32 state; ///< 0x0
    u32 cellId; ///< 0x4
} cldDayState;
SIZE_ASSERT(cldDayState, 8);
OFFSET_ASSERT(cldDayState, state, 0);
OFFSET_ASSERT(cldDayState, cellId, 4);

/// Size 0x50.
typedef struct cldGoodGaugeTaskParam_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pWork; ///< 0x48
} cldGoodGaugeTaskParam;
SIZE_ASSERT(cldGoodGaugeTaskParam, 80);
OFFSET_ASSERT(cldGoodGaugeTaskParam, unk0, 0);
OFFSET_ASSERT(cldGoodGaugeTaskParam, pWork, 72);

/// Size 0x50.
typedef struct cldHigawariScrollTaskState_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pWork; ///< 0x48
} cldHigawariScrollTaskState;
SIZE_ASSERT(cldHigawariScrollTaskState, 80);
OFFSET_ASSERT(cldHigawariScrollTaskState, unk0, 0);
OFFSET_ASSERT(cldHigawariScrollTaskState, pWork, 72);

/// Size 0x50.
typedef struct cldHigawariTaskState_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pWork; ///< 0x48
} cldHigawariTaskState;
SIZE_ASSERT(cldHigawariTaskState, 80);
OFFSET_ASSERT(cldHigawariTaskState, unk0, 0);
OFFSET_ASSERT(cldHigawariTaskState, pWork, 72);

/// Size 0x48.
typedef struct cldHighlightWork_tag
{
    u8 unk0[16]; ///< 0x0
    f32 posX; ///< 0x10
    f32 posY; ///< 0x14
    u8 unk18[40]; ///< 0x18
    f32 sizeX; ///< 0x40
    f32 alpha; ///< 0x44
} cldHighlightWork;
SIZE_ASSERT(cldHighlightWork, 72);
OFFSET_ASSERT(cldHighlightWork, unk0, 0);
OFFSET_ASSERT(cldHighlightWork, posX, 16);
OFFSET_ASSERT(cldHighlightWork, posY, 20);
OFFSET_ASSERT(cldHighlightWork, unk18, 24);
OFFSET_ASSERT(cldHighlightWork, sizeX, 64);
OFFSET_ASSERT(cldHighlightWork, alpha, 68);

/// Size 0x7E8.
typedef struct cldInputWork_tag
{
    u8 unk0[16]; ///< 0x0
    f32 posX; ///< 0x10
    f32 posY; ///< 0x14
    u8 unk18[12]; ///< 0x18
    f32 speed; ///< 0x24
    u8 unk28[1964]; ///< 0x28
    f32 scale; ///< 0x7D4
    u8 unk7d8[8]; ///< 0x7D8
    f32 saved; ///< 0x7E0
    u8 unk7e4[4]; ///< 0x7E4
} cldInputWork;
SIZE_ASSERT(cldInputWork, 2024);
OFFSET_ASSERT(cldInputWork, unk0, 0);
OFFSET_ASSERT(cldInputWork, posX, 16);
OFFSET_ASSERT(cldInputWork, posY, 20);
OFFSET_ASSERT(cldInputWork, unk18, 24);
OFFSET_ASSERT(cldInputWork, speed, 36);
OFFSET_ASSERT(cldInputWork, unk28, 40);
OFFSET_ASSERT(cldInputWork, scale, 2004);
OFFSET_ASSERT(cldInputWork, unk7d8, 2008);
OFFSET_ASSERT(cldInputWork, saved, 2016);
OFFSET_ASSERT(cldInputWork, unk7e4, 2020);

/// Size 0x828.
typedef struct cldMainWork_tag
{
    u8 unk0[4]; ///< 0x0
    u8 flags; ///< 0x4
    u8 unk5[3]; ///< 0x5
    u8 subFlags; ///< 0x8
    u8 unk9[3]; ///< 0x9
    s32 month; ///< 0xC
    f32 posX; ///< 0x10
    f32 posY; ///< 0x14
    u8 unk18[12]; ///< 0x18
    f32 scale; ///< 0x24
    u8 unk28[12]; ///< 0x28
    f32 posZ; ///< 0x34
    u8 unk38[8]; ///< 0x38
    f32 pivotX; ///< 0x40
    f32 alpha; ///< 0x44
    u8 unk48[24]; ///< 0x48
    f32 mtxXx; ///< 0x60
    f32 mtxXy; ///< 0x64
    f32 mtxXz; ///< 0x68
    f32 mtxXw; ///< 0x6C
    f32 mtxYx; ///< 0x70
    f32 mtxYy; ///< 0x74
    f32 mtxYz; ///< 0x78
    f32 mtxYw; ///< 0x7C
    f32 mtxZx; ///< 0x80
    f32 mtxZy; ///< 0x84
    f32 mtxZz; ///< 0x88
    f32 mtxZw; ///< 0x8C
    f32 mtxWx; ///< 0x90
    f32 mtxWy; ///< 0x94
    f32 mtxWz; ///< 0x98
    f32 mtxWw; ///< 0x9C
    f32 altXx; ///< 0xA0
    f32 altXy; ///< 0xA4
    f32 altXz; ///< 0xA8
    f32 altXw; ///< 0xAC
    f32 altYx; ///< 0xB0
    f32 altYy; ///< 0xB4
    f32 altYz; ///< 0xB8
    f32 altYw; ///< 0xBC
    f32 altZx; ///< 0xC0
    f32 altZy; ///< 0xC4
    f32 altZz; ///< 0xC8
    f32 altZw; ///< 0xCC
    f32 altWx; ///< 0xD0
    f32 altWy; ///< 0xD4
    f32 altWz; ///< 0xD8
    f32 altWw; ///< 0xDC
    u8 unke0[1052]; ///< 0xE0
    cldDayState dayState; ///< 0x4FC
    u8 unk504[692]; ///< 0x504
    s32 frame; ///< 0x7B8
    u8 ctrlFlags; ///< 0x7BC
    u8 unk7bd[15]; ///< 0x7BD
    f32 dist; ///< 0x7CC
    u8 unk7d0[4]; ///< 0x7D0
    f32 speed; ///< 0x7D4
    u8 unk7d8[4]; ///< 0x7D8
    f32 delay; ///< 0x7DC
    f32 timer; ///< 0x7E0
    u8 unk7e4[24]; ///< 0x7E4
    f32 angle; ///< 0x7FC
    u8 unk800[4]; ///< 0x800
    u8 visFlags; ///< 0x804
    u8 unk805[3]; ///< 0x805
    s64 pTexture; ///< 0x808
    u8 unk810[16]; ///< 0x810
    s64 pTexNext; ///< 0x820
} cldMainWork;
SIZE_ASSERT(cldMainWork, 2088);
OFFSET_ASSERT(cldMainWork, unk0, 0);
OFFSET_ASSERT(cldMainWork, flags, 4);
OFFSET_ASSERT(cldMainWork, unk5, 5);
OFFSET_ASSERT(cldMainWork, subFlags, 8);
OFFSET_ASSERT(cldMainWork, unk9, 9);
OFFSET_ASSERT(cldMainWork, month, 12);
OFFSET_ASSERT(cldMainWork, posX, 16);
OFFSET_ASSERT(cldMainWork, posY, 20);
OFFSET_ASSERT(cldMainWork, unk18, 24);
OFFSET_ASSERT(cldMainWork, scale, 36);
OFFSET_ASSERT(cldMainWork, unk28, 40);
OFFSET_ASSERT(cldMainWork, posZ, 52);
OFFSET_ASSERT(cldMainWork, unk38, 56);
OFFSET_ASSERT(cldMainWork, pivotX, 64);
OFFSET_ASSERT(cldMainWork, alpha, 68);
OFFSET_ASSERT(cldMainWork, unk48, 72);
OFFSET_ASSERT(cldMainWork, mtxXx, 96);
OFFSET_ASSERT(cldMainWork, mtxXy, 100);
OFFSET_ASSERT(cldMainWork, mtxXz, 104);
OFFSET_ASSERT(cldMainWork, mtxXw, 108);
OFFSET_ASSERT(cldMainWork, mtxYx, 112);
OFFSET_ASSERT(cldMainWork, mtxYy, 116);
OFFSET_ASSERT(cldMainWork, mtxYz, 120);
OFFSET_ASSERT(cldMainWork, mtxYw, 124);
OFFSET_ASSERT(cldMainWork, mtxZx, 128);
OFFSET_ASSERT(cldMainWork, mtxZy, 132);
OFFSET_ASSERT(cldMainWork, mtxZz, 136);
OFFSET_ASSERT(cldMainWork, mtxZw, 140);
OFFSET_ASSERT(cldMainWork, mtxWx, 144);
OFFSET_ASSERT(cldMainWork, mtxWy, 148);
OFFSET_ASSERT(cldMainWork, mtxWz, 152);
OFFSET_ASSERT(cldMainWork, mtxWw, 156);
OFFSET_ASSERT(cldMainWork, altXx, 160);
OFFSET_ASSERT(cldMainWork, altXy, 164);
OFFSET_ASSERT(cldMainWork, altXz, 168);
OFFSET_ASSERT(cldMainWork, altXw, 172);
OFFSET_ASSERT(cldMainWork, altYx, 176);
OFFSET_ASSERT(cldMainWork, altYy, 180);
OFFSET_ASSERT(cldMainWork, altYz, 184);
OFFSET_ASSERT(cldMainWork, altYw, 188);
OFFSET_ASSERT(cldMainWork, altZx, 192);
OFFSET_ASSERT(cldMainWork, altZy, 196);
OFFSET_ASSERT(cldMainWork, altZz, 200);
OFFSET_ASSERT(cldMainWork, altZw, 204);
OFFSET_ASSERT(cldMainWork, altWx, 208);
OFFSET_ASSERT(cldMainWork, altWy, 212);
OFFSET_ASSERT(cldMainWork, altWz, 216);
OFFSET_ASSERT(cldMainWork, altWw, 220);
OFFSET_ASSERT(cldMainWork, unke0, 224);
OFFSET_ASSERT(cldMainWork, dayState, 1276);
OFFSET_ASSERT(cldMainWork, unk504, 1284);
OFFSET_ASSERT(cldMainWork, frame, 1976);
OFFSET_ASSERT(cldMainWork, ctrlFlags, 1980);
OFFSET_ASSERT(cldMainWork, unk7bd, 1981);
OFFSET_ASSERT(cldMainWork, dist, 1996);
OFFSET_ASSERT(cldMainWork, unk7d0, 2000);
OFFSET_ASSERT(cldMainWork, speed, 2004);
OFFSET_ASSERT(cldMainWork, unk7d8, 2008);
OFFSET_ASSERT(cldMainWork, delay, 2012);
OFFSET_ASSERT(cldMainWork, timer, 2016);
OFFSET_ASSERT(cldMainWork, unk7e4, 2020);
OFFSET_ASSERT(cldMainWork, angle, 2044);
OFFSET_ASSERT(cldMainWork, unk800, 2048);
OFFSET_ASSERT(cldMainWork, visFlags, 2052);
OFFSET_ASSERT(cldMainWork, unk805, 2053);
OFFSET_ASSERT(cldMainWork, pTexture, 2056);
OFFSET_ASSERT(cldMainWork, unk810, 2064);
OFFSET_ASSERT(cldMainWork, pTexNext, 2080);

/// Size 0x820.
typedef struct cldOverlayDrawState_tag
{
    u8 unk0[4]; ///< 0x0
    u8 drawMode; ///< 0x4
    u8 unk5[3]; ///< 0x5
    u8 flags; ///< 0x8
    u8 unk9[2067]; ///< 0x9
    f32 alpha; ///< 0x81C
} cldOverlayDrawState;
SIZE_ASSERT(cldOverlayDrawState, 2080);
OFFSET_ASSERT(cldOverlayDrawState, unk0, 0);
OFFSET_ASSERT(cldOverlayDrawState, drawMode, 4);
OFFSET_ASSERT(cldOverlayDrawState, unk5, 5);
OFFSET_ASSERT(cldOverlayDrawState, flags, 8);
OFFSET_ASSERT(cldOverlayDrawState, unk9, 9);
OFFSET_ASSERT(cldOverlayDrawState, alpha, 2076);

/// Size 0x50.
typedef struct cldPageLeftWork_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pDraw; ///< 0x48
} cldPageLeftWork;
SIZE_ASSERT(cldPageLeftWork, 80);
OFFSET_ASSERT(cldPageLeftWork, unk0, 0);
OFFSET_ASSERT(cldPageLeftWork, pDraw, 72);

/// Size 0x50.
typedef struct cldPageRightWork_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pDraw; ///< 0x48
} cldPageRightWork;
SIZE_ASSERT(cldPageRightWork, 80);
OFFSET_ASSERT(cldPageRightWork, unk0, 0);
OFFSET_ASSERT(cldPageRightWork, pDraw, 72);

/// Size 0x8.
typedef struct cldPanelDisableState_tag
{
    u8 unk0[4]; ///< 0x0
    s32 flags; ///< 0x4
} cldPanelDisableState;
SIZE_ASSERT(cldPanelDisableState, 8);
OFFSET_ASSERT(cldPanelDisableState, unk0, 0);
OFFSET_ASSERT(cldPanelDisableState, flags, 4);

/// Size 0x8.
typedef struct cldPanelEnableState_tag
{
    u8 unk0[4]; ///< 0x0
    s32 flags; ///< 0x4
} cldPanelEnableState;
SIZE_ASSERT(cldPanelEnableState, 8);
OFFSET_ASSERT(cldPanelEnableState, unk0, 0);
OFFSET_ASSERT(cldPanelEnableState, flags, 4);

/// Size 0x8.
typedef struct cldPanelHideState_tag
{
    u8 unk0[4]; ///< 0x0
    s32 flags; ///< 0x4
} cldPanelHideState;
SIZE_ASSERT(cldPanelHideState, 8);
OFFSET_ASSERT(cldPanelHideState, unk0, 0);
OFFSET_ASSERT(cldPanelHideState, flags, 4);

/// Size 0x60.
typedef struct cldPanelInitState_tag
{
    u8 unk0[8]; ///< 0x0
    s64 initPos; ///< 0x8
    s64 initRot; ///< 0x10
    s64 initScale; ///< 0x18
    s32 initAlpha; ///< 0x20
    u8 pad_24[4]; ///< 0x24
    s64 initTime; ///< 0x28
    s64 unk2c; ///< 0x30
    u8 unk34[36]; ///< 0x38
    u8 pad_5c[4]; ///< 0x5C
} cldPanelInitState;
SIZE_ASSERT(cldPanelInitState, 96);
OFFSET_ASSERT(cldPanelInitState, unk0, 0);
OFFSET_ASSERT(cldPanelInitState, initPos, 8);
OFFSET_ASSERT(cldPanelInitState, initRot, 16);
OFFSET_ASSERT(cldPanelInitState, initScale, 24);
OFFSET_ASSERT(cldPanelInitState, initAlpha, 32);
OFFSET_ASSERT(cldPanelInitState, initTime, 40);
OFFSET_ASSERT(cldPanelInitState, unk2c, 48);
OFFSET_ASSERT(cldPanelInitState, unk34, 56);

/// Size 0x10.
typedef struct cldPanelMapBlockFlags_tag
{
    s16 colorLow; ///< 0x0
    u8 colorHigh; ///< 0x2
    u8 unk3[5]; ///< 0x3
    f32 posX; ///< 0x8
    f32 posY; ///< 0xC
} cldPanelMapBlockFlags;
SIZE_ASSERT(cldPanelMapBlockFlags, 16);
OFFSET_ASSERT(cldPanelMapBlockFlags, colorLow, 0);
OFFSET_ASSERT(cldPanelMapBlockFlags, colorHigh, 2);
OFFSET_ASSERT(cldPanelMapBlockFlags, unk3, 3);
OFFSET_ASSERT(cldPanelMapBlockFlags, posX, 8);
OFFSET_ASSERT(cldPanelMapBlockFlags, posY, 12);

/// Size 0x8.
typedef struct cldPanelVisibleState_tag
{
    u8 unk0[4]; ///< 0x0
    s32 flags; ///< 0x4
} cldPanelVisibleState;
SIZE_ASSERT(cldPanelVisibleState, 8);
OFFSET_ASSERT(cldPanelVisibleState, unk0, 0);
OFFSET_ASSERT(cldPanelVisibleState, flags, 4);

#ifdef __cplusplus
extern "C" {
#endif
void cldDrawDayHighlight(s64 a0, cldDayHighlightDrawState *a1) HIDDEN;
void cldUpdateMain(s64 a1, cldMainWork *a2) HIDDEN;
s64 cldDrawGaugeNeedleFromInput(cldInputWork *a0);
s64 cldUpdateInput(cldMainWork *a0);
void cldDrawGaugeBand(cldMainWork *a0);
s64 cldDrawGaugeNeedle(cldMainWork *a0);
cldDayCellDrawWork *cldDrawDayCell(cldDayCellDrawWork *result, s32 a1, s32 a3, f32 a4);
void cldCheckSlideActive(cldMainWork *a0, s64 a1, s64 a2);
s64 cldDrawDayCellLeft(cldMainWork *a0);
s64 cldDrawDayCellRight(cldMainWork *a0);
s64 cldDrawMonthTitle(cldMainWork *a0);
s64 cldCalcSlideOffset(cldMainWork *a0);
s64 cldGetSlideColor(cldMainWork *a0);
s64 cldDrawYearTitle(cldMainWork *a0, s64 a1);
s64 cldDrawEventIcon(cldMainWork *a0, s64 a1);
cldHighlightWork *cldDrawHighlight(cldHighlightWork *result, s32 a1);
s64 cldDrawNeedleQuad(f32 a1, f32 a2, f32 a3, f32 a4, f32 a5);
void cldOverlayDraw(s64 a0, cldOverlayDrawState *pState) HIDDEN;
void cldPanelMapGetBlock(cldPanelMapBlockFlags *pFlags);
s64 cldAlertRingStart(gfdTask *a0);
s64 cldAlertRingUpdate(gfdTask *a1, f32 a2) HIDDEN;
s64 cldAlertRingFree(gfdTask *a0) HIDDEN;
void cldCalcDayPos(f32 a1, f32 a2, f32 a3, f32 a4, long double a5);
void cldGetWeekdayColor(f32 x, f32 y, f32 a3, f32 alpha, f32 a5);
s64 cldPanelDrawRect(char r, char g, char b, f32 x, f32 y, f32 unused, f32 alpha, f32 scale);
void cldPanelInit(cldPanelInitState *a0);
void cldDrawDayNumber(f32 *a0, cldDayNumberDrawParam *a1);
s64 cldPanelEnable(cldPanelEnableState *pState);
void cldPanelDisable(cldPanelDisableState *pState);
s64 cldPanelEnableVisible(cldPanelVisibleState *pState);
void cldPanelDisableVisible(cldPanelHideState *pState);
gfdTask *cldDayChangeStartProcess(gfdTask *parent, s32 dayA, s32 dayB, void *ot);
s64 cldHigawariUpdate(cldHigawariTaskState *a0, f32 a1, u32 a2, char *a3, u32 a4) HIDDEN;
void cldDrawPageLeft(cldPageLeftWork *a0) HIDDEN;
s64 cldHigawariScrollUpdate(cldHigawariScrollTaskState *a0, f32 a1, u32 a2, char *a3, u32 a4) HIDDEN;
void cldDrawPageRight(cldPageRightWork *a0) HIDDEN;
gfdTask *cldGoodGaugeInit(cldGoodGaugeTaskParam *a0);
bool cldGoodGaugeIsReady(cldGoodGaugeTaskParam *pParam);
s64 cldSetDayWeather(s64 a1, s64 a2);
extern f32 cldDayCellOffsets[4] HIDDEN;
extern u32 cldDayCellColors[4] HIDDEN;
extern f32 cldDateScaleTable[4] HIDDEN;
extern f32 cldMonthOffsetTable[20] HIDDEN;
extern u8 cldNeedleVertexTable[240] HIDDEN;
extern u8 cldMonthDaysTable[12] HIDDEN;
extern void *pCldDateTexture HIDDEN;
#ifdef __cplusplus
}
#endif
