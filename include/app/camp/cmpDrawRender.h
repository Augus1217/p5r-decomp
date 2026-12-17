#pragma once

#include "types.h"
#include "forward.h"

struct cmpConfigSliderValue_tag
{
    u8 unk0[8];
    s32 value;
    s32 lastValue;
};
SIZE_ASSERT(cmpConfigSliderValue_tag, 16);
OFFSET_ASSERT(cmpConfigSliderValue_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigSliderValue_tag, value, 8);
OFFSET_ASSERT(cmpConfigSliderValue_tag, lastValue, 12);

struct cmpDrawFadeState_tag
{
    u8 unk0[4];
    f32 timeCur;
    f32 timeFrom;
    f32 timeLen;
    f32 blendCur;
    f32 blendFrom;
    f32 blendTo;
    f32 alphaCur;
    f32 alphaFrom;
    f32 alphaTo;
    u8 unk28[8];
    f32 tickCur;
    f32 tickFrom;
    f32 tickLen;
    f32 alpha;
};
SIZE_ASSERT(cmpDrawFadeState_tag, 64);
OFFSET_ASSERT(cmpDrawFadeState_tag, unk0, 0);
OFFSET_ASSERT(cmpDrawFadeState_tag, timeCur, 4);
OFFSET_ASSERT(cmpDrawFadeState_tag, timeFrom, 8);
OFFSET_ASSERT(cmpDrawFadeState_tag, timeLen, 12);
OFFSET_ASSERT(cmpDrawFadeState_tag, blendCur, 16);
OFFSET_ASSERT(cmpDrawFadeState_tag, blendFrom, 20);
OFFSET_ASSERT(cmpDrawFadeState_tag, blendTo, 24);
OFFSET_ASSERT(cmpDrawFadeState_tag, alphaCur, 28);
OFFSET_ASSERT(cmpDrawFadeState_tag, alphaFrom, 32);
OFFSET_ASSERT(cmpDrawFadeState_tag, alphaTo, 36);
OFFSET_ASSERT(cmpDrawFadeState_tag, unk28, 40);
OFFSET_ASSERT(cmpDrawFadeState_tag, tickCur, 48);
OFFSET_ASSERT(cmpDrawFadeState_tag, tickFrom, 52);
OFFSET_ASSERT(cmpDrawFadeState_tag, tickLen, 56);
OFFSET_ASSERT(cmpDrawFadeState_tag, alpha, 60);

struct cmpDrawFrameState_tag
{
    u8 unk0[3968];
    s32 mode;
    f32 offX;
    f32 offY;
    f32 offScale;
    s32 quadMode;
    f32 unkf94;
    u8 unkf98[160];
    s32 unk1038;
    s32 unk103c;
    f32 unk1040;
    f32 unk1044;
    f32 unk1048;
    u8 unk104c[188];
    f32 timeCur;
    f32 timeLen;
    f32 shiftX;
    f32 shiftY;
    f32 shiftScale;
    f32 rotSpeed;
    f32 rotAngle;
};
SIZE_ASSERT(cmpDrawFrameState_tag, 4388);
OFFSET_ASSERT(cmpDrawFrameState_tag, unk0, 0);
OFFSET_ASSERT(cmpDrawFrameState_tag, mode, 3968);
OFFSET_ASSERT(cmpDrawFrameState_tag, offX, 3972);
OFFSET_ASSERT(cmpDrawFrameState_tag, offY, 3976);
OFFSET_ASSERT(cmpDrawFrameState_tag, offScale, 3980);
OFFSET_ASSERT(cmpDrawFrameState_tag, quadMode, 3984);
OFFSET_ASSERT(cmpDrawFrameState_tag, unkf94, 3988);
OFFSET_ASSERT(cmpDrawFrameState_tag, unkf98, 3992);
OFFSET_ASSERT(cmpDrawFrameState_tag, unk1038, 4152);
OFFSET_ASSERT(cmpDrawFrameState_tag, unk103c, 4156);
OFFSET_ASSERT(cmpDrawFrameState_tag, unk1040, 4160);
OFFSET_ASSERT(cmpDrawFrameState_tag, unk1044, 4164);
OFFSET_ASSERT(cmpDrawFrameState_tag, unk1048, 4168);
OFFSET_ASSERT(cmpDrawFrameState_tag, unk104c, 4172);
OFFSET_ASSERT(cmpDrawFrameState_tag, timeCur, 4360);
OFFSET_ASSERT(cmpDrawFrameState_tag, timeLen, 4364);
OFFSET_ASSERT(cmpDrawFrameState_tag, shiftX, 4368);
OFFSET_ASSERT(cmpDrawFrameState_tag, shiftY, 4372);
OFFSET_ASSERT(cmpDrawFrameState_tag, shiftScale, 4376);
OFFSET_ASSERT(cmpDrawFrameState_tag, rotSpeed, 4380);
OFFSET_ASSERT(cmpDrawFrameState_tag, rotAngle, 4384);

