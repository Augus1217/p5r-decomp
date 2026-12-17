#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_2.h"
#include "app/battle/btlAction_types.h"

struct fclMementosShopDrawWork_tag
{
    u8 unk0[3];
    u8 drawFlags;
    u8 unk4[3580];
    s32 stateFlags;
    u8 unke04[4];
    s64 pMoveAnim;
    s64 pAlphaAnim;
    u8 unke18[360];
    s64 pSpriteSet;
};
SIZE_ASSERT(fclMementosShopDrawWork_tag, 3976);
OFFSET_ASSERT(fclMementosShopDrawWork_tag, unk0, 0);
OFFSET_ASSERT(fclMementosShopDrawWork_tag, drawFlags, 3);
OFFSET_ASSERT(fclMementosShopDrawWork_tag, unk4, 4);
OFFSET_ASSERT(fclMementosShopDrawWork_tag, stateFlags, 3584);
OFFSET_ASSERT(fclMementosShopDrawWork_tag, unke04, 3588);
OFFSET_ASSERT(fclMementosShopDrawWork_tag, pMoveAnim, 3592);
OFFSET_ASSERT(fclMementosShopDrawWork_tag, pAlphaAnim, 3600);
OFFSET_ASSERT(fclMementosShopDrawWork_tag, unke18, 3608);
OFFSET_ASSERT(fclMementosShopDrawWork_tag, pSpriteSet, 3968);

struct fclMementosShopOverlayWork_tag
{
    u8 unk0[3];
    u8 drawFlags;
    u8 unk4[2268];
    s64 pFadeTimerFirst;
    s64 pFadeTimerSecond;
    s64 pFadeTimerThird;
    s64 pFadeTimerFourth;
    u8 unk900[3984];
    s64 pOverlayTexture;
};
SIZE_ASSERT(fclMementosShopOverlayWork_tag, 6296);
OFFSET_ASSERT(fclMementosShopOverlayWork_tag, unk0, 0);
OFFSET_ASSERT(fclMementosShopOverlayWork_tag, drawFlags, 3);
OFFSET_ASSERT(fclMementosShopOverlayWork_tag, unk4, 4);
OFFSET_ASSERT(fclMementosShopOverlayWork_tag, pFadeTimerFirst, 2272);
OFFSET_ASSERT(fclMementosShopOverlayWork_tag, pFadeTimerSecond, 2280);
OFFSET_ASSERT(fclMementosShopOverlayWork_tag, pFadeTimerThird, 2288);
OFFSET_ASSERT(fclMementosShopOverlayWork_tag, pFadeTimerFourth, 2296);
OFFSET_ASSERT(fclMementosShopOverlayWork_tag, unk900, 2304);
OFFSET_ASSERT(fclMementosShopOverlayWork_tag, pOverlayTexture, 6288);

struct fclMsAllocatorBindSlot_tag
{
    u8 unk0[16];
    s64 pFunc;
};
SIZE_ASSERT(fclMsAllocatorBindSlot_tag, 24);
OFFSET_ASSERT(fclMsAllocatorBindSlot_tag, unk0, 0);
OFFSET_ASSERT(fclMsAllocatorBindSlot_tag, pFunc, 16);

struct fclMsAllocatorBind_tag
{
    fclMsAllocatorBindSlot_tag *pSlot;
};
SIZE_ASSERT(fclMsAllocatorBind_tag, 8);
OFFSET_ASSERT(fclMsAllocatorBind_tag, pSlot, 0);

struct fclMsAllocatorMainObject_tag
{
    fclMsAllocatorMainSlot_tag *pSlot;
};
SIZE_ASSERT(fclMsAllocatorMainObject_tag, 8);
OFFSET_ASSERT(fclMsAllocatorMainObject_tag, pSlot, 0);

struct fclMsAllocatorMainSlot_tag
{
    u8 unk0[16];
    s64 pFunc;
};
SIZE_ASSERT(fclMsAllocatorMainSlot_tag, 24);
OFFSET_ASSERT(fclMsAllocatorMainSlot_tag, unk0, 0);
OFFSET_ASSERT(fclMsAllocatorMainSlot_tag, pFunc, 16);

struct fclMsAllocatorRow2_tag
{
    fclMsAllocatorRowEntry_tag *pEntry;
};
SIZE_ASSERT(fclMsAllocatorRow2_tag, 8);
OFFSET_ASSERT(fclMsAllocatorRow2_tag, pEntry, 0);

struct fclMsAllocatorRowEntry_tag
{
    u8 unk0[16];
    s64 pFunc;
};
SIZE_ASSERT(fclMsAllocatorRowEntry_tag, 24);
OFFSET_ASSERT(fclMsAllocatorRowEntry_tag, unk0, 0);
OFFSET_ASSERT(fclMsAllocatorRowEntry_tag, pFunc, 16);

struct fclMsAllocatorSwitchSlot_tag
{
    u8 unk0[16];
    s64 pFunc;
};
SIZE_ASSERT(fclMsAllocatorSwitchSlot_tag, 24);
OFFSET_ASSERT(fclMsAllocatorSwitchSlot_tag, unk0, 0);
OFFSET_ASSERT(fclMsAllocatorSwitchSlot_tag, pFunc, 16);

struct fclMsAllocatorSwitch_tag
{
    fclMsAllocatorSwitchSlot_tag *pSlot;
};
SIZE_ASSERT(fclMsAllocatorSwitch_tag, 8);
OFFSET_ASSERT(fclMsAllocatorSwitch_tag, pSlot, 0);

