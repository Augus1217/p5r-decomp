#pragma once

#include "types.h"
#include "forward.h"

struct cldDayCellDrawWork_tag
{
    u8 unk0[16];
    f32 posX;
    f32 scaleRatio;
    u8 unk18[40];
    f32 alpha;
    u8 unk44[4];
};
SIZE_ASSERT(cldDayCellDrawWork_tag, 72);
OFFSET_ASSERT(cldDayCellDrawWork_tag, unk0, 0);
OFFSET_ASSERT(cldDayCellDrawWork_tag, posX, 16);
OFFSET_ASSERT(cldDayCellDrawWork_tag, scaleRatio, 20);
OFFSET_ASSERT(cldDayCellDrawWork_tag, unk18, 24);
OFFSET_ASSERT(cldDayCellDrawWork_tag, alpha, 64);
OFFSET_ASSERT(cldDayCellDrawWork_tag, unk44, 68);

struct cldDayHighlightDrawState_tag
{
    u8 unk0[8];
    u8 flags;
    u8 unk9[7];
    f32 posX;
    f32 posY;
    u8 unk18[12];
    f32 scale;
    u8 unk28[1964];
    f32 zoom;
};
SIZE_ASSERT(cldDayHighlightDrawState_tag, 2008);
OFFSET_ASSERT(cldDayHighlightDrawState_tag, unk0, 0);
OFFSET_ASSERT(cldDayHighlightDrawState_tag, flags, 8);
OFFSET_ASSERT(cldDayHighlightDrawState_tag, unk9, 9);
OFFSET_ASSERT(cldDayHighlightDrawState_tag, posX, 16);
OFFSET_ASSERT(cldDayHighlightDrawState_tag, posY, 20);
OFFSET_ASSERT(cldDayHighlightDrawState_tag, unk18, 24);
OFFSET_ASSERT(cldDayHighlightDrawState_tag, scale, 36);
OFFSET_ASSERT(cldDayHighlightDrawState_tag, unk28, 40);
OFFSET_ASSERT(cldDayHighlightDrawState_tag, zoom, 2004);

struct cldDayNumberDrawParam_tag
{
    u8 unk0[8];
    f32 posX;
    f32 posY;
    f32 alpha;
    u8 unk14[16];
    f32 offsetX;
    f32 offsetY;
    f32 shadowX;
    f32 shadowY;
    s32 tableIdx;
    u8 unk38[8];
    f32 jitter;
    s32 hasUnread;
    u8 unk48[16];
};
SIZE_ASSERT(cldDayNumberDrawParam_tag, 88);
OFFSET_ASSERT(cldDayNumberDrawParam_tag, unk0, 0);
OFFSET_ASSERT(cldDayNumberDrawParam_tag, posX, 8);
OFFSET_ASSERT(cldDayNumberDrawParam_tag, posY, 12);
OFFSET_ASSERT(cldDayNumberDrawParam_tag, alpha, 16);
OFFSET_ASSERT(cldDayNumberDrawParam_tag, unk14, 20);
OFFSET_ASSERT(cldDayNumberDrawParam_tag, offsetX, 36);
OFFSET_ASSERT(cldDayNumberDrawParam_tag, offsetY, 40);
OFFSET_ASSERT(cldDayNumberDrawParam_tag, shadowX, 44);
OFFSET_ASSERT(cldDayNumberDrawParam_tag, shadowY, 48);
OFFSET_ASSERT(cldDayNumberDrawParam_tag, tableIdx, 52);
OFFSET_ASSERT(cldDayNumberDrawParam_tag, unk38, 56);
OFFSET_ASSERT(cldDayNumberDrawParam_tag, jitter, 64);
OFFSET_ASSERT(cldDayNumberDrawParam_tag, hasUnread, 68);
OFFSET_ASSERT(cldDayNumberDrawParam_tag, unk48, 72);

struct cldGoodGaugeTaskParam_tag
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(cldGoodGaugeTaskParam_tag, 80);
OFFSET_ASSERT(cldGoodGaugeTaskParam_tag, unk0, 0);
OFFSET_ASSERT(cldGoodGaugeTaskParam_tag, pWork, 72);

