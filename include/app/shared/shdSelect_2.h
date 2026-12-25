#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/camera/btlCamera.h"
#include "app/shared/shdPersona.h"

/// Size 0x8.
typedef struct shdSelectColorIndex_tag
{
    s32 index; ///< 0x0
    u8 unk4[4]; ///< 0x4
} shdSelectColorIndex;
SIZE_ASSERT(shdSelectColorIndex, 8);
OFFSET_ASSERT(shdSelectColorIndex, index, 0);
OFFSET_ASSERT(shdSelectColorIndex, unk4, 4);

/// Size 0x988.
typedef struct shdSelectDrawParam_tag
{
    u8 flags; ///< 0x0
    u8 unk1[1]; ///< 0x1
    s16 count; ///< 0x2
    s16 layoutIndex; ///< 0x4
    u8 unk6[10]; ///< 0x6
    s32 cursor; ///< 0x10
    s32 rowCount; ///< 0x14
    f32 posX; ///< 0x18
    f32 posY; ///< 0x1C
    s16 startIndex; ///< 0x20
    s16 subIndex; ///< 0x22
    s16 length; ///< 0x24
    u8 unk26[6]; ///< 0x26
    f32 offsetX; ///< 0x2C
    _C3AD596546F8B2B617B3DDAC6587CCD2 offsetY; ///< 0x30
    shdSelectColorIndex colorIndex; ///< 0x34
    u8 unk3c[180]; ///< 0x3C
    s32 pending; ///< 0xF0
    f32 rateTimer; ///< 0xF4
    _4E71D63C2E7C212AB9418F9925A6CB5A offset; ///< 0xF8
    s32 itemIndex; ///< 0x100
    u8 unk104[32]; ///< 0x104
    f32 fadeIn; ///< 0x124
    f32 fadeOut; ///< 0x128
    f32 moveX; ///< 0x12C
    f32 moveY; ///< 0x130
    f32 originX; ///< 0x134
    f32 originY; ///< 0x138
    f32 sizeX; ///< 0x13C
    f32 sizeY; ///< 0x140
    f32 angle; ///< 0x144
    u8 unk148[80]; ///< 0x148
    f32 tweenTime; ///< 0x198
    u8 unk19c[796]; ///< 0x19C
    shdSelectColor colorEntry; ///< 0x4B8
    u8 unk4c0[768]; ///< 0x4C0
    u8 enabled; ///< 0x7C0
    u8 unk7c1[15]; ///< 0x7C1
    f32 shiftX; ///< 0x7D0
    u8 unk7d4[8]; ///< 0x7D4
    f32 shiftY; ///< 0x7DC
    u8 unk7e0[8]; ///< 0x7E0
    f32 speedX; ///< 0x7E8
    u8 unk7ec[24]; ///< 0x7EC
    f32 speedY; ///< 0x804
    u8 unk808[8]; ///< 0x808
    f32 fadeDelay; ///< 0x810
    u8 unk814[8]; ///< 0x814
    u8 isEnabled; ///< 0x81C
    u8 unk81d[15]; ///< 0x81D
    f32 rowOffsetX; ///< 0x82C
    u8 unk830[8]; ///< 0x830
    f32 rowOffsetY; ///< 0x838
    u8 unk83c[8]; ///< 0x83C
    f32 angleOffset; ///< 0x844
    u8 unk848[8]; ///< 0x848
    u8 mode; ///< 0x850
    u8 unk851[15]; ///< 0x851
    f32 scaleX; ///< 0x860
    u8 unk864[8]; ///< 0x864
    f32 scaleY; ///< 0x86C
    u8 unk870[8]; ///< 0x870
    u8 callbackEnabled; ///< 0x878
    u8 unk879[15]; ///< 0x879
    f32 textX; ///< 0x888
    u8 unk88c[8]; ///< 0x88C
    f32 textY; ///< 0x894
    u8 unk898[8]; ///< 0x898
    f32 rotAngle; ///< 0x8A0
    u8 unk8a4[8]; ///< 0x8A4
    u8 alpha; ///< 0x8AC
    u8 unk8ad[15]; ///< 0x8AD
    f32 rateScale; ///< 0x8BC
    u8 unk8c0[8]; ///< 0x8C0
    f32 rateStep; ///< 0x8C8
    u8 unk8cc[8]; ///< 0x8CC
    u8 isExtra; ///< 0x8D4
    u8 unk8d5[15]; ///< 0x8D5
    f32 marginX; ///< 0x8E4
    u8 unk8e8[8]; ///< 0x8E8
    f32 marginY; ///< 0x8F0
    u8 unk8f4[8]; ///< 0x8F4
    f32 lineSpacing; ///< 0x8FC
    u8 unk900[24]; ///< 0x900
    f32 gapX; ///< 0x918
    u8 unk91c[8]; ///< 0x91C
    f32 gapY; ///< 0x924
    u8 unk928[8]; ///< 0x928
    s32 slot; ///< 0x930
    _C3AD596546F8B2B617B3DDAC6587CCD2 phase; ///< 0x934
    f32 blendX; ///< 0x938
    f32 blendY; ///< 0x93C
    s64 pSpr; ///< 0x940
    u8 unk948[8]; ///< 0x948
    s64 pItemTable; ///< 0x950
    s64 pUserData; ///< 0x958
    s64 updateFn; ///< 0x960
    s64 drawFn; ///< 0x968
    s64 animFn; ///< 0x970
    s64 callback; ///< 0x978
    s64 pContext; ///< 0x980
} shdSelectDrawParam;
SIZE_ASSERT(shdSelectDrawParam, 2440);
OFFSET_ASSERT(shdSelectDrawParam, flags, 0);
OFFSET_ASSERT(shdSelectDrawParam, unk1, 1);
OFFSET_ASSERT(shdSelectDrawParam, count, 2);
OFFSET_ASSERT(shdSelectDrawParam, layoutIndex, 4);
OFFSET_ASSERT(shdSelectDrawParam, unk6, 6);
OFFSET_ASSERT(shdSelectDrawParam, cursor, 16);
OFFSET_ASSERT(shdSelectDrawParam, rowCount, 20);
OFFSET_ASSERT(shdSelectDrawParam, posX, 24);
OFFSET_ASSERT(shdSelectDrawParam, posY, 28);
OFFSET_ASSERT(shdSelectDrawParam, startIndex, 32);
OFFSET_ASSERT(shdSelectDrawParam, subIndex, 34);
OFFSET_ASSERT(shdSelectDrawParam, length, 36);
OFFSET_ASSERT(shdSelectDrawParam, unk26, 38);
OFFSET_ASSERT(shdSelectDrawParam, offsetX, 44);
OFFSET_ASSERT(shdSelectDrawParam, offsetY, 48);
OFFSET_ASSERT(shdSelectDrawParam, colorIndex, 52);
OFFSET_ASSERT(shdSelectDrawParam, unk3c, 60);
OFFSET_ASSERT(shdSelectDrawParam, pending, 240);
OFFSET_ASSERT(shdSelectDrawParam, rateTimer, 244);
OFFSET_ASSERT(shdSelectDrawParam, offset, 248);
OFFSET_ASSERT(shdSelectDrawParam, itemIndex, 256);
OFFSET_ASSERT(shdSelectDrawParam, unk104, 260);
OFFSET_ASSERT(shdSelectDrawParam, fadeIn, 292);
OFFSET_ASSERT(shdSelectDrawParam, fadeOut, 296);
OFFSET_ASSERT(shdSelectDrawParam, moveX, 300);
OFFSET_ASSERT(shdSelectDrawParam, moveY, 304);
OFFSET_ASSERT(shdSelectDrawParam, originX, 308);
OFFSET_ASSERT(shdSelectDrawParam, originY, 312);
OFFSET_ASSERT(shdSelectDrawParam, sizeX, 316);
OFFSET_ASSERT(shdSelectDrawParam, sizeY, 320);
OFFSET_ASSERT(shdSelectDrawParam, angle, 324);
OFFSET_ASSERT(shdSelectDrawParam, unk148, 328);
OFFSET_ASSERT(shdSelectDrawParam, tweenTime, 408);
OFFSET_ASSERT(shdSelectDrawParam, unk19c, 412);
OFFSET_ASSERT(shdSelectDrawParam, colorEntry, 1208);
OFFSET_ASSERT(shdSelectDrawParam, unk4c0, 1216);
OFFSET_ASSERT(shdSelectDrawParam, enabled, 1984);
OFFSET_ASSERT(shdSelectDrawParam, unk7c1, 1985);
OFFSET_ASSERT(shdSelectDrawParam, shiftX, 2000);
OFFSET_ASSERT(shdSelectDrawParam, unk7d4, 2004);
OFFSET_ASSERT(shdSelectDrawParam, shiftY, 2012);
OFFSET_ASSERT(shdSelectDrawParam, unk7e0, 2016);
OFFSET_ASSERT(shdSelectDrawParam, speedX, 2024);
OFFSET_ASSERT(shdSelectDrawParam, unk7ec, 2028);
OFFSET_ASSERT(shdSelectDrawParam, speedY, 2052);
OFFSET_ASSERT(shdSelectDrawParam, unk808, 2056);
OFFSET_ASSERT(shdSelectDrawParam, fadeDelay, 2064);
OFFSET_ASSERT(shdSelectDrawParam, unk814, 2068);
OFFSET_ASSERT(shdSelectDrawParam, isEnabled, 2076);
OFFSET_ASSERT(shdSelectDrawParam, unk81d, 2077);
OFFSET_ASSERT(shdSelectDrawParam, rowOffsetX, 2092);
OFFSET_ASSERT(shdSelectDrawParam, unk830, 2096);
OFFSET_ASSERT(shdSelectDrawParam, rowOffsetY, 2104);
OFFSET_ASSERT(shdSelectDrawParam, unk83c, 2108);
OFFSET_ASSERT(shdSelectDrawParam, angleOffset, 2116);
OFFSET_ASSERT(shdSelectDrawParam, unk848, 2120);
OFFSET_ASSERT(shdSelectDrawParam, mode, 2128);
OFFSET_ASSERT(shdSelectDrawParam, unk851, 2129);
OFFSET_ASSERT(shdSelectDrawParam, scaleX, 2144);
OFFSET_ASSERT(shdSelectDrawParam, unk864, 2148);
OFFSET_ASSERT(shdSelectDrawParam, scaleY, 2156);
OFFSET_ASSERT(shdSelectDrawParam, unk870, 2160);
OFFSET_ASSERT(shdSelectDrawParam, callbackEnabled, 2168);
OFFSET_ASSERT(shdSelectDrawParam, unk879, 2169);
OFFSET_ASSERT(shdSelectDrawParam, textX, 2184);
OFFSET_ASSERT(shdSelectDrawParam, unk88c, 2188);
OFFSET_ASSERT(shdSelectDrawParam, textY, 2196);
OFFSET_ASSERT(shdSelectDrawParam, unk898, 2200);
OFFSET_ASSERT(shdSelectDrawParam, rotAngle, 2208);
OFFSET_ASSERT(shdSelectDrawParam, unk8a4, 2212);
OFFSET_ASSERT(shdSelectDrawParam, alpha, 2220);
OFFSET_ASSERT(shdSelectDrawParam, unk8ad, 2221);
OFFSET_ASSERT(shdSelectDrawParam, rateScale, 2236);
OFFSET_ASSERT(shdSelectDrawParam, unk8c0, 2240);
OFFSET_ASSERT(shdSelectDrawParam, rateStep, 2248);
OFFSET_ASSERT(shdSelectDrawParam, unk8cc, 2252);
OFFSET_ASSERT(shdSelectDrawParam, isExtra, 2260);
OFFSET_ASSERT(shdSelectDrawParam, unk8d5, 2261);
OFFSET_ASSERT(shdSelectDrawParam, marginX, 2276);
OFFSET_ASSERT(shdSelectDrawParam, unk8e8, 2280);
OFFSET_ASSERT(shdSelectDrawParam, marginY, 2288);
OFFSET_ASSERT(shdSelectDrawParam, unk8f4, 2292);
OFFSET_ASSERT(shdSelectDrawParam, lineSpacing, 2300);
OFFSET_ASSERT(shdSelectDrawParam, unk900, 2304);
OFFSET_ASSERT(shdSelectDrawParam, gapX, 2328);
OFFSET_ASSERT(shdSelectDrawParam, unk91c, 2332);
OFFSET_ASSERT(shdSelectDrawParam, gapY, 2340);
OFFSET_ASSERT(shdSelectDrawParam, unk928, 2344);
OFFSET_ASSERT(shdSelectDrawParam, slot, 2352);
OFFSET_ASSERT(shdSelectDrawParam, phase, 2356);
OFFSET_ASSERT(shdSelectDrawParam, blendX, 2360);
OFFSET_ASSERT(shdSelectDrawParam, blendY, 2364);
OFFSET_ASSERT(shdSelectDrawParam, pSpr, 2368);
OFFSET_ASSERT(shdSelectDrawParam, unk948, 2376);
OFFSET_ASSERT(shdSelectDrawParam, pItemTable, 2384);
OFFSET_ASSERT(shdSelectDrawParam, pUserData, 2392);
OFFSET_ASSERT(shdSelectDrawParam, updateFn, 2400);
OFFSET_ASSERT(shdSelectDrawParam, drawFn, 2408);
OFFSET_ASSERT(shdSelectDrawParam, animFn, 2416);
OFFSET_ASSERT(shdSelectDrawParam, callback, 2424);
OFFSET_ASSERT(shdSelectDrawParam, pContext, 2432);