struct cmpDrawIconParam_tag
{
    u8 flags;
    u8 unk1[11];
    s16 sizeA;
    s16 sizeB;
    s16 sizeC;
    s16 sizeD;
    s16 sizeE;
    u8 unk16[10];
    s16 useA;
    s16 useB;
    s16 useC;
    s16 useD;
    s16 useE;
    u8 unk2a[6];
    s64 pSpr;
    u8 unk38[52];
    f32 posX;
    f32 posY;
    u8 unk74[188];
    f32 shiftX;
    f32 shiftY;
    f32 baseX;
    f32 baseY;
    f32 tileW;
    f32 tileH;
    f32 blend;
    u8 alpha;
    u8 unk14d[79];
    f32 scale;
    u8 visible;
    u8 pad_1a1[7];
};
SIZE_ASSERT(cmpDrawIconParam_tag, 424);
OFFSET_ASSERT(cmpDrawIconParam_tag, flags, 0);
OFFSET_ASSERT(cmpDrawIconParam_tag, unk1, 1);
OFFSET_ASSERT(cmpDrawIconParam_tag, sizeA, 12);
OFFSET_ASSERT(cmpDrawIconParam_tag, sizeB, 14);
OFFSET_ASSERT(cmpDrawIconParam_tag, sizeC, 16);
OFFSET_ASSERT(cmpDrawIconParam_tag, sizeD, 18);
OFFSET_ASSERT(cmpDrawIconParam_tag, sizeE, 20);
OFFSET_ASSERT(cmpDrawIconParam_tag, unk16, 22);
OFFSET_ASSERT(cmpDrawIconParam_tag, useA, 32);
OFFSET_ASSERT(cmpDrawIconParam_tag, useB, 34);
OFFSET_ASSERT(cmpDrawIconParam_tag, useC, 36);
OFFSET_ASSERT(cmpDrawIconParam_tag, useD, 38);
OFFSET_ASSERT(cmpDrawIconParam_tag, useE, 40);
OFFSET_ASSERT(cmpDrawIconParam_tag, unk2a, 42);
OFFSET_ASSERT(cmpDrawIconParam_tag, pSpr, 48);
OFFSET_ASSERT(cmpDrawIconParam_tag, unk38, 56);
OFFSET_ASSERT(cmpDrawIconParam_tag, posX, 108);
OFFSET_ASSERT(cmpDrawIconParam_tag, posY, 112);
OFFSET_ASSERT(cmpDrawIconParam_tag, unk74, 116);
OFFSET_ASSERT(cmpDrawIconParam_tag, shiftX, 304);
OFFSET_ASSERT(cmpDrawIconParam_tag, shiftY, 308);
OFFSET_ASSERT(cmpDrawIconParam_tag, baseX, 312);
OFFSET_ASSERT(cmpDrawIconParam_tag, baseY, 316);
OFFSET_ASSERT(cmpDrawIconParam_tag, tileW, 320);
OFFSET_ASSERT(cmpDrawIconParam_tag, tileH, 324);
OFFSET_ASSERT(cmpDrawIconParam_tag, blend, 328);
OFFSET_ASSERT(cmpDrawIconParam_tag, alpha, 332);
OFFSET_ASSERT(cmpDrawIconParam_tag, unk14d, 333);
OFFSET_ASSERT(cmpDrawIconParam_tag, scale, 412);
OFFSET_ASSERT(cmpDrawIconParam_tag, visible, 416);