struct fclMsPanelAnimTarget_tag
{
    s64 partA;
    s64 partB;
    s64 partC;
    s64 partD;
};
SIZE_ASSERT(fclMsPanelAnimTarget_tag, 32);
OFFSET_ASSERT(fclMsPanelAnimTarget_tag, partA, 0);
OFFSET_ASSERT(fclMsPanelAnimTarget_tag, partB, 8);
OFFSET_ASSERT(fclMsPanelAnimTarget_tag, partC, 16);
OFFSET_ASSERT(fclMsPanelAnimTarget_tag, partD, 24);

struct fclMsPanelClearWork_tag
{
    u8 unk0[8];
    s64 pHead;
};
SIZE_ASSERT(fclMsPanelClearWork_tag, 16);
OFFSET_ASSERT(fclMsPanelClearWork_tag, unk0, 0);
OFFSET_ASSERT(fclMsPanelClearWork_tag, pHead, 8);

struct fclMsPanelCursorWork_tag
{
    u8 unk0[8];
    s64 pState;
    s16 unk10;
    u8 unk12[6];
    s16 unk18;
    u8 unk1a[6];
};
SIZE_ASSERT(fclMsPanelCursorWork_tag, 32);
OFFSET_ASSERT(fclMsPanelCursorWork_tag, unk0, 0);
OFFSET_ASSERT(fclMsPanelCursorWork_tag, pState, 8);
OFFSET_ASSERT(fclMsPanelCursorWork_tag, unk10, 16);
OFFSET_ASSERT(fclMsPanelCursorWork_tag, unk12, 18);
OFFSET_ASSERT(fclMsPanelCursorWork_tag, unk18, 24);
OFFSET_ASSERT(fclMsPanelCursorWork_tag, unk1a, 26);

struct fclMsPanelDrawWork_tag
{
    u8 unk0[8];
    f32 timer;
    u8 unkc[2294];
    s16 tableIdx;
    f32 elapsed;
    f32 duration;
    u8 unk90c[4];
    s16 flags;
    s16 curId;
    u8 unk914[4];
    s64 pMeshPrev;
    s64 pMesh;
    u8 unk928[10];
    s16 subId;
    u8 unk934[4];
    s64 pMeshSubPrev;
    s64 pMeshSub;
    u8 unk948[10];
    s16 auxId;
    u8 unk954[4];
    s64 pMeshAuxPrev;
    s64 pMeshAux;
    u8 unk968[784];
    u8 visible;
    u8 unkc79[3];
    f32 colorBlend;
    u8 unkc80[100];
    f32 colorCyan;
    f32 colorMagenta;
    f32 colorYellow;
    f32 colorDodge;
    f32 colorBurn;
    u8 unkcf8[248];
    f32 fade;
    u8 unkdf4[4];
    s64 pAnimState;
    u8 unke00[8];
    s64 pAnimStateNext;
    s64 pAnimStatePrev;
};
SIZE_ASSERT(fclMsPanelDrawWork_tag, 3608);
OFFSET_ASSERT(fclMsPanelDrawWork_tag, unk0, 0);
OFFSET_ASSERT(fclMsPanelDrawWork_tag, timer, 8);
OFFSET_ASSERT(fclMsPanelDrawWork_tag, unkc, 12);
OFFSET_ASSERT(fclMsPanelDrawWork_tag, tableIdx, 2306);
OFFSET_ASSERT(fclMsPanelDrawWork_tag, elapsed, 2308);
OFFSET_ASSERT(fclMsPanelDrawWork_tag, duration, 2312);
OFFSET_ASSERT(fclMsPanelDrawWork_tag, unk90c, 2316);
OFFSET_ASSERT(fclMsPanelDrawWork_tag, flags, 2320);
OFFSET_ASSERT(fclMsPanelDrawWork_tag, curId, 2322);
OFFSET_ASSERT(fclMsPanelDrawWork_tag, unk914, 2324);
OFFSET_ASSERT(fclMsPanelDrawWork_tag, pMeshPrev, 2328);
OFFSET_ASSERT(fclMsPanelDrawWork_tag, pMesh, 2336);
OFFSET_ASSERT(fclMsPanelDrawWork_tag, unk928, 2344);
OFFSET_ASSERT(fclMsPanelDrawWork_tag, subId, 2354);
OFFSET_ASSERT(fclMsPanelDrawWork_tag, unk934, 2356);
OFFSET_ASSERT(fclMsPanelDrawWork_tag, pMeshSubPrev, 2360);
OFFSET_ASSERT(fclMsPanelDrawWork_tag, pMeshSub, 2368);
OFFSET_ASSERT(fclMsPanelDrawWork_tag, unk948, 2376);
OFFSET_ASSERT(fclMsPanelDrawWork_tag, auxId, 2386);
OFFSET_ASSERT(fclMsPanelDrawWork_tag, unk954, 2388);
OFFSET_ASSERT(fclMsPanelDrawWork_tag, pMeshAuxPrev, 2392);
OFFSET_ASSERT(fclMsPanelDrawWork_tag, pMeshAux, 2400);
OFFSET_ASSERT(fclMsPanelDrawWork_tag, unk968, 2408);
OFFSET_ASSERT(fclMsPanelDrawWork_tag, visible, 3192);
OFFSET_ASSERT(fclMsPanelDrawWork_tag, unkc79, 3193);
OFFSET_ASSERT(fclMsPanelDrawWork_tag, colorBlend, 3196);
OFFSET_ASSERT(fclMsPanelDrawWork_tag, unkc80, 3200);
OFFSET_ASSERT(fclMsPanelDrawWork_tag, colorCyan, 3300);
OFFSET_ASSERT(fclMsPanelDrawWork_tag, colorMagenta, 3304);
OFFSET_ASSERT(fclMsPanelDrawWork_tag, colorYellow, 3308);
OFFSET_ASSERT(fclMsPanelDrawWork_tag, colorDodge, 3312);
OFFSET_ASSERT(fclMsPanelDrawWork_tag, colorBurn, 3316);
OFFSET_ASSERT(fclMsPanelDrawWork_tag, unkcf8, 3320);
OFFSET_ASSERT(fclMsPanelDrawWork_tag, fade, 3568);
OFFSET_ASSERT(fclMsPanelDrawWork_tag, unkdf4, 3572);
OFFSET_ASSERT(fclMsPanelDrawWork_tag, pAnimState, 3576);
OFFSET_ASSERT(fclMsPanelDrawWork_tag, unke00, 3584);
OFFSET_ASSERT(fclMsPanelDrawWork_tag, pAnimStateNext, 3592);
OFFSET_ASSERT(fclMsPanelDrawWork_tag, pAnimStatePrev, 3600);