/// Size 0x20.
typedef struct shdSelectListAllocatorState_tag
{
    u8 unk0[24]; ///< 0x0
    s64 releaseFn; ///< 0x18
} shdSelectListAllocatorState;
SIZE_ASSERT(shdSelectListAllocatorState, 32);
OFFSET_ASSERT(shdSelectListAllocatorState, unk0, 0);
OFFSET_ASSERT(shdSelectListAllocatorState, releaseFn, 24);

/// Size 0x8.
typedef struct shdSelectListAllocator_tag
{
    shdSelectListAllocatorState *pState; ///< 0x0
} shdSelectListAllocator;
SIZE_ASSERT(shdSelectListAllocator, 8);
OFFSET_ASSERT(shdSelectListAllocator, pState, 0);

/// Size 0x48.
typedef struct shdSelectListObject_tag
{
    s64 pVtable; ///< 0x0
    shdSelectListOwner *pOwner; ///< 0x8
    s64 pRefObj; ///< 0x10
    s64 pRefItem; ///< 0x18
    s32 state; ///< 0x20
    u8 unk24[4]; ///< 0x24
    shdSelectListAllocator *pAllocator; ///< 0x28
    s64 pRefSel; ///< 0x30
    s64 pRefOwner; ///< 0x38
    s64 pRefList; ///< 0x40
} shdSelectListObject;
SIZE_ASSERT(shdSelectListObject, 72);
OFFSET_ASSERT(shdSelectListObject, pVtable, 0);
OFFSET_ASSERT(shdSelectListObject, pOwner, 8);
OFFSET_ASSERT(shdSelectListObject, pRefObj, 16);
OFFSET_ASSERT(shdSelectListObject, pRefItem, 24);
OFFSET_ASSERT(shdSelectListObject, state, 32);
OFFSET_ASSERT(shdSelectListObject, unk24, 36);
OFFSET_ASSERT(shdSelectListObject, pAllocator, 40);
OFFSET_ASSERT(shdSelectListObject, pRefSel, 48);
OFFSET_ASSERT(shdSelectListObject, pRefOwner, 56);
OFFSET_ASSERT(shdSelectListObject, pRefList, 64);