struct cmpDrawPanelState_tag
{
    u8 unk0[492];
    s16 mode;
    u8 unk1ee[10];
    f32 baseX;
    f32 baseY;
    f32 trailX;
    f32 trailY;
};
SIZE_ASSERT(cmpDrawPanelState_tag, 520);
OFFSET_ASSERT(cmpDrawPanelState_tag, unk0, 0);
OFFSET_ASSERT(cmpDrawPanelState_tag, mode, 492);
OFFSET_ASSERT(cmpDrawPanelState_tag, unk1ee, 494);
OFFSET_ASSERT(cmpDrawPanelState_tag, baseX, 504);
OFFSET_ASSERT(cmpDrawPanelState_tag, baseY, 508);
OFFSET_ASSERT(cmpDrawPanelState_tag, trailX, 512);
OFFSET_ASSERT(cmpDrawPanelState_tag, trailY, 516);

struct cmpEquipListWork_tag
{
    u8 flags;
    u8 modeFlags;
    u8 unk2[10];
    s16 posA;
    s16 posB;
    s16 posC;
    s16 posD;
    s16 posE;
    s16 limitA;
    s16 limitB;
    s16 limitC;
    s16 limitD;
    s16 limitE;
    s16 hasA;
    s16 hasB;
    s16 hasC;
    s16 hasD;
    s16 hasE;
    u8 unk2a[50];
    f32 posX;
    f32 posY;
    f32 depth;
    u8 tint;
    u8 unk69[3];
    f32 drawX;
    f32 drawY;
    f32 scaleA;
    f32 scaleB;
    u8 alpha;
    u8 unk7d[3];
    f32 rate;
    u8 unk84[40];
    u8 alphaFade;
    u8 unkad[1];
    u8 locked;
    u8 marked;
    f32 duration;
    u8 unkb4[153];
    u8 selected;
    u8 unk14e[2];
    f32 timerA;
    f32 timerB;
    u8 pending;
    u8 unk159[51];
    s16 counter;
    u8 unk18e[2];
    f32 moveVal;
    f32 moveFrom;
    f32 moveTo;
    s32 moveScale;
    u8 moveState;
    u8 pad_1a1[3];
};
SIZE_ASSERT(cmpEquipListWork_tag, 420);
OFFSET_ASSERT(cmpEquipListWork_tag, flags, 0);
OFFSET_ASSERT(cmpEquipListWork_tag, modeFlags, 1);
OFFSET_ASSERT(cmpEquipListWork_tag, unk2, 2);
OFFSET_ASSERT(cmpEquipListWork_tag, posA, 12);
OFFSET_ASSERT(cmpEquipListWork_tag, posB, 14);
OFFSET_ASSERT(cmpEquipListWork_tag, posC, 16);
OFFSET_ASSERT(cmpEquipListWork_tag, posD, 18);
OFFSET_ASSERT(cmpEquipListWork_tag, posE, 20);
OFFSET_ASSERT(cmpEquipListWork_tag, limitA, 22);
OFFSET_ASSERT(cmpEquipListWork_tag, limitB, 24);
OFFSET_ASSERT(cmpEquipListWork_tag, limitC, 26);
OFFSET_ASSERT(cmpEquipListWork_tag, limitD, 28);
OFFSET_ASSERT(cmpEquipListWork_tag, limitE, 30);
OFFSET_ASSERT(cmpEquipListWork_tag, hasA, 32);
OFFSET_ASSERT(cmpEquipListWork_tag, hasB, 34);
OFFSET_ASSERT(cmpEquipListWork_tag, hasC, 36);
OFFSET_ASSERT(cmpEquipListWork_tag, hasD, 38);
OFFSET_ASSERT(cmpEquipListWork_tag, hasE, 40);
OFFSET_ASSERT(cmpEquipListWork_tag, unk2a, 42);
OFFSET_ASSERT(cmpEquipListWork_tag, posX, 92);
OFFSET_ASSERT(cmpEquipListWork_tag, posY, 96);
OFFSET_ASSERT(cmpEquipListWork_tag, depth, 100);
OFFSET_ASSERT(cmpEquipListWork_tag, tint, 104);
OFFSET_ASSERT(cmpEquipListWork_tag, unk69, 105);
OFFSET_ASSERT(cmpEquipListWork_tag, drawX, 108);
OFFSET_ASSERT(cmpEquipListWork_tag, drawY, 112);
OFFSET_ASSERT(cmpEquipListWork_tag, scaleA, 116);
OFFSET_ASSERT(cmpEquipListWork_tag, scaleB, 120);
OFFSET_ASSERT(cmpEquipListWork_tag, alpha, 124);
OFFSET_ASSERT(cmpEquipListWork_tag, unk7d, 125);
OFFSET_ASSERT(cmpEquipListWork_tag, rate, 128);
OFFSET_ASSERT(cmpEquipListWork_tag, unk84, 132);
OFFSET_ASSERT(cmpEquipListWork_tag, alphaFade, 172);
OFFSET_ASSERT(cmpEquipListWork_tag, unkad, 173);
OFFSET_ASSERT(cmpEquipListWork_tag, locked, 174);
OFFSET_ASSERT(cmpEquipListWork_tag, marked, 175);
OFFSET_ASSERT(cmpEquipListWork_tag, duration, 176);
OFFSET_ASSERT(cmpEquipListWork_tag, unkb4, 180);
OFFSET_ASSERT(cmpEquipListWork_tag, selected, 333);
OFFSET_ASSERT(cmpEquipListWork_tag, unk14e, 334);
OFFSET_ASSERT(cmpEquipListWork_tag, timerA, 336);
OFFSET_ASSERT(cmpEquipListWork_tag, timerB, 340);
OFFSET_ASSERT(cmpEquipListWork_tag, pending, 344);
OFFSET_ASSERT(cmpEquipListWork_tag, unk159, 345);
OFFSET_ASSERT(cmpEquipListWork_tag, counter, 396);
OFFSET_ASSERT(cmpEquipListWork_tag, unk18e, 398);
OFFSET_ASSERT(cmpEquipListWork_tag, moveVal, 400);
OFFSET_ASSERT(cmpEquipListWork_tag, moveFrom, 404);
OFFSET_ASSERT(cmpEquipListWork_tag, moveTo, 408);
OFFSET_ASSERT(cmpEquipListWork_tag, moveScale, 412);
OFFSET_ASSERT(cmpEquipListWork_tag, moveState, 416);