struct fclMsPanelInitWork_tag
{
    u8 unk0[2032];
    s64 pAnimCur;
    u8 unk7f8[3784];
    s64 pAnimPrev;
    s64 pAnimNext;
};
SIZE_ASSERT(fclMsPanelInitWork_tag, 5840);
OFFSET_ASSERT(fclMsPanelInitWork_tag, unk0, 0);
OFFSET_ASSERT(fclMsPanelInitWork_tag, pAnimCur, 2032);
OFFSET_ASSERT(fclMsPanelInitWork_tag, unk7f8, 2040);
OFFSET_ASSERT(fclMsPanelInitWork_tag, pAnimPrev, 5824);
OFFSET_ASSERT(fclMsPanelInitWork_tag, pAnimNext, 5832);

struct fclMsPanelObjectSet_tag
{
    u8 unk0[12];
    s16 unkc;
    u8 unke[4];
    s16 mode;
    s16 unk14;
    s16 unk16;
    u8 unk18[2];
    s16 unk1a;
    s16 unk1c;
    u8 unk1e[1626];
    s32 unk678;
    u8 unk67c[20];
    s16 unk690;
    u8 unk692[6];
    s64 pFlags;
    s64 pAnimState;
    s64 pAnimPrev;
    s64 unk6b0;
    s64 pIdsSrc;
    s64 pIdsDst;
    s64 pIdsRef;
    u8 unk6d0[8];
    s64 pIdsLast;
    u8 unk6e0[16];
    s64 unk6f0;
    s64 unk6f8;
    s64 unk700;
    s64 unk708;
    s64 unk710;
    s64 unk718;
    s64 unk720;
    s64 unk728;
    s64 unk730;
    s64 unk738;
    s64 unk740;
    u8 unk748[8];
    s64 unk750;
    s64 unk758;
    s64 unk760;
    s64 unk768;
    s64 unk770;
    u8 unk778[64];
    s64 unk7b8;
    s64 unk7c0;
    s64 unk7c8;
    s64 unk7d0;
    s64 unk7d8;
    s64 unk7e0;
    s64 unk7e8;
    s64 unk7f0;
    s64 unk7f8;
    s64 unk800;
    u8 unk808[80];
    s64 pSearchEntry;
    s64 pSearchIds;
    s64 pAnimNext;
    s64 unk870;
    s64 pVals;
    s64 pValsNext;
    s64 unk888;
    s64 pTblHead;
    s64 pTblTail;
    s64 pTblMid;
    s64 pTblEnd;
    s64 pTblNext;
    s64 pSearchHead;
    s64 pSearchNext;
    s64 unk8c8;
    s64 unk8d0;
    s64 unk8d8;
    s64 unk8e0;
    s64 unk8e8;
    s64 unk8f0;
    s64 unk8f8;
    s16 unk900;
    s16 unk902;
    s32 unk904;
    f32 unk908;
    u8 unk90c[6];
    s16 unk912;
    u8 unk914[4];
    s64 unk918;
    s64 unk920;
    u8 unk928[10];
    s16 unk932;
    u8 unk934[4];
    s64 unk938;
    s64 unk940;
    u8 unk948[10];
    s16 unk952;
    u8 unk954[4];
    s64 unk958;
    s64 unk960;
    u8 unk968[1160];
    f32 unkdf0;
    u8 unkdf4[4];
    s64 unkdf8;
    u8 unke00[8];
    s64 unke08;
    u8 unke10[984];
    s16 unk11e8;
    u8 unk11ea[838];
    s16 unk1530;
    u8 unk1532[430];
    s16 flags;
    s16 sortKey;
    s16 selIdx;
    s16 pageIdx;
    s16 unk16e8;
    u8 unk16ea[2];
    s32 unk16ec;
    u8 unk16f0[400];
    s32 unk1880;
    f32 unk1884;
    u8 unk1888[8];
    s64 unk1890;
};
SIZE_ASSERT(fclMsPanelObjectSet_tag, 6296);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk0, 0);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unkc, 12);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unke, 14);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, mode, 18);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk14, 20);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk16, 22);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk18, 24);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk1a, 26);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk1c, 28);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk1e, 30);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk678, 1656);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk67c, 1660);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk690, 1680);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk692, 1682);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, pFlags, 1688);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, pAnimState, 1696);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, pAnimPrev, 1704);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk6b0, 1712);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, pIdsSrc, 1720);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, pIdsDst, 1728);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, pIdsRef, 1736);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk6d0, 1744);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, pIdsLast, 1752);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk6e0, 1760);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk6f0, 1776);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk6f8, 1784);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk700, 1792);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk708, 1800);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk710, 1808);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk718, 1816);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk720, 1824);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk728, 1832);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk730, 1840);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk738, 1848);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk740, 1856);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk748, 1864);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk750, 1872);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk758, 1880);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk760, 1888);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk768, 1896);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk770, 1904);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk778, 1912);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk7b8, 1976);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk7c0, 1984);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk7c8, 1992);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk7d0, 2000);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk7d8, 2008);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk7e0, 2016);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk7e8, 2024);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk7f0, 2032);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk7f8, 2040);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk800, 2048);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk808, 2056);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, pSearchEntry, 2136);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, pSearchIds, 2144);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, pAnimNext, 2152);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk870, 2160);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, pVals, 2168);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, pValsNext, 2176);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk888, 2184);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, pTblHead, 2192);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, pTblTail, 2200);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, pTblMid, 2208);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, pTblEnd, 2216);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, pTblNext, 2224);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, pSearchHead, 2232);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, pSearchNext, 2240);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk8c8, 2248);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk8d0, 2256);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk8d8, 2264);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk8e0, 2272);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk8e8, 2280);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk8f0, 2288);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk8f8, 2296);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk900, 2304);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk902, 2306);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk904, 2308);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk908, 2312);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk90c, 2316);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk912, 2322);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk914, 2324);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk918, 2328);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk920, 2336);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk928, 2344);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk932, 2354);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk934, 2356);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk938, 2360);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk940, 2368);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk948, 2376);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk952, 2386);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk954, 2388);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk958, 2392);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk960, 2400);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk968, 2408);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unkdf0, 3568);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unkdf4, 3572);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unkdf8, 3576);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unke00, 3584);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unke08, 3592);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unke10, 3600);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk11e8, 4584);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk11ea, 4586);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk1530, 5424);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk1532, 5426);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, flags, 5856);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, sortKey, 5858);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, selIdx, 5860);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, pageIdx, 5862);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk16e8, 5864);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk16ea, 5866);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk16ec, 5868);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk16f0, 5872);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk1880, 6272);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk1884, 6276);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk1888, 6280);
OFFSET_ASSERT(fclMsPanelObjectSet_tag, unk1890, 6288);

