#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/camp/cmpDrawBuffers.h"
#include "app/camp/cmpUi.h"

/// Size 0x58.
typedef struct fclBgRingParam_tag
{
    u8 enabled; ///< 0x0
    u8 unk1[15]; ///< 0x1
    f32 posX; ///< 0x10
    u8 unk14[8]; ///< 0x14
    f32 posY; ///< 0x1C
    u8 unk20[8]; ///< 0x20
    f32 angle; ///< 0x28
    u8 unk2c[24]; ///< 0x2C
    f32 scale; ///< 0x44
    u8 unk48[8]; ///< 0x48
    f32 rate; ///< 0x50
    u8 unk54[4]; ///< 0x54
} fclBgRingParam;
SIZE_ASSERT(fclBgRingParam, 88);
OFFSET_ASSERT(fclBgRingParam, enabled, 0);
OFFSET_ASSERT(fclBgRingParam, unk1, 1);
OFFSET_ASSERT(fclBgRingParam, posX, 16);
OFFSET_ASSERT(fclBgRingParam, unk14, 20);
OFFSET_ASSERT(fclBgRingParam, posY, 28);
OFFSET_ASSERT(fclBgRingParam, unk20, 32);
OFFSET_ASSERT(fclBgRingParam, angle, 40);
OFFSET_ASSERT(fclBgRingParam, unk2c, 44);
OFFSET_ASSERT(fclBgRingParam, scale, 68);
OFFSET_ASSERT(fclBgRingParam, unk48, 72);
OFFSET_ASSERT(fclBgRingParam, rate, 80);
OFFSET_ASSERT(fclBgRingParam, unk54, 84);