struct cldHigawariScrollTaskState_tag
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(cldHigawariScrollTaskState_tag, 80);
OFFSET_ASSERT(cldHigawariScrollTaskState_tag, unk0, 0);
OFFSET_ASSERT(cldHigawariScrollTaskState_tag, pWork, 72);

struct cldHigawariTaskState_tag
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(cldHigawariTaskState_tag, 80);
OFFSET_ASSERT(cldHigawariTaskState_tag, unk0, 0);
OFFSET_ASSERT(cldHigawariTaskState_tag, pWork, 72);

struct cldHighlightWork_tag
{
    u8 unk0[16];
    f32 posX;
    f32 posY;
    u8 unk18[40];
    f32 sizeX;
    f32 alpha;
};
SIZE_ASSERT(cldHighlightWork_tag, 72);
OFFSET_ASSERT(cldHighlightWork_tag, unk0, 0);
OFFSET_ASSERT(cldHighlightWork_tag, posX, 16);
OFFSET_ASSERT(cldHighlightWork_tag, posY, 20);
OFFSET_ASSERT(cldHighlightWork_tag, unk18, 24);
OFFSET_ASSERT(cldHighlightWork_tag, sizeX, 64);
OFFSET_ASSERT(cldHighlightWork_tag, alpha, 68);

struct cldInputWork_tag
{
    u8 unk0[16];
    f32 posX;
    f32 posY;
    u8 unk18[12];
    f32 speed;
    u8 unk28[1964];
    f32 scale;
    u8 unk7d8[8];
    f32 saved;
    u8 unk7e4[4];
};
SIZE_ASSERT(cldInputWork_tag, 2024);
OFFSET_ASSERT(cldInputWork_tag, unk0, 0);
OFFSET_ASSERT(cldInputWork_tag, posX, 16);
OFFSET_ASSERT(cldInputWork_tag, posY, 20);
OFFSET_ASSERT(cldInputWork_tag, unk18, 24);
OFFSET_ASSERT(cldInputWork_tag, speed, 36);
OFFSET_ASSERT(cldInputWork_tag, unk28, 40);
OFFSET_ASSERT(cldInputWork_tag, scale, 2004);
OFFSET_ASSERT(cldInputWork_tag, unk7d8, 2008);
OFFSET_ASSERT(cldInputWork_tag, saved, 2016);
OFFSET_ASSERT(cldInputWork_tag, unk7e4, 2020);