struct fclMsPanelPageWork_tag
{
    u8 unk0[2];
    s16 curPage;
    u8 unk4[4];
    s64 pData;
    s64 pMesh;
};
SIZE_ASSERT(fclMsPanelPageWork_tag, 24);
OFFSET_ASSERT(fclMsPanelPageWork_tag, unk0, 0);
OFFSET_ASSERT(fclMsPanelPageWork_tag, curPage, 2);
OFFSET_ASSERT(fclMsPanelPageWork_tag, unk4, 4);
OFFSET_ASSERT(fclMsPanelPageWork_tag, pData, 8);
OFFSET_ASSERT(fclMsPanelPageWork_tag, pMesh, 16);

struct fclMsPanelSlideWork_tag
{
    u8 unk0[1656];
    s32 state;
    u8 unk67c[84];
    s64 pCounts;
    s64 pTimes;
    u8 unk6e0[408];
    s64 pFlags;
    u8 unk880[8];
    s64 pSlots;
    u8 unk890[32];
    s64 pMarks;
};
SIZE_ASSERT(fclMsPanelSlideWork_tag, 2232);
OFFSET_ASSERT(fclMsPanelSlideWork_tag, unk0, 0);
OFFSET_ASSERT(fclMsPanelSlideWork_tag, state, 1656);
OFFSET_ASSERT(fclMsPanelSlideWork_tag, unk67c, 1660);
OFFSET_ASSERT(fclMsPanelSlideWork_tag, pCounts, 1744);
OFFSET_ASSERT(fclMsPanelSlideWork_tag, pTimes, 1752);
OFFSET_ASSERT(fclMsPanelSlideWork_tag, unk6e0, 1760);
OFFSET_ASSERT(fclMsPanelSlideWork_tag, pFlags, 2168);
OFFSET_ASSERT(fclMsPanelSlideWork_tag, unk880, 2176);
OFFSET_ASSERT(fclMsPanelSlideWork_tag, pSlots, 2184);
OFFSET_ASSERT(fclMsPanelSlideWork_tag, unk890, 2192);
OFFSET_ASSERT(fclMsPanelSlideWork_tag, pMarks, 2224);

struct fclMsPanelStateFlags_tag
{
    u8 unk0[3];
    u8 flags;
    u8 unk4[4];
};
SIZE_ASSERT(fclMsPanelStateFlags_tag, 8);
OFFSET_ASSERT(fclMsPanelStateFlags_tag, unk0, 0);
OFFSET_ASSERT(fclMsPanelStateFlags_tag, flags, 3);
OFFSET_ASSERT(fclMsPanelStateFlags_tag, unk4, 4);

