#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/camera/btlCamera.h"

struct shdSelectDrawParam_tag
{
    u8 flags;
    u8 unk1[1];
    s16 count;
    s16 layoutIndex;
    u8 unk6[10];
    s32 cursor;
    s32 rowCount;
    f32 posX;
    f32 posY;
    s16 startIndex;
    s16 subIndex;
    s16 length;
    u8 unk26[6];
    f32 offsetX;
    _C3AD596546F8B2B617B3DDAC6587CCD2 offsetY;
    u8 unk34[188];
    s32 pending;
    f32 rateTimer;
    _4E71D63C2E7C212AB9418F9925A6CB5A offset;
    s32 itemIndex;
    u8 unk104[32];
    f32 fadeIn;
    f32 fadeOut;
    f32 moveX;
    f32 moveY;
    f32 originX;
    f32 originY;
    f32 sizeX;
    f32 sizeY;
    f32 angle;
    u8 unk148[1656];
    u8 enabled;
    u8 unk7c1[15];
    f32 shiftX;
    u8 unk7d4[8];
    f32 shiftY;
    u8 unk7e0[8];
    f32 speedX;
    u8 unk7ec[24];
    f32 speedY;
    u8 unk808[8];
    f32 fadeDelay;
    u8 unk814[8];
    u8 isEnabled;
    u8 unk81d[15];
    f32 rowOffsetX;
    u8 unk830[8];
    f32 rowOffsetY;
    u8 unk83c[8];
    f32 angleOffset;
    u8 unk848[8];
    u8 mode;
    u8 unk851[15];
    f32 scaleX;
    u8 unk864[8];
    f32 scaleY;
    u8 unk870[8];
    u8 callbackEnabled;
    u8 unk879[15];
    f32 textX;
    u8 unk88c[8];
    f32 textY;
    u8 unk898[8];
    f32 rotAngle;
    u8 unk8a4[8];
    u8 alpha;
    u8 unk8ad[15];
    f32 rateScale;
    u8 unk8c0[8];
    f32 rateStep;
    u8 unk8cc[8];
    u8 isExtra;
    u8 unk8d5[15];
    f32 marginX;
    u8 unk8e8[8];
    f32 marginY;
    u8 unk8f4[8];
    f32 lineSpacing;
    u8 unk900[24];
    f32 gapX;
    u8 unk91c[8];
    f32 gapY;
    u8 unk928[8];
    s32 slot;
    _C3AD596546F8B2B617B3DDAC6587CCD2 phase;
    f32 blendX;
    f32 blendY;
    s64 pSpr;
    u8 unk948[8];
    s64 pItemTable;
    s64 pUserData;
    s64 updateFn;
    s64 drawFn;
    s64 animFn;
    s64 callback;
    s64 pContext;
};
SIZE_ASSERT(shdSelectDrawParam_tag, 2440);
OFFSET_ASSERT(shdSelectDrawParam_tag, flags, 0);
OFFSET_ASSERT(shdSelectDrawParam_tag, unk1, 1);
OFFSET_ASSERT(shdSelectDrawParam_tag, count, 2);
OFFSET_ASSERT(shdSelectDrawParam_tag, layoutIndex, 4);
OFFSET_ASSERT(shdSelectDrawParam_tag, unk6, 6);
OFFSET_ASSERT(shdSelectDrawParam_tag, cursor, 16);
OFFSET_ASSERT(shdSelectDrawParam_tag, rowCount, 20);
OFFSET_ASSERT(shdSelectDrawParam_tag, posX, 24);
OFFSET_ASSERT(shdSelectDrawParam_tag, posY, 28);
OFFSET_ASSERT(shdSelectDrawParam_tag, startIndex, 32);
OFFSET_ASSERT(shdSelectDrawParam_tag, subIndex, 34);
OFFSET_ASSERT(shdSelectDrawParam_tag, length, 36);
OFFSET_ASSERT(shdSelectDrawParam_tag, unk26, 38);
OFFSET_ASSERT(shdSelectDrawParam_tag, offsetX, 44);
OFFSET_ASSERT(shdSelectDrawParam_tag, offsetY, 48);
OFFSET_ASSERT(shdSelectDrawParam_tag, unk34, 52);
OFFSET_ASSERT(shdSelectDrawParam_tag, pending, 240);
OFFSET_ASSERT(shdSelectDrawParam_tag, rateTimer, 244);
OFFSET_ASSERT(shdSelectDrawParam_tag, offset, 248);
OFFSET_ASSERT(shdSelectDrawParam_tag, itemIndex, 256);
OFFSET_ASSERT(shdSelectDrawParam_tag, unk104, 260);
OFFSET_ASSERT(shdSelectDrawParam_tag, fadeIn, 292);
OFFSET_ASSERT(shdSelectDrawParam_tag, fadeOut, 296);
OFFSET_ASSERT(shdSelectDrawParam_tag, moveX, 300);
OFFSET_ASSERT(shdSelectDrawParam_tag, moveY, 304);
OFFSET_ASSERT(shdSelectDrawParam_tag, originX, 308);
OFFSET_ASSERT(shdSelectDrawParam_tag, originY, 312);
OFFSET_ASSERT(shdSelectDrawParam_tag, sizeX, 316);
OFFSET_ASSERT(shdSelectDrawParam_tag, sizeY, 320);
OFFSET_ASSERT(shdSelectDrawParam_tag, angle, 324);
OFFSET_ASSERT(shdSelectDrawParam_tag, unk148, 328);
OFFSET_ASSERT(shdSelectDrawParam_tag, enabled, 1984);
OFFSET_ASSERT(shdSelectDrawParam_tag, unk7c1, 1985);
OFFSET_ASSERT(shdSelectDrawParam_tag, shiftX, 2000);
OFFSET_ASSERT(shdSelectDrawParam_tag, unk7d4, 2004);
OFFSET_ASSERT(shdSelectDrawParam_tag, shiftY, 2012);
OFFSET_ASSERT(shdSelectDrawParam_tag, unk7e0, 2016);
OFFSET_ASSERT(shdSelectDrawParam_tag, speedX, 2024);
OFFSET_ASSERT(shdSelectDrawParam_tag, unk7ec, 2028);
OFFSET_ASSERT(shdSelectDrawParam_tag, speedY, 2052);
OFFSET_ASSERT(shdSelectDrawParam_tag, unk808, 2056);
OFFSET_ASSERT(shdSelectDrawParam_tag, fadeDelay, 2064);
OFFSET_ASSERT(shdSelectDrawParam_tag, unk814, 2068);
OFFSET_ASSERT(shdSelectDrawParam_tag, isEnabled, 2076);
OFFSET_ASSERT(shdSelectDrawParam_tag, unk81d, 2077);
OFFSET_ASSERT(shdSelectDrawParam_tag, rowOffsetX, 2092);
OFFSET_ASSERT(shdSelectDrawParam_tag, unk830, 2096);
OFFSET_ASSERT(shdSelectDrawParam_tag, rowOffsetY, 2104);
OFFSET_ASSERT(shdSelectDrawParam_tag, unk83c, 2108);
OFFSET_ASSERT(shdSelectDrawParam_tag, angleOffset, 2116);
OFFSET_ASSERT(shdSelectDrawParam_tag, unk848, 2120);
OFFSET_ASSERT(shdSelectDrawParam_tag, mode, 2128);
OFFSET_ASSERT(shdSelectDrawParam_tag, unk851, 2129);
OFFSET_ASSERT(shdSelectDrawParam_tag, scaleX, 2144);
OFFSET_ASSERT(shdSelectDrawParam_tag, unk864, 2148);
OFFSET_ASSERT(shdSelectDrawParam_tag, scaleY, 2156);
OFFSET_ASSERT(shdSelectDrawParam_tag, unk870, 2160);
OFFSET_ASSERT(shdSelectDrawParam_tag, callbackEnabled, 2168);
OFFSET_ASSERT(shdSelectDrawParam_tag, unk879, 2169);
OFFSET_ASSERT(shdSelectDrawParam_tag, textX, 2184);
OFFSET_ASSERT(shdSelectDrawParam_tag, unk88c, 2188);
OFFSET_ASSERT(shdSelectDrawParam_tag, textY, 2196);
OFFSET_ASSERT(shdSelectDrawParam_tag, unk898, 2200);
OFFSET_ASSERT(shdSelectDrawParam_tag, rotAngle, 2208);
OFFSET_ASSERT(shdSelectDrawParam_tag, unk8a4, 2212);
OFFSET_ASSERT(shdSelectDrawParam_tag, alpha, 2220);
OFFSET_ASSERT(shdSelectDrawParam_tag, unk8ad, 2221);
OFFSET_ASSERT(shdSelectDrawParam_tag, rateScale, 2236);
OFFSET_ASSERT(shdSelectDrawParam_tag, unk8c0, 2240);
OFFSET_ASSERT(shdSelectDrawParam_tag, rateStep, 2248);
OFFSET_ASSERT(shdSelectDrawParam_tag, unk8cc, 2252);
OFFSET_ASSERT(shdSelectDrawParam_tag, isExtra, 2260);
OFFSET_ASSERT(shdSelectDrawParam_tag, unk8d5, 2261);
OFFSET_ASSERT(shdSelectDrawParam_tag, marginX, 2276);
OFFSET_ASSERT(shdSelectDrawParam_tag, unk8e8, 2280);
OFFSET_ASSERT(shdSelectDrawParam_tag, marginY, 2288);
OFFSET_ASSERT(shdSelectDrawParam_tag, unk8f4, 2292);
OFFSET_ASSERT(shdSelectDrawParam_tag, lineSpacing, 2300);
OFFSET_ASSERT(shdSelectDrawParam_tag, unk900, 2304);
OFFSET_ASSERT(shdSelectDrawParam_tag, gapX, 2328);
OFFSET_ASSERT(shdSelectDrawParam_tag, unk91c, 2332);
OFFSET_ASSERT(shdSelectDrawParam_tag, gapY, 2340);
OFFSET_ASSERT(shdSelectDrawParam_tag, unk928, 2344);
OFFSET_ASSERT(shdSelectDrawParam_tag, slot, 2352);
OFFSET_ASSERT(shdSelectDrawParam_tag, phase, 2356);
OFFSET_ASSERT(shdSelectDrawParam_tag, blendX, 2360);
OFFSET_ASSERT(shdSelectDrawParam_tag, blendY, 2364);
OFFSET_ASSERT(shdSelectDrawParam_tag, pSpr, 2368);
OFFSET_ASSERT(shdSelectDrawParam_tag, unk948, 2376);
OFFSET_ASSERT(shdSelectDrawParam_tag, pItemTable, 2384);
OFFSET_ASSERT(shdSelectDrawParam_tag, pUserData, 2392);
OFFSET_ASSERT(shdSelectDrawParam_tag, updateFn, 2400);
OFFSET_ASSERT(shdSelectDrawParam_tag, drawFn, 2408);
OFFSET_ASSERT(shdSelectDrawParam_tag, animFn, 2416);
OFFSET_ASSERT(shdSelectDrawParam_tag, callback, 2424);
OFFSET_ASSERT(shdSelectDrawParam_tag, pContext, 2432);

