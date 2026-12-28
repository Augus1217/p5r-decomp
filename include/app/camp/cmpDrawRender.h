#pragma once

#include "types.h"
#include "forward.h"
#include "app/camp/cmpDrawBuffers.h"

/// Size 0x10.
typedef struct cmpConfigSliderValue_tag
{
    u8 unk0[8]; ///< 0x0
    s32 value; ///< 0x8
    s32 lastValue; ///< 0xC
} cmpConfigSliderValue;
SIZE_ASSERT(cmpConfigSliderValue, 16);
OFFSET_ASSERT(cmpConfigSliderValue, unk0, 0);
OFFSET_ASSERT(cmpConfigSliderValue, value, 8);
OFFSET_ASSERT(cmpConfigSliderValue, lastValue, 12);

/// Size 0x40.
typedef struct cmpDrawFadeState_tag
{
    u8 flags; ///< 0x0
    u8 unk1[3]; ///< 0x1
    f32 timeCur; ///< 0x4
    f32 timeFrom; ///< 0x8
    f32 timeLen; ///< 0xC
    f32 blendCur; ///< 0x10
    f32 blendFrom; ///< 0x14
    f32 blendTo; ///< 0x18
    f32 alphaCur; ///< 0x1C
    f32 alphaFrom; ///< 0x20
    f32 alphaTo; ///< 0x24
    u8 unk28[8]; ///< 0x28
    f32 tickCur; ///< 0x30
    f32 tickFrom; ///< 0x34
    f32 tickLen; ///< 0x38
    f32 alpha; ///< 0x3C
} cmpDrawFadeState;
SIZE_ASSERT(cmpDrawFadeState, 64);
OFFSET_ASSERT(cmpDrawFadeState, flags, 0);
OFFSET_ASSERT(cmpDrawFadeState, unk1, 1);
OFFSET_ASSERT(cmpDrawFadeState, timeCur, 4);
OFFSET_ASSERT(cmpDrawFadeState, timeFrom, 8);
OFFSET_ASSERT(cmpDrawFadeState, timeLen, 12);
OFFSET_ASSERT(cmpDrawFadeState, blendCur, 16);
OFFSET_ASSERT(cmpDrawFadeState, blendFrom, 20);
OFFSET_ASSERT(cmpDrawFadeState, blendTo, 24);
OFFSET_ASSERT(cmpDrawFadeState, alphaCur, 28);
OFFSET_ASSERT(cmpDrawFadeState, alphaFrom, 32);
OFFSET_ASSERT(cmpDrawFadeState, alphaTo, 36);
OFFSET_ASSERT(cmpDrawFadeState, unk28, 40);
OFFSET_ASSERT(cmpDrawFadeState, tickCur, 48);
OFFSET_ASSERT(cmpDrawFadeState, tickFrom, 52);
OFFSET_ASSERT(cmpDrawFadeState, tickLen, 56);
OFFSET_ASSERT(cmpDrawFadeState, alpha, 60);