struct fclMsPanelWork_tag
{
    _B6733AC314D88DA0C444A622E59D68DE flags;
    u8 unk4[8];
    s16 cmd;
    u8 unke[1698];
    s64 pLastObj;
    u8 unk6b8[56];
    s64 pObjPrev;
    s64 pObjCur;
    s64 pObjNext;
    s64 pAnimA;
    s64 pAnimB;
    s64 pAnimC;
    s64 pAnimD;
    s64 pFlagObj;
    s64 pAnimE;
    s64 pItemA;
    s64 pItemB;
    u8 unk748[8];
    s64 pItemC;
    s64 pItemD;
    s64 pItemE;
    s64 pItemF;
    s64 pItemG;
    u8 unk778[64];
    s64 pCellA;
    s64 pCellB;
    s64 pCellC;
    s64 pCellD;
    s64 pCellE;
    s64 pFlagA;
    s64 pFlagB;
    s64 pCellF;
    s64 pCellG;
    s64 pCellH;
    u8 unk808[80];
    s64 pSearchEntry;
    u8 unk860[24];
    s64 pSearchA;
    s64 pSearchB;
    s64 pSearchC;
    u8 unk890[40];
    s64 pNodeA;
    s64 pNodeB;
    s64 pNodeC;
    s64 pNodeD;
    s64 pNodeE;
    s64 pNodeF;
    s64 pNodeG;
    s64 pNodeH;
    s64 pNodeI;
    s16 stateBits;
    s16 page;
    s32 cursor;
    f32 timer;
    u8 unk90c[4];
    _98941AE0DA0456EEDF8DECB24F052F31 btnState;
    s16 prevPage;
    u8 unk914[4];
    s64 pSelItem;
    s64 pMesh;
    u8 unk928[8];
    _98941AE0DA0456EEDF8DECB24F052F31 inputState;
    s16 lastPage;
    u8 unk934[4];
    s64 pView;
    s64 pMeshB;
    u8 unk948[8];
    _98941AE0DA0456EEDF8DECB24F052F31 pressState;
    s16 prevCursor;
    u8 unk954[4];
    s64 pObjRef;
    s64 pMeshAlt;
    u8 unk968[1160];
    f32 fadeAlpha;
    u8 unkdf4[4];
    s64 pAnimFade;
    u8 unke00[8];
    s64 pAnimEntry;
    u8 unke10[984];
    s16 isHidden;
    u8 unk11ea[838];
    s16 isLocked;
    u8 unk1532[432];
    s16 lastIdx;
    s16 slotIdx;
    u8 unk16e6[426];
    s64 pTex;
};
SIZE_ASSERT(fclMsPanelWork_tag, 6296);
OFFSET_ASSERT(fclMsPanelWork_tag, flags, 0);
OFFSET_ASSERT(fclMsPanelWork_tag, unk4, 4);
OFFSET_ASSERT(fclMsPanelWork_tag, cmd, 12);
OFFSET_ASSERT(fclMsPanelWork_tag, unke, 14);
OFFSET_ASSERT(fclMsPanelWork_tag, pLastObj, 1712);
OFFSET_ASSERT(fclMsPanelWork_tag, unk6b8, 1720);
OFFSET_ASSERT(fclMsPanelWork_tag, pObjPrev, 1776);
OFFSET_ASSERT(fclMsPanelWork_tag, pObjCur, 1784);
OFFSET_ASSERT(fclMsPanelWork_tag, pObjNext, 1792);
OFFSET_ASSERT(fclMsPanelWork_tag, pAnimA, 1800);
OFFSET_ASSERT(fclMsPanelWork_tag, pAnimB, 1808);
OFFSET_ASSERT(fclMsPanelWork_tag, pAnimC, 1816);
OFFSET_ASSERT(fclMsPanelWork_tag, pAnimD, 1824);
OFFSET_ASSERT(fclMsPanelWork_tag, pFlagObj, 1832);
OFFSET_ASSERT(fclMsPanelWork_tag, pAnimE, 1840);
OFFSET_ASSERT(fclMsPanelWork_tag, pItemA, 1848);
OFFSET_ASSERT(fclMsPanelWork_tag, pItemB, 1856);
OFFSET_ASSERT(fclMsPanelWork_tag, unk748, 1864);
OFFSET_ASSERT(fclMsPanelWork_tag, pItemC, 1872);
OFFSET_ASSERT(fclMsPanelWork_tag, pItemD, 1880);
OFFSET_ASSERT(fclMsPanelWork_tag, pItemE, 1888);
OFFSET_ASSERT(fclMsPanelWork_tag, pItemF, 1896);
OFFSET_ASSERT(fclMsPanelWork_tag, pItemG, 1904);
OFFSET_ASSERT(fclMsPanelWork_tag, unk778, 1912);
OFFSET_ASSERT(fclMsPanelWork_tag, pCellA, 1976);
OFFSET_ASSERT(fclMsPanelWork_tag, pCellB, 1984);
OFFSET_ASSERT(fclMsPanelWork_tag, pCellC, 1992);
OFFSET_ASSERT(fclMsPanelWork_tag, pCellD, 2000);
OFFSET_ASSERT(fclMsPanelWork_tag, pCellE, 2008);
OFFSET_ASSERT(fclMsPanelWork_tag, pFlagA, 2016);
OFFSET_ASSERT(fclMsPanelWork_tag, pFlagB, 2024);
OFFSET_ASSERT(fclMsPanelWork_tag, pCellF, 2032);
OFFSET_ASSERT(fclMsPanelWork_tag, pCellG, 2040);
OFFSET_ASSERT(fclMsPanelWork_tag, pCellH, 2048);
OFFSET_ASSERT(fclMsPanelWork_tag, unk808, 2056);
OFFSET_ASSERT(fclMsPanelWork_tag, pSearchEntry, 2136);
OFFSET_ASSERT(fclMsPanelWork_tag, unk860, 2144);
OFFSET_ASSERT(fclMsPanelWork_tag, pSearchA, 2168);
OFFSET_ASSERT(fclMsPanelWork_tag, pSearchB, 2176);
OFFSET_ASSERT(fclMsPanelWork_tag, pSearchC, 2184);
OFFSET_ASSERT(fclMsPanelWork_tag, unk890, 2192);
OFFSET_ASSERT(fclMsPanelWork_tag, pNodeA, 2232);
OFFSET_ASSERT(fclMsPanelWork_tag, pNodeB, 2240);
OFFSET_ASSERT(fclMsPanelWork_tag, pNodeC, 2248);
OFFSET_ASSERT(fclMsPanelWork_tag, pNodeD, 2256);
OFFSET_ASSERT(fclMsPanelWork_tag, pNodeE, 2264);
OFFSET_ASSERT(fclMsPanelWork_tag, pNodeF, 2272);
OFFSET_ASSERT(fclMsPanelWork_tag, pNodeG, 2280);
OFFSET_ASSERT(fclMsPanelWork_tag, pNodeH, 2288);
OFFSET_ASSERT(fclMsPanelWork_tag, pNodeI, 2296);
OFFSET_ASSERT(fclMsPanelWork_tag, stateBits, 2304);
OFFSET_ASSERT(fclMsPanelWork_tag, page, 2306);
OFFSET_ASSERT(fclMsPanelWork_tag, cursor, 2308);
OFFSET_ASSERT(fclMsPanelWork_tag, timer, 2312);
OFFSET_ASSERT(fclMsPanelWork_tag, unk90c, 2316);
OFFSET_ASSERT(fclMsPanelWork_tag, btnState, 2320);
OFFSET_ASSERT(fclMsPanelWork_tag, prevPage, 2322);
OFFSET_ASSERT(fclMsPanelWork_tag, unk914, 2324);
OFFSET_ASSERT(fclMsPanelWork_tag, pSelItem, 2328);
OFFSET_ASSERT(fclMsPanelWork_tag, pMesh, 2336);
OFFSET_ASSERT(fclMsPanelWork_tag, unk928, 2344);
OFFSET_ASSERT(fclMsPanelWork_tag, inputState, 2352);
OFFSET_ASSERT(fclMsPanelWork_tag, lastPage, 2354);
OFFSET_ASSERT(fclMsPanelWork_tag, unk934, 2356);
OFFSET_ASSERT(fclMsPanelWork_tag, pView, 2360);
OFFSET_ASSERT(fclMsPanelWork_tag, pMeshB, 2368);
OFFSET_ASSERT(fclMsPanelWork_tag, unk948, 2376);
OFFSET_ASSERT(fclMsPanelWork_tag, pressState, 2384);
OFFSET_ASSERT(fclMsPanelWork_tag, prevCursor, 2386);
OFFSET_ASSERT(fclMsPanelWork_tag, unk954, 2388);
OFFSET_ASSERT(fclMsPanelWork_tag, pObjRef, 2392);
OFFSET_ASSERT(fclMsPanelWork_tag, pMeshAlt, 2400);
OFFSET_ASSERT(fclMsPanelWork_tag, unk968, 2408);
OFFSET_ASSERT(fclMsPanelWork_tag, fadeAlpha, 3568);
OFFSET_ASSERT(fclMsPanelWork_tag, unkdf4, 3572);
OFFSET_ASSERT(fclMsPanelWork_tag, pAnimFade, 3576);
OFFSET_ASSERT(fclMsPanelWork_tag, unke00, 3584);
OFFSET_ASSERT(fclMsPanelWork_tag, pAnimEntry, 3592);
OFFSET_ASSERT(fclMsPanelWork_tag, unke10, 3600);
OFFSET_ASSERT(fclMsPanelWork_tag, isHidden, 4584);
OFFSET_ASSERT(fclMsPanelWork_tag, unk11ea, 4586);
OFFSET_ASSERT(fclMsPanelWork_tag, isLocked, 5424);
OFFSET_ASSERT(fclMsPanelWork_tag, unk1532, 5426);
OFFSET_ASSERT(fclMsPanelWork_tag, lastIdx, 5858);
OFFSET_ASSERT(fclMsPanelWork_tag, slotIdx, 5860);
OFFSET_ASSERT(fclMsPanelWork_tag, unk16e6, 5862);
OFFSET_ASSERT(fclMsPanelWork_tag, pTex, 6288);