struct shdSelectListAllocatorState_tag
{
    u8 unk0[24];
    s64 releaseFn;
};
SIZE_ASSERT(shdSelectListAllocatorState_tag, 32);
OFFSET_ASSERT(shdSelectListAllocatorState_tag, unk0, 0);
OFFSET_ASSERT(shdSelectListAllocatorState_tag, releaseFn, 24);

struct shdSelectListAllocator_tag
{
    shdSelectListAllocatorState_tag *pState;
};
SIZE_ASSERT(shdSelectListAllocator_tag, 8);
OFFSET_ASSERT(shdSelectListAllocator_tag, pState, 0);

struct shdSelectListObject_tag
{
    s64 pVtable;
    shdSelectListOwner_tag *pOwner;
    s64 pRefObj;
    s64 pRefItem;
    u8 unk20[8];
    shdSelectListAllocator_tag *pAllocator;
    s64 pRefSel;
    s64 pRefOwner;
    s64 pRefList;
};
SIZE_ASSERT(shdSelectListObject_tag, 72);
OFFSET_ASSERT(shdSelectListObject_tag, pVtable, 0);
OFFSET_ASSERT(shdSelectListObject_tag, pOwner, 8);
OFFSET_ASSERT(shdSelectListObject_tag, pRefObj, 16);
OFFSET_ASSERT(shdSelectListObject_tag, pRefItem, 24);
OFFSET_ASSERT(shdSelectListObject_tag, unk20, 32);
OFFSET_ASSERT(shdSelectListObject_tag, pAllocator, 40);
OFFSET_ASSERT(shdSelectListObject_tag, pRefSel, 48);
OFFSET_ASSERT(shdSelectListObject_tag, pRefOwner, 56);
OFFSET_ASSERT(shdSelectListObject_tag, pRefList, 64);

struct shdSelectListOwnerState_tag
{
    u8 unk0[24];
    s64 notifyFn;
};
SIZE_ASSERT(shdSelectListOwnerState_tag, 32);
OFFSET_ASSERT(shdSelectListOwnerState_tag, unk0, 0);
OFFSET_ASSERT(shdSelectListOwnerState_tag, notifyFn, 24);

struct shdSelectListOwner_tag
{
    shdSelectListOwnerState_tag *pState;
};
SIZE_ASSERT(shdSelectListOwner_tag, 8);
OFFSET_ASSERT(shdSelectListOwner_tag, pState, 0);

#ifdef __cplusplus
extern "C" {
#endif
s64 shdSelectMenuGetTypeData(void);
u32 *shdSelectListDestruct(shdSelectListObject_tag *a0);
s64 shdSelectListDestroy(shdSelectListObject_tag *a0);
s64 shdSelectCursorGetTypeData(void);
void shdSelectDraw(s64 a0, shdSelectDrawParam_tag *a1);
#ifdef __cplusplus
}
#endif