/// Size 0x970.
typedef struct fclPsTitleAnimWork_tag
{
    u8 unk0[1964]; ///< 0x0
    u8 isActive; ///< 0x7AC
    u8 unk7ad[3]; ///< 0x7AD
    f32 curValue; ///< 0x7B0
    f32 startValue; ///< 0x7B4
    f32 endValue; ///< 0x7B8
    f32 blendValue; ///< 0x7BC
    f32 blendFrom; ///< 0x7C0
    f32 blendTo; ///< 0x7C4
    f32 mixValue; ///< 0x7C8
    f32 mixFrom; ///< 0x7CC
    f32 mixTo; ///< 0x7D0
    f32 fadeValue; ///< 0x7D4
    f32 fadeFrom; ///< 0x7D8
    f32 fadeTo; ///< 0x7DC
    u8 animState; ///< 0x7E0
    u8 pad_7e1[7]; ///< 0x7E1
    f64 timePair; ///< 0x7E8
    f64 blendPair; ///< 0x7F0
    u8 unk7e3[1]; ///< 0x7F8
    u8 pad_7f9[3]; ///< 0x7F9
    f32 tweenValue; ///< 0x7FC
    f32 tweenFrom; ///< 0x800
    f32 tweenTo; ///< 0x804
    f32 isReady; ///< 0x808
    f32 curPos; ///< 0x80C
    f32 startPos; ///< 0x810
    f32 endPos; ///< 0x814
    f32 scaleValue; ///< 0x818
    f32 scaleFrom; ///< 0x81C
    u8 scaleTo; ///< 0x820
    u8 unk809[3]; ///< 0x821
    f32 zoomValue; ///< 0x824
    f32 zoomFrom; ///< 0x828
    f32 zoomTo; ///< 0x82C
    f32 offsetValue; ///< 0x830
    f32 offsetFrom; ///< 0x834
    f32 offsetTo; ///< 0x838
    f32 flagBits; ///< 0x83C
    f32 fadeCur; ///< 0x840
    f32 fadeStart; ///< 0x844
    f32 fadeEnd; ///< 0x848
    f32 alphaValue; ///< 0x84C
    f32 alphaFrom; ///< 0x850
    u8 alphaTo; ///< 0x854
    u8 pad_855[3]; ///< 0x855
    f64 posPair; ///< 0x858
    f64 sizePair; ///< 0x860
    u8 unk83f[1]; ///< 0x868
    u8 pad_869[3]; ///< 0x869
    f32 moveStart; ///< 0x86C
    f32 moveCur; ///< 0x870
    f32 moveBlend; ///< 0x874
    f32 moveFrom; ///< 0x878
    f32 moveTo; ///< 0x87C
    f32 skewValue; ///< 0x880
    f32 skewFrom; ///< 0x884
    f32 skewTo; ///< 0x888
    f32 rotValue; ///< 0x88C
    u8 rotFrom; ///< 0x890
    u8 unk865[3]; ///< 0x891
    f32 rotTo; ///< 0x894
    f32 maskBits; ///< 0x898
    f32 dropCur; ///< 0x89C
    f32 dropStart; ///< 0x8A0
    f32 dropEnd; ///< 0x8A4
    f32 dropValue; ///< 0x8A8
    f32 dropFrom; ///< 0x8AC
    f32 dropTo; ///< 0x8B0
    f32 hueValue; ///< 0x8B4
    f32 hueFrom; ///< 0x8B8
    f32 hueTo; ///< 0x8BC
    f32 isVisible; ///< 0x8C0
    u8 timerCur; ///< 0x8C4
    u8 pad_8c5[3]; ///< 0x8C5
    f64 timerRange; ///< 0x8C8
    f64 timerPair; ///< 0x8D0
    u8 unk89b[1]; ///< 0x8D8
    u8 pad_8d9[3]; ///< 0x8D9
    f32 pulseValue; ///< 0x8DC
    f32 pulseFrom; ///< 0x8E0
    f32 pulseTo; ///< 0x8E4
    f32 shakeValue; ///< 0x8E8
    f32 shakeFrom; ///< 0x8EC
    f32 shakeTo; ///< 0x8F0
    f32 cullBits; ///< 0x8F4
    f32 wipeCur; ///< 0x8F8
    f32 wipeStart; ///< 0x8FC
    u8 wipeEnd; ///< 0x900
    u8 unk8c1[3]; ///< 0x901
    f32 wipeValue; ///< 0x904
    f32 wipeFrom; ///< 0x908
    f32 wipeTo; ///< 0x90C
    f32 glowValue; ///< 0x910
    f32 glowFrom; ///< 0x914
    f32 glowTo; ///< 0x918
    f32 unk8dc; ///< 0x91C
    f32 unk8e0; ///< 0x920
    f32 unk8e4; ///< 0x924
    f32 unk8e8; ///< 0x928
    f32 unk8ec; ///< 0x92C
    f32 unk8f0; ///< 0x930
    u8 unk8f4; ///< 0x934
    u8 pad_935[3]; ///< 0x935
    f64 unk8f5; ///< 0x938
    f64 unk8f6; ///< 0x940
    u8 unk8f7[1]; ///< 0x948
    u8 pad_949[3]; ///< 0x949
    f32 unk8f8; ///< 0x94C
    f32 unk8fc; ///< 0x950
    f32 unk900; ///< 0x954
    f32 unk904; ///< 0x958
    f32 unk908; ///< 0x95C
    f32 unk90c; ///< 0x960
    f32 unk910; ///< 0x964
    f32 unk914; ///< 0x968
    f32 unk918; ///< 0x96C
} fclPsTitleAnimWork;
SIZE_ASSERT(fclPsTitleAnimWork, 2416);
OFFSET_ASSERT(fclPsTitleAnimWork, unk0, 0);
OFFSET_ASSERT(fclPsTitleAnimWork, isActive, 1964);
OFFSET_ASSERT(fclPsTitleAnimWork, unk7ad, 1965);
OFFSET_ASSERT(fclPsTitleAnimWork, curValue, 1968);
OFFSET_ASSERT(fclPsTitleAnimWork, startValue, 1972);
OFFSET_ASSERT(fclPsTitleAnimWork, endValue, 1976);
OFFSET_ASSERT(fclPsTitleAnimWork, blendValue, 1980);
OFFSET_ASSERT(fclPsTitleAnimWork, blendFrom, 1984);
OFFSET_ASSERT(fclPsTitleAnimWork, blendTo, 1988);
OFFSET_ASSERT(fclPsTitleAnimWork, mixValue, 1992);
OFFSET_ASSERT(fclPsTitleAnimWork, mixFrom, 1996);
OFFSET_ASSERT(fclPsTitleAnimWork, mixTo, 2000);
OFFSET_ASSERT(fclPsTitleAnimWork, fadeValue, 2004);
OFFSET_ASSERT(fclPsTitleAnimWork, fadeFrom, 2008);
OFFSET_ASSERT(fclPsTitleAnimWork, fadeTo, 2012);
OFFSET_ASSERT(fclPsTitleAnimWork, animState, 2016);
OFFSET_ASSERT(fclPsTitleAnimWork, timePair, 2024);
OFFSET_ASSERT(fclPsTitleAnimWork, blendPair, 2032);
OFFSET_ASSERT(fclPsTitleAnimWork, unk7e3, 2040);
OFFSET_ASSERT(fclPsTitleAnimWork, tweenValue, 2044);
OFFSET_ASSERT(fclPsTitleAnimWork, tweenFrom, 2048);
OFFSET_ASSERT(fclPsTitleAnimWork, tweenTo, 2052);
OFFSET_ASSERT(fclPsTitleAnimWork, isReady, 2056);
OFFSET_ASSERT(fclPsTitleAnimWork, curPos, 2060);
OFFSET_ASSERT(fclPsTitleAnimWork, startPos, 2064);
OFFSET_ASSERT(fclPsTitleAnimWork, endPos, 2068);
OFFSET_ASSERT(fclPsTitleAnimWork, scaleValue, 2072);
OFFSET_ASSERT(fclPsTitleAnimWork, scaleFrom, 2076);
OFFSET_ASSERT(fclPsTitleAnimWork, scaleTo, 2080);
OFFSET_ASSERT(fclPsTitleAnimWork, unk809, 2081);
OFFSET_ASSERT(fclPsTitleAnimWork, zoomValue, 2084);
OFFSET_ASSERT(fclPsTitleAnimWork, zoomFrom, 2088);
OFFSET_ASSERT(fclPsTitleAnimWork, zoomTo, 2092);
OFFSET_ASSERT(fclPsTitleAnimWork, offsetValue, 2096);
OFFSET_ASSERT(fclPsTitleAnimWork, offsetFrom, 2100);
OFFSET_ASSERT(fclPsTitleAnimWork, offsetTo, 2104);
OFFSET_ASSERT(fclPsTitleAnimWork, flagBits, 2108);
OFFSET_ASSERT(fclPsTitleAnimWork, fadeCur, 2112);
OFFSET_ASSERT(fclPsTitleAnimWork, fadeStart, 2116);
OFFSET_ASSERT(fclPsTitleAnimWork, fadeEnd, 2120);
OFFSET_ASSERT(fclPsTitleAnimWork, alphaValue, 2124);
OFFSET_ASSERT(fclPsTitleAnimWork, alphaFrom, 2128);
OFFSET_ASSERT(fclPsTitleAnimWork, alphaTo, 2132);
OFFSET_ASSERT(fclPsTitleAnimWork, posPair, 2136);
OFFSET_ASSERT(fclPsTitleAnimWork, sizePair, 2144);
OFFSET_ASSERT(fclPsTitleAnimWork, unk83f, 2152);
OFFSET_ASSERT(fclPsTitleAnimWork, moveStart, 2156);
OFFSET_ASSERT(fclPsTitleAnimWork, moveCur, 2160);
OFFSET_ASSERT(fclPsTitleAnimWork, moveBlend, 2164);
OFFSET_ASSERT(fclPsTitleAnimWork, moveFrom, 2168);
OFFSET_ASSERT(fclPsTitleAnimWork, moveTo, 2172);
OFFSET_ASSERT(fclPsTitleAnimWork, skewValue, 2176);
OFFSET_ASSERT(fclPsTitleAnimWork, skewFrom, 2180);
OFFSET_ASSERT(fclPsTitleAnimWork, skewTo, 2184);
OFFSET_ASSERT(fclPsTitleAnimWork, rotValue, 2188);
OFFSET_ASSERT(fclPsTitleAnimWork, rotFrom, 2192);
OFFSET_ASSERT(fclPsTitleAnimWork, unk865, 2193);
OFFSET_ASSERT(fclPsTitleAnimWork, rotTo, 2196);
OFFSET_ASSERT(fclPsTitleAnimWork, maskBits, 2200);
OFFSET_ASSERT(fclPsTitleAnimWork, dropCur, 2204);
OFFSET_ASSERT(fclPsTitleAnimWork, dropStart, 2208);
OFFSET_ASSERT(fclPsTitleAnimWork, dropEnd, 2212);
OFFSET_ASSERT(fclPsTitleAnimWork, dropValue, 2216);
OFFSET_ASSERT(fclPsTitleAnimWork, dropFrom, 2220);
OFFSET_ASSERT(fclPsTitleAnimWork, dropTo, 2224);
OFFSET_ASSERT(fclPsTitleAnimWork, hueValue, 2228);
OFFSET_ASSERT(fclPsTitleAnimWork, hueFrom, 2232);
OFFSET_ASSERT(fclPsTitleAnimWork, hueTo, 2236);
OFFSET_ASSERT(fclPsTitleAnimWork, isVisible, 2240);
OFFSET_ASSERT(fclPsTitleAnimWork, timerCur, 2244);
OFFSET_ASSERT(fclPsTitleAnimWork, timerRange, 2248);
OFFSET_ASSERT(fclPsTitleAnimWork, timerPair, 2256);
OFFSET_ASSERT(fclPsTitleAnimWork, unk89b, 2264);
OFFSET_ASSERT(fclPsTitleAnimWork, pulseValue, 2268);
OFFSET_ASSERT(fclPsTitleAnimWork, pulseFrom, 2272);
OFFSET_ASSERT(fclPsTitleAnimWork, pulseTo, 2276);
OFFSET_ASSERT(fclPsTitleAnimWork, shakeValue, 2280);
OFFSET_ASSERT(fclPsTitleAnimWork, shakeFrom, 2284);
OFFSET_ASSERT(fclPsTitleAnimWork, shakeTo, 2288);
OFFSET_ASSERT(fclPsTitleAnimWork, cullBits, 2292);
OFFSET_ASSERT(fclPsTitleAnimWork, wipeCur, 2296);
OFFSET_ASSERT(fclPsTitleAnimWork, wipeStart, 2300);
OFFSET_ASSERT(fclPsTitleAnimWork, wipeEnd, 2304);
OFFSET_ASSERT(fclPsTitleAnimWork, unk8c1, 2305);
OFFSET_ASSERT(fclPsTitleAnimWork, wipeValue, 2308);
OFFSET_ASSERT(fclPsTitleAnimWork, wipeFrom, 2312);
OFFSET_ASSERT(fclPsTitleAnimWork, wipeTo, 2316);
OFFSET_ASSERT(fclPsTitleAnimWork, glowValue, 2320);
OFFSET_ASSERT(fclPsTitleAnimWork, glowFrom, 2324);
OFFSET_ASSERT(fclPsTitleAnimWork, glowTo, 2328);
OFFSET_ASSERT(fclPsTitleAnimWork, unk8dc, 2332);
OFFSET_ASSERT(fclPsTitleAnimWork, unk8e0, 2336);
OFFSET_ASSERT(fclPsTitleAnimWork, unk8e4, 2340);
OFFSET_ASSERT(fclPsTitleAnimWork, unk8e8, 2344);
OFFSET_ASSERT(fclPsTitleAnimWork, unk8ec, 2348);
OFFSET_ASSERT(fclPsTitleAnimWork, unk8f0, 2352);
OFFSET_ASSERT(fclPsTitleAnimWork, unk8f4, 2356);
OFFSET_ASSERT(fclPsTitleAnimWork, unk8f5, 2360);
OFFSET_ASSERT(fclPsTitleAnimWork, unk8f6, 2368);
OFFSET_ASSERT(fclPsTitleAnimWork, unk8f7, 2376);
OFFSET_ASSERT(fclPsTitleAnimWork, unk8f8, 2380);
OFFSET_ASSERT(fclPsTitleAnimWork, unk8fc, 2384);
OFFSET_ASSERT(fclPsTitleAnimWork, unk900, 2388);
OFFSET_ASSERT(fclPsTitleAnimWork, unk904, 2392);
OFFSET_ASSERT(fclPsTitleAnimWork, unk908, 2396);
OFFSET_ASSERT(fclPsTitleAnimWork, unk90c, 2400);
OFFSET_ASSERT(fclPsTitleAnimWork, unk910, 2404);
OFFSET_ASSERT(fclPsTitleAnimWork, unk914, 2408);
OFFSET_ASSERT(fclPsTitleAnimWork, unk918, 2412);