struct fclMsSelectListA_tag
{
    u8 unk0[16];
    u8 refUsed;
};
SIZE_ASSERT(fclMsSelectListA_tag, 17);
OFFSET_ASSERT(fclMsSelectListA_tag, unk0, 0);
OFFSET_ASSERT(fclMsSelectListA_tag, refUsed, 16);

struct fclMsSelectListB_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fclMsSelectListB_tag, 17);
OFFSET_ASSERT(fclMsSelectListB_tag, unk0, 0);
OFFSET_ASSERT(fclMsSelectListB_tag, unk10, 16);

struct fclMsSelectListRow2_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fclMsSelectListRow2_tag, 17);
OFFSET_ASSERT(fclMsSelectListRow2_tag, unk0, 0);
OFFSET_ASSERT(fclMsSelectListRow2_tag, unk10, 16);

struct fclMsSelectListSwitch_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fclMsSelectListSwitch_tag, 17);
OFFSET_ASSERT(fclMsSelectListSwitch_tag, unk0, 0);
OFFSET_ASSERT(fclMsSelectListSwitch_tag, unk10, 16);

struct fclMsSelectViewBindWork_tag
{
    u8 unk0[8];
    fclMsAllocatorBind_tag *pAllocator;
    u8 unk10[16];
    s64 pRefObj;
};
SIZE_ASSERT(fclMsSelectViewBindWork_tag, 40);
OFFSET_ASSERT(fclMsSelectViewBindWork_tag, unk0, 0);
OFFSET_ASSERT(fclMsSelectViewBindWork_tag, pAllocator, 8);
OFFSET_ASSERT(fclMsSelectViewBindWork_tag, unk10, 16);
OFFSET_ASSERT(fclMsSelectViewBindWork_tag, pRefObj, 32);