/// Size 0x1124.
typedef struct cmpDrawFrameState_tag
{
    u8 unk0[3968]; ///< 0x0
    s32 mode; ///< 0xF80
    f32 offX; ///< 0xF84
    f32 offY; ///< 0xF88
    f32 offScale; ///< 0xF8C
    s32 quadMode; ///< 0xF90
    f32 unkf94; ///< 0xF94
    u8 unkf98[160]; ///< 0xF98
    s32 unk1038; ///< 0x1038
    s32 unk103c; ///< 0x103C
    f32 unk1040; ///< 0x1040
    f32 unk1044; ///< 0x1044
    f32 unk1048; ///< 0x1048
    cmpDrawQuadParamSet quadParamSet; ///< 0x104C
    u8 unk10e4[36]; ///< 0x10E4
    f32 timeCur; ///< 0x1108
    f32 timeLen; ///< 0x110C
    f32 shiftX; ///< 0x1110
    f32 shiftY; ///< 0x1114
    f32 shiftScale; ///< 0x1118
    f32 rotSpeed; ///< 0x111C
    f32 rotAngle; ///< 0x1120
} cmpDrawFrameState;
SIZE_ASSERT(cmpDrawFrameState, 4388);
OFFSET_ASSERT(cmpDrawFrameState, unk0, 0);
OFFSET_ASSERT(cmpDrawFrameState, mode, 3968);
OFFSET_ASSERT(cmpDrawFrameState, offX, 3972);
OFFSET_ASSERT(cmpDrawFrameState, offY, 3976);
OFFSET_ASSERT(cmpDrawFrameState, offScale, 3980);
OFFSET_ASSERT(cmpDrawFrameState, quadMode, 3984);
OFFSET_ASSERT(cmpDrawFrameState, unkf94, 3988);
OFFSET_ASSERT(cmpDrawFrameState, unkf98, 3992);
OFFSET_ASSERT(cmpDrawFrameState, unk1038, 4152);
OFFSET_ASSERT(cmpDrawFrameState, unk103c, 4156);
OFFSET_ASSERT(cmpDrawFrameState, unk1040, 4160);
OFFSET_ASSERT(cmpDrawFrameState, unk1044, 4164);
OFFSET_ASSERT(cmpDrawFrameState, unk1048, 4168);
OFFSET_ASSERT(cmpDrawFrameState, quadParamSet, 4172);
OFFSET_ASSERT(cmpDrawFrameState, unk10e4, 4324);
OFFSET_ASSERT(cmpDrawFrameState, timeCur, 4360);
OFFSET_ASSERT(cmpDrawFrameState, timeLen, 4364);
OFFSET_ASSERT(cmpDrawFrameState, shiftX, 4368);
OFFSET_ASSERT(cmpDrawFrameState, shiftY, 4372);
OFFSET_ASSERT(cmpDrawFrameState, shiftScale, 4376);
OFFSET_ASSERT(cmpDrawFrameState, rotSpeed, 4380);
OFFSET_ASSERT(cmpDrawFrameState, rotAngle, 4384);

/// Size 0x1A8.
typedef struct cmpDrawIconParam_tag
{
    u8 flags; ///< 0x0
    u8 unk1[11]; ///< 0x1
    s16 sizeA; ///< 0xC
    s16 sizeB; ///< 0xE
    s16 sizeC; ///< 0x10
    s16 sizeD; ///< 0x12
    s16 sizeE; ///< 0x14
    u8 unk16[10]; ///< 0x16
    s16 useA; ///< 0x20
    s16 useB; ///< 0x22
    s16 useC; ///< 0x24
    s16 useD; ///< 0x26
    s16 useE; ///< 0x28
    u8 unk2a[6]; ///< 0x2A
    s64 pSpr; ///< 0x30
    u8 unk38[52]; ///< 0x38
    f32 posX; ///< 0x6C
    f32 posY; ///< 0x70
    u8 unk74[188]; ///< 0x74
    f32 shiftX; ///< 0x130
    f32 shiftY; ///< 0x134
    f32 baseX; ///< 0x138
    f32 baseY; ///< 0x13C
    f32 tileW; ///< 0x140
    f32 tileH; ///< 0x144
    f32 blend; ///< 0x148
    u8 alpha; ///< 0x14C
    u8 unk14d[79]; ///< 0x14D
    f32 scale; ///< 0x19C
    u8 visible; ///< 0x1A0
    u8 pad_1a1[7]; ///< 0x1A1
} cmpDrawIconParam;
SIZE_ASSERT(cmpDrawIconParam, 424);
OFFSET_ASSERT(cmpDrawIconParam, flags, 0);
OFFSET_ASSERT(cmpDrawIconParam, unk1, 1);
OFFSET_ASSERT(cmpDrawIconParam, sizeA, 12);
OFFSET_ASSERT(cmpDrawIconParam, sizeB, 14);
OFFSET_ASSERT(cmpDrawIconParam, sizeC, 16);
OFFSET_ASSERT(cmpDrawIconParam, sizeD, 18);
OFFSET_ASSERT(cmpDrawIconParam, sizeE, 20);
OFFSET_ASSERT(cmpDrawIconParam, unk16, 22);
OFFSET_ASSERT(cmpDrawIconParam, useA, 32);
OFFSET_ASSERT(cmpDrawIconParam, useB, 34);
OFFSET_ASSERT(cmpDrawIconParam, useC, 36);
OFFSET_ASSERT(cmpDrawIconParam, useD, 38);
OFFSET_ASSERT(cmpDrawIconParam, useE, 40);
OFFSET_ASSERT(cmpDrawIconParam, unk2a, 42);
OFFSET_ASSERT(cmpDrawIconParam, pSpr, 48);
OFFSET_ASSERT(cmpDrawIconParam, unk38, 56);
OFFSET_ASSERT(cmpDrawIconParam, posX, 108);
OFFSET_ASSERT(cmpDrawIconParam, posY, 112);
OFFSET_ASSERT(cmpDrawIconParam, unk74, 116);
OFFSET_ASSERT(cmpDrawIconParam, shiftX, 304);
OFFSET_ASSERT(cmpDrawIconParam, shiftY, 308);
OFFSET_ASSERT(cmpDrawIconParam, baseX, 312);
OFFSET_ASSERT(cmpDrawIconParam, baseY, 316);
OFFSET_ASSERT(cmpDrawIconParam, tileW, 320);
OFFSET_ASSERT(cmpDrawIconParam, tileH, 324);
OFFSET_ASSERT(cmpDrawIconParam, blend, 328);
OFFSET_ASSERT(cmpDrawIconParam, alpha, 332);
OFFSET_ASSERT(cmpDrawIconParam, unk14d, 333);
OFFSET_ASSERT(cmpDrawIconParam, scale, 412);
OFFSET_ASSERT(cmpDrawIconParam, visible, 416);