/// Size 0x1498.
typedef struct fclPublicShopDetailView_tag
{
    u8 unk0[12]; ///< 0x0
    s32 scrollPos; ///< 0xC
    u8 unk10[3]; ///< 0x10
    u8 stockOffset; ///< 0x13
    u8 unk14[178]; ///< 0x14
    s16 shopIndex; ///< 0xC6
    u8 unkc8[740]; ///< 0xC8
    u8 isStocked; ///< 0x3AC
    u8 unk3ad[463]; ///< 0x3AD
    u8 stockData[1224]; ///< 0x57C
    s16 stockCount; ///< 0xA44
    u8 unka46[2638]; ///< 0xA46
    s32 money; ///< 0x1494
} fclPublicShopDetailView;
SIZE_ASSERT(fclPublicShopDetailView, 5272);
OFFSET_ASSERT(fclPublicShopDetailView, unk0, 0);
OFFSET_ASSERT(fclPublicShopDetailView, scrollPos, 12);
OFFSET_ASSERT(fclPublicShopDetailView, unk10, 16);
OFFSET_ASSERT(fclPublicShopDetailView, stockOffset, 19);
OFFSET_ASSERT(fclPublicShopDetailView, unk14, 20);
OFFSET_ASSERT(fclPublicShopDetailView, shopIndex, 198);
OFFSET_ASSERT(fclPublicShopDetailView, unkc8, 200);
OFFSET_ASSERT(fclPublicShopDetailView, isStocked, 940);
OFFSET_ASSERT(fclPublicShopDetailView, unk3ad, 941);
OFFSET_ASSERT(fclPublicShopDetailView, stockData, 1404);
OFFSET_ASSERT(fclPublicShopDetailView, stockCount, 2628);
OFFSET_ASSERT(fclPublicShopDetailView, unka46, 2630);
OFFSET_ASSERT(fclPublicShopDetailView, money, 5268);

/// Size 0x928.
typedef struct fclPublicShopDetailWork_tag
{
    u8 unk0[2336]; ///< 0x0
    s64 pSprWork; ///< 0x920
} fclPublicShopDetailWork;
SIZE_ASSERT(fclPublicShopDetailWork, 2344);
OFFSET_ASSERT(fclPublicShopDetailWork, unk0, 0);
OFFSET_ASSERT(fclPublicShopDetailWork, pSprWork, 2336);

/// Size 0x1690.
typedef struct fclPublicShopPageWork_tag
{
    u8 unk0[12]; ///< 0x0
    s32 pageIndex; ///< 0xC
    u8 unk10[20]; ///< 0x10
    u8 isOpen; ///< 0x24
    u8 isFocus; ///< 0x25
    u8 isDirty; ///< 0x26
    u8 unk27[5733]; ///< 0x27
    f32 fadeTimer; ///< 0x168C
} fclPublicShopPageWork;
SIZE_ASSERT(fclPublicShopPageWork, 5776);
OFFSET_ASSERT(fclPublicShopPageWork, unk0, 0);
OFFSET_ASSERT(fclPublicShopPageWork, pageIndex, 12);
OFFSET_ASSERT(fclPublicShopPageWork, unk10, 16);
OFFSET_ASSERT(fclPublicShopPageWork, isOpen, 36);
OFFSET_ASSERT(fclPublicShopPageWork, isFocus, 37);
OFFSET_ASSERT(fclPublicShopPageWork, isDirty, 38);
OFFSET_ASSERT(fclPublicShopPageWork, unk27, 39);
OFFSET_ASSERT(fclPublicShopPageWork, fadeTimer, 5772);

/// Size 0x98.
typedef struct fclPublicShopStockDrawPos_tag
{
    u8 unk0[16]; ///< 0x0
    f32 offsetX; ///< 0x10
    u8 unk14[8]; ///< 0x14
    f32 offsetY; ///< 0x1C
    u8 unk20[76]; ///< 0x20
    f32 posX; ///< 0x6C
    u8 unk70[8]; ///< 0x70
    f32 posY; ///< 0x78
    u8 unk7c[20]; ///< 0x7C
    u8 layer; ///< 0x90
    u8 unk91[7]; ///< 0x91
} fclPublicShopStockDrawPos;
SIZE_ASSERT(fclPublicShopStockDrawPos, 152);
OFFSET_ASSERT(fclPublicShopStockDrawPos, unk0, 0);
OFFSET_ASSERT(fclPublicShopStockDrawPos, offsetX, 16);
OFFSET_ASSERT(fclPublicShopStockDrawPos, unk14, 20);
OFFSET_ASSERT(fclPublicShopStockDrawPos, offsetY, 28);
OFFSET_ASSERT(fclPublicShopStockDrawPos, unk20, 32);
OFFSET_ASSERT(fclPublicShopStockDrawPos, posX, 108);
OFFSET_ASSERT(fclPublicShopStockDrawPos, unk70, 112);
OFFSET_ASSERT(fclPublicShopStockDrawPos, posY, 120);
OFFSET_ASSERT(fclPublicShopStockDrawPos, unk7c, 124);
OFFSET_ASSERT(fclPublicShopStockDrawPos, layer, 144);
OFFSET_ASSERT(fclPublicShopStockDrawPos, unk91, 145);