struct cldMainWork_tag
{
    u8 unk0[4];
    u8 flags;
    u8 unk5[3];
    u8 subFlags;
    u8 unk9[3];
    s32 month;
    f32 posX;
    f32 posY;
    u8 unk18[12];
    f32 scale;
    u8 unk28[12];
    f32 posZ;
    u8 unk38[8];
    f32 pivotX;
    f32 alpha;
    u8 unk48[24];
    f32 mtxXx;
    f32 mtxXy;
    f32 mtxXz;
    f32 mtxXw;
    f32 mtxYx;
    f32 mtxYy;
    f32 mtxYz;
    f32 mtxYw;
    f32 mtxZx;
    f32 mtxZy;
    f32 mtxZz;
    f32 mtxZw;
    f32 mtxWx;
    f32 mtxWy;
    f32 mtxWz;
    f32 mtxWw;
    f32 altXx;
    f32 altXy;
    f32 altXz;
    f32 altXw;
    f32 altYx;
    f32 altYy;
    f32 altYz;
    f32 altYw;
    f32 altZx;
    f32 altZy;
    f32 altZz;
    f32 altZw;
    f32 altWx;
    f32 altWy;
    f32 altWz;
    f32 altWw;
    u8 unke0[1752];
    s32 frame;
    u8 ctrlFlags;
    u8 unk7bd[15];
    f32 dist;
    u8 unk7d0[4];
    f32 speed;
    u8 unk7d8[4];
    f32 delay;
    f32 timer;
    u8 unk7e4[24];
    f32 angle;
    u8 unk800[4];
    u8 visFlags;
    u8 unk805[3];
    s64 pTexture;
    u8 unk810[16];
    s64 pTexNext;
};
SIZE_ASSERT(cldMainWork_tag, 2088);
OFFSET_ASSERT(cldMainWork_tag, unk0, 0);
OFFSET_ASSERT(cldMainWork_tag, flags, 4);
OFFSET_ASSERT(cldMainWork_tag, unk5, 5);
OFFSET_ASSERT(cldMainWork_tag, subFlags, 8);
OFFSET_ASSERT(cldMainWork_tag, unk9, 9);
OFFSET_ASSERT(cldMainWork_tag, month, 12);
OFFSET_ASSERT(cldMainWork_tag, posX, 16);
OFFSET_ASSERT(cldMainWork_tag, posY, 20);
OFFSET_ASSERT(cldMainWork_tag, unk18, 24);
OFFSET_ASSERT(cldMainWork_tag, scale, 36);
OFFSET_ASSERT(cldMainWork_tag, unk28, 40);
OFFSET_ASSERT(cldMainWork_tag, posZ, 52);
OFFSET_ASSERT(cldMainWork_tag, unk38, 56);
OFFSET_ASSERT(cldMainWork_tag, pivotX, 64);
OFFSET_ASSERT(cldMainWork_tag, alpha, 68);
OFFSET_ASSERT(cldMainWork_tag, unk48, 72);
OFFSET_ASSERT(cldMainWork_tag, mtxXx, 96);
OFFSET_ASSERT(cldMainWork_tag, mtxXy, 100);
OFFSET_ASSERT(cldMainWork_tag, mtxXz, 104);
OFFSET_ASSERT(cldMainWork_tag, mtxXw, 108);
OFFSET_ASSERT(cldMainWork_tag, mtxYx, 112);
OFFSET_ASSERT(cldMainWork_tag, mtxYy, 116);
OFFSET_ASSERT(cldMainWork_tag, mtxYz, 120);
OFFSET_ASSERT(cldMainWork_tag, mtxYw, 124);
OFFSET_ASSERT(cldMainWork_tag, mtxZx, 128);
OFFSET_ASSERT(cldMainWork_tag, mtxZy, 132);
OFFSET_ASSERT(cldMainWork_tag, mtxZz, 136);
OFFSET_ASSERT(cldMainWork_tag, mtxZw, 140);
OFFSET_ASSERT(cldMainWork_tag, mtxWx, 144);
OFFSET_ASSERT(cldMainWork_tag, mtxWy, 148);
OFFSET_ASSERT(cldMainWork_tag, mtxWz, 152);
OFFSET_ASSERT(cldMainWork_tag, mtxWw, 156);
OFFSET_ASSERT(cldMainWork_tag, altXx, 160);
OFFSET_ASSERT(cldMainWork_tag, altXy, 164);
OFFSET_ASSERT(cldMainWork_tag, altXz, 168);
OFFSET_ASSERT(cldMainWork_tag, altXw, 172);
OFFSET_ASSERT(cldMainWork_tag, altYx, 176);
OFFSET_ASSERT(cldMainWork_tag, altYy, 180);
OFFSET_ASSERT(cldMainWork_tag, altYz, 184);
OFFSET_ASSERT(cldMainWork_tag, altYw, 188);
OFFSET_ASSERT(cldMainWork_tag, altZx, 192);
OFFSET_ASSERT(cldMainWork_tag, altZy, 196);
OFFSET_ASSERT(cldMainWork_tag, altZz, 200);
OFFSET_ASSERT(cldMainWork_tag, altZw, 204);
OFFSET_ASSERT(cldMainWork_tag, altWx, 208);
OFFSET_ASSERT(cldMainWork_tag, altWy, 212);
OFFSET_ASSERT(cldMainWork_tag, altWz, 216);
OFFSET_ASSERT(cldMainWork_tag, altWw, 220);
OFFSET_ASSERT(cldMainWork_tag, unke0, 224);
OFFSET_ASSERT(cldMainWork_tag, frame, 1976);
OFFSET_ASSERT(cldMainWork_tag, ctrlFlags, 1980);
OFFSET_ASSERT(cldMainWork_tag, unk7bd, 1981);
OFFSET_ASSERT(cldMainWork_tag, dist, 1996);
OFFSET_ASSERT(cldMainWork_tag, unk7d0, 2000);
OFFSET_ASSERT(cldMainWork_tag, speed, 2004);
OFFSET_ASSERT(cldMainWork_tag, unk7d8, 2008);
OFFSET_ASSERT(cldMainWork_tag, delay, 2012);
OFFSET_ASSERT(cldMainWork_tag, timer, 2016);
OFFSET_ASSERT(cldMainWork_tag, unk7e4, 2020);
OFFSET_ASSERT(cldMainWork_tag, angle, 2044);
OFFSET_ASSERT(cldMainWork_tag, unk800, 2048);
OFFSET_ASSERT(cldMainWork_tag, visFlags, 2052);
OFFSET_ASSERT(cldMainWork_tag, unk805, 2053);
OFFSET_ASSERT(cldMainWork_tag, pTexture, 2056);
OFFSET_ASSERT(cldMainWork_tag, unk810, 2064);
OFFSET_ASSERT(cldMainWork_tag, pTexNext, 2080);