struct cmpMenuItem_tag
{
    u8 unk0[8];
    s16 state;
    u8 unka[14];
    s64 pName;
    u8 itemId;
    u8 unk21[7];
};
SIZE_ASSERT(cmpMenuItem_tag, 40);
OFFSET_ASSERT(cmpMenuItem_tag, unk0, 0);
OFFSET_ASSERT(cmpMenuItem_tag, state, 8);
OFFSET_ASSERT(cmpMenuItem_tag, unka, 10);
OFFSET_ASSERT(cmpMenuItem_tag, pName, 24);
OFFSET_ASSERT(cmpMenuItem_tag, itemId, 32);
OFFSET_ASSERT(cmpMenuItem_tag, unk21, 33);

struct cmpStatusFlagWork_tag
{
    u8 isActive;
    u8 isLocked;
    u8 isHidden;
    u8 isSelected;
    u8 isFocused;
};
SIZE_ASSERT(cmpStatusFlagWork_tag, 5);
OFFSET_ASSERT(cmpStatusFlagWork_tag, isActive, 0);
OFFSET_ASSERT(cmpStatusFlagWork_tag, isLocked, 1);
OFFSET_ASSERT(cmpStatusFlagWork_tag, isHidden, 2);
OFFSET_ASSERT(cmpStatusFlagWork_tag, isSelected, 3);
OFFSET_ASSERT(cmpStatusFlagWork_tag, isFocused, 4);