/// Size 0x938.
typedef struct fclPublicShopStockDrawWork_tag
{
    u8 unk0[2]; ///< 0x0
    u8 kind; ///< 0x2
    u8 unk3[1]; ///< 0x3
    s16 tableIndex; ///< 0x4
    u8 unk6[2]; ///< 0x6
    s32 stockKind; ///< 0x8
    s32 rowIndex; ///< 0xC
    u8 unk10[8]; ///< 0x10
    f32 drawX; ///< 0x18
    _C3AD596546F8B2B617B3DDAC6587CCD2 drawXBits; ///< 0x1C
    cmpParticleParam particleParam; ///< 0x20
    s32 cursor; ///< 0xDC
    f32 moveTimer; ///< 0xE0
    _C3AD596546F8B2B617B3DDAC6587CCD2 speed; ///< 0xE4
    f32 accel; ///< 0xE8
    s32 rectIndex; ///< 0xEC
    u8 unkf0[32]; ///< 0xF0
    f32 baseX; ///< 0x110
    f32 baseY; ///< 0x114
    f32 scaleX; ///< 0x118
    f32 scaleY; ///< 0x11C
    f32 offsetX; ///< 0x120
    f32 offsetY; ///< 0x124
    f32 originX; ///< 0x128
    f32 originY; ///< 0x12C
    f32 angle; ///< 0x130
    fclBgRingParam bgRingParam; ///< 0x134
    u8 unk18c[648]; ///< 0x18C
    fclPublicShopStockDrawPos drawPos0; ///< 0x414
    u8 unk4ac[32]; ///< 0x4AC
    fclPublicShopStockDrawPos drawPos1; ///< 0x4CC
    u8 unk564[32]; ///< 0x564
    fclPublicShopStockDrawPos drawPos2; ///< 0x584
    u8 unk61c[32]; ///< 0x61C
    fclPublicShopStockDrawPos drawPos3; ///< 0x63C
    u8 unk6d4[216]; ///< 0x6D4
    u8 isVisible; ///< 0x7AC
    u8 unk7ad[15]; ///< 0x7AD
    f32 marginX; ///< 0x7BC
    u8 unk7c0[8]; ///< 0x7C0
    f32 marginY; ///< 0x7C8
    u8 unk7cc[8]; ///< 0x7CC
    f32 widthScale; ///< 0x7D4
    u8 unk7d8[24]; ///< 0x7D8
    f32 heightScale; ///< 0x7F0
    u8 unk7f4[8]; ///< 0x7F4
    f32 depth; ///< 0x7FC
    u8 unk800[8]; ///< 0x800
    u8 isSelected; ///< 0x808
    u8 unk809[15]; ///< 0x809
    f32 posX; ///< 0x818
    u8 unk81c[8]; ///< 0x81C
    f32 posY; ///< 0x824
    u8 unk828[8]; ///< 0x828
    f32 angleOffset; ///< 0x830
    u8 unk834[8]; ///< 0x834
    u8 spriteAlpha; ///< 0x83C
    u8 unk83d[15]; ///< 0x83D
    f32 clipW; ///< 0x84C
    u8 unk850[8]; ///< 0x850
    f32 clipH; ///< 0x858
    u8 unk85c[8]; ///< 0x85C
    u8 isActive; ///< 0x864
    u8 unk865[15]; ///< 0x865
    f32 stepX; ///< 0x874
    u8 unk878[8]; ///< 0x878
    f32 stepY; ///< 0x880
    u8 unk884[8]; ///< 0x884
    f32 listOffset; ///< 0x88C
    u8 unk890[8]; ///< 0x890
    u8 colorA; ///< 0x898
    u8 unk899[39]; ///< 0x899
    u8 isEnabled; ///< 0x8C0
    u8 unk8c1[15]; ///< 0x8C1
    f32 rowX; ///< 0x8D0
    u8 unk8d4[8]; ///< 0x8D4
    f32 rowY; ///< 0x8DC
    u8 unk8e0[8]; ///< 0x8E0
    f32 titleOffset; ///< 0x8E8
    u8 unk8ec[8]; ///< 0x8EC
    u8 titleKind; ///< 0x8F4
    u8 unk8f5[15]; ///< 0x8F5
    f32 iconX; ///< 0x904
    u8 unk908[8]; ///< 0x908
    f32 iconY; ///< 0x910
    u8 unk914[12]; ///< 0x914
    s64 pSprite; ///< 0x920
    s64 pSpriteIcon; ///< 0x928
    s64 pTexture; ///< 0x930
} fclPublicShopStockDrawWork;
SIZE_ASSERT(fclPublicShopStockDrawWork, 2360);
OFFSET_ASSERT(fclPublicShopStockDrawWork, unk0, 0);
OFFSET_ASSERT(fclPublicShopStockDrawWork, kind, 2);
OFFSET_ASSERT(fclPublicShopStockDrawWork, unk3, 3);
OFFSET_ASSERT(fclPublicShopStockDrawWork, tableIndex, 4);
OFFSET_ASSERT(fclPublicShopStockDrawWork, unk6, 6);
OFFSET_ASSERT(fclPublicShopStockDrawWork, stockKind, 8);
OFFSET_ASSERT(fclPublicShopStockDrawWork, rowIndex, 12);
OFFSET_ASSERT(fclPublicShopStockDrawWork, unk10, 16);
OFFSET_ASSERT(fclPublicShopStockDrawWork, drawX, 24);
OFFSET_ASSERT(fclPublicShopStockDrawWork, drawXBits, 28);
OFFSET_ASSERT(fclPublicShopStockDrawWork, particleParam, 32);
OFFSET_ASSERT(fclPublicShopStockDrawWork, cursor, 220);
OFFSET_ASSERT(fclPublicShopStockDrawWork, moveTimer, 224);
OFFSET_ASSERT(fclPublicShopStockDrawWork, speed, 228);
OFFSET_ASSERT(fclPublicShopStockDrawWork, accel, 232);
OFFSET_ASSERT(fclPublicShopStockDrawWork, rectIndex, 236);
OFFSET_ASSERT(fclPublicShopStockDrawWork, unkf0, 240);
OFFSET_ASSERT(fclPublicShopStockDrawWork, baseX, 272);
OFFSET_ASSERT(fclPublicShopStockDrawWork, baseY, 276);
OFFSET_ASSERT(fclPublicShopStockDrawWork, scaleX, 280);
OFFSET_ASSERT(fclPublicShopStockDrawWork, scaleY, 284);
OFFSET_ASSERT(fclPublicShopStockDrawWork, offsetX, 288);
OFFSET_ASSERT(fclPublicShopStockDrawWork, offsetY, 292);
OFFSET_ASSERT(fclPublicShopStockDrawWork, originX, 296);
OFFSET_ASSERT(fclPublicShopStockDrawWork, originY, 300);
OFFSET_ASSERT(fclPublicShopStockDrawWork, angle, 304);
OFFSET_ASSERT(fclPublicShopStockDrawWork, bgRingParam, 308);
OFFSET_ASSERT(fclPublicShopStockDrawWork, unk18c, 396);
OFFSET_ASSERT(fclPublicShopStockDrawWork, drawPos0, 1044);
OFFSET_ASSERT(fclPublicShopStockDrawWork, unk4ac, 1196);
OFFSET_ASSERT(fclPublicShopStockDrawWork, drawPos1, 1228);
OFFSET_ASSERT(fclPublicShopStockDrawWork, unk564, 1380);
OFFSET_ASSERT(fclPublicShopStockDrawWork, drawPos2, 1412);
OFFSET_ASSERT(fclPublicShopStockDrawWork, unk61c, 1564);
OFFSET_ASSERT(fclPublicShopStockDrawWork, drawPos3, 1596);
OFFSET_ASSERT(fclPublicShopStockDrawWork, unk6d4, 1748);
OFFSET_ASSERT(fclPublicShopStockDrawWork, isVisible, 1964);
OFFSET_ASSERT(fclPublicShopStockDrawWork, unk7ad, 1965);
OFFSET_ASSERT(fclPublicShopStockDrawWork, marginX, 1980);
OFFSET_ASSERT(fclPublicShopStockDrawWork, unk7c0, 1984);
OFFSET_ASSERT(fclPublicShopStockDrawWork, marginY, 1992);
OFFSET_ASSERT(fclPublicShopStockDrawWork, unk7cc, 1996);
OFFSET_ASSERT(fclPublicShopStockDrawWork, widthScale, 2004);
OFFSET_ASSERT(fclPublicShopStockDrawWork, unk7d8, 2008);
OFFSET_ASSERT(fclPublicShopStockDrawWork, heightScale, 2032);
OFFSET_ASSERT(fclPublicShopStockDrawWork, unk7f4, 2036);
OFFSET_ASSERT(fclPublicShopStockDrawWork, depth, 2044);
OFFSET_ASSERT(fclPublicShopStockDrawWork, unk800, 2048);
OFFSET_ASSERT(fclPublicShopStockDrawWork, isSelected, 2056);
OFFSET_ASSERT(fclPublicShopStockDrawWork, unk809, 2057);
OFFSET_ASSERT(fclPublicShopStockDrawWork, posX, 2072);
OFFSET_ASSERT(fclPublicShopStockDrawWork, unk81c, 2076);
OFFSET_ASSERT(fclPublicShopStockDrawWork, posY, 2084);
OFFSET_ASSERT(fclPublicShopStockDrawWork, unk828, 2088);
OFFSET_ASSERT(fclPublicShopStockDrawWork, angleOffset, 2096);
OFFSET_ASSERT(fclPublicShopStockDrawWork, unk834, 2100);
OFFSET_ASSERT(fclPublicShopStockDrawWork, spriteAlpha, 2108);
OFFSET_ASSERT(fclPublicShopStockDrawWork, unk83d, 2109);
OFFSET_ASSERT(fclPublicShopStockDrawWork, clipW, 2124);
OFFSET_ASSERT(fclPublicShopStockDrawWork, unk850, 2128);
OFFSET_ASSERT(fclPublicShopStockDrawWork, clipH, 2136);
OFFSET_ASSERT(fclPublicShopStockDrawWork, unk85c, 2140);
OFFSET_ASSERT(fclPublicShopStockDrawWork, isActive, 2148);
OFFSET_ASSERT(fclPublicShopStockDrawWork, unk865, 2149);
OFFSET_ASSERT(fclPublicShopStockDrawWork, stepX, 2164);
OFFSET_ASSERT(fclPublicShopStockDrawWork, unk878, 2168);
OFFSET_ASSERT(fclPublicShopStockDrawWork, stepY, 2176);
OFFSET_ASSERT(fclPublicShopStockDrawWork, unk884, 2180);
OFFSET_ASSERT(fclPublicShopStockDrawWork, listOffset, 2188);
OFFSET_ASSERT(fclPublicShopStockDrawWork, unk890, 2192);
OFFSET_ASSERT(fclPublicShopStockDrawWork, colorA, 2200);
OFFSET_ASSERT(fclPublicShopStockDrawWork, unk899, 2201);
OFFSET_ASSERT(fclPublicShopStockDrawWork, isEnabled, 2240);
OFFSET_ASSERT(fclPublicShopStockDrawWork, unk8c1, 2241);
OFFSET_ASSERT(fclPublicShopStockDrawWork, rowX, 2256);
OFFSET_ASSERT(fclPublicShopStockDrawWork, unk8d4, 2260);
OFFSET_ASSERT(fclPublicShopStockDrawWork, rowY, 2268);
OFFSET_ASSERT(fclPublicShopStockDrawWork, unk8e0, 2272);
OFFSET_ASSERT(fclPublicShopStockDrawWork, titleOffset, 2280);
OFFSET_ASSERT(fclPublicShopStockDrawWork, unk8ec, 2284);
OFFSET_ASSERT(fclPublicShopStockDrawWork, titleKind, 2292);
OFFSET_ASSERT(fclPublicShopStockDrawWork, unk8f5, 2293);
OFFSET_ASSERT(fclPublicShopStockDrawWork, iconX, 2308);
OFFSET_ASSERT(fclPublicShopStockDrawWork, unk908, 2312);
OFFSET_ASSERT(fclPublicShopStockDrawWork, iconY, 2320);
OFFSET_ASSERT(fclPublicShopStockDrawWork, unk914, 2324);
OFFSET_ASSERT(fclPublicShopStockDrawWork, pSprite, 2336);
OFFSET_ASSERT(fclPublicShopStockDrawWork, pSpriteIcon, 2344);
OFFSET_ASSERT(fclPublicShopStockDrawWork, pTexture, 2352);