struct cldOverlayDrawState_tag
{
    u8 unk0[4];
    u8 drawMode;
    u8 unk5[3];
    u8 flags;
    u8 unk9[2067];
    f32 alpha;
};
SIZE_ASSERT(cldOverlayDrawState_tag, 2080);
OFFSET_ASSERT(cldOverlayDrawState_tag, unk0, 0);
OFFSET_ASSERT(cldOverlayDrawState_tag, drawMode, 4);
OFFSET_ASSERT(cldOverlayDrawState_tag, unk5, 5);
OFFSET_ASSERT(cldOverlayDrawState_tag, flags, 8);
OFFSET_ASSERT(cldOverlayDrawState_tag, unk9, 9);
OFFSET_ASSERT(cldOverlayDrawState_tag, alpha, 2076);

struct cldPageLeftWork_tag
{
    u8 unk0[72];
    s64 pDraw;
};
SIZE_ASSERT(cldPageLeftWork_tag, 80);
OFFSET_ASSERT(cldPageLeftWork_tag, unk0, 0);
OFFSET_ASSERT(cldPageLeftWork_tag, pDraw, 72);

struct cldPageRightWork_tag
{
    u8 unk0[72];
    s64 pDraw;
};
SIZE_ASSERT(cldPageRightWork_tag, 80);
OFFSET_ASSERT(cldPageRightWork_tag, unk0, 0);
OFFSET_ASSERT(cldPageRightWork_tag, pDraw, 72);

struct cldPanelDisableState_tag
{
    u8 unk0[4];
    s32 flags;
};
SIZE_ASSERT(cldPanelDisableState_tag, 8);
OFFSET_ASSERT(cldPanelDisableState_tag, unk0, 0);
OFFSET_ASSERT(cldPanelDisableState_tag, flags, 4);

struct cldPanelEnableState_tag
{
    u8 unk0[4];
    s32 flags;
};
SIZE_ASSERT(cldPanelEnableState_tag, 8);
OFFSET_ASSERT(cldPanelEnableState_tag, unk0, 0);
OFFSET_ASSERT(cldPanelEnableState_tag, flags, 4);

struct cldPanelHideState_tag
{
    u8 unk0[4];
    s32 flags;
};
SIZE_ASSERT(cldPanelHideState_tag, 8);
OFFSET_ASSERT(cldPanelHideState_tag, unk0, 0);
OFFSET_ASSERT(cldPanelHideState_tag, flags, 4);

struct cldPanelInitState_tag
{
    u8 unk0[8];
    s64 initPos;
    s64 initRot;
    s64 initScale;
    s32 initAlpha;
    u8 pad_24[4];
    s64 initTime;
    s64 unk2c;
    u8 unk34[36];
    u8 pad_5c[4];
};
SIZE_ASSERT(cldPanelInitState_tag, 96);
OFFSET_ASSERT(cldPanelInitState_tag, unk0, 0);
OFFSET_ASSERT(cldPanelInitState_tag, initPos, 8);
OFFSET_ASSERT(cldPanelInitState_tag, initRot, 16);
OFFSET_ASSERT(cldPanelInitState_tag, initScale, 24);
OFFSET_ASSERT(cldPanelInitState_tag, initAlpha, 32);
OFFSET_ASSERT(cldPanelInitState_tag, initTime, 40);
OFFSET_ASSERT(cldPanelInitState_tag, unk2c, 48);
OFFSET_ASSERT(cldPanelInitState_tag, unk34, 56);