/// Size 0x20.
typedef struct shdSelectListOwnerState_tag
{
    u8 unk0[24]; ///< 0x0
    s64 notifyFn; ///< 0x18
} shdSelectListOwnerState;
SIZE_ASSERT(shdSelectListOwnerState, 32);
OFFSET_ASSERT(shdSelectListOwnerState, unk0, 0);
OFFSET_ASSERT(shdSelectListOwnerState, notifyFn, 24);

/// Size 0x8.
typedef struct shdSelectListOwner_tag
{
    shdSelectListOwnerState *pState; ///< 0x0
} shdSelectListOwner;
SIZE_ASSERT(shdSelectListOwner, 8);
OFFSET_ASSERT(shdSelectListOwner, pState, 0);

#ifdef __cplusplus
extern "C" {
#endif
s64 shdSelectMenuGetTypeData(void);
u32 *shdSelectListDestruct(shdSelectListObject *a0);
s64 shdSelectListDestroy(shdSelectListObject *a0);
s64 shdSelectCursorGetTypeData(void);
void shdSelectDraw(s64 a0, shdSelectDrawParam *a1) HIDDEN;
extern f32 shdSelectBlendRates[8] HIDDEN;
extern s64 shdSelectListVtable[2];
extern f32 shdSelectLayoutTable[32] HIDDEN;
#ifdef __cplusplus
}
#endif