/// Size 0x938.
typedef struct fclPublicShopStockWork_tag
{
    u8 unk0[2]; ///< 0x0
    u8 unk2; ///< 0x2
    u8 unk3[1]; ///< 0x3
    s16 bgIndex; ///< 0x4
    u8 unk6[2]; ///< 0x6
    s32 stockKind; ///< 0x8
    s32 unkc; ///< 0xC
    u8 unk10[8]; ///< 0x10
    f32 drawX; ///< 0x18
    f32 drawY; ///< 0x1C
    cmpDrawQuadParamSet quadParam; ///< 0x20
    u8 unkb8[36]; ///< 0xB8
    s32 unkdc; ///< 0xDC
    f32 unke0; ///< 0xE0
    u8 unke4[8]; ///< 0xE4
    s32 rectIndex; ///< 0xEC
    u8 unkf0[32]; ///< 0xF0
    f32 unk110; ///< 0x110
    f32 unk114; ///< 0x114
    f32 unk118; ///< 0x118
    f32 unk11c; ///< 0x11C
    f32 unk120; ///< 0x120
    f32 unk124; ///< 0x124
    f32 unk128; ///< 0x128
    f32 unk12c; ///< 0x12C
    f32 unk130; ///< 0x130
    u8 unk134[80]; ///< 0x134
    f32 alpha; ///< 0x184
    u8 unk188[1572]; ///< 0x188
    u8 unk7ac; ///< 0x7AC
    u8 unk7ad[15]; ///< 0x7AD
    f32 unk7bc; ///< 0x7BC
    u8 unk7c0[8]; ///< 0x7C0
    f32 unk7c8; ///< 0x7C8
    u8 unk7cc[8]; ///< 0x7CC
    f32 unk7d4; ///< 0x7D4
    u8 unk7d8[24]; ///< 0x7D8
    f32 unk7f0; ///< 0x7F0
    u8 unk7f4[8]; ///< 0x7F4
    f32 unk7fc; ///< 0x7FC
    u8 unk800[8]; ///< 0x800
    u8 unk808; ///< 0x808
    u8 unk809[15]; ///< 0x809
    f32 unk818; ///< 0x818
    u8 unk81c[8]; ///< 0x81C
    f32 unk824; ///< 0x824
    u8 unk828[8]; ///< 0x828
    f32 unk830; ///< 0x830
    u8 unk834[8]; ///< 0x834
    u8 unk83c; ///< 0x83C
    u8 unk83d[15]; ///< 0x83D
    f32 unk84c; ///< 0x84C
    u8 unk850[8]; ///< 0x850
    f32 unk858; ///< 0x858
    u8 unk85c[8]; ///< 0x85C
    u8 unk864; ///< 0x864
    u8 unk865[15]; ///< 0x865
    f32 unk874; ///< 0x874
    u8 unk878[8]; ///< 0x878
    f32 unk880; ///< 0x880
    u8 unk884[8]; ///< 0x884
    f32 unk88c; ///< 0x88C
    u8 unk890[8]; ///< 0x890
    u8 unk898; ///< 0x898
    u8 unk899[39]; ///< 0x899
    u8 unk8c0; ///< 0x8C0
    u8 unk8c1[15]; ///< 0x8C1
    f32 unk8d0; ///< 0x8D0
    u8 unk8d4[8]; ///< 0x8D4
    f32 unk8dc; ///< 0x8DC
    u8 unk8e0[8]; ///< 0x8E0
    f32 unk8e8; ///< 0x8E8
    u8 unk8ec[8]; ///< 0x8EC
    u8 unk8f4; ///< 0x8F4
    u8 unk8f5[15]; ///< 0x8F5
    f32 unk904; ///< 0x904
    u8 unk908[8]; ///< 0x908
    f32 unk910; ///< 0x910
    u8 unk914[12]; ///< 0x914
    void *unk920; ///< 0x920
    s64 unk928; ///< 0x928
    s64 unk930; ///< 0x930
} fclPublicShopStockWork;
SIZE_ASSERT(fclPublicShopStockWork, 2360);
OFFSET_ASSERT(fclPublicShopStockWork, unk0, 0);
OFFSET_ASSERT(fclPublicShopStockWork, unk2, 2);
OFFSET_ASSERT(fclPublicShopStockWork, unk3, 3);
OFFSET_ASSERT(fclPublicShopStockWork, bgIndex, 4);
OFFSET_ASSERT(fclPublicShopStockWork, unk6, 6);
OFFSET_ASSERT(fclPublicShopStockWork, stockKind, 8);
OFFSET_ASSERT(fclPublicShopStockWork, unkc, 12);
OFFSET_ASSERT(fclPublicShopStockWork, unk10, 16);
OFFSET_ASSERT(fclPublicShopStockWork, drawX, 24);
OFFSET_ASSERT(fclPublicShopStockWork, drawY, 28);
OFFSET_ASSERT(fclPublicShopStockWork, quadParam, 32);
OFFSET_ASSERT(fclPublicShopStockWork, unkb8, 184);
OFFSET_ASSERT(fclPublicShopStockWork, unkdc, 220);
OFFSET_ASSERT(fclPublicShopStockWork, unke0, 224);
OFFSET_ASSERT(fclPublicShopStockWork, unke4, 228);
OFFSET_ASSERT(fclPublicShopStockWork, rectIndex, 236);
OFFSET_ASSERT(fclPublicShopStockWork, unkf0, 240);
OFFSET_ASSERT(fclPublicShopStockWork, unk110, 272);
OFFSET_ASSERT(fclPublicShopStockWork, unk114, 276);
OFFSET_ASSERT(fclPublicShopStockWork, unk118, 280);
OFFSET_ASSERT(fclPublicShopStockWork, unk11c, 284);
OFFSET_ASSERT(fclPublicShopStockWork, unk120, 288);
OFFSET_ASSERT(fclPublicShopStockWork, unk124, 292);
OFFSET_ASSERT(fclPublicShopStockWork, unk128, 296);
OFFSET_ASSERT(fclPublicShopStockWork, unk12c, 300);
OFFSET_ASSERT(fclPublicShopStockWork, unk130, 304);
OFFSET_ASSERT(fclPublicShopStockWork, unk134, 308);
OFFSET_ASSERT(fclPublicShopStockWork, alpha, 388);
OFFSET_ASSERT(fclPublicShopStockWork, unk188, 392);
OFFSET_ASSERT(fclPublicShopStockWork, unk7ac, 1964);
OFFSET_ASSERT(fclPublicShopStockWork, unk7ad, 1965);
OFFSET_ASSERT(fclPublicShopStockWork, unk7bc, 1980);
OFFSET_ASSERT(fclPublicShopStockWork, unk7c0, 1984);
OFFSET_ASSERT(fclPublicShopStockWork, unk7c8, 1992);
OFFSET_ASSERT(fclPublicShopStockWork, unk7cc, 1996);
OFFSET_ASSERT(fclPublicShopStockWork, unk7d4, 2004);
OFFSET_ASSERT(fclPublicShopStockWork, unk7d8, 2008);
OFFSET_ASSERT(fclPublicShopStockWork, unk7f0, 2032);
OFFSET_ASSERT(fclPublicShopStockWork, unk7f4, 2036);
OFFSET_ASSERT(fclPublicShopStockWork, unk7fc, 2044);
OFFSET_ASSERT(fclPublicShopStockWork, unk800, 2048);
OFFSET_ASSERT(fclPublicShopStockWork, unk808, 2056);
OFFSET_ASSERT(fclPublicShopStockWork, unk809, 2057);
OFFSET_ASSERT(fclPublicShopStockWork, unk818, 2072);
OFFSET_ASSERT(fclPublicShopStockWork, unk81c, 2076);
OFFSET_ASSERT(fclPublicShopStockWork, unk824, 2084);
OFFSET_ASSERT(fclPublicShopStockWork, unk828, 2088);
OFFSET_ASSERT(fclPublicShopStockWork, unk830, 2096);
OFFSET_ASSERT(fclPublicShopStockWork, unk834, 2100);
OFFSET_ASSERT(fclPublicShopStockWork, unk83c, 2108);
OFFSET_ASSERT(fclPublicShopStockWork, unk83d, 2109);
OFFSET_ASSERT(fclPublicShopStockWork, unk84c, 2124);
OFFSET_ASSERT(fclPublicShopStockWork, unk850, 2128);
OFFSET_ASSERT(fclPublicShopStockWork, unk858, 2136);
OFFSET_ASSERT(fclPublicShopStockWork, unk85c, 2140);
OFFSET_ASSERT(fclPublicShopStockWork, unk864, 2148);
OFFSET_ASSERT(fclPublicShopStockWork, unk865, 2149);
OFFSET_ASSERT(fclPublicShopStockWork, unk874, 2164);
OFFSET_ASSERT(fclPublicShopStockWork, unk878, 2168);
OFFSET_ASSERT(fclPublicShopStockWork, unk880, 2176);
OFFSET_ASSERT(fclPublicShopStockWork, unk884, 2180);
OFFSET_ASSERT(fclPublicShopStockWork, unk88c, 2188);
OFFSET_ASSERT(fclPublicShopStockWork, unk890, 2192);
OFFSET_ASSERT(fclPublicShopStockWork, unk898, 2200);
OFFSET_ASSERT(fclPublicShopStockWork, unk899, 2201);
OFFSET_ASSERT(fclPublicShopStockWork, unk8c0, 2240);
OFFSET_ASSERT(fclPublicShopStockWork, unk8c1, 2241);
OFFSET_ASSERT(fclPublicShopStockWork, unk8d0, 2256);
OFFSET_ASSERT(fclPublicShopStockWork, unk8d4, 2260);
OFFSET_ASSERT(fclPublicShopStockWork, unk8dc, 2268);
OFFSET_ASSERT(fclPublicShopStockWork, unk8e0, 2272);
OFFSET_ASSERT(fclPublicShopStockWork, unk8e8, 2280);
OFFSET_ASSERT(fclPublicShopStockWork, unk8ec, 2284);
OFFSET_ASSERT(fclPublicShopStockWork, unk8f4, 2292);
OFFSET_ASSERT(fclPublicShopStockWork, unk8f5, 2293);
OFFSET_ASSERT(fclPublicShopStockWork, unk904, 2308);
OFFSET_ASSERT(fclPublicShopStockWork, unk908, 2312);
OFFSET_ASSERT(fclPublicShopStockWork, unk910, 2320);
OFFSET_ASSERT(fclPublicShopStockWork, unk914, 2324);
OFFSET_ASSERT(fclPublicShopStockWork, unk920, 2336);
OFFSET_ASSERT(fclPublicShopStockWork, unk928, 2344);
OFFSET_ASSERT(fclPublicShopStockWork, unk930, 2352);