struct cmpStatusRectWork_tag
{
    u8 unk0[2];
    s16 mode;
    s16 flagA;
    s16 flagB;
    s16 flagC;
    u8 unka[6];
};
SIZE_ASSERT(cmpStatusRectWork_tag, 16);
OFFSET_ASSERT(cmpStatusRectWork_tag, unk0, 0);
OFFSET_ASSERT(cmpStatusRectWork_tag, mode, 2);
OFFSET_ASSERT(cmpStatusRectWork_tag, flagA, 4);
OFFSET_ASSERT(cmpStatusRectWork_tag, flagB, 6);
OFFSET_ASSERT(cmpStatusRectWork_tag, flagC, 8);
OFFSET_ASSERT(cmpStatusRectWork_tag, unka, 10);

#ifdef __cplusplus
extern "C" {
#endif
void cmpDrawFadeUpdate(cmpDrawFadeState_tag *a0);
void cmpDrawPanelRender(cmpDrawPanelState_tag *a0, u16 a1, u32 a3, u8 a4, char a5, char a6, f64 a7, f32 a8, f32 a9);
f32 cmpStatusPanelDraw(u32 a1, u32 a1_, u32 a3, u32 a4, u32 a5, u8 a6, u16 a7, u16 a8, long double a9, long double a10, long double a11, long double a12, f32 a13, f32 a14, f32 a15, f32 a16, s64 a17, char a18, char a19, f32 a20, f32 a21);
void cmpDrawFrameRender(cmpDrawFrameState_tag *a0, u8 a1, u8 a2, long double a3, f64 a4, f64 a5, long double a6, f64 a7, long double a8);
s64 cmpDrawEffectSprRender(s32 a0, u8 a1, u8 a2, u8 a3, s16 a4, s32 a5, s16 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14);
void cmpMenuItemDraw(u8 a0, u8 a1, cmpMenuItem_tag *a2, s32 a3, char a4, f32 a5, f32 a6, cmpConfigSliderValue_tag *a7, f32 a8);
f32 cmpDrawNumber3Render(u8 a0, u32 a1, f32 a2, f32 a3, f32 a4, s64 a5, char a6);
void cmpStatusDraw(u32 a0, u32 a1, u8 a2, u16 a3, u16 a4, f32 a5, f32 a6, long double a7, f32 a8, f32 a9);
f32 cmpDrawNumber3Alt(u32 a0, u32 a1, u8 a2, u16 a3, f32 a4, f32 a5, f32 a6, f32 a7);
f32 cmpDrawStatBoxRender(u8 a0, u16 a1, u16 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, f32 a8, f32 a9, long double a10);
f64 cmpDrawNumber3Small(s64 a1, s64 a1_, s64 a3, s64 a4, f32 a5, f32 a6);
f64 cmpDrawNumber3Plain(s64 a1, s64 a1_, s64 a3, s64 a4, f32 a5, f32 a6);
void cmpDrawStatBoxGauge(u32 a0, u32 a1, u8 a2, u16 a3, u16 a4, f32 a5, f32 a6, f32 a7);
f32 cmpDrawStatBoxPlainRender(u8 a0, u16 a1, u16 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, f32 a8, f32 a9);
void cmpStatusPageDraw(u8 a0, f32 a1, f32 a2, f32 a3, f32 a4, long double a5);
void cmpStatusPentagonDraw(void *a0, u8 a1, cmpStatusRectWork_tag *a2, cmpStatusFlagWork_tag *a3, long double a4, long double a5, f32 a6, long double a7, f32 a8);
void cmpStatBoxCalcRankPoints(s64 a0, void *a1);
void cmpDrawCountBadgeRender(s32 a0, u8 a1, u8 a2, u8 a3, u8 a4, f32 a5, f32 a6, f32 a7);
s64 cmpNumberDraw(s32 a0, u8 a1, u8 a2, u8 a3, s32 a4, f32 a5, f32 a6);
s64 royalCampPointupSpdUpdate(gfdTask_tag *a1, __n128 a1_);
s64 cmpPanelSearchTaskExit(gfdTask_tag *a0);
void cmpEquipListDraw(s64 a0, cmpEquipListWork_tag *a1);
void cmpDrawIconRender(s64 a0, cmpDrawIconParam_tag *a1);
#ifdef __cplusplus
}
#endif