/// Size 0x208.
typedef struct cmpDrawPanelState_tag
{
    u8 unk0[492]; ///< 0x0
    s16 mode; ///< 0x1EC
    u8 unk1ee[10]; ///< 0x1EE
    f32 baseX; ///< 0x1F8
    f32 baseY; ///< 0x1FC
    f32 trailX; ///< 0x200
    f32 trailY; ///< 0x204
} cmpDrawPanelState;
SIZE_ASSERT(cmpDrawPanelState, 520);
OFFSET_ASSERT(cmpDrawPanelState, unk0, 0);
OFFSET_ASSERT(cmpDrawPanelState, mode, 492);
OFFSET_ASSERT(cmpDrawPanelState, unk1ee, 494);
OFFSET_ASSERT(cmpDrawPanelState, baseX, 504);
OFFSET_ASSERT(cmpDrawPanelState, baseY, 508);
OFFSET_ASSERT(cmpDrawPanelState, trailX, 512);
OFFSET_ASSERT(cmpDrawPanelState, trailY, 516);

/// Size 0x1A4.
typedef struct cmpEquipListWork_tag
{
    u8 flags; ///< 0x0
    u8 modeFlags; ///< 0x1
    u8 unk2[10]; ///< 0x2
    s16 posA; ///< 0xC
    s16 posB; ///< 0xE
    s16 posC; ///< 0x10
    s16 posD; ///< 0x12
    s16 posE; ///< 0x14
    s16 limitA; ///< 0x16
    s16 limitB; ///< 0x18
    s16 limitC; ///< 0x1A
    s16 limitD; ///< 0x1C
    s16 limitE; ///< 0x1E
    s16 hasA; ///< 0x20
    s16 hasB; ///< 0x22
    s16 hasC; ///< 0x24
    s16 hasD; ///< 0x26
    s16 hasE; ///< 0x28
    u8 unk2a[50]; ///< 0x2A
    f32 posX; ///< 0x5C
    f32 posY; ///< 0x60
    f32 depth; ///< 0x64
    u8 tint; ///< 0x68
    u8 unk69[3]; ///< 0x69
    f32 drawX; ///< 0x6C
    f32 drawY; ///< 0x70
    f32 scaleA; ///< 0x74
    f32 scaleB; ///< 0x78
    u8 alpha; ///< 0x7C
    u8 unk7d[3]; ///< 0x7D
    f32 rate; ///< 0x80
    u8 unk84[40]; ///< 0x84
    u8 alphaFade; ///< 0xAC
    s8 blendAlpha; ///< 0xAD
    u8 locked; ///< 0xAE
    u8 marked; ///< 0xAF
    f32 duration; ///< 0xB0
    u8 unkb4[84]; ///< 0xB4
    f32 animParam; ///< 0x108
    u8 unk10c[32]; ///< 0x10C
    s8 blendA; ///< 0x12C
    s8 blendB; ///< 0x12D
    u8 unk12e[31]; ///< 0x12E
    u8 selected; ///< 0x14D
    u8 unk14e[2]; ///< 0x14E
    f32 timerA; ///< 0x150
    f32 timerB; ///< 0x154
    u8 pending; ///< 0x158
    u8 unk159[51]; ///< 0x159
    s16 counter; ///< 0x18C
    u8 unk18e[2]; ///< 0x18E
    f32 moveVal; ///< 0x190
    f32 moveFrom; ///< 0x194
    f32 moveTo; ///< 0x198
    s32 moveScale; ///< 0x19C
    u8 moveState; ///< 0x1A0
    u8 pad_1a1[3]; ///< 0x1A1
} cmpEquipListWork;
SIZE_ASSERT(cmpEquipListWork, 420);
OFFSET_ASSERT(cmpEquipListWork, flags, 0);
OFFSET_ASSERT(cmpEquipListWork, modeFlags, 1);
OFFSET_ASSERT(cmpEquipListWork, unk2, 2);
OFFSET_ASSERT(cmpEquipListWork, posA, 12);
OFFSET_ASSERT(cmpEquipListWork, posB, 14);
OFFSET_ASSERT(cmpEquipListWork, posC, 16);
OFFSET_ASSERT(cmpEquipListWork, posD, 18);
OFFSET_ASSERT(cmpEquipListWork, posE, 20);
OFFSET_ASSERT(cmpEquipListWork, limitA, 22);
OFFSET_ASSERT(cmpEquipListWork, limitB, 24);
OFFSET_ASSERT(cmpEquipListWork, limitC, 26);
OFFSET_ASSERT(cmpEquipListWork, limitD, 28);
OFFSET_ASSERT(cmpEquipListWork, limitE, 30);
OFFSET_ASSERT(cmpEquipListWork, hasA, 32);
OFFSET_ASSERT(cmpEquipListWork, hasB, 34);
OFFSET_ASSERT(cmpEquipListWork, hasC, 36);
OFFSET_ASSERT(cmpEquipListWork, hasD, 38);
OFFSET_ASSERT(cmpEquipListWork, hasE, 40);
OFFSET_ASSERT(cmpEquipListWork, unk2a, 42);
OFFSET_ASSERT(cmpEquipListWork, posX, 92);
OFFSET_ASSERT(cmpEquipListWork, posY, 96);
OFFSET_ASSERT(cmpEquipListWork, depth, 100);
OFFSET_ASSERT(cmpEquipListWork, tint, 104);
OFFSET_ASSERT(cmpEquipListWork, unk69, 105);
OFFSET_ASSERT(cmpEquipListWork, drawX, 108);
OFFSET_ASSERT(cmpEquipListWork, drawY, 112);
OFFSET_ASSERT(cmpEquipListWork, scaleA, 116);
OFFSET_ASSERT(cmpEquipListWork, scaleB, 120);
OFFSET_ASSERT(cmpEquipListWork, alpha, 124);
OFFSET_ASSERT(cmpEquipListWork, unk7d, 125);
OFFSET_ASSERT(cmpEquipListWork, rate, 128);
OFFSET_ASSERT(cmpEquipListWork, unk84, 132);
OFFSET_ASSERT(cmpEquipListWork, alphaFade, 172);
OFFSET_ASSERT(cmpEquipListWork, blendAlpha, 173);
OFFSET_ASSERT(cmpEquipListWork, locked, 174);
OFFSET_ASSERT(cmpEquipListWork, marked, 175);
OFFSET_ASSERT(cmpEquipListWork, duration, 176);
OFFSET_ASSERT(cmpEquipListWork, unkb4, 180);
OFFSET_ASSERT(cmpEquipListWork, animParam, 264);
OFFSET_ASSERT(cmpEquipListWork, unk10c, 268);
OFFSET_ASSERT(cmpEquipListWork, blendA, 300);
OFFSET_ASSERT(cmpEquipListWork, blendB, 301);
OFFSET_ASSERT(cmpEquipListWork, unk12e, 302);
OFFSET_ASSERT(cmpEquipListWork, selected, 333);
OFFSET_ASSERT(cmpEquipListWork, unk14e, 334);
OFFSET_ASSERT(cmpEquipListWork, timerA, 336);
OFFSET_ASSERT(cmpEquipListWork, timerB, 340);
OFFSET_ASSERT(cmpEquipListWork, pending, 344);
OFFSET_ASSERT(cmpEquipListWork, unk159, 345);
OFFSET_ASSERT(cmpEquipListWork, counter, 396);
OFFSET_ASSERT(cmpEquipListWork, unk18e, 398);
OFFSET_ASSERT(cmpEquipListWork, moveVal, 400);
OFFSET_ASSERT(cmpEquipListWork, moveFrom, 404);
OFFSET_ASSERT(cmpEquipListWork, moveTo, 408);
OFFSET_ASSERT(cmpEquipListWork, moveScale, 412);
OFFSET_ASSERT(cmpEquipListWork, moveState, 416);