struct fclMsSelectViewMainWork_tag
{
    s64 pFuncTable;
    fclMsAllocatorMainObject_tag *pAllocator;
    u8 unk10[16];
    s64 pRefObj;
    fclMsSelectListA_tag *pListA;
    fclMsSelectListB_tag *pListB;
};
SIZE_ASSERT(fclMsSelectViewMainWork_tag, 56);
OFFSET_ASSERT(fclMsSelectViewMainWork_tag, pFuncTable, 0);
OFFSET_ASSERT(fclMsSelectViewMainWork_tag, pAllocator, 8);
OFFSET_ASSERT(fclMsSelectViewMainWork_tag, unk10, 16);
OFFSET_ASSERT(fclMsSelectViewMainWork_tag, pRefObj, 32);
OFFSET_ASSERT(fclMsSelectViewMainWork_tag, pListA, 40);
OFFSET_ASSERT(fclMsSelectViewMainWork_tag, pListB, 48);

struct fclMsSelectViewRow2Work_tag
{
    u8 unk0[8];
    fclMsAllocatorRow2_tag *pAllocator;
    u8 unk10[16];
    s64 pRefObj;
    u8 unk28[8];
    fclMsSelectListRow2_tag *pList;
};
SIZE_ASSERT(fclMsSelectViewRow2Work_tag, 56);
OFFSET_ASSERT(fclMsSelectViewRow2Work_tag, unk0, 0);
OFFSET_ASSERT(fclMsSelectViewRow2Work_tag, pAllocator, 8);
OFFSET_ASSERT(fclMsSelectViewRow2Work_tag, unk10, 16);
OFFSET_ASSERT(fclMsSelectViewRow2Work_tag, pRefObj, 32);
OFFSET_ASSERT(fclMsSelectViewRow2Work_tag, unk28, 40);
OFFSET_ASSERT(fclMsSelectViewRow2Work_tag, pList, 48);

struct fclMsSelectViewSwitchWork_tag
{
    u8 unk0[8];
    fclMsAllocatorSwitch_tag *pAllocator;
    s64 dims;
    u8 unk18[8];
    s64 pRefObj;
    u8 unk28[8];
    fclMsSelectListSwitch_tag *pList;
};
SIZE_ASSERT(fclMsSelectViewSwitchWork_tag, 56);
OFFSET_ASSERT(fclMsSelectViewSwitchWork_tag, unk0, 0);
OFFSET_ASSERT(fclMsSelectViewSwitchWork_tag, pAllocator, 8);
OFFSET_ASSERT(fclMsSelectViewSwitchWork_tag, dims, 16);
OFFSET_ASSERT(fclMsSelectViewSwitchWork_tag, unk18, 24);
OFFSET_ASSERT(fclMsSelectViewSwitchWork_tag, pRefObj, 32);
OFFSET_ASSERT(fclMsSelectViewSwitchWork_tag, unk28, 40);
OFFSET_ASSERT(fclMsSelectViewSwitchWork_tag, pList, 48);

struct fclMsShopListWork_tag
{
    u8 unk0[4];
    s32 cursor;
    s32 num;
};
SIZE_ASSERT(fclMsShopListWork_tag, 12);
OFFSET_ASSERT(fclMsShopListWork_tag, unk0, 0);
OFFSET_ASSERT(fclMsShopListWork_tag, cursor, 4);
OFFSET_ASSERT(fclMsShopListWork_tag, num, 8);

struct fclMsTabSelectWork_tag
{
    u8 unk0[5832];
    s64 pSelect;
    u8 unk16d0[8];
    s16 tabCol;
    s16 tabRow;
    s16 tabStep;
    s16 tabMode;
};
SIZE_ASSERT(fclMsTabSelectWork_tag, 5856);
OFFSET_ASSERT(fclMsTabSelectWork_tag, unk0, 0);
OFFSET_ASSERT(fclMsTabSelectWork_tag, pSelect, 5832);
OFFSET_ASSERT(fclMsTabSelectWork_tag, unk16d0, 5840);
OFFSET_ASSERT(fclMsTabSelectWork_tag, tabCol, 5848);
OFFSET_ASSERT(fclMsTabSelectWork_tag, tabRow, 5850);
OFFSET_ASSERT(fclMsTabSelectWork_tag, tabStep, 5852);
OFFSET_ASSERT(fclMsTabSelectWork_tag, tabMode, 5854);