/// Size 0xC8.
typedef struct fclPublicShopTitleWork_tag
{
    u8 unk0[198]; ///< 0x0
    s16 shopIndex; ///< 0xC6
} fclPublicShopTitleWork;
SIZE_ASSERT(fclPublicShopTitleWork, 200);
OFFSET_ASSERT(fclPublicShopTitleWork, unk0, 0);
OFFSET_ASSERT(fclPublicShopTitleWork, shopIndex, 198);

/// Size 0x28.
typedef struct fclShopResult_tag
{
    s8 kind; ///< 0x0
    u8 unk1[1]; ///< 0x1
    s16 itemId; ///< 0x2
    u8 period; ///< 0x4
    u8 month; ///< 0x5
    u8 day; ///< 0x6
    u8 repeat; ///< 0x7
    u8 dayMax; ///< 0x8
    u8 extra; ///< 0x9
    u8 group; ///< 0xA
    u8 stockMax; ///< 0xB
    u8 enabled; ///< 0xC
    u8 subType; ///< 0xD
    u8 unke[2]; ///< 0xE
    s32 cost; ///< 0x10
    s32 sellPrice; ///< 0x14
    s32 scanId; ///< 0x18
    u8 isSold; ///< 0x1C
    u8 isSale; ///< 0x1D
    u8 unk1e[2]; ///< 0x1E
    s32 discountRate; ///< 0x20
    u8 unk24[4]; ///< 0x24
} fclShopResult;
SIZE_ASSERT(fclShopResult, 40);
OFFSET_ASSERT(fclShopResult, kind, 0);
OFFSET_ASSERT(fclShopResult, unk1, 1);
OFFSET_ASSERT(fclShopResult, itemId, 2);
OFFSET_ASSERT(fclShopResult, period, 4);
OFFSET_ASSERT(fclShopResult, month, 5);
OFFSET_ASSERT(fclShopResult, day, 6);
OFFSET_ASSERT(fclShopResult, repeat, 7);
OFFSET_ASSERT(fclShopResult, dayMax, 8);
OFFSET_ASSERT(fclShopResult, extra, 9);
OFFSET_ASSERT(fclShopResult, group, 10);
OFFSET_ASSERT(fclShopResult, stockMax, 11);
OFFSET_ASSERT(fclShopResult, enabled, 12);
OFFSET_ASSERT(fclShopResult, subType, 13);
OFFSET_ASSERT(fclShopResult, unke, 14);
OFFSET_ASSERT(fclShopResult, cost, 16);
OFFSET_ASSERT(fclShopResult, sellPrice, 20);
OFFSET_ASSERT(fclShopResult, scanId, 24);
OFFSET_ASSERT(fclShopResult, isSold, 28);
OFFSET_ASSERT(fclShopResult, isSale, 29);
OFFSET_ASSERT(fclShopResult, unk1e, 30);
OFFSET_ASSERT(fclShopResult, discountRate, 32);
OFFSET_ASSERT(fclShopResult, unk24, 36);

/// Size 0xCA.
typedef struct fclShopSignDraw_tag
{
    u8 unk0[198]; ///< 0x0
    s16 shopId; ///< 0xC6
    u8 isVisible; ///< 0xC8
    u8 pad_c9[1]; ///< 0xC9
} fclShopSignDraw_t;
SIZE_ASSERT(fclShopSignDraw_t, 202);
OFFSET_ASSERT(fclShopSignDraw_t, unk0, 0);
OFFSET_ASSERT(fclShopSignDraw_t, shopId, 198);
OFFSET_ASSERT(fclShopSignDraw_t, isVisible, 200);

/// Size 0x20.
typedef struct fclVintageShopQuadOffset_tag
{
    s32 offsetX; ///< 0x0
    s32 offsetY; ///< 0x4
    s32 scaleX; ///< 0x8
    s32 scaleY; ///< 0xC
    s32 rotation; ///< 0x10
    s32 skew; ///< 0x14
    s32 blend; ///< 0x18
    s32 fade; ///< 0x1C
} fclVintageShopQuadOffset;
SIZE_ASSERT(fclVintageShopQuadOffset, 32);
OFFSET_ASSERT(fclVintageShopQuadOffset, offsetX, 0);
OFFSET_ASSERT(fclVintageShopQuadOffset, offsetY, 4);
OFFSET_ASSERT(fclVintageShopQuadOffset, scaleX, 8);
OFFSET_ASSERT(fclVintageShopQuadOffset, scaleY, 12);
OFFSET_ASSERT(fclVintageShopQuadOffset, rotation, 16);
OFFSET_ASSERT(fclVintageShopQuadOffset, skew, 20);
OFFSET_ASSERT(fclVintageShopQuadOffset, blend, 24);
OFFSET_ASSERT(fclVintageShopQuadOffset, fade, 28);