/// Size 0x28.
typedef struct cmpMenuItem_tag
{
    u8 unk0[8]; ///< 0x0
    s16 state; ///< 0x8
    u8 unka[14]; ///< 0xA
    s64 pName; ///< 0x18
    u8 itemId; ///< 0x20
    u8 unk21[7]; ///< 0x21
} cmpMenuItem;
SIZE_ASSERT(cmpMenuItem, 40);
OFFSET_ASSERT(cmpMenuItem, unk0, 0);
OFFSET_ASSERT(cmpMenuItem, state, 8);
OFFSET_ASSERT(cmpMenuItem, unka, 10);
OFFSET_ASSERT(cmpMenuItem, pName, 24);
OFFSET_ASSERT(cmpMenuItem, itemId, 32);
OFFSET_ASSERT(cmpMenuItem, unk21, 33);

/// Size 0x5.
typedef struct cmpStatusFlagWork_tag
{
    u8 isActive; ///< 0x0
    u8 isLocked; ///< 0x1
    u8 isHidden; ///< 0x2
    u8 isSelected; ///< 0x3
    u8 isFocused; ///< 0x4
} cmpStatusFlagWork;
SIZE_ASSERT(cmpStatusFlagWork, 5);
OFFSET_ASSERT(cmpStatusFlagWork, isActive, 0);
OFFSET_ASSERT(cmpStatusFlagWork, isLocked, 1);
OFFSET_ASSERT(cmpStatusFlagWork, isHidden, 2);
OFFSET_ASSERT(cmpStatusFlagWork, isSelected, 3);
OFFSET_ASSERT(cmpStatusFlagWork, isFocused, 4);