#ifdef __cplusplus
extern "C" {
#endif
s64 fclMsSelectViewCreateMain(fclMsSelectViewMainWork_tag *a0);
u32 *fclMsSelectViewCreateCounted(fclMsSelectViewMainWork_tag *a0, s32 a1);
u32 *fclMsSelectViewCreateBindOnly(fclMsSelectViewBindWork_tag *a0);
u32 *fclMsSelectViewCreateRow2(fclMsSelectViewRow2Work_tag *a0);
u32 *fclMsSelectViewCreateSwitchRow(fclMsSelectViewSwitchWork_tag *a0);
u32 *fclMsSelectViewCreateRow6(fclMsSelectViewRow2Work_tag *a0);
s64 fclMementosShopStart(gfdTask_tag *a0);
s64 fclMsProc(gfdTask_tag *a1, long double a1_);
s64 fclMementosShopIsActive(void);
void fclMementosShopRequestEnd(void);
s64 fclMsShopListRefresh(void);
s64 fclMsShopListUpdate(u32 *a0, u32 *a1, fclMsShopListWork_tag *a2);
f32 fclMsShopStateUpdate(u32 a1, u8 a1_, s32 a3, u32 a4, u32 a5, u32 a6, s16 a7, sprWork_s *a8, f32 a9, f32 a10, long double a11, f32 a12, f32 a13, long double a14);
void fclMsPanelSetState(fclMsPanelWork_tag *a0, u64 a1);
s32 *fclMsPanelDraw(fclMsPanelDrawWork_tag *a0, f32 a1);
void fclMementosShopDraw(s64 a0, fclMementosShopDrawWork_tag *a1);
s64 fclMsPanelStateInit(s64 a1, fclMsPanelStateFlags_tag *a1_);
s64 fclMementosShopDrawOverlay(s64 a0, fclMementosShopOverlayWork_tag *a1);
s64 fclMementosShopAnimSetFree(fldPanelSearchObjAnimSet_tag *a0);
s64 fclMsAnimObjSetupSlide(s64 a1, s64 a1_, s64 a3, s64 a4);
void fclMsPanelAnimApplyEntry(s64 a1, s64 a1_);
utlListNodeWork_s *fclMsPanelAnimInit(utlListNodeWork_s *result, u16 a1);
void fclMsPanelAnimUpdate(fclMsPanelObjectSet_tag *a0, s64 a1);
utlListNodeWork_s *fclMsPanelAnimReset(fclMsPanelObjectSet_tag *a0);
void wpeWipeDraw(s16 *a1);
void fclMsPanelListRebuild(s32 *a0, void *a1, void *a2, u16 a3);
void fclMsPanelSlotAnimStart(fclMsPanelObjectSet_tag *a0);
void fclMsPanelSlotRefresh(fclMsPanelObjectSet_tag *a0);
utlListNodeWork_s *fclMsPanelCursorAnimStart(fclMsPanelObjectSet_tag *a0, u16 a1);
utlListNodeWork_s *fclMsPanelHideSlots(fclMsPanelObjectSet_tag *a0);
void fclMsPanelPriceUpdate(fclMsPanelObjectSet_tag *a0);
utlListNodeWork_s *fclMsPanelSetLevel(fclMsPanelObjectSet_tag *a0, s16 a1);
long double fclMsPanelSetPage(fclMsPanelPageWork_tag *a0, u16 a1);
void fclMsPanelSetSlide(fclMsPanelSlideWork_tag *a0, s64 a1, s64 a3);
void fclMsPanelClearAnim(fclMsPanelClearWork_tag *a0, s64 *a1, s64 a2, u64 a3, char *a4, s64 a5);
void fclMsPanelAnimSet(fclMsPanelClearWork_tag *a0, s64 *a1, s64 a2, u64 a3, fclMsPanelAnimTarget_tag *a4);
void fclMsPanelCursorSet(fclMsPanelCursorWork_tag *a0, s64 *a1, char *a2, s64 a3, s64 a4, s64 a5, void *a6, s64 a7);
utlListNodeWork_s *fclMsTabSelect(fclMsTabSelectWork_tag *a0, s16 a1, u16 a2, s16 a3);
s64 fclMsTabHighlightAnim(s64 a1, s64 a1_);
s64 fclMsPanelListReset(fclMsPanelPageWork_tag *a0, s32 a1);
s64 fclMsPanelInit(fclMsPanelInitWork_tag *a0);
void fclMsPanelRelease(u32 a1, s32 a1_, u32 a3, u8 a4, u32 a5, u8 a6, u16 a7, u32 a8, f32 a9, f32 a10, long double a11, sprWork_s *a12);
f32 sprScreenSpriteDrawRotated(sprWork_s *a0, f32 a1, f32 a2, long double a3, f32 a4, s64 a5, u32 a6, u32 a7);
s64 fclMsPanelEnd(u32 a0, u8 a1, u16 a2, sprWork_s *a3, f32 a4, f32 a5);
s64 fclPersonaSkillCardShopTaskStart(void);
s64 fldSearchObjectUpdate(gfdTask_tag *a1);
s64 fldTaskFreeWork(gfdTask_tag *a0);
s64 fclPersonaSkillCardShopCheckRunning(void);
#ifdef __cplusplus
}
#endif