/// Size 0x15C8.
typedef struct fldShopAnim_tag
{
    s8 isStarted; ///< 0x0
    s8 isFading; ///< 0x1
    u8 unk2[5446]; ///< 0x2
    f32 blendA; ///< 0x1548
    f32 blendB; ///< 0x154C
    f32 srcA; ///< 0x1550
    f32 srcB; ///< 0x1554
    f32 blendTimeA; ///< 0x1558
    f32 blendTimeB; ///< 0x155C
    f32 blendC; ///< 0x1560
    f32 blendD; ///< 0x1564
    f32 srcC; ///< 0x1568
    f32 srcD; ///< 0x156C
    f32 blendTimeC; ///< 0x1570
    f32 blendTimeD; ///< 0x1574
    u8 unk1578[64]; ///< 0x1578
    f32 progressA; ///< 0x15B8
    f32 progressB; ///< 0x15BC
    f32 speedA; ///< 0x15C0
    f32 speedB; ///< 0x15C4
} fldShopAnim;
SIZE_ASSERT(fldShopAnim, 5576);
OFFSET_ASSERT(fldShopAnim, isStarted, 0);
OFFSET_ASSERT(fldShopAnim, isFading, 1);
OFFSET_ASSERT(fldShopAnim, unk2, 2);
OFFSET_ASSERT(fldShopAnim, blendA, 5448);
OFFSET_ASSERT(fldShopAnim, blendB, 5452);
OFFSET_ASSERT(fldShopAnim, srcA, 5456);
OFFSET_ASSERT(fldShopAnim, srcB, 5460);
OFFSET_ASSERT(fldShopAnim, blendTimeA, 5464);
OFFSET_ASSERT(fldShopAnim, blendTimeB, 5468);
OFFSET_ASSERT(fldShopAnim, blendC, 5472);
OFFSET_ASSERT(fldShopAnim, blendD, 5476);
OFFSET_ASSERT(fldShopAnim, srcC, 5480);
OFFSET_ASSERT(fldShopAnim, srcD, 5484);
OFFSET_ASSERT(fldShopAnim, blendTimeC, 5488);
OFFSET_ASSERT(fldShopAnim, blendTimeD, 5492);
OFFSET_ASSERT(fldShopAnim, unk1578, 5496);
OFFSET_ASSERT(fldShopAnim, progressA, 5560);
OFFSET_ASSERT(fldShopAnim, progressB, 5564);
OFFSET_ASSERT(fldShopAnim, speedA, 5568);
OFFSET_ASSERT(fldShopAnim, speedB, 5572);

/// Size 0x15D0.
typedef struct fldShopInit_tag
{
    u8 unk0[5260]; ///< 0x0
    s32 initMode; ///< 0x148C
    u8 unk1490[24]; ///< 0x1490
    s64 initPos; ///< 0x14A8
    u8 unk14b0[152]; ///< 0x14B0
    s64 scrollPos; ///< 0x1548
    s32 posX; ///< 0x1550
    f32 scaleX; ///< 0x1554
    f32 field_1558; ///< 0x1558
    s32 posY; ///< 0x155C
    s64 pivot; ///< 0x1560
    s32 halfSize; ///< 0x1568
    f32 blendRate; ///< 0x156C
    f32 field_1570; ///< 0x1570
    s32 timeScale; ///< 0x1574
    f32 slotPosX; ///< 0x1578
    f32 slotPosY; ///< 0x157C
    f32 slotPosZ; ///< 0x1580
    f32 slotRotX; ///< 0x1584
    f32 slotRotY; ///< 0x1588
    f32 slotRotZ; ///< 0x158C
    f32 slotScaleX; ///< 0x1590
    f32 slotScaleY; ///< 0x1594
    f32 altPosX; ///< 0x1598
    f32 altPosY; ///< 0x159C
    f32 altPosZ; ///< 0x15A0
    f32 altRotX; ///< 0x15A4
    f32 altRotY; ///< 0x15A8
    f32 altRotZ; ///< 0x15AC
    f32 altScaleX; ///< 0x15B0
    f32 altScaleY; ///< 0x15B4
    s64 resultCode; ///< 0x15B8
    s64 scale; ///< 0x15C0
    s16 partFlags; ///< 0x15C8
    u8 pad_15ca[6]; ///< 0x15CA
} fldShopInit;
SIZE_ASSERT(fldShopInit, 5584);
OFFSET_ASSERT(fldShopInit, unk0, 0);
OFFSET_ASSERT(fldShopInit, initMode, 5260);
OFFSET_ASSERT(fldShopInit, unk1490, 5264);
OFFSET_ASSERT(fldShopInit, initPos, 5288);
OFFSET_ASSERT(fldShopInit, unk14b0, 5296);
OFFSET_ASSERT(fldShopInit, scrollPos, 5448);
OFFSET_ASSERT(fldShopInit, posX, 5456);
OFFSET_ASSERT(fldShopInit, scaleX, 5460);
OFFSET_ASSERT(fldShopInit, field_1558, 5464);
OFFSET_ASSERT(fldShopInit, posY, 5468);
OFFSET_ASSERT(fldShopInit, pivot, 5472);
OFFSET_ASSERT(fldShopInit, halfSize, 5480);
OFFSET_ASSERT(fldShopInit, blendRate, 5484);
OFFSET_ASSERT(fldShopInit, field_1570, 5488);
OFFSET_ASSERT(fldShopInit, timeScale, 5492);
OFFSET_ASSERT(fldShopInit, slotPosX, 5496);
OFFSET_ASSERT(fldShopInit, slotPosY, 5500);
OFFSET_ASSERT(fldShopInit, slotPosZ, 5504);
OFFSET_ASSERT(fldShopInit, slotRotX, 5508);
OFFSET_ASSERT(fldShopInit, slotRotY, 5512);
OFFSET_ASSERT(fldShopInit, slotRotZ, 5516);
OFFSET_ASSERT(fldShopInit, slotScaleX, 5520);
OFFSET_ASSERT(fldShopInit, slotScaleY, 5524);
OFFSET_ASSERT(fldShopInit, altPosX, 5528);
OFFSET_ASSERT(fldShopInit, altPosY, 5532);
OFFSET_ASSERT(fldShopInit, altPosZ, 5536);
OFFSET_ASSERT(fldShopInit, altRotX, 5540);
OFFSET_ASSERT(fldShopInit, altRotY, 5544);
OFFSET_ASSERT(fldShopInit, altRotZ, 5548);
OFFSET_ASSERT(fldShopInit, altScaleX, 5552);
OFFSET_ASSERT(fldShopInit, altScaleY, 5556);
OFFSET_ASSERT(fldShopInit, resultCode, 5560);
OFFSET_ASSERT(fldShopInit, scale, 5568);
OFFSET_ASSERT(fldShopInit, partFlags, 5576);

/// Size 0x1498.
typedef struct fldShopItems_tag
{
    u8 unk0[136]; ///< 0x0
    s16 itemIdx; ///< 0x88
    u8 unk8a[58]; ///< 0x8A
    s16 itemNum; ///< 0xC4
    s16 shopId; ///< 0xC6
    u8 unkc8[680]; ///< 0xC8
    s16 stockCount; ///< 0x370
    u8 unk372[522]; ///< 0x372
    u8 itemTable[3864]; ///< 0x57C
    s32 stockNum; ///< 0x1494
} fldShopItems;
SIZE_ASSERT(fldShopItems, 5272);
OFFSET_ASSERT(fldShopItems, unk0, 0);
OFFSET_ASSERT(fldShopItems, itemIdx, 136);
OFFSET_ASSERT(fldShopItems, unk8a, 138);
OFFSET_ASSERT(fldShopItems, itemNum, 196);
OFFSET_ASSERT(fldShopItems, shopId, 198);
OFFSET_ASSERT(fldShopItems, unkc8, 200);
OFFSET_ASSERT(fldShopItems, stockCount, 880);
OFFSET_ASSERT(fldShopItems, unk372, 882);
OFFSET_ASSERT(fldShopItems, itemTable, 1404);
OFFSET_ASSERT(fldShopItems, stockNum, 5268);