/// Size 0x10.
typedef struct cmpStatusRectWork_tag
{
    s16 flagD; ///< 0x0
    s16 mode; ///< 0x2
    s16 flagA; ///< 0x4
    s16 flagB; ///< 0x6
    s16 flagC; ///< 0x8
    u8 unka[6]; ///< 0xA
} cmpStatusRectWork;
SIZE_ASSERT(cmpStatusRectWork, 16);
OFFSET_ASSERT(cmpStatusRectWork, flagD, 0);
OFFSET_ASSERT(cmpStatusRectWork, mode, 2);
OFFSET_ASSERT(cmpStatusRectWork, flagA, 4);
OFFSET_ASSERT(cmpStatusRectWork, flagB, 6);
OFFSET_ASSERT(cmpStatusRectWork, flagC, 8);
OFFSET_ASSERT(cmpStatusRectWork, unka, 10);

#ifdef __cplusplus
extern "C" {
#endif
void cmpDrawFadeUpdate(cmpDrawFadeState *pFade);
void cmpDrawPanelRender(cmpDrawPanelState *a0, u16 a1, u32 a3, u8 a4, char a5, char a6, f64 a7, f32 a8, f32 a9);
f32 cmpStatusPanelDraw(u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u8 a6, u16 a7, u16 a8, long double a9, long double a10, long double a11, long double a12, f32 a13, f32 a14, f32 a15, f32 a16, s64 a17, char a18, char a19, f32 a20, f32 a21);
void cmpDrawFrameRender(cmpDrawFrameState *a0, u8 a1, u8 a2, long double a3);
s64 cmpDrawEffectSprRender(s32 a0, u8 a1, u8 a2, u8 a3, s16 a4, s32 a5, s16 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14);
void cmpMenuItemDraw(u8 a0, u8 a1, cmpMenuItem *a2, s32 a3, char a4, f32 a5, f32 a6, cmpConfigSliderValue *a7, f32 a8);
f32 cmpDrawNumber3Render(u8 a0, u32 a1, f32 a2, f32 a3, f32 a4, s64 a5, char a6);
void cmpStatusDraw(u32 a0, u32 a1, u8 a2, u16 a3, u16 a4, f32 a5, f32 a6, long double a7, f32 a8, f32 a9);
f32 cmpDrawNumber3Alt(u32 a0, u32 a1, u8 a2, u16 a3, f32 a4, f32 a5, f32 a6, f32 a7);
f32 cmpDrawStatBoxRender(u8 a0, u16 a1, u16 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, f32 a8, f32 a9, long double a10);
f64 cmpDrawNumber3Small(s64 a1, s64 a2, s64 a3, s64 a4, f32 a5, f32 a6);
f64 cmpDrawNumber3Plain(s64 a1, s64 a2, s64 a3, s64 a4, f32 a5, f32 a6);
void cmpDrawStatBoxGauge(u32 a0, u32 a1, u8 a2, u16 a3, u16 a4, f32 a5, f32 a6, f32 a7);
f32 cmpDrawStatBoxPlainRender(u8 a0, u16 a1, u16 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, f32 a8, f32 a9);
void cmpStatusPageDraw(u8 a0, f32 a1, f32 a2, f32 a3, f32 a4, long double a5);
void cmpStatusPentagonDraw(void *a0, u8 a1, cmpStatusRectWork *a2, cmpStatusFlagWork *a3, long double a4, long double a5, f32 a6, long double a7, f32 a8);
void cmpStatBoxCalcRankPoints(s64 a0, void *a1);
void cmpDrawCountBadgeRender(s32 a0, u8 a1, u8 a2, u8 a3, u8 a4, f32 a5, f32 a6, f32 a7);
s64 cmpNumberDraw(s32 a0, u8 a1, u8 a2, u8 a3, s32 a4, f32 a5, f32 a6);
s64 royalCampPointupSpdUpdate(gfdTask *a1, __n128 a2) HIDDEN;
s64 cmpPanelSearchTaskExit(gfdTask *a0) HIDDEN;
void cmpEquipListDraw(s64 a0, cmpEquipListWork *a1) HIDDEN;
void cmpDrawIconRender(s64 a0, cmpDrawIconParam *a1) HIDDEN;
extern u32 cmpStatusPentagonColors[2] HIDDEN;
extern cmpItemSprLayoutEntry CMP_SLOT_GLOW_PARAMS HIDDEN;
extern u8 cmpRootFlagBytes[8] HIDDEN;
extern u32 cmpRootSpriteIds[10] HIDDEN;
extern f32 cmpFrameOverlayQuadUv[8] HIDDEN;
#ifdef __cplusplus
}
#endif