struct cldPanelMapBlockFlags_tag
{
    s16 colorLow;
    u8 colorHigh;
    u8 unk3[13];
};
SIZE_ASSERT(cldPanelMapBlockFlags_tag, 16);
OFFSET_ASSERT(cldPanelMapBlockFlags_tag, colorLow, 0);
OFFSET_ASSERT(cldPanelMapBlockFlags_tag, colorHigh, 2);
OFFSET_ASSERT(cldPanelMapBlockFlags_tag, unk3, 3);

struct cldPanelVisibleState_tag
{
    u8 unk0[4];
    s32 flags;
};
SIZE_ASSERT(cldPanelVisibleState_tag, 8);
OFFSET_ASSERT(cldPanelVisibleState_tag, unk0, 0);
OFFSET_ASSERT(cldPanelVisibleState_tag, flags, 4);

#ifdef __cplusplus
extern "C" {
#endif
void cldDrawDayHighlight(s64 a0, cldDayHighlightDrawState_tag *a1);
void cldUpdateMain(s64 a1, cldMainWork_tag *a1_);
s64 cldDrawGaugeNeedleFromInput(cldInputWork_tag *a0);
s64 cldUpdateInput(cldMainWork_tag *a0);
void cldDrawGaugeBand(cldMainWork_tag *a0);
s64 cldDrawGaugeNeedle(cldMainWork_tag *a0);
cldDayCellDrawWork_tag *cldDrawDayCell(cldDayCellDrawWork_tag *result, s32 a1, s32 a3, f32 a4);
void cldCheckSlideActive(cldMainWork_tag *a0, s64 a1, s64 a2);
s64 cldDrawDayCellLeft(cldMainWork_tag *a0);
s64 cldDrawDayCellRight(cldMainWork_tag *a0);
s64 cldDrawMonthTitle(cldMainWork_tag *a0);
s64 cldCalcSlideOffset(cldMainWork_tag *a0);
s64 cldGetSlideColor(cldMainWork_tag *a0);
s64 cldDrawYearTitle(cldMainWork_tag *a0, s64 a1);
s64 cldDrawEventIcon(cldMainWork_tag *a0, s64 a1);
cldHighlightWork_tag *cldDrawHighlight(cldHighlightWork_tag *result, s32 a1);
s64 cldDrawNeedleQuad(f32 a1, f32 a1_, f32 a3, f32 a4, f32 a5);
void cldOverlayDraw(s64 a0, cldOverlayDrawState_tag *a1);
void cldPanelMapGetBlock(cldPanelMapBlockFlags_tag *a0);
s64 cldAlertRingStart(gfdTask_tag *a0);
s64 cldAlertRingUpdate(gfdTask_tag *a1, f32 a1_);
s64 cldAlertRingFree(gfdTask_tag *a0);
void cldCalcDayPos(f32 a1, f32 a1_, f32 a3, f32 a4, long double a5);
void cldGetWeekdayColor(long double a1, f32 a1_, long double a3, f32 a4, long double a5);
s64 cldPanelDrawRect(char r, char g, char b, f32 x, f32 y, long double unused, f32 alpha, f32 scale);
void cldPanelInit(cldPanelInitState_tag *a0);
void cldDrawDayNumber(f32 *a0, cldDayNumberDrawParam_tag *a1);
s64 cldPanelEnable(cldPanelEnableState_tag *a0);
void cldPanelDisable(cldPanelDisableState_tag *a0);
s64 cldPanelEnableVisible(cldPanelVisibleState_tag *a0);
void cldPanelDisableVisible(cldPanelHideState_tag *a0);
gfdTask_tag *cldDayChangeStartProcess(gfdTask_tag *parent, s32 dayA, s32 dayB, void *ot);
s64 cldHigawariUpdate(cldHigawariTaskState_tag *a0, f32 a1, u32 a2, char *a3, u32 a4);
void cldDrawPageLeft(cldPageLeftWork_tag *a0);
s64 cldHigawariScrollUpdate(cldHigawariScrollTaskState_tag *a0, f32 a1, u32 a2, char *a3, u32 a4);
void cldDrawPageRight(cldPageRightWork_tag *a0);
gfdTask_tag *cldGoodGaugeInit(cldGoodGaugeTaskParam_tag *a0);
bool cldGoodGaugeIsReady(cldGoodGaugeTaskParam_tag *a0);
s64 cldSetDayWeather(s64 a1, s64 a1_);
#ifdef __cplusplus
}
#endif