/// Size 0x15C8.
typedef struct fldShopState_tag
{
    s8 isOpen; ///< 0x0
    s8 isInit; ///< 0x1
    s8 isDirty; ///< 0x2
    u8 unk3[13]; ///< 0x3
    s8 isDrawn; ///< 0x10
    u8 unk11[1]; ///< 0x11
    u8 isActive; ///< 0x12
    u8 unk13[179]; ///< 0x13
    s16 calendarId; ///< 0xC6
    u8 unkc8[326]; ///< 0xC8
    s8 isFlipped; ///< 0x20E
    u8 unk20f[4729]; ///< 0x20F
    f32 blendValue; ///< 0x1488
    f32 blendLast; ///< 0x148C
    s32 blendTarget; ///< 0x1490
    s32 prevBlendTarget; ///< 0x1494
    s32 blendResult; ///< 0x1498
    s32 isBlendDone; ///< 0x149C
    u8 unk14a0[16]; ///< 0x14A0
    f32 rateValue; ///< 0x14B0
    f32 rateSpeed; ///< 0x14B4
    u8 unk14b8[8]; ///< 0x14B8
    f32 fadeTimer; ///< 0x14C0
    u8 unk14c4[132]; ///< 0x14C4
    f32 curPosX; ///< 0x1548
    f32 curPosY; ///< 0x154C
    f32 fromPosX; ///< 0x1550
    f32 fromPosY; ///< 0x1554
    f32 posTimeX; ///< 0x1558
    f32 posTimeY; ///< 0x155C
    f32 curRectX; ///< 0x1560
    f32 curRectY; ///< 0x1564
    f32 fromRectX; ///< 0x1568
    f32 fromRectY; ///< 0x156C
    f32 rectTimeX; ///< 0x1570
    f32 rectTimeY; ///< 0x1574
    u8 unk1578[64]; ///< 0x1578
    f32 moveTimer; ///< 0x15B8
    f32 scaleTimer; ///< 0x15BC
    f32 moveDuration; ///< 0x15C0
    f32 scaleDuration; ///< 0x15C4
} fldShopState;
SIZE_ASSERT(fldShopState, 5576);
OFFSET_ASSERT(fldShopState, isOpen, 0);
OFFSET_ASSERT(fldShopState, isInit, 1);
OFFSET_ASSERT(fldShopState, isDirty, 2);
OFFSET_ASSERT(fldShopState, unk3, 3);
OFFSET_ASSERT(fldShopState, isDrawn, 16);
OFFSET_ASSERT(fldShopState, unk11, 17);
OFFSET_ASSERT(fldShopState, isActive, 18);
OFFSET_ASSERT(fldShopState, unk13, 19);
OFFSET_ASSERT(fldShopState, calendarId, 198);
OFFSET_ASSERT(fldShopState, unkc8, 200);
OFFSET_ASSERT(fldShopState, isFlipped, 526);
OFFSET_ASSERT(fldShopState, unk20f, 527);
OFFSET_ASSERT(fldShopState, blendValue, 5256);
OFFSET_ASSERT(fldShopState, blendLast, 5260);
OFFSET_ASSERT(fldShopState, blendTarget, 5264);
OFFSET_ASSERT(fldShopState, prevBlendTarget, 5268);
OFFSET_ASSERT(fldShopState, blendResult, 5272);
OFFSET_ASSERT(fldShopState, isBlendDone, 5276);
OFFSET_ASSERT(fldShopState, unk14a0, 5280);
OFFSET_ASSERT(fldShopState, rateValue, 5296);
OFFSET_ASSERT(fldShopState, rateSpeed, 5300);
OFFSET_ASSERT(fldShopState, unk14b8, 5304);
OFFSET_ASSERT(fldShopState, fadeTimer, 5312);
OFFSET_ASSERT(fldShopState, unk14c4, 5316);
OFFSET_ASSERT(fldShopState, curPosX, 5448);
OFFSET_ASSERT(fldShopState, curPosY, 5452);
OFFSET_ASSERT(fldShopState, fromPosX, 5456);
OFFSET_ASSERT(fldShopState, fromPosY, 5460);
OFFSET_ASSERT(fldShopState, posTimeX, 5464);
OFFSET_ASSERT(fldShopState, posTimeY, 5468);
OFFSET_ASSERT(fldShopState, curRectX, 5472);
OFFSET_ASSERT(fldShopState, curRectY, 5476);
OFFSET_ASSERT(fldShopState, fromRectX, 5480);
OFFSET_ASSERT(fldShopState, fromRectY, 5484);
OFFSET_ASSERT(fldShopState, rectTimeX, 5488);
OFFSET_ASSERT(fldShopState, rectTimeY, 5492);
OFFSET_ASSERT(fldShopState, unk1578, 5496);
OFFSET_ASSERT(fldShopState, moveTimer, 5560);
OFFSET_ASSERT(fldShopState, scaleTimer, 5564);
OFFSET_ASSERT(fldShopState, moveDuration, 5568);
OFFSET_ASSERT(fldShopState, scaleDuration, 5572);

#ifdef __cplusplus
extern "C" {
#endif
f32 *fclPublicShopStockTitleQuadUpdate(f32 *result, s32 a1, void **a3);
f32 *fclPublicShopStockLayoutQuadUpdate(f32 *result, s32 a1, void **a3);
s64 fldProcCalendarUpdate(gfdTask *a1) HIDDEN;
void callFldViewLauncher(s64 a1, s64 a2);
s32 fldPublicShopCall(void);
s32 fclPublicShopTvGetState(void);
s64 fldPublicShopIsRunning(void);
s64 fclPublicShopGetBuyTypeNum(s32 a1);
u16 fclPublicShopGetItemId(s32 choice, s32 index);
s32 fclPublicShopGetItemBuyNum(s32 choice, s32 itemId);
bool fclPublicShopCheckSetItem(s32 choice, s32 index);
s64 fclShopBaseGetPackState(s32 a1);
s32 fclShopBaseGetPackItemId(s32 layerId, s32 index);
fclPublicShopBuy *fclPublicShopBuyItemCopy(void);
void fclShopBaseBuyItemBagIn(void);
fclShopResult *fclPublicShopStockAdd(s32 choice, u16 itemId, s32 delta);
fclShopResult *fclPublicShopStockSet(s32 choice, u16 itemId, s32 value);
fclShopResult *fclPublicShopDiscountSet(s32 choice, u16 itemId, s32 value);
s64 fclPublicShopCheckStock(s32 choice);
s64 fclPublicShopUpdate(void);
s64 fldObjectGetRoot(void);
s32 fldShopUpdateCount(fldShopState *a0);
void fclShopSignDraw(s64 a0, fclShopSignDraw_t *a1) HIDDEN;
void fldShopCalcStock(fldShopItems *a0);
s64 fclPsTitleUpdate(gfdTask *a0) HIDDEN;
s64 fclPsTitleTaskFree(gfdTask *a0) HIDDEN;
void fclPublicShopStockDraw(s64 a0, fclPublicShopStockDrawWork *a1) HIDDEN;
s32 fclPsTitleAnimUpdate(fclPsTitleAnimWork *a0);
void fclPublicShopStockGetQuadOffset(fclPublicShopStockWork *a0, s32 a1, char a2, fclVintageShopQuadOffset *a3);
void fclPublicShopStockBgDraw(fclPublicShopStockWork *a0, fclPublicShopPageWork *a1, u32 a2, s32 a3);
void fclPublicShopDrawStockItem(fclPublicShopDetailWork *a0, fclPublicShopDetailView *a1, s32 a2, u8 a3, f32 a4, f32 a5);
void fclPublicShopTitleDraw(fclPublicShopTitleWork *pPublicShopTitleWork, u8 a1, f32 posX, f32 posY, f32 a4);
void fclPublicShopStockItemQuadDraw(fclPublicShopStockWork *a0, s32 a1);
s32 fldShopUpdateAnim(fldShopAnim *a0);
void fldShopInitAnim(fldShopInit *a0);
void fclShopSwitchInit(void);
extern f32 fclPublicShopStockSizeTable[8] HIDDEN;
extern fclMsPanelAnimTarget fclShopTitleSignDrawParam HIDDEN;
extern f32 fclPublicShopStockOffsetTable[8] HIDDEN;
extern fclMsPanelAnimTarget fclShopSignDrawParam HIDDEN;
extern f32 fclPublicShopStockPosTable[43] HIDDEN;
extern u64 fldProcCalendarDayTable[9] HIDDEN;
extern u8 fldProcCalendarFlagA;
extern u8 fldProcCalendarFlagB;
extern const char *fldObjectName;
extern f32 fclPublicShopBgQuadTable[32] HIDDEN;
extern void *fldProcCalendarPtrA HIDDEN;
extern void *fldProcCalendarPtrD HIDDEN;
extern void *fldProcCalendarPtrG HIDDEN;
extern void *fldProcCalendarPtrI HIDDEN;
extern void *fldObjectListHead HIDDEN;
extern void *fldProcCalendarPtrL HIDDEN;
extern void *fldProcCalendarPtrM HIDDEN;
extern void *fldProcCalendarPtrN HIDDEN;
extern u8 fldProcCalendarFlagC;
extern u8 fldProcCalendarFlagD;
extern s32 fldProcCalendarCountA;
extern s32 fldProcCalendarCountB;
extern u8 fldProcDebugFlagA;
extern u8 fldProcDebugFlagB;
extern u8 fldProcDebugFlagC;
extern u8 fldProcDebugFlagD;
extern s16 fldProcCalendarHalf;
extern s16 fldProcCalendarIndexTable[1] HIDDEN;
extern s32 fldProcCalendarValue HIDDEN;
extern s32 fldProcCalendarValueB HIDDEN;
extern void *fclShopSwitchPrevHelp HIDDEN;
extern void *fclShopSwitchNextHelp HIDDEN;
extern void *fclShopSwitchOkHelp HIDDEN;
extern void *fclShopSwitchCancelHelp HIDDEN;
#ifdef __cplusplus
}
#endif
