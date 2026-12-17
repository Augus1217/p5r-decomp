#pragma once

#include "types.h"
#include "forward.h"

struct cmpBufferSet_tag
{
    u8 unk0[2032];
    s64 pFree;
    s64 pUsed;
};
SIZE_ASSERT(cmpBufferSet_tag, 2048);
OFFSET_ASSERT(cmpBufferSet_tag, unk0, 0);
OFFSET_ASSERT(cmpBufferSet_tag, pFree, 2032);
OFFSET_ASSERT(cmpBufferSet_tag, pUsed, 2040);

struct cmpCampConfigHandles_tag
{
    u8 unk0[2048];
    s64 handleA;
    s64 handleB;
    s64 handleC;
    s64 handleD;
    u8 unk820[144];
    s64 pTexture;
    u8 unk8b8[8];
    s64 pTask;
    u8 unk8c8[6];
    u8 slotIdx;
    u8 unk8cf[1];
};
SIZE_ASSERT(cmpCampConfigHandles_tag, 2256);
OFFSET_ASSERT(cmpCampConfigHandles_tag, unk0, 0);
OFFSET_ASSERT(cmpCampConfigHandles_tag, handleA, 2048);
OFFSET_ASSERT(cmpCampConfigHandles_tag, handleB, 2056);
OFFSET_ASSERT(cmpCampConfigHandles_tag, handleC, 2064);
OFFSET_ASSERT(cmpCampConfigHandles_tag, handleD, 2072);
OFFSET_ASSERT(cmpCampConfigHandles_tag, unk820, 2080);
OFFSET_ASSERT(cmpCampConfigHandles_tag, pTexture, 2224);
OFFSET_ASSERT(cmpCampConfigHandles_tag, unk8b8, 2232);
OFFSET_ASSERT(cmpCampConfigHandles_tag, pTask, 2240);
OFFSET_ASSERT(cmpCampConfigHandles_tag, unk8c8, 2248);
OFFSET_ASSERT(cmpCampConfigHandles_tag, slotIdx, 2254);
OFFSET_ASSERT(cmpCampConfigHandles_tag, unk8cf, 2255);

struct cmpCampConfig_tag
{
    u8 unk0[56];
    s64 unk38;
    s64 unk40;
    s64 unk48;
    u8 unk50;
    u8 unk51[7];
    s64 unk58;
    s64 unk60;
    s64 unk68;
    u8 unk70;
    u8 unk71[7];
    u8 unk78;
    u8 unk79[32];
    u8 gameFlagBit;
    u8 unk9a[2];
    s32 entryIndex;
    u8 unka0[240];
    s64 pEntries;
};
SIZE_ASSERT(cmpCampConfig_tag, 408);
OFFSET_ASSERT(cmpCampConfig_tag, unk0, 0);
OFFSET_ASSERT(cmpCampConfig_tag, unk38, 56);
OFFSET_ASSERT(cmpCampConfig_tag, unk40, 64);
OFFSET_ASSERT(cmpCampConfig_tag, unk48, 72);
OFFSET_ASSERT(cmpCampConfig_tag, unk50, 80);
OFFSET_ASSERT(cmpCampConfig_tag, unk51, 81);
OFFSET_ASSERT(cmpCampConfig_tag, unk58, 88);
OFFSET_ASSERT(cmpCampConfig_tag, unk60, 96);
OFFSET_ASSERT(cmpCampConfig_tag, unk68, 104);
OFFSET_ASSERT(cmpCampConfig_tag, unk70, 112);
OFFSET_ASSERT(cmpCampConfig_tag, unk71, 113);
OFFSET_ASSERT(cmpCampConfig_tag, unk78, 120);
OFFSET_ASSERT(cmpCampConfig_tag, unk79, 121);
OFFSET_ASSERT(cmpCampConfig_tag, gameFlagBit, 153);
OFFSET_ASSERT(cmpCampConfig_tag, unk9a, 154);
OFFSET_ASSERT(cmpCampConfig_tag, entryIndex, 156);
OFFSET_ASSERT(cmpCampConfig_tag, unka0, 160);
OFFSET_ASSERT(cmpCampConfig_tag, pEntries, 400);

struct cmpCampInput_tag
{
    u8 unk0[136];
    s64 pSource;
    u8 unk90[408];
    s64 pDrawState;
};
SIZE_ASSERT(cmpCampInput_tag, 560);
OFFSET_ASSERT(cmpCampInput_tag, unk0, 0);
OFFSET_ASSERT(cmpCampInput_tag, pSource, 136);
OFFSET_ASSERT(cmpCampInput_tag, unk90, 144);
OFFSET_ASSERT(cmpCampInput_tag, pDrawState, 552);

struct cmpCampMenuState_tag
{
    u8 unk0[12];
    u8 isShown;
    u8 unkd[115];
    u8 ctrlFlags;
};
SIZE_ASSERT(cmpCampMenuState_tag, 129);
OFFSET_ASSERT(cmpCampMenuState_tag, unk0, 0);
OFFSET_ASSERT(cmpCampMenuState_tag, isShown, 12);
OFFSET_ASSERT(cmpCampMenuState_tag, unkd, 13);
OFFSET_ASSERT(cmpCampMenuState_tag, ctrlFlags, 128);

struct cmpCampMenu_tag
{
    u8 unk0[72];
    cmpCampMenuState_tag *pState;
};
SIZE_ASSERT(cmpCampMenu_tag, 80);
OFFSET_ASSERT(cmpCampMenu_tag, unk0, 0);
OFFSET_ASSERT(cmpCampMenu_tag, pState, 72);

struct cmpCmpState_tag
{
    u8 unk0[1];
    u8 flagFirst;
    u8 flagSecond;
    u8 flagThird;
    u8 flagFourth;
    u8 flagFifth;
    u8 flagSixth;
    u8 flagSeventh;
    u8 flagEighth;
    u8 flagNinth;
    u8 flagTenth;
    u8 flagEleventh;
    u8 flagTwelfth;
    u8 flagThirteenth;
    u8 flagFourteenth;
    u8 flagFifteenth;
    s32 counterMain;
    s32 counterSub;
};
SIZE_ASSERT(cmpCmpState_tag, 24);
OFFSET_ASSERT(cmpCmpState_tag, unk0, 0);
OFFSET_ASSERT(cmpCmpState_tag, flagFirst, 1);
OFFSET_ASSERT(cmpCmpState_tag, flagSecond, 2);
OFFSET_ASSERT(cmpCmpState_tag, flagThird, 3);
OFFSET_ASSERT(cmpCmpState_tag, flagFourth, 4);
OFFSET_ASSERT(cmpCmpState_tag, flagFifth, 5);
OFFSET_ASSERT(cmpCmpState_tag, flagSixth, 6);
OFFSET_ASSERT(cmpCmpState_tag, flagSeventh, 7);
OFFSET_ASSERT(cmpCmpState_tag, flagEighth, 8);
OFFSET_ASSERT(cmpCmpState_tag, flagNinth, 9);
OFFSET_ASSERT(cmpCmpState_tag, flagTenth, 10);
OFFSET_ASSERT(cmpCmpState_tag, flagEleventh, 11);
OFFSET_ASSERT(cmpCmpState_tag, flagTwelfth, 12);
OFFSET_ASSERT(cmpCmpState_tag, flagThirteenth, 13);
OFFSET_ASSERT(cmpCmpState_tag, flagFourteenth, 14);
OFFSET_ASSERT(cmpCmpState_tag, flagFifteenth, 15);
OFFSET_ASSERT(cmpCmpState_tag, counterMain, 16);
OFFSET_ASSERT(cmpCmpState_tag, counterSub, 20);

struct cmpConfigAllocBlock_tag
{
    u8 unk0[16];
    s64 pAllocator;
};
SIZE_ASSERT(cmpConfigAllocBlock_tag, 24);
OFFSET_ASSERT(cmpConfigAllocBlock_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigAllocBlock_tag, pAllocator, 16);

struct cmpConfigAllocatorRef_tag
{
    cmpConfigAllocBlock_tag *pBlock;
};
SIZE_ASSERT(cmpConfigAllocatorRef_tag, 8);
OFFSET_ASSERT(cmpConfigAllocatorRef_tag, pBlock, 0);

struct cmpConfigCategoryAllocEntry_tag
{
    u8 unk0[16];
    s64 pAllocator;
};
SIZE_ASSERT(cmpConfigCategoryAllocEntry_tag, 24);
OFFSET_ASSERT(cmpConfigCategoryAllocEntry_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigCategoryAllocEntry_tag, pAllocator, 16);

struct cmpConfigCategoryAllocatorRef_tag
{
    cmpConfigCategoryAllocEntry_tag *pEntry;
};
SIZE_ASSERT(cmpConfigCategoryAllocatorRef_tag, 8);
OFFSET_ASSERT(cmpConfigCategoryAllocatorRef_tag, pEntry, 0);

struct cmpConfigCategoryMenuBody_tag
{
    u8 unk0[4];
    u8 pad_4[4];
    s64 unk4;
    u8 unkc[2240];
    s16 unk8cc;
    u8 unk8ce;
    u8 pad_8d3[5];
};
SIZE_ASSERT(cmpConfigCategoryMenuBody_tag, 2264);
OFFSET_ASSERT(cmpConfigCategoryMenuBody_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigCategoryMenuBody_tag, unk4, 8);
OFFSET_ASSERT(cmpConfigCategoryMenuBody_tag, unkc, 16);
OFFSET_ASSERT(cmpConfigCategoryMenuBody_tag, unk8cc, 2256);
OFFSET_ASSERT(cmpConfigCategoryMenuBody_tag, unk8ce, 2258);

struct cmpConfigCategoryMenuWork_tag
{
    s64 pVtbl;
    cmpSimpleMenuOwner_tag *pOwner;
    u8 unk10[112];
    u8 flags;
    u8 unk81[7];
    s64 pParent;
};
SIZE_ASSERT(cmpConfigCategoryMenuWork_tag, 144);
OFFSET_ASSERT(cmpConfigCategoryMenuWork_tag, pVtbl, 0);
OFFSET_ASSERT(cmpConfigCategoryMenuWork_tag, pOwner, 8);
OFFSET_ASSERT(cmpConfigCategoryMenuWork_tag, unk10, 16);
OFFSET_ASSERT(cmpConfigCategoryMenuWork_tag, flags, 128);
OFFSET_ASSERT(cmpConfigCategoryMenuWork_tag, unk81, 129);
OFFSET_ASSERT(cmpConfigCategoryMenuWork_tag, pParent, 136);

struct cmpConfigCategoryMenu_tag
{
    u8 unk0[8];
    cmpConfigCategoryAllocatorRef_tag *pAllocRef;
    u8 unk10[8];
    s32 unk18;
    u8 unk1c[8];
    s32 menuId;
    u8 unk28[8];
    s64 pRoot;
    u8 unk38[104];
    s64 pCur;
    cmpConfigCategoryMenuBody_tag *pBody;
    s16 itemNum;
    u8 pad_b2[6];
    s64 stampA;
    s64 stampB;
    s64 stampC;
    s64 stampD;
    s16 unkd2;
    u8 pad_da[6];
};
SIZE_ASSERT(cmpConfigCategoryMenu_tag, 224);
OFFSET_ASSERT(cmpConfigCategoryMenu_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigCategoryMenu_tag, pAllocRef, 8);
OFFSET_ASSERT(cmpConfigCategoryMenu_tag, unk10, 16);
OFFSET_ASSERT(cmpConfigCategoryMenu_tag, unk18, 24);
OFFSET_ASSERT(cmpConfigCategoryMenu_tag, unk1c, 28);
OFFSET_ASSERT(cmpConfigCategoryMenu_tag, menuId, 36);
OFFSET_ASSERT(cmpConfigCategoryMenu_tag, unk28, 40);
OFFSET_ASSERT(cmpConfigCategoryMenu_tag, pRoot, 48);
OFFSET_ASSERT(cmpConfigCategoryMenu_tag, unk38, 56);
OFFSET_ASSERT(cmpConfigCategoryMenu_tag, pCur, 160);
OFFSET_ASSERT(cmpConfigCategoryMenu_tag, pBody, 168);
OFFSET_ASSERT(cmpConfigCategoryMenu_tag, itemNum, 176);
OFFSET_ASSERT(cmpConfigCategoryMenu_tag, stampA, 184);
OFFSET_ASSERT(cmpConfigCategoryMenu_tag, stampB, 192);
OFFSET_ASSERT(cmpConfigCategoryMenu_tag, stampC, 200);
OFFSET_ASSERT(cmpConfigCategoryMenu_tag, stampD, 208);
OFFSET_ASSERT(cmpConfigCategoryMenu_tag, unkd2, 216);

struct cmpConfigCategoryRoot_tag
{
    u8 unk0[2252];
    s16 drawNo;
    u8 unk8ce;
    u8 pad_8cf[1];
};
SIZE_ASSERT(cmpConfigCategoryRoot_tag, 2256);
OFFSET_ASSERT(cmpConfigCategoryRoot_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigCategoryRoot_tag, drawNo, 2252);
OFFSET_ASSERT(cmpConfigCategoryRoot_tag, unk8ce, 2254);

struct cmpConfigDisplayApplyWork_tag
{
    u8 unk0[153];
    u8 gameFlagBit;
    u8 unk9a[6];
};
SIZE_ASSERT(cmpConfigDisplayApplyWork_tag, 160);
OFFSET_ASSERT(cmpConfigDisplayApplyWork_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigDisplayApplyWork_tag, gameFlagBit, 153);
OFFSET_ASSERT(cmpConfigDisplayApplyWork_tag, unk9a, 154);

struct cmpConfigDisplayEvent_tag
{
    s32 event;
    u8 unk4[4];
    f32 deltaTime;
};
SIZE_ASSERT(cmpConfigDisplayEvent_tag, 12);
OFFSET_ASSERT(cmpConfigDisplayEvent_tag, event, 0);
OFFSET_ASSERT(cmpConfigDisplayEvent_tag, unk4, 4);
OFFSET_ASSERT(cmpConfigDisplayEvent_tag, deltaTime, 8);

struct cmpConfigDisplayMenuList_tag
{
    u8 unk0[12];
    s32 menuFlags;
    u8 unk10[488];
    s16 unk1f8;
    u8 unk1fa[42];
    s16 unk224;
    u8 unk226[42];
    s16 unk250;
    u8 unk252[130];
    s16 drawFlags;
    u8 unk2d6[2];
    s32 animState;
    f32 baseX;
    f32 shadowX;
    f32 baseY;
    f32 shadowY;
    f32 waveBase;
    f32 slideOut;
    f32 slideOutAlt;
    f32 slideBase;
    f32 waveAngle;
    s16 itemFlags;
    u8 unk302[2];
    s32 itemState;
    f32 iconX;
    f32 iconShadowX;
    f32 iconY;
    f32 iconShadowY;
    f32 iconWaveBase;
    f32 iconSlideOut;
    f32 iconSlideOutAlt;
    f32 iconSlideBase;
    f32 iconWaveAngle;
    s16 iconFlags;
    u8 unk32e[2];
    s32 iconState;
    f32 labelX;
    f32 labelShadowX;
    f32 labelY;
    f32 labelShadowY;
    f32 labelWaveBase;
    f32 labelSlideOut;
    f32 labelSlideOutAlt;
    f32 labelSlideBase;
    f32 labelWaveAngle;
    u8 unk358[836];
    u8 pad_69c[4];
    s64 scrollOffset;
    s64 scrollTarget;
    s64 scrollSpeed;
    s32 listCount;
    s32 listCountPrev;
    s32 listIdx;
    s32 listIdxPrev;
    s32 listTop;
    s32 listTopPrev;
    s32 listBottom;
    s32 listBottomPrev;
    s32 scrollLimit;
    s32 scrollLimitPrev;
    u8 unk6dc[8];
    s32 scale;
    u8 unk6e8[8];
    s32 offsetXY;
    s64 anchorPos;
    u8 unk6fc[16];
    s64 rowColor;
    s16 rowFlags;
    u8 unk716[2];
    s32 rowIcon;
    u8 drawState;
    u8 unk71d[211];
    u8 pad_7f4[4];
    s64 pPrim;
    s64 unk7f8;
    u8 unk800[20];
    s16 headerX;
    u8 unk816[2];
    s32 headerShadowX;
    f32 headerY;
    f32 headerShadowY;
    u8 pad_82c[4];
    s64 headerSize;
    s32 headerAlpha;
    u8 pad_83c[4];
    s64 headerColor;
    s32 footerX;
    u8 unk83c[4];
    s16 footerY;
    u8 unk842[2];
    s32 unk844;
    f32 footerW;
    f32 footerH;
    s64 footerColor;
    s32 footerFlags;
    u8 pad_86c[4];
    s64 hintX;
    s32 hintShadowX;
    u8 unk868[4];
    s16 unk86c;
    u8 unk86e[2];
    s32 hintY;
    f32 hintW;
    f32 unk878;
    s64 hintH;
    s32 unk884;
    u8 pad_89c[4];
    s64 unk888;
    s32 unk890;
    u8 pad_8ac[4];
};
SIZE_ASSERT(cmpConfigDisplayMenuList_tag, 2224);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, menuFlags, 12);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, unk10, 16);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, unk1f8, 504);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, unk1fa, 506);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, unk224, 548);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, unk226, 550);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, unk250, 592);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, unk252, 594);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, drawFlags, 724);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, unk2d6, 726);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, animState, 728);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, baseX, 732);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, shadowX, 736);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, baseY, 740);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, shadowY, 744);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, waveBase, 748);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, slideOut, 752);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, slideOutAlt, 756);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, slideBase, 760);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, waveAngle, 764);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, itemFlags, 768);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, unk302, 770);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, itemState, 772);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, iconX, 776);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, iconShadowX, 780);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, iconY, 784);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, iconShadowY, 788);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, iconWaveBase, 792);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, iconSlideOut, 796);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, iconSlideOutAlt, 800);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, iconSlideBase, 804);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, iconWaveAngle, 808);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, iconFlags, 812);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, unk32e, 814);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, iconState, 816);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, labelX, 820);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, labelShadowX, 824);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, labelY, 828);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, labelShadowY, 832);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, labelWaveBase, 836);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, labelSlideOut, 840);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, labelSlideOutAlt, 844);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, labelSlideBase, 848);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, labelWaveAngle, 852);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, unk358, 856);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, scrollOffset, 1696);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, scrollTarget, 1704);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, scrollSpeed, 1712);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, listCount, 1720);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, listCountPrev, 1724);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, listIdx, 1728);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, listIdxPrev, 1732);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, listTop, 1736);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, listTopPrev, 1740);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, listBottom, 1744);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, listBottomPrev, 1748);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, scrollLimit, 1752);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, scrollLimitPrev, 1756);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, unk6dc, 1760);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, scale, 1768);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, unk6e8, 1772);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, offsetXY, 1780);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, anchorPos, 1784);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, unk6fc, 1792);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, rowColor, 1808);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, rowFlags, 1816);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, unk716, 1818);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, rowIcon, 1820);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, drawState, 1824);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, unk71d, 1825);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, pPrim, 2040);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, unk7f8, 2048);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, unk800, 2056);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, headerX, 2076);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, unk816, 2078);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, headerShadowX, 2080);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, headerY, 2084);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, headerShadowY, 2088);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, headerSize, 2096);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, headerAlpha, 2104);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, headerColor, 2112);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, footerX, 2120);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, unk83c, 2124);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, footerY, 2128);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, unk842, 2130);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, unk844, 2132);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, footerW, 2136);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, footerH, 2140);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, footerColor, 2144);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, footerFlags, 2152);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, hintX, 2160);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, hintShadowX, 2168);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, unk868, 2172);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, unk86c, 2176);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, unk86e, 2178);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, hintY, 2180);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, hintW, 2184);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, unk878, 2188);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, hintH, 2192);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, unk884, 2200);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, unk888, 2208);
OFFSET_ASSERT(cmpConfigDisplayMenuList_tag, unk890, 2216);

struct cmpConfigDisplayMenuPanel_tag
{
    u8 unk0;
    u8 unk1[3];
    f32 unk4;
    f32 unk8;
    u8 unkc[4];
    s32 menuList;
    s32 isActive;
    u8 unk18[48];
    s32 selIdx;
    u8 unk4c[432];
    s32 scrollBase;
    s64 unk200;
    u8 unk208[1188];
    s32 pageIdx;
    s64 pageWidth;
    u8 unk6b8[4];
    u8 pad_6bc[4];
    s64 pageOffset;
    s32 pageAlpha;
    s32 pageX;
    s32 pageY;
    s32 pageW;
    s32 pageH;
    s32 pageDepth;
    s32 cursorX;
    s32 cursorY;
    s32 cursorZ;
    s32 cursorState;
    s64 cursorTimer;
    s32 cursorScale;
    u8 pad_6fc[4];
    s64 cursorAlpha;
    s32 cursorAnimX;
    u8 pad_70c[4];
    s64 cursorAnimY;
    s64 cursorAnimScale;
    s64 cursorFlags;
    s64 cursorDelay;
    s16 effectPos;
    u8 unk726[2];
    s32 unk728;
    u8 unk72c;
    u8 unk72d[227];
    u8 pad_81c[4];
    s64 unk810;
    u8 unk818[180];
    s16 unk8cc;
    u8 unk8ce;
    u8 pad_8df[1];
};
SIZE_ASSERT(cmpConfigDisplayMenuPanel_tag, 2272);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, unk1, 1);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, unk4, 4);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, unk8, 8);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, unkc, 12);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, menuList, 16);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, isActive, 20);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, unk18, 24);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, selIdx, 72);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, unk4c, 76);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, scrollBase, 508);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, unk200, 512);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, unk208, 520);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, pageIdx, 1708);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, pageWidth, 1712);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, unk6b8, 1720);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, pageOffset, 1728);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, pageAlpha, 1736);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, pageX, 1740);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, pageY, 1744);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, pageW, 1748);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, pageH, 1752);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, pageDepth, 1756);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, cursorX, 1760);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, cursorY, 1764);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, cursorZ, 1768);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, cursorState, 1772);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, cursorTimer, 1776);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, cursorScale, 1784);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, cursorAlpha, 1792);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, cursorAnimX, 1800);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, cursorAnimY, 1808);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, cursorAnimScale, 1816);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, cursorFlags, 1824);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, cursorDelay, 1832);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, effectPos, 1840);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, unk726, 1842);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, unk728, 1844);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, unk72c, 1848);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, unk72d, 1849);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, unk810, 2080);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, unk818, 2088);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, unk8cc, 2268);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel_tag, unk8ce, 2270);

struct cmpConfigDisplayMenuState_tag
{
    u8 unk0[4];
    s32 stateMode;
    s32 stateNext;
    u8 unkc[16];
    s32 flags;
    u8 unk20[2220];
    s16 stateSize;
    u8 messageId;
    u8 pad_8cf[1];
};
SIZE_ASSERT(cmpConfigDisplayMenuState_tag, 2256);
OFFSET_ASSERT(cmpConfigDisplayMenuState_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigDisplayMenuState_tag, stateMode, 4);
OFFSET_ASSERT(cmpConfigDisplayMenuState_tag, stateNext, 8);
OFFSET_ASSERT(cmpConfigDisplayMenuState_tag, unkc, 12);
OFFSET_ASSERT(cmpConfigDisplayMenuState_tag, flags, 28);
OFFSET_ASSERT(cmpConfigDisplayMenuState_tag, unk20, 32);
OFFSET_ASSERT(cmpConfigDisplayMenuState_tag, stateSize, 2252);
OFFSET_ASSERT(cmpConfigDisplayMenuState_tag, messageId, 2254);

struct cmpConfigDisplayResult_tag
{
    s32 resultCode;
};
SIZE_ASSERT(cmpConfigDisplayResult_tag, 4);
OFFSET_ASSERT(cmpConfigDisplayResult_tag, resultCode, 0);

struct cmpConfigExMenu_tag
{
    u8 unk0[16];
    s64 pGfdTask;
    s32 startMode;
    u8 unk1c[12];
    s64 userData;
    s64 subData;
    s64 callbackSet;
    s64 unk40;
    s64 unk48;
    u8 unk50;
    u8 unk51[7];
    s64 unk58;
    s64 unk60;
    s64 unk68;
    u8 unk70;
    u8 unk71[7];
    u8 unk78;
    u8 unk79[15];
    cmpConfigExTask_tag *pExTask;
};
SIZE_ASSERT(cmpConfigExMenu_tag, 144);
OFFSET_ASSERT(cmpConfigExMenu_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigExMenu_tag, pGfdTask, 16);
OFFSET_ASSERT(cmpConfigExMenu_tag, startMode, 24);
OFFSET_ASSERT(cmpConfigExMenu_tag, unk1c, 28);
OFFSET_ASSERT(cmpConfigExMenu_tag, userData, 40);
OFFSET_ASSERT(cmpConfigExMenu_tag, subData, 48);
OFFSET_ASSERT(cmpConfigExMenu_tag, callbackSet, 56);
OFFSET_ASSERT(cmpConfigExMenu_tag, unk40, 64);
OFFSET_ASSERT(cmpConfigExMenu_tag, unk48, 72);
OFFSET_ASSERT(cmpConfigExMenu_tag, unk50, 80);
OFFSET_ASSERT(cmpConfigExMenu_tag, unk51, 81);
OFFSET_ASSERT(cmpConfigExMenu_tag, unk58, 88);
OFFSET_ASSERT(cmpConfigExMenu_tag, unk60, 96);
OFFSET_ASSERT(cmpConfigExMenu_tag, unk68, 104);
OFFSET_ASSERT(cmpConfigExMenu_tag, unk70, 112);
OFFSET_ASSERT(cmpConfigExMenu_tag, unk71, 113);
OFFSET_ASSERT(cmpConfigExMenu_tag, unk78, 120);
OFFSET_ASSERT(cmpConfigExMenu_tag, unk79, 121);
OFFSET_ASSERT(cmpConfigExMenu_tag, pExTask, 136);

struct cmpConfigExTask_tag
{
    u8 unk0[80];
    s64 pSubMenu;
};
SIZE_ASSERT(cmpConfigExTask_tag, 88);
OFFSET_ASSERT(cmpConfigExTask_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigExTask_tag, pSubMenu, 80);

struct cmpConfigFlagState_tag
{
    u8 unk0[504];
    s32 cellX;
    s32 cellY;
    u8 unk200[840];
    u8 flagState;
    u8 flagStatePrev;
    u8 flagAlt;
    u8 unk54b[369];
    u8 pad_6bc[4];
    s64 packedValue;
    s32 dimX;
    s32 dimY;
    s32 dimZ;
    s32 offX;
    s32 offY;
    s32 offZ;
    s32 stepX;
    s32 stepY;
    s32 stepZ;
    s32 resetFlags;
    s64 resetTimer;
    s32 scaleX;
    u8 pad_6fc[4];
    s64 scaleY;
    s32 anchorX;
    u8 pad_70c[4];
    s64 anchorY;
    s64 anchorZ;
    s64 unk714;
    s64 unk71c;
};
SIZE_ASSERT(cmpConfigFlagState_tag, 1840);
OFFSET_ASSERT(cmpConfigFlagState_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigFlagState_tag, cellX, 504);
OFFSET_ASSERT(cmpConfigFlagState_tag, cellY, 508);
OFFSET_ASSERT(cmpConfigFlagState_tag, unk200, 512);
OFFSET_ASSERT(cmpConfigFlagState_tag, flagState, 1352);
OFFSET_ASSERT(cmpConfigFlagState_tag, flagStatePrev, 1353);
OFFSET_ASSERT(cmpConfigFlagState_tag, flagAlt, 1354);
OFFSET_ASSERT(cmpConfigFlagState_tag, unk54b, 1355);
OFFSET_ASSERT(cmpConfigFlagState_tag, packedValue, 1728);
OFFSET_ASSERT(cmpConfigFlagState_tag, dimX, 1736);
OFFSET_ASSERT(cmpConfigFlagState_tag, dimY, 1740);
OFFSET_ASSERT(cmpConfigFlagState_tag, dimZ, 1744);
OFFSET_ASSERT(cmpConfigFlagState_tag, offX, 1748);
OFFSET_ASSERT(cmpConfigFlagState_tag, offY, 1752);
OFFSET_ASSERT(cmpConfigFlagState_tag, offZ, 1756);
OFFSET_ASSERT(cmpConfigFlagState_tag, stepX, 1760);
OFFSET_ASSERT(cmpConfigFlagState_tag, stepY, 1764);
OFFSET_ASSERT(cmpConfigFlagState_tag, stepZ, 1768);
OFFSET_ASSERT(cmpConfigFlagState_tag, resetFlags, 1772);
OFFSET_ASSERT(cmpConfigFlagState_tag, resetTimer, 1776);
OFFSET_ASSERT(cmpConfigFlagState_tag, scaleX, 1784);
OFFSET_ASSERT(cmpConfigFlagState_tag, scaleY, 1792);
OFFSET_ASSERT(cmpConfigFlagState_tag, anchorX, 1800);
OFFSET_ASSERT(cmpConfigFlagState_tag, anchorY, 1808);
OFFSET_ASSERT(cmpConfigFlagState_tag, anchorZ, 1816);
OFFSET_ASSERT(cmpConfigFlagState_tag, unk714, 1824);
OFFSET_ASSERT(cmpConfigFlagState_tag, unk71c, 1832);

struct cmpConfigFlagView_tag
{
    u8 unk0[1352];
    u8 lastFlag;
    u8 prevFlag[1];
    u8 flag;
};
SIZE_ASSERT(cmpConfigFlagView_tag, 1355);
OFFSET_ASSERT(cmpConfigFlagView_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigFlagView_tag, lastFlag, 1352);
OFFSET_ASSERT(cmpConfigFlagView_tag, prevFlag, 1353);
OFFSET_ASSERT(cmpConfigFlagView_tag, flag, 1354);

struct cmpConfigGraphicsAllocatorNode_tag
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(cmpConfigGraphicsAllocatorNode_tag, 24);
OFFSET_ASSERT(cmpConfigGraphicsAllocatorNode_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigGraphicsAllocatorNode_tag, unk10, 16);

struct cmpConfigGraphicsAllocatorRef_tag
{
    cmpConfigGraphicsAllocatorNode_tag *unk0;
};
SIZE_ASSERT(cmpConfigGraphicsAllocatorRef_tag, 8);
OFFSET_ASSERT(cmpConfigGraphicsAllocatorRef_tag, unk0, 0);

struct cmpConfigGraphicsEvent_tag
{
    s32 event;
};
SIZE_ASSERT(cmpConfigGraphicsEvent_tag, 4);
OFFSET_ASSERT(cmpConfigGraphicsEvent_tag, event, 0);

struct cmpConfigGraphicsFrameRef_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpConfigGraphicsFrameRef_tag, 17);
OFFSET_ASSERT(cmpConfigGraphicsFrameRef_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigGraphicsFrameRef_tag, unk10, 16);

struct cmpConfigGraphicsItem_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpConfigGraphicsItem_tag, 17);
OFFSET_ASSERT(cmpConfigGraphicsItem_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigGraphicsItem_tag, unk10, 16);

struct cmpConfigGraphicsMenuState_tag
{
    u8 unk0[4];
    s32 configValue;
    s32 quality;
    u8 unkc[2240];
    s16 frameCap;
    u8 msgId;
    u8 pad_8cf[1];
};
SIZE_ASSERT(cmpConfigGraphicsMenuState_tag, 2256);
OFFSET_ASSERT(cmpConfigGraphicsMenuState_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigGraphicsMenuState_tag, configValue, 4);
OFFSET_ASSERT(cmpConfigGraphicsMenuState_tag, quality, 8);
OFFSET_ASSERT(cmpConfigGraphicsMenuState_tag, unkc, 12);
OFFSET_ASSERT(cmpConfigGraphicsMenuState_tag, frameCap, 2252);
OFFSET_ASSERT(cmpConfigGraphicsMenuState_tag, msgId, 2254);

struct cmpConfigGraphicsMenuWork_tag
{
    u8 unk0[8];
    cmpConfigGraphicsAllocatorRef_tag *pAllocator;
    u8 unk10[120];
    s64 pOrigin;
    u8 unk90[408];
    s64 pViewItems;
    cmpConfigGraphicsFrameRef_tag *pFrameRef;
    cmpConfigGraphicsItem_tag *pItem;
    s64 pRefCounted;
};
SIZE_ASSERT(cmpConfigGraphicsMenuWork_tag, 584);
OFFSET_ASSERT(cmpConfigGraphicsMenuWork_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigGraphicsMenuWork_tag, pAllocator, 8);
OFFSET_ASSERT(cmpConfigGraphicsMenuWork_tag, unk10, 16);
OFFSET_ASSERT(cmpConfigGraphicsMenuWork_tag, pOrigin, 136);
OFFSET_ASSERT(cmpConfigGraphicsMenuWork_tag, unk90, 144);
OFFSET_ASSERT(cmpConfigGraphicsMenuWork_tag, pViewItems, 552);
OFFSET_ASSERT(cmpConfigGraphicsMenuWork_tag, pFrameRef, 560);
OFFSET_ASSERT(cmpConfigGraphicsMenuWork_tag, pItem, 568);
OFFSET_ASSERT(cmpConfigGraphicsMenuWork_tag, pRefCounted, 576);

struct cmpConfigGraphicsMenu_tag
{
    u8 unk0[136];
    cmpConfigGraphicsMenuState_tag *pState;
    s64 pMsgPanel;
    s64 pSysMsgPanel;
    u8 unka0[28];
    s16 frameFlags;
    u8 pad_be[2];
    s64 paramX;
    s64 paramY;
    s64 paramZ;
    s64 paramW;
    s16 unkde;
    u8 unke0[376];
    u8 pad_25a[6];
    s64 unk258;
};
SIZE_ASSERT(cmpConfigGraphicsMenu_tag, 616);
OFFSET_ASSERT(cmpConfigGraphicsMenu_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigGraphicsMenu_tag, pState, 136);
OFFSET_ASSERT(cmpConfigGraphicsMenu_tag, pMsgPanel, 144);
OFFSET_ASSERT(cmpConfigGraphicsMenu_tag, pSysMsgPanel, 152);
OFFSET_ASSERT(cmpConfigGraphicsMenu_tag, unka0, 160);
OFFSET_ASSERT(cmpConfigGraphicsMenu_tag, frameFlags, 188);
OFFSET_ASSERT(cmpConfigGraphicsMenu_tag, paramX, 192);
OFFSET_ASSERT(cmpConfigGraphicsMenu_tag, paramY, 200);
OFFSET_ASSERT(cmpConfigGraphicsMenu_tag, paramZ, 208);
OFFSET_ASSERT(cmpConfigGraphicsMenu_tag, paramW, 216);
OFFSET_ASSERT(cmpConfigGraphicsMenu_tag, unkde, 224);
OFFSET_ASSERT(cmpConfigGraphicsMenu_tag, unke0, 226);
OFFSET_ASSERT(cmpConfigGraphicsMenu_tag, unk258, 608);

struct cmpConfigGraphicsOptionWork_tag
{
    u8 unk0[160];
    s32 mode;
    s32 qualityLevel;
    s32 optionLow;
    u8 unkac[4];
    s32 frameCapIndex;
    s32 optionMid;
    s32 optionHigh;
    u8 unkbc[388];
    s64 pScrollBar;
};
SIZE_ASSERT(cmpConfigGraphicsOptionWork_tag, 584);
OFFSET_ASSERT(cmpConfigGraphicsOptionWork_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigGraphicsOptionWork_tag, mode, 160);
OFFSET_ASSERT(cmpConfigGraphicsOptionWork_tag, qualityLevel, 164);
OFFSET_ASSERT(cmpConfigGraphicsOptionWork_tag, optionLow, 168);
OFFSET_ASSERT(cmpConfigGraphicsOptionWork_tag, unkac, 172);
OFFSET_ASSERT(cmpConfigGraphicsOptionWork_tag, frameCapIndex, 176);
OFFSET_ASSERT(cmpConfigGraphicsOptionWork_tag, optionMid, 180);
OFFSET_ASSERT(cmpConfigGraphicsOptionWork_tag, optionHigh, 184);
OFFSET_ASSERT(cmpConfigGraphicsOptionWork_tag, unkbc, 188);
OFFSET_ASSERT(cmpConfigGraphicsOptionWork_tag, pScrollBar, 576);

struct cmpConfigGraphicsSettings_tag
{
    u8 unk0[160];
    s32 optionLow;
    s32 qualityLevel;
    s32 optionHigh;
    s32 frameCap;
    s32 shadowQuality;
    s32 qualityMode;
    s32 antiAliasMode;
    u8 unkbc[388];
    s64 pScrollBar;
    u8 unk248[4];
    f32 scrollValue;
};
SIZE_ASSERT(cmpConfigGraphicsSettings_tag, 592);
OFFSET_ASSERT(cmpConfigGraphicsSettings_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigGraphicsSettings_tag, optionLow, 160);
OFFSET_ASSERT(cmpConfigGraphicsSettings_tag, qualityLevel, 164);
OFFSET_ASSERT(cmpConfigGraphicsSettings_tag, optionHigh, 168);
OFFSET_ASSERT(cmpConfigGraphicsSettings_tag, frameCap, 172);
OFFSET_ASSERT(cmpConfigGraphicsSettings_tag, shadowQuality, 176);
OFFSET_ASSERT(cmpConfigGraphicsSettings_tag, qualityMode, 180);
OFFSET_ASSERT(cmpConfigGraphicsSettings_tag, antiAliasMode, 184);
OFFSET_ASSERT(cmpConfigGraphicsSettings_tag, unkbc, 188);
OFFSET_ASSERT(cmpConfigGraphicsSettings_tag, pScrollBar, 576);
OFFSET_ASSERT(cmpConfigGraphicsSettings_tag, unk248, 584);
OFFSET_ASSERT(cmpConfigGraphicsSettings_tag, scrollValue, 588);

struct cmpConfigGraphicsSnapshot_tag
{
    u8 unk0[160];
    s32 optionLow;
    s32 qualityLevel;
    s32 shadowQuality;
    u8 unkac[4];
    s32 frameCapIndex;
    s32 antiAliasQuality;
    s32 optionHigh;
    u8 unkbc[388];
    s64 pScrollBar;
};
SIZE_ASSERT(cmpConfigGraphicsSnapshot_tag, 584);
OFFSET_ASSERT(cmpConfigGraphicsSnapshot_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigGraphicsSnapshot_tag, optionLow, 160);
OFFSET_ASSERT(cmpConfigGraphicsSnapshot_tag, qualityLevel, 164);
OFFSET_ASSERT(cmpConfigGraphicsSnapshot_tag, shadowQuality, 168);
OFFSET_ASSERT(cmpConfigGraphicsSnapshot_tag, unkac, 172);
OFFSET_ASSERT(cmpConfigGraphicsSnapshot_tag, frameCapIndex, 176);
OFFSET_ASSERT(cmpConfigGraphicsSnapshot_tag, antiAliasQuality, 180);
OFFSET_ASSERT(cmpConfigGraphicsSnapshot_tag, optionHigh, 184);
OFFSET_ASSERT(cmpConfigGraphicsSnapshot_tag, unkbc, 188);
OFFSET_ASSERT(cmpConfigGraphicsSnapshot_tag, pScrollBar, 576);

struct cmpConfigLightBarWork_tag
{
    u8 unk0[576];
    s64 pScrollBar;
};
SIZE_ASSERT(cmpConfigLightBarWork_tag, 584);
OFFSET_ASSERT(cmpConfigLightBarWork_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigLightBarWork_tag, pScrollBar, 576);

struct cmpConfigLightTaskWork_tag
{
    u8 unk0[128];
    u8 flags;
    u8 unk81[7];
};
SIZE_ASSERT(cmpConfigLightTaskWork_tag, 136);
OFFSET_ASSERT(cmpConfigLightTaskWork_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigLightTaskWork_tag, flags, 128);
OFFSET_ASSERT(cmpConfigLightTaskWork_tag, unk81, 129);

struct cmpConfigListWork_tag
{
    u8 unk0[136];
    s64 pItems;
    u8 unk90[408];
    s64 pDrawState;
};
SIZE_ASSERT(cmpConfigListWork_tag, 560);
OFFSET_ASSERT(cmpConfigListWork_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigListWork_tag, pItems, 136);
OFFSET_ASSERT(cmpConfigListWork_tag, unk90, 144);
OFFSET_ASSERT(cmpConfigListWork_tag, pDrawState, 552);

#ifdef __cplusplus
struct cmpConfigMenuAllocator_tag
{
    virtual ~cmpConfigMenuAllocator_tag();
};
#else
struct cmpConfigMenuAllocator_tag
{
    cmpConfigMenuAllocator_tag_vtbl *__vftable;
};
#endif
SIZE_ASSERT(cmpConfigMenuAllocator_tag, 8);

struct cmpConfigMenuAllocator_tag_vtbl
{
    void *vf0;
    void *vf1;
    s64(*vf2)(cmpConfigMenuAllocator_tag *, s64, s64);
};
SIZE_ASSERT(cmpConfigMenuAllocator_tag_vtbl, 24);
OFFSET_ASSERT(cmpConfigMenuAllocator_tag_vtbl, vf0, 0);
OFFSET_ASSERT(cmpConfigMenuAllocator_tag_vtbl, vf1, 8);
OFFSET_ASSERT(cmpConfigMenuAllocator_tag_vtbl, vf2, 16);

struct cmpConfigMenuParam_tag
{
    u8 unk0[4];
    s32 mode;
    u8 unk8[48];
    f32 scale;
};
SIZE_ASSERT(cmpConfigMenuParam_tag, 60);
OFFSET_ASSERT(cmpConfigMenuParam_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigMenuParam_tag, mode, 4);
OFFSET_ASSERT(cmpConfigMenuParam_tag, unk8, 8);
OFFSET_ASSERT(cmpConfigMenuParam_tag, scale, 56);

struct cmpConfigMenuRoot_tag
{
    u8 unk0[2252];
    s16 drawOT;
    u8 selIdx;
    u8 pad_8cf[1];
};
SIZE_ASSERT(cmpConfigMenuRoot_tag, 2256);
OFFSET_ASSERT(cmpConfigMenuRoot_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigMenuRoot_tag, drawOT, 2252);
OFFSET_ASSERT(cmpConfigMenuRoot_tag, selIdx, 2254);

struct cmpConfigMenuSlotGroup_tag
{
    u8 unk0[504];
    s16 groupIdA;
    u8 unk1fa[42];
    s16 groupIdB;
    u8 unk226[42];
    s16 groupIdC;
    u8 unk252[6];
};
SIZE_ASSERT(cmpConfigMenuSlotGroup_tag, 600);
OFFSET_ASSERT(cmpConfigMenuSlotGroup_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigMenuSlotGroup_tag, groupIdA, 504);
OFFSET_ASSERT(cmpConfigMenuSlotGroup_tag, unk1fa, 506);
OFFSET_ASSERT(cmpConfigMenuSlotGroup_tag, groupIdB, 548);
OFFSET_ASSERT(cmpConfigMenuSlotGroup_tag, unk226, 550);
OFFSET_ASSERT(cmpConfigMenuSlotGroup_tag, groupIdC, 592);
OFFSET_ASSERT(cmpConfigMenuSlotGroup_tag, unk252, 594);

struct cmpConfigMenuSlotState_tag
{
    u8 unk0[12];
    s32 flags;
    u8 unk10[2052];
    s16 slotA;
    u8 unk816[42];
    s16 slotB;
    u8 unk842[42];
    s16 slotC;
    u8 pad_86e[2];
};
SIZE_ASSERT(cmpConfigMenuSlotState_tag, 2160);
OFFSET_ASSERT(cmpConfigMenuSlotState_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigMenuSlotState_tag, flags, 12);
OFFSET_ASSERT(cmpConfigMenuSlotState_tag, unk10, 16);
OFFSET_ASSERT(cmpConfigMenuSlotState_tag, slotA, 2068);
OFFSET_ASSERT(cmpConfigMenuSlotState_tag, unk816, 2070);
OFFSET_ASSERT(cmpConfigMenuSlotState_tag, slotB, 2112);
OFFSET_ASSERT(cmpConfigMenuSlotState_tag, unk842, 2114);
OFFSET_ASSERT(cmpConfigMenuSlotState_tag, slotC, 2156);

struct cmpConfigMenuSlotTable_tag
{
    u8 unk0[724];
    s16 rowA;
    u8 unk2d6[42];
    s16 rowB;
    u8 unk302[42];
    s16 rowC;
    u8 unk32e[2];
};
SIZE_ASSERT(cmpConfigMenuSlotTable_tag, 816);
OFFSET_ASSERT(cmpConfigMenuSlotTable_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigMenuSlotTable_tag, rowA, 724);
OFFSET_ASSERT(cmpConfigMenuSlotTable_tag, unk2d6, 726);
OFFSET_ASSERT(cmpConfigMenuSlotTable_tag, rowB, 768);
OFFSET_ASSERT(cmpConfigMenuSlotTable_tag, unk302, 770);
OFFSET_ASSERT(cmpConfigMenuSlotTable_tag, rowC, 812);
OFFSET_ASSERT(cmpConfigMenuSlotTable_tag, unk32e, 814);

struct cmpConfigMenuWidgets_tag
{
    u8 unk0[8];
    cmpConfigAllocatorRef_tag *pAllocator;
    s64 pSelectItems;
    cmpConfigScrollBarRef_tag *pScrollBar;
    cmpConfigScrollFrameRef_tag *pScrollFrame;
    s64 pRefA;
    s64 pRefB;
    s64 pRefC;
    s64 pRefD;
};
SIZE_ASSERT(cmpConfigMenuWidgets_tag, 72);
OFFSET_ASSERT(cmpConfigMenuWidgets_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigMenuWidgets_tag, pAllocator, 8);
OFFSET_ASSERT(cmpConfigMenuWidgets_tag, pSelectItems, 16);
OFFSET_ASSERT(cmpConfigMenuWidgets_tag, pScrollBar, 24);
OFFSET_ASSERT(cmpConfigMenuWidgets_tag, pScrollFrame, 32);
OFFSET_ASSERT(cmpConfigMenuWidgets_tag, pRefA, 40);
OFFSET_ASSERT(cmpConfigMenuWidgets_tag, pRefB, 48);
OFFSET_ASSERT(cmpConfigMenuWidgets_tag, pRefC, 56);
OFFSET_ASSERT(cmpConfigMenuWidgets_tag, pRefD, 64);

struct cmpConfigMenu_tag
{
    u8 unk0[500];
    s32 itemCount;
    u8 unk1f8[980];
    s32 cursor;
    s32 lastCursor;
};
SIZE_ASSERT(cmpConfigMenu_tag, 1492);
OFFSET_ASSERT(cmpConfigMenu_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigMenu_tag, itemCount, 500);
OFFSET_ASSERT(cmpConfigMenu_tag, unk1f8, 504);
OFFSET_ASSERT(cmpConfigMenu_tag, cursor, 1484);
OFFSET_ASSERT(cmpConfigMenu_tag, lastCursor, 1488);

struct cmpConfigScrollBarRef_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpConfigScrollBarRef_tag, 17);
OFFSET_ASSERT(cmpConfigScrollBarRef_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigScrollBarRef_tag, unk10, 16);

struct cmpConfigScrollBind_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpConfigScrollBind_tag, 17);
OFFSET_ASSERT(cmpConfigScrollBind_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigScrollBind_tag, unk10, 16);

struct cmpConfigScrollFrameRef_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpConfigScrollFrameRef_tag, 17);
OFFSET_ASSERT(cmpConfigScrollFrameRef_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigScrollFrameRef_tag, unk10, 16);

struct cmpConfigScrollKey_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpConfigScrollKey_tag, 17);
OFFSET_ASSERT(cmpConfigScrollKey_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigScrollKey_tag, unk10, 16);

struct cmpConfigScrollKeys_tag
{
    u8 unk0[16];
    cmpInputConfigSource_tag *pSource;
    u8 unk18[8];
    s64 pTaskState;
    cmpConfigScrollKey_tag *pScrollBarA;
    cmpConfigScrollBind_tag *pScrollBarB;
    cmpConfigScrollSlot_tag *pInputHandleA;
    s64 pInputHandleB;
    u8 unk48[16];
    s64 unk58;
};
SIZE_ASSERT(cmpConfigScrollKeys_tag, 96);
OFFSET_ASSERT(cmpConfigScrollKeys_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigScrollKeys_tag, pSource, 16);
OFFSET_ASSERT(cmpConfigScrollKeys_tag, unk18, 24);
OFFSET_ASSERT(cmpConfigScrollKeys_tag, pTaskState, 32);
OFFSET_ASSERT(cmpConfigScrollKeys_tag, pScrollBarA, 40);
OFFSET_ASSERT(cmpConfigScrollKeys_tag, pScrollBarB, 48);
OFFSET_ASSERT(cmpConfigScrollKeys_tag, pInputHandleA, 56);
OFFSET_ASSERT(cmpConfigScrollKeys_tag, pInputHandleB, 64);
OFFSET_ASSERT(cmpConfigScrollKeys_tag, unk48, 72);
OFFSET_ASSERT(cmpConfigScrollKeys_tag, unk58, 88);

struct cmpConfigScrollSlot_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpConfigScrollSlot_tag, 17);
OFFSET_ASSERT(cmpConfigScrollSlot_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigScrollSlot_tag, unk10, 16);

struct cmpConfigSession_tag
{
    u8 unk0[20];
    s32 state;
    u8 unk18[480];
    s32 colIdx;
    s32 rowIdx;
    u8 unk200[360];
    u8 movieSkip;
    u8 unk369[31];
    u8 optA;
    u8 unk389[31];
    u8 optB;
    u8 unk3a9[31];
    u8 optC;
    u8 unk3c9[31];
    u8 movieOpt;
    u8 unk3e9[419];
    f32 gamma;
    u8 unk590[300];
    u8 pad_6bc[4];
    s64 flagBits;
    s32 posX;
    s32 posY;
    s32 posZ;
    s32 rateX;
    s32 rateY;
    s32 rateZ;
    s32 sizeX;
    s32 sizeY;
    s32 sizeZ;
    s32 ctrlA;
    s64 scaleA;
    s64 scaleB;
    s64 offsetA;
    s64 offsetB;
    s64 offsetC;
    s64 offsetD;
    s64 unk71c;
};
SIZE_ASSERT(cmpConfigSession_tag, 1832);
OFFSET_ASSERT(cmpConfigSession_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigSession_tag, state, 20);
OFFSET_ASSERT(cmpConfigSession_tag, unk18, 24);
OFFSET_ASSERT(cmpConfigSession_tag, colIdx, 504);
OFFSET_ASSERT(cmpConfigSession_tag, rowIdx, 508);
OFFSET_ASSERT(cmpConfigSession_tag, unk200, 512);
OFFSET_ASSERT(cmpConfigSession_tag, movieSkip, 872);
OFFSET_ASSERT(cmpConfigSession_tag, unk369, 873);
OFFSET_ASSERT(cmpConfigSession_tag, optA, 904);
OFFSET_ASSERT(cmpConfigSession_tag, unk389, 905);
OFFSET_ASSERT(cmpConfigSession_tag, optB, 936);
OFFSET_ASSERT(cmpConfigSession_tag, unk3a9, 937);
OFFSET_ASSERT(cmpConfigSession_tag, optC, 968);
OFFSET_ASSERT(cmpConfigSession_tag, unk3c9, 969);
OFFSET_ASSERT(cmpConfigSession_tag, movieOpt, 1000);
OFFSET_ASSERT(cmpConfigSession_tag, unk3e9, 1001);
OFFSET_ASSERT(cmpConfigSession_tag, gamma, 1420);
OFFSET_ASSERT(cmpConfigSession_tag, unk590, 1424);
OFFSET_ASSERT(cmpConfigSession_tag, flagBits, 1728);
OFFSET_ASSERT(cmpConfigSession_tag, posX, 1736);
OFFSET_ASSERT(cmpConfigSession_tag, posY, 1740);
OFFSET_ASSERT(cmpConfigSession_tag, posZ, 1744);
OFFSET_ASSERT(cmpConfigSession_tag, rateX, 1748);
OFFSET_ASSERT(cmpConfigSession_tag, rateY, 1752);
OFFSET_ASSERT(cmpConfigSession_tag, rateZ, 1756);
OFFSET_ASSERT(cmpConfigSession_tag, sizeX, 1760);
OFFSET_ASSERT(cmpConfigSession_tag, sizeY, 1764);
OFFSET_ASSERT(cmpConfigSession_tag, sizeZ, 1768);
OFFSET_ASSERT(cmpConfigSession_tag, ctrlA, 1772);
OFFSET_ASSERT(cmpConfigSession_tag, scaleA, 1776);
OFFSET_ASSERT(cmpConfigSession_tag, scaleB, 1784);
OFFSET_ASSERT(cmpConfigSession_tag, offsetA, 1792);
OFFSET_ASSERT(cmpConfigSession_tag, offsetB, 1800);
OFFSET_ASSERT(cmpConfigSession_tag, offsetC, 1808);
OFFSET_ASSERT(cmpConfigSession_tag, offsetD, 1816);
OFFSET_ASSERT(cmpConfigSession_tag, unk71c, 1824);

struct cmpConfigSettingsMenu_tag
{
    u8 unk0[12];
    u8 flags;
    u8 unkd[7];
    s32 state;
    u8 unk18[1460];
    s32 itemIdx;
    u8 unk5d0[772];
    u8 dirty;
    u8 pad_8d5[3];
};
SIZE_ASSERT(cmpConfigSettingsMenu_tag, 2264);
OFFSET_ASSERT(cmpConfigSettingsMenu_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigSettingsMenu_tag, flags, 12);
OFFSET_ASSERT(cmpConfigSettingsMenu_tag, unkd, 13);
OFFSET_ASSERT(cmpConfigSettingsMenu_tag, state, 20);
OFFSET_ASSERT(cmpConfigSettingsMenu_tag, unk18, 24);
OFFSET_ASSERT(cmpConfigSettingsMenu_tag, itemIdx, 1484);
OFFSET_ASSERT(cmpConfigSettingsMenu_tag, unk5d0, 1488);
OFFSET_ASSERT(cmpConfigSettingsMenu_tag, dirty, 2260);

struct cmpConfigSettingsState_tag
{
    u8 isActive;
    u8 unk1[15];
    s32 counter;
    s32 state;
    u8 unk18[8];
    s16 mode;
    u8 unk22[38];
    s32 itemNum;
    u8 unk4c[400];
    s32 pageIndex;
    u8 unk1e0[20];
    s32 stepNum;
    u8 unk1f8[8];
    s64 handle;
    s16 itemFlags;
    u8 unk20a[42];
    s16 lastIdx;
    u8 unk236[42];
    s16 prevIdx;
    u8 unk262[130];
    s16 selIdx;
    u8 unk2e6[42];
    s16 focusIdx;
    u8 unk312[42];
    s16 hoverIdx;
    u8 unk33e[590];
    s32 choiceCount;
    u8 unk590[28];
    f32 minVal;
    u8 unk5b0[28];
    s32 curVal;
    s32 savedVal;
    u8 unk5d4[216];
    u8 pad_6ac[4];
    s64 timerA;
    s64 timerB;
    s64 timerC;
    s32 scrollX;
    s32 scrollY;
    s32 scrollZ;
    s32 colorR;
    s32 colorG;
    s32 colorB;
    s32 posX;
    s32 posY;
    s32 posZ;
    s32 anchorX;
    s64 anchorY;
    s32 scaleX;
    s32 scaleY;
    s32 scaleZ;
    s32 offX;
    s64 offY;
    s64 offZ;
    s64 offW;
    s64 flagBits;
    s16 dirtyFlag;
    u8 unk726[2];
    s32 activeFlag;
    u8 drawState;
    u8 unk72d[211];
    u8 pad_804[4];
    s64 pDrawTask;
    s64 pMsgTask;
    s64 pOtherTask;
    s64 taskFlags;
    u8 unk820[4];
    s16 unk824;
    u8 unk826[42];
    s16 unk850;
    u8 unk852[42];
    s16 unk87c;
    u8 unk87e[80];
    u8 unk8ce;
    u8 pad_8d7[1];
};
SIZE_ASSERT(cmpConfigSettingsState_tag, 2264);
OFFSET_ASSERT(cmpConfigSettingsState_tag, isActive, 0);
OFFSET_ASSERT(cmpConfigSettingsState_tag, unk1, 1);
OFFSET_ASSERT(cmpConfigSettingsState_tag, counter, 16);
OFFSET_ASSERT(cmpConfigSettingsState_tag, state, 20);
OFFSET_ASSERT(cmpConfigSettingsState_tag, unk18, 24);
OFFSET_ASSERT(cmpConfigSettingsState_tag, mode, 32);
OFFSET_ASSERT(cmpConfigSettingsState_tag, unk22, 34);
OFFSET_ASSERT(cmpConfigSettingsState_tag, itemNum, 72);
OFFSET_ASSERT(cmpConfigSettingsState_tag, unk4c, 76);
OFFSET_ASSERT(cmpConfigSettingsState_tag, pageIndex, 476);
OFFSET_ASSERT(cmpConfigSettingsState_tag, unk1e0, 480);
OFFSET_ASSERT(cmpConfigSettingsState_tag, stepNum, 500);
OFFSET_ASSERT(cmpConfigSettingsState_tag, unk1f8, 504);
OFFSET_ASSERT(cmpConfigSettingsState_tag, handle, 512);
OFFSET_ASSERT(cmpConfigSettingsState_tag, itemFlags, 520);
OFFSET_ASSERT(cmpConfigSettingsState_tag, unk20a, 522);
OFFSET_ASSERT(cmpConfigSettingsState_tag, lastIdx, 564);
OFFSET_ASSERT(cmpConfigSettingsState_tag, unk236, 566);
OFFSET_ASSERT(cmpConfigSettingsState_tag, prevIdx, 608);
OFFSET_ASSERT(cmpConfigSettingsState_tag, unk262, 610);
OFFSET_ASSERT(cmpConfigSettingsState_tag, selIdx, 740);
OFFSET_ASSERT(cmpConfigSettingsState_tag, unk2e6, 742);
OFFSET_ASSERT(cmpConfigSettingsState_tag, focusIdx, 784);
OFFSET_ASSERT(cmpConfigSettingsState_tag, unk312, 786);
OFFSET_ASSERT(cmpConfigSettingsState_tag, hoverIdx, 828);
OFFSET_ASSERT(cmpConfigSettingsState_tag, unk33e, 830);
OFFSET_ASSERT(cmpConfigSettingsState_tag, choiceCount, 1420);
OFFSET_ASSERT(cmpConfigSettingsState_tag, unk590, 1424);
OFFSET_ASSERT(cmpConfigSettingsState_tag, minVal, 1452);
OFFSET_ASSERT(cmpConfigSettingsState_tag, unk5b0, 1456);
OFFSET_ASSERT(cmpConfigSettingsState_tag, curVal, 1484);
OFFSET_ASSERT(cmpConfigSettingsState_tag, savedVal, 1488);
OFFSET_ASSERT(cmpConfigSettingsState_tag, unk5d4, 1492);
OFFSET_ASSERT(cmpConfigSettingsState_tag, timerA, 1712);
OFFSET_ASSERT(cmpConfigSettingsState_tag, timerB, 1720);
OFFSET_ASSERT(cmpConfigSettingsState_tag, timerC, 1728);
OFFSET_ASSERT(cmpConfigSettingsState_tag, scrollX, 1736);
OFFSET_ASSERT(cmpConfigSettingsState_tag, scrollY, 1740);
OFFSET_ASSERT(cmpConfigSettingsState_tag, scrollZ, 1744);
OFFSET_ASSERT(cmpConfigSettingsState_tag, colorR, 1748);
OFFSET_ASSERT(cmpConfigSettingsState_tag, colorG, 1752);
OFFSET_ASSERT(cmpConfigSettingsState_tag, colorB, 1756);
OFFSET_ASSERT(cmpConfigSettingsState_tag, posX, 1760);
OFFSET_ASSERT(cmpConfigSettingsState_tag, posY, 1764);
OFFSET_ASSERT(cmpConfigSettingsState_tag, posZ, 1768);
OFFSET_ASSERT(cmpConfigSettingsState_tag, anchorX, 1772);
OFFSET_ASSERT(cmpConfigSettingsState_tag, anchorY, 1776);
OFFSET_ASSERT(cmpConfigSettingsState_tag, scaleX, 1784);
OFFSET_ASSERT(cmpConfigSettingsState_tag, scaleY, 1788);
OFFSET_ASSERT(cmpConfigSettingsState_tag, scaleZ, 1792);
OFFSET_ASSERT(cmpConfigSettingsState_tag, offX, 1796);
OFFSET_ASSERT(cmpConfigSettingsState_tag, offY, 1800);
OFFSET_ASSERT(cmpConfigSettingsState_tag, offZ, 1808);
OFFSET_ASSERT(cmpConfigSettingsState_tag, offW, 1816);
OFFSET_ASSERT(cmpConfigSettingsState_tag, flagBits, 1824);
OFFSET_ASSERT(cmpConfigSettingsState_tag, dirtyFlag, 1832);
OFFSET_ASSERT(cmpConfigSettingsState_tag, unk726, 1834);
OFFSET_ASSERT(cmpConfigSettingsState_tag, activeFlag, 1836);
OFFSET_ASSERT(cmpConfigSettingsState_tag, drawState, 1840);
OFFSET_ASSERT(cmpConfigSettingsState_tag, unk72d, 1841);
OFFSET_ASSERT(cmpConfigSettingsState_tag, pDrawTask, 2056);
OFFSET_ASSERT(cmpConfigSettingsState_tag, pMsgTask, 2064);
OFFSET_ASSERT(cmpConfigSettingsState_tag, pOtherTask, 2072);
OFFSET_ASSERT(cmpConfigSettingsState_tag, taskFlags, 2080);
OFFSET_ASSERT(cmpConfigSettingsState_tag, unk820, 2088);
OFFSET_ASSERT(cmpConfigSettingsState_tag, unk824, 2092);
OFFSET_ASSERT(cmpConfigSettingsState_tag, unk826, 2094);
OFFSET_ASSERT(cmpConfigSettingsState_tag, unk850, 2136);
OFFSET_ASSERT(cmpConfigSettingsState_tag, unk852, 2138);
OFFSET_ASSERT(cmpConfigSettingsState_tag, unk87c, 2180);
OFFSET_ASSERT(cmpConfigSettingsState_tag, unk87e, 2182);
OFFSET_ASSERT(cmpConfigSettingsState_tag, unk8ce, 2262);

struct cmpConfigState_tag
{
    u8 unk0[20];
    s32 state;
    u8 unk18[452];
    s32 page;
    u8 unk1e0[20];
    s32 rowCount;
    u8 unk1f8[432];
    u8 isOpen;
    u8 unk3a9[31];
    u8 pendingFlag;
    u8 prevPending;
    u8 unk3ca[762];
    s32 zoom;
    s32 rowY;
    s32 rowYPrev;
    s32 rowH;
    s32 listX;
    s32 listXPrev;
    s32 barW;
    s32 barH;
    s32 barHPrev;
    u8 unk6e8[8];
    s64 dimW;
    u8 unk6f8[4];
    u8 pad_6fc[4];
    s64 dimH;
    s64 dimY;
    u8 unk70c[8];
    s32 unk714;
    u8 pad_71c[4];
};
SIZE_ASSERT(cmpConfigState_tag, 1824);
OFFSET_ASSERT(cmpConfigState_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigState_tag, state, 20);
OFFSET_ASSERT(cmpConfigState_tag, unk18, 24);
OFFSET_ASSERT(cmpConfigState_tag, page, 476);
OFFSET_ASSERT(cmpConfigState_tag, unk1e0, 480);
OFFSET_ASSERT(cmpConfigState_tag, rowCount, 500);
OFFSET_ASSERT(cmpConfigState_tag, unk1f8, 504);
OFFSET_ASSERT(cmpConfigState_tag, isOpen, 936);
OFFSET_ASSERT(cmpConfigState_tag, unk3a9, 937);
OFFSET_ASSERT(cmpConfigState_tag, pendingFlag, 968);
OFFSET_ASSERT(cmpConfigState_tag, prevPending, 969);
OFFSET_ASSERT(cmpConfigState_tag, unk3ca, 970);
OFFSET_ASSERT(cmpConfigState_tag, zoom, 1732);
OFFSET_ASSERT(cmpConfigState_tag, rowY, 1736);
OFFSET_ASSERT(cmpConfigState_tag, rowYPrev, 1740);
OFFSET_ASSERT(cmpConfigState_tag, rowH, 1744);
OFFSET_ASSERT(cmpConfigState_tag, listX, 1748);
OFFSET_ASSERT(cmpConfigState_tag, listXPrev, 1752);
OFFSET_ASSERT(cmpConfigState_tag, barW, 1756);
OFFSET_ASSERT(cmpConfigState_tag, barH, 1760);
OFFSET_ASSERT(cmpConfigState_tag, barHPrev, 1764);
OFFSET_ASSERT(cmpConfigState_tag, unk6e8, 1768);
OFFSET_ASSERT(cmpConfigState_tag, dimW, 1776);
OFFSET_ASSERT(cmpConfigState_tag, unk6f8, 1784);
OFFSET_ASSERT(cmpConfigState_tag, dimH, 1792);
OFFSET_ASSERT(cmpConfigState_tag, dimY, 1800);
OFFSET_ASSERT(cmpConfigState_tag, unk70c, 1808);
OFFSET_ASSERT(cmpConfigState_tag, unk714, 1816);

struct cmpConfigSystemMenuWork_tag
{
    u8 unk0[8];
    s64 pOwner;
    u8 unk10[112];
    u8 flags;
    u8 unk81[7];
    s64 pRefObj;
    s64 pListTask;
    s64 pPanel;
    u8 unka0[8];
    s64 pDisplayMenu;
};
SIZE_ASSERT(cmpConfigSystemMenuWork_tag, 176);
OFFSET_ASSERT(cmpConfigSystemMenuWork_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigSystemMenuWork_tag, pOwner, 8);
OFFSET_ASSERT(cmpConfigSystemMenuWork_tag, unk10, 16);
OFFSET_ASSERT(cmpConfigSystemMenuWork_tag, flags, 128);
OFFSET_ASSERT(cmpConfigSystemMenuWork_tag, unk81, 129);
OFFSET_ASSERT(cmpConfigSystemMenuWork_tag, pRefObj, 136);
OFFSET_ASSERT(cmpConfigSystemMenuWork_tag, pListTask, 144);
OFFSET_ASSERT(cmpConfigSystemMenuWork_tag, pPanel, 152);
OFFSET_ASSERT(cmpConfigSystemMenuWork_tag, unka0, 160);
OFFSET_ASSERT(cmpConfigSystemMenuWork_tag, pDisplayMenu, 168);

struct cmpConfigTitleLightWork_tag
{
    u8 unk0[128];
    u8 flags;
    u8 unk81[7];
    s64 pTaskWork;
    u8 unk90[408];
    s64 pButton;
    s64 pListTaskState;
    u8 unk238[8];
    s64 pScrollBar;
    u8 unk248[4];
    f32 scrollValue;
    u8 isDirty;
    u8 unk251[7];
    s64 lightParam;
};
SIZE_ASSERT(cmpConfigTitleLightWork_tag, 608);
OFFSET_ASSERT(cmpConfigTitleLightWork_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigTitleLightWork_tag, flags, 128);
OFFSET_ASSERT(cmpConfigTitleLightWork_tag, unk81, 129);
OFFSET_ASSERT(cmpConfigTitleLightWork_tag, pTaskWork, 136);
OFFSET_ASSERT(cmpConfigTitleLightWork_tag, unk90, 144);
OFFSET_ASSERT(cmpConfigTitleLightWork_tag, pButton, 552);
OFFSET_ASSERT(cmpConfigTitleLightWork_tag, pListTaskState, 560);
OFFSET_ASSERT(cmpConfigTitleLightWork_tag, unk238, 568);
OFFSET_ASSERT(cmpConfigTitleLightWork_tag, pScrollBar, 576);
OFFSET_ASSERT(cmpConfigTitleLightWork_tag, unk248, 584);
OFFSET_ASSERT(cmpConfigTitleLightWork_tag, scrollValue, 588);
OFFSET_ASSERT(cmpConfigTitleLightWork_tag, isDirty, 592);
OFFSET_ASSERT(cmpConfigTitleLightWork_tag, unk251, 593);
OFFSET_ASSERT(cmpConfigTitleLightWork_tag, lightParam, 600);

struct cmpDetailMenuCallbackOwner_tag
{
    cmpMenuHeadVtable_tag *__vftable;
};
SIZE_ASSERT(cmpDetailMenuCallbackOwner_tag, 8);
OFFSET_ASSERT(cmpDetailMenuCallbackOwner_tag, __vftable, 0);

struct cmpDetailMenuEntryNode_tag
{
    u8 unk0[8];
    s64 callback;
};
SIZE_ASSERT(cmpDetailMenuEntryNode_tag, 16);
OFFSET_ASSERT(cmpDetailMenuEntryNode_tag, unk0, 0);
OFFSET_ASSERT(cmpDetailMenuEntryNode_tag, callback, 8);

struct cmpDetailMenuEntryRef_tag
{
    cmpDetailMenuEntryNode_tag *pNode;
};
SIZE_ASSERT(cmpDetailMenuEntryRef_tag, 8);
OFFSET_ASSERT(cmpDetailMenuEntryRef_tag, pNode, 0);

struct cmpDetailMenuEntry_tag
{
    u8 unk0[24];
    s64 handler;
};
SIZE_ASSERT(cmpDetailMenuEntry_tag, 32);
OFFSET_ASSERT(cmpDetailMenuEntry_tag, unk0, 0);
OFFSET_ASSERT(cmpDetailMenuEntry_tag, handler, 24);

struct cmpDetailMenuOwner_tag
{
    cmpDetailMenuEntry_tag *pEntry;
};
SIZE_ASSERT(cmpDetailMenuOwner_tag, 8);
OFFSET_ASSERT(cmpDetailMenuOwner_tag, pEntry, 0);

struct cmpDetailMenuState_tag
{
    u8 unk0[20];
    s32 state;
    u8 unk18[2230];
    u8 cursor;
    u8 pad_8cf[1];
};
SIZE_ASSERT(cmpDetailMenuState_tag, 2256);
OFFSET_ASSERT(cmpDetailMenuState_tag, unk0, 0);
OFFSET_ASSERT(cmpDetailMenuState_tag, state, 20);
OFFSET_ASSERT(cmpDetailMenuState_tag, unk18, 24);
OFFSET_ASSERT(cmpDetailMenuState_tag, cursor, 2254);

struct cmpDetailMenu_tag
{
    s64 vtbl;
    cmpDetailMenuOwner_tag *pOwner;
    u8 unk10[112];
    u8 flags;
    u8 unk81[7];
    s64 pRefObj;
    s64 pListTask;
    u8 unk98[8];
    cmpDetailMenuEntryRef_tag *pEntryRef;
    cmpDetailMenuState_tag *pState;
};
SIZE_ASSERT(cmpDetailMenu_tag, 176);
OFFSET_ASSERT(cmpDetailMenu_tag, vtbl, 0);
OFFSET_ASSERT(cmpDetailMenu_tag, pOwner, 8);
OFFSET_ASSERT(cmpDetailMenu_tag, unk10, 16);
OFFSET_ASSERT(cmpDetailMenu_tag, flags, 128);
OFFSET_ASSERT(cmpDetailMenu_tag, unk81, 129);
OFFSET_ASSERT(cmpDetailMenu_tag, pRefObj, 136);
OFFSET_ASSERT(cmpDetailMenu_tag, pListTask, 144);
OFFSET_ASSERT(cmpDetailMenu_tag, unk98, 152);
OFFSET_ASSERT(cmpDetailMenu_tag, pEntryRef, 160);
OFFSET_ASSERT(cmpDetailMenu_tag, pState, 168);

struct cmpDetailPageAltWork_tag
{
    u8 unk0[8];
    f32 posX;
    f32 posY;
    f32 posZ;
    s32 state;
    u8 isVisible;
    u8 pad_19[3];
};
SIZE_ASSERT(cmpDetailPageAltWork_tag, 28);
OFFSET_ASSERT(cmpDetailPageAltWork_tag, unk0, 0);
OFFSET_ASSERT(cmpDetailPageAltWork_tag, posX, 8);
OFFSET_ASSERT(cmpDetailPageAltWork_tag, posY, 12);
OFFSET_ASSERT(cmpDetailPageAltWork_tag, posZ, 16);
OFFSET_ASSERT(cmpDetailPageAltWork_tag, state, 20);
OFFSET_ASSERT(cmpDetailPageAltWork_tag, isVisible, 24);

struct cmpDetailPageEvent_tag
{
    s32 event;
};
SIZE_ASSERT(cmpDetailPageEvent_tag, 4);
OFFSET_ASSERT(cmpDetailPageEvent_tag, event, 0);

struct cmpDetailPageTexture_tag
{
    u8 unk0[128];
    s64 pTexture;
};
SIZE_ASSERT(cmpDetailPageTexture_tag, 136);
OFFSET_ASSERT(cmpDetailPageTexture_tag, unk0, 0);
OFFSET_ASSERT(cmpDetailPageTexture_tag, pTexture, 128);

struct cmpDetailPageUpdateWork_tag
{
    u8 unk0[128];
    s64 pDetail;
    u8 unk88[8];
    s64 pPanelView;
    u8 updateFlags;
    u8 unk99[7];
};
SIZE_ASSERT(cmpDetailPageUpdateWork_tag, 160);
OFFSET_ASSERT(cmpDetailPageUpdateWork_tag, unk0, 0);
OFFSET_ASSERT(cmpDetailPageUpdateWork_tag, pDetail, 128);
OFFSET_ASSERT(cmpDetailPageUpdateWork_tag, unk88, 136);
OFFSET_ASSERT(cmpDetailPageUpdateWork_tag, pPanelView, 144);
OFFSET_ASSERT(cmpDetailPageUpdateWork_tag, updateFlags, 152);
OFFSET_ASSERT(cmpDetailPageUpdateWork_tag, unk99, 153);

struct cmpDetailPageWork_tag
{
    s64 pListWork;
    f32 posX;
    f32 posY;
    f32 blend;
    s32 color;
    u8 flags;
    u8 pad_19[7];
};
SIZE_ASSERT(cmpDetailPageWork_tag, 32);
OFFSET_ASSERT(cmpDetailPageWork_tag, pListWork, 0);
OFFSET_ASSERT(cmpDetailPageWork_tag, posX, 8);
OFFSET_ASSERT(cmpDetailPageWork_tag, posY, 12);
OFFSET_ASSERT(cmpDetailPageWork_tag, blend, 16);
OFFSET_ASSERT(cmpDetailPageWork_tag, color, 20);
OFFSET_ASSERT(cmpDetailPageWork_tag, flags, 24);

struct cmpDetailSubWork_tag
{
    u8 unk0[20];
    s32 state;
};
SIZE_ASSERT(cmpDetailSubWork_tag, 24);
OFFSET_ASSERT(cmpDetailSubWork_tag, unk0, 0);
OFFSET_ASSERT(cmpDetailSubWork_tag, state, 20);

struct cmpDetailWork_tag
{
    u8 unk0[128];
    u8 flags;
    u8 unk81[39];
    cmpDetailSubWork_tag *pSub;
};
SIZE_ASSERT(cmpDetailWork_tag, 176);
OFFSET_ASSERT(cmpDetailWork_tag, unk0, 0);
OFFSET_ASSERT(cmpDetailWork_tag, flags, 128);
OFFSET_ASSERT(cmpDetailWork_tag, unk81, 129);
OFFSET_ASSERT(cmpDetailWork_tag, pSub, 168);

struct cmpEffect_tag
{
    u8 unk0[12];
    s32 flags;
};
SIZE_ASSERT(cmpEffect_tag, 16);
OFFSET_ASSERT(cmpEffect_tag, unk0, 0);
OFFSET_ASSERT(cmpEffect_tag, flags, 12);

struct cmpEntryState_tag
{
    u8 unk0[39264];
    s64 pCurrent;
};
SIZE_ASSERT(cmpEntryState_tag, 39272);
OFFSET_ASSERT(cmpEntryState_tag, unk0, 0);
OFFSET_ASSERT(cmpEntryState_tag, pCurrent, 39264);

struct cmpInitState_tag
{
    u8 unk0[1812];
    s16 flags;
    u8 unk716[2];
    s32 initTimer;
    u8 initDone;
    u8 pad_71d[3];
};
SIZE_ASSERT(cmpInitState_tag, 1824);
OFFSET_ASSERT(cmpInitState_tag, unk0, 0);
OFFSET_ASSERT(cmpInitState_tag, flags, 1812);
OFFSET_ASSERT(cmpInitState_tag, unk716, 1814);
OFFSET_ASSERT(cmpInitState_tag, initTimer, 1816);
OFFSET_ASSERT(cmpInitState_tag, initDone, 1820);

struct cmpInputConfigSource_tag
{
    u8 unk0[192];
    s32 kind;
};
SIZE_ASSERT(cmpInputConfigSource_tag, 196);
OFFSET_ASSERT(cmpInputConfigSource_tag, unk0, 0);
OFFSET_ASSERT(cmpInputConfigSource_tag, kind, 192);

struct cmpInputEvent_tag
{
    s32 state;
};
SIZE_ASSERT(cmpInputEvent_tag, 4);
OFFSET_ASSERT(cmpInputEvent_tag, state, 0);

struct cmpInputMenuButton_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpInputMenuButton_tag, 17);
OFFSET_ASSERT(cmpInputMenuButton_tag, unk0, 0);
OFFSET_ASSERT(cmpInputMenuButton_tag, unk10, 16);

struct cmpInputMenuChoice_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpInputMenuChoice_tag, 17);
OFFSET_ASSERT(cmpInputMenuChoice_tag, unk0, 0);
OFFSET_ASSERT(cmpInputMenuChoice_tag, unk10, 16);

struct cmpInputMenuEntry_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpInputMenuEntry_tag, 17);
OFFSET_ASSERT(cmpInputMenuEntry_tag, unk0, 0);
OFFSET_ASSERT(cmpInputMenuEntry_tag, unk10, 16);

struct cmpInputMenuField_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpInputMenuField_tag, 17);
OFFSET_ASSERT(cmpInputMenuField_tag, unk0, 0);
OFFSET_ASSERT(cmpInputMenuField_tag, unk10, 16);

struct cmpInputMenuOption_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpInputMenuOption_tag, 17);
OFFSET_ASSERT(cmpInputMenuOption_tag, unk0, 0);
OFFSET_ASSERT(cmpInputMenuOption_tag, unk10, 16);

struct cmpInputMenuPick_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpInputMenuPick_tag, 17);
OFFSET_ASSERT(cmpInputMenuPick_tag, unk0, 0);
OFFSET_ASSERT(cmpInputMenuPick_tag, unk10, 16);

struct cmpInputMenuRow_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpInputMenuRow_tag, 17);
OFFSET_ASSERT(cmpInputMenuRow_tag, unk0, 0);
OFFSET_ASSERT(cmpInputMenuRow_tag, unk10, 16);

struct cmpInputMenuSlot_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpInputMenuSlot_tag, 17);
OFFSET_ASSERT(cmpInputMenuSlot_tag, unk0, 0);
OFFSET_ASSERT(cmpInputMenuSlot_tag, unk10, 16);

struct cmpInputMenu_tag
{
    u8 unk0[176];
    cmpInputMenuEntry_tag *pEntry;
    cmpInputMenuChoice_tag *pChoice;
    cmpInputMenuOption_tag *pOption;
    cmpInputMenuRow_tag *pRow;
    cmpInputMenuSlot_tag *pSlot;
    cmpInputMenuField_tag *pField;
    cmpInputMenuButton_tag *pButton;
    cmpInputMenuPick_tag *pPick;
    u8 unkf0[144];
    s64 pRoot;
    s64 pSubMenu;
};
SIZE_ASSERT(cmpInputMenu_tag, 400);
OFFSET_ASSERT(cmpInputMenu_tag, unk0, 0);
OFFSET_ASSERT(cmpInputMenu_tag, pEntry, 176);
OFFSET_ASSERT(cmpInputMenu_tag, pChoice, 184);
OFFSET_ASSERT(cmpInputMenu_tag, pOption, 192);
OFFSET_ASSERT(cmpInputMenu_tag, pRow, 200);
OFFSET_ASSERT(cmpInputMenu_tag, pSlot, 208);
OFFSET_ASSERT(cmpInputMenu_tag, pField, 216);
OFFSET_ASSERT(cmpInputMenu_tag, pButton, 224);
OFFSET_ASSERT(cmpInputMenu_tag, pPick, 232);
OFFSET_ASSERT(cmpInputMenu_tag, unkf0, 240);
OFFSET_ASSERT(cmpInputMenu_tag, pRoot, 384);
OFFSET_ASSERT(cmpInputMenu_tag, pSubMenu, 392);

struct cmpKeyConfigMenuHandlerEntry_tag
{
    u8 unk0[16];
    s64 pMenu;
};
SIZE_ASSERT(cmpKeyConfigMenuHandlerEntry_tag, 24);
OFFSET_ASSERT(cmpKeyConfigMenuHandlerEntry_tag, unk0, 0);
OFFSET_ASSERT(cmpKeyConfigMenuHandlerEntry_tag, pMenu, 16);

struct cmpKeyConfigMenuHandler_tag
{
    cmpKeyConfigMenuHandlerEntry_tag *pVtbl;
};
SIZE_ASSERT(cmpKeyConfigMenuHandler_tag, 8);
OFFSET_ASSERT(cmpKeyConfigMenuHandler_tag, pVtbl, 0);

struct cmpKeyConfigMenu_tag
{
    u8 unk0[8];
    cmpKeyConfigMenuHandler_tag *pAllocator;
    u8 unk10[12];
    f32 posX;
    f32 posY;
    u8 pad_24[4];
};
SIZE_ASSERT(cmpKeyConfigMenu_tag, 40);
OFFSET_ASSERT(cmpKeyConfigMenu_tag, unk0, 0);
OFFSET_ASSERT(cmpKeyConfigMenu_tag, pAllocator, 8);
OFFSET_ASSERT(cmpKeyConfigMenu_tag, unk10, 16);
OFFSET_ASSERT(cmpKeyConfigMenu_tag, posX, 28);
OFFSET_ASSERT(cmpKeyConfigMenu_tag, posY, 32);

struct cmpLatch_tag
{
    u8 unk0[16];
    s32 taken;
};
SIZE_ASSERT(cmpLatch_tag, 20);
OFFSET_ASSERT(cmpLatch_tag, unk0, 0);
OFFSET_ASSERT(cmpLatch_tag, taken, 16);

struct cmpListMenuHead_tag
{
    cmpMenuHeadVtable_tag *__vftable;
};
SIZE_ASSERT(cmpListMenuHead_tag, 8);
OFFSET_ASSERT(cmpListMenuHead_tag, __vftable, 0);

struct cmpListWork_tag
{
    u8 unk0[4];
    f32 posX;
    f32 posY;
    u8 unkc[8];
    s32 state;
    s32 phase;
    u8 unk1c[44];
    s32 scroll;
    u8 unk4c[400];
    s32 shiftMode;
    u8 unk1e0[24];
    s32 numRows;
    s32 spriteId;
    u8 unk200[8];
    u8 unk208;
    u8 unk209[15];
    f32 unk218;
    u8 unk21c[8];
    f32 unk224;
    u8 unk228[12];
    u8 unk234;
    u8 unk235[15];
    f32 unk244;
    u8 unk248[8];
    f32 unk250;
    u8 unk254[12];
    u8 unk260;
    u8 unk261[15];
    f32 unk270;
    u8 unk274[8];
    f32 unk27c;
    u8 unk280[12];
    u8 unk28c;
    u8 unk28d[15];
    f32 unk29c;
    u8 unk2a0[8];
    f32 unk2a8;
    u8 unk2ac[12];
    u8 unk2b8;
    u8 unk2b9[15];
    f32 unk2c8;
    u8 unk2cc[8];
    f32 unk2d4;
    u8 unk2d8[12];
    u8 unk2e4;
    u8 unk2e5[15];
    f32 unk2f4;
    u8 unk2f8[8];
    f32 unk300;
    u8 unk304[12];
    u8 unk310;
    u8 unk311[15];
    f32 unk320;
    u8 unk324[8];
    f32 unk32c;
    u8 unk330[12];
    u8 unk33c;
    u8 unk33d[15];
    f32 unk34c;
    u8 unk350[8];
    f32 unk358;
    u8 unk35c[76];
    u8 enabled;
    u8 unk3a9[415];
    u8 hasScroll;
    u8 unk549[159];
    f32 offsetX;
    f32 offsetY;
    s32 quadParam;
    f32 unk5f4;
    u8 unk5f8[160];
    s32 unk698;
    s32 unk69c;
    f32 unk6a0;
    f32 unk6a4;
    f32 unk6a8;
    u8 unk6ac[12];
    f32 angle;
    u8 unk6bc[12];
    f32 unk6c8;
    u8 unk6cc[8];
    f32 unk6d4;
    u8 unk6d8[8];
    f32 unk6e0;
    u8 unk6e4[20];
    f32 unk6f8;
    u8 unk6fc[20];
    f32 unk710;
    u8 unk714[12];
    f32 unk720;
    u8 flags;
    u8 unk725[3];
    f32 timer;
    u8 alpha;
    u8 pad_72d[3];
};
SIZE_ASSERT(cmpListWork_tag, 1840);
OFFSET_ASSERT(cmpListWork_tag, unk0, 0);
OFFSET_ASSERT(cmpListWork_tag, posX, 4);
OFFSET_ASSERT(cmpListWork_tag, posY, 8);
OFFSET_ASSERT(cmpListWork_tag, unkc, 12);
OFFSET_ASSERT(cmpListWork_tag, state, 20);
OFFSET_ASSERT(cmpListWork_tag, phase, 24);
OFFSET_ASSERT(cmpListWork_tag, unk1c, 28);
OFFSET_ASSERT(cmpListWork_tag, scroll, 72);
OFFSET_ASSERT(cmpListWork_tag, unk4c, 76);
OFFSET_ASSERT(cmpListWork_tag, shiftMode, 476);
OFFSET_ASSERT(cmpListWork_tag, unk1e0, 480);
OFFSET_ASSERT(cmpListWork_tag, numRows, 504);
OFFSET_ASSERT(cmpListWork_tag, spriteId, 508);
OFFSET_ASSERT(cmpListWork_tag, unk200, 512);
OFFSET_ASSERT(cmpListWork_tag, unk208, 520);
OFFSET_ASSERT(cmpListWork_tag, unk209, 521);
OFFSET_ASSERT(cmpListWork_tag, unk218, 536);
OFFSET_ASSERT(cmpListWork_tag, unk21c, 540);
OFFSET_ASSERT(cmpListWork_tag, unk224, 548);
OFFSET_ASSERT(cmpListWork_tag, unk228, 552);
OFFSET_ASSERT(cmpListWork_tag, unk234, 564);
OFFSET_ASSERT(cmpListWork_tag, unk235, 565);
OFFSET_ASSERT(cmpListWork_tag, unk244, 580);
OFFSET_ASSERT(cmpListWork_tag, unk248, 584);
OFFSET_ASSERT(cmpListWork_tag, unk250, 592);
OFFSET_ASSERT(cmpListWork_tag, unk254, 596);
OFFSET_ASSERT(cmpListWork_tag, unk260, 608);
OFFSET_ASSERT(cmpListWork_tag, unk261, 609);
OFFSET_ASSERT(cmpListWork_tag, unk270, 624);
OFFSET_ASSERT(cmpListWork_tag, unk274, 628);
OFFSET_ASSERT(cmpListWork_tag, unk27c, 636);
OFFSET_ASSERT(cmpListWork_tag, unk280, 640);
OFFSET_ASSERT(cmpListWork_tag, unk28c, 652);
OFFSET_ASSERT(cmpListWork_tag, unk28d, 653);
OFFSET_ASSERT(cmpListWork_tag, unk29c, 668);
OFFSET_ASSERT(cmpListWork_tag, unk2a0, 672);
OFFSET_ASSERT(cmpListWork_tag, unk2a8, 680);
OFFSET_ASSERT(cmpListWork_tag, unk2ac, 684);
OFFSET_ASSERT(cmpListWork_tag, unk2b8, 696);
OFFSET_ASSERT(cmpListWork_tag, unk2b9, 697);
OFFSET_ASSERT(cmpListWork_tag, unk2c8, 712);
OFFSET_ASSERT(cmpListWork_tag, unk2cc, 716);
OFFSET_ASSERT(cmpListWork_tag, unk2d4, 724);
OFFSET_ASSERT(cmpListWork_tag, unk2d8, 728);
OFFSET_ASSERT(cmpListWork_tag, unk2e4, 740);
OFFSET_ASSERT(cmpListWork_tag, unk2e5, 741);
OFFSET_ASSERT(cmpListWork_tag, unk2f4, 756);
OFFSET_ASSERT(cmpListWork_tag, unk2f8, 760);
OFFSET_ASSERT(cmpListWork_tag, unk300, 768);
OFFSET_ASSERT(cmpListWork_tag, unk304, 772);
OFFSET_ASSERT(cmpListWork_tag, unk310, 784);
OFFSET_ASSERT(cmpListWork_tag, unk311, 785);
OFFSET_ASSERT(cmpListWork_tag, unk320, 800);
OFFSET_ASSERT(cmpListWork_tag, unk324, 804);
OFFSET_ASSERT(cmpListWork_tag, unk32c, 812);
OFFSET_ASSERT(cmpListWork_tag, unk330, 816);
OFFSET_ASSERT(cmpListWork_tag, unk33c, 828);
OFFSET_ASSERT(cmpListWork_tag, unk33d, 829);
OFFSET_ASSERT(cmpListWork_tag, unk34c, 844);
OFFSET_ASSERT(cmpListWork_tag, unk350, 848);
OFFSET_ASSERT(cmpListWork_tag, unk358, 856);
OFFSET_ASSERT(cmpListWork_tag, unk35c, 860);
OFFSET_ASSERT(cmpListWork_tag, enabled, 936);
OFFSET_ASSERT(cmpListWork_tag, unk3a9, 937);
OFFSET_ASSERT(cmpListWork_tag, hasScroll, 1352);
OFFSET_ASSERT(cmpListWork_tag, unk549, 1353);
OFFSET_ASSERT(cmpListWork_tag, offsetX, 1512);
OFFSET_ASSERT(cmpListWork_tag, offsetY, 1516);
OFFSET_ASSERT(cmpListWork_tag, quadParam, 1520);
OFFSET_ASSERT(cmpListWork_tag, unk5f4, 1524);
OFFSET_ASSERT(cmpListWork_tag, unk5f8, 1528);
OFFSET_ASSERT(cmpListWork_tag, unk698, 1688);
OFFSET_ASSERT(cmpListWork_tag, unk69c, 1692);
OFFSET_ASSERT(cmpListWork_tag, unk6a0, 1696);
OFFSET_ASSERT(cmpListWork_tag, unk6a4, 1700);
OFFSET_ASSERT(cmpListWork_tag, unk6a8, 1704);
OFFSET_ASSERT(cmpListWork_tag, unk6ac, 1708);
OFFSET_ASSERT(cmpListWork_tag, angle, 1720);
OFFSET_ASSERT(cmpListWork_tag, unk6bc, 1724);
OFFSET_ASSERT(cmpListWork_tag, unk6c8, 1736);
OFFSET_ASSERT(cmpListWork_tag, unk6cc, 1740);
OFFSET_ASSERT(cmpListWork_tag, unk6d4, 1748);
OFFSET_ASSERT(cmpListWork_tag, unk6d8, 1752);
OFFSET_ASSERT(cmpListWork_tag, unk6e0, 1760);
OFFSET_ASSERT(cmpListWork_tag, unk6e4, 1764);
OFFSET_ASSERT(cmpListWork_tag, unk6f8, 1784);
OFFSET_ASSERT(cmpListWork_tag, unk6fc, 1788);
OFFSET_ASSERT(cmpListWork_tag, unk710, 1808);
OFFSET_ASSERT(cmpListWork_tag, unk714, 1812);
OFFSET_ASSERT(cmpListWork_tag, unk720, 1824);
OFFSET_ASSERT(cmpListWork_tag, flags, 1828);
OFFSET_ASSERT(cmpListWork_tag, unk725, 1829);
OFFSET_ASSERT(cmpListWork_tag, timer, 1832);
OFFSET_ASSERT(cmpListWork_tag, alpha, 1836);

struct cmpMainMenuWork_tag
{
    s64 pVtbl;
    cmpMenuMainOwner_tag *pOwner;
    u8 unk10[112];
    cmpConfigMenuRoot_tag *pConfigRoot;
    s64 pChild;
    s64 pParent;
    u8 flags[4];
    u8 pad_9c[4];
    s64 selIndex;
    s64 unka4;
    u8 unkac[4];
    u8 pad_b4[4];
    void *pUserData;
    s64 pIcon;
    s64 pLabel;
    s64 pCursor;
    s64 pFocus;
    s64 pPrev;
    s64 pSelected;
    s64 pHover;
    s64 pPress;
    s64 pDrag;
    s64 pTooltip;
    s64 pPanel;
    s64 pCaption;
    s64 pFrame;
    s64 pBackdrop;
    s64 pOverlay;
    s64 pMarker;
    s64 pBadge;
    s64 pIndicator;
    s64 pBorder;
    s64 pShadow;
    s64 pHighlight;
    s64 pGlow;
    s64 pTrail;
    s64 pRipple;
    s64 pRefCounted;
    s64 pRefHeld;
    s64 pRefMenu;
    s64 capacity;
    s64 bits;
    u8 unk1a0[8];
    s64 lastId;
    s64 bounds;
    s32 anchorId;
    u8 pad_1c4[4];
    s64 cursorPos;
    s64 scrollOffset;
    u8 unk1cc[4];
    u8 pad_1dc[4];
    s64 pickedIndex;
    u8 unk1d8[16];
    s64 unk1e8;
    s64 unk1f0;
};
SIZE_ASSERT(cmpMainMenuWork_tag, 520);
OFFSET_ASSERT(cmpMainMenuWork_tag, pVtbl, 0);
OFFSET_ASSERT(cmpMainMenuWork_tag, pOwner, 8);
OFFSET_ASSERT(cmpMainMenuWork_tag, unk10, 16);
OFFSET_ASSERT(cmpMainMenuWork_tag, pConfigRoot, 128);
OFFSET_ASSERT(cmpMainMenuWork_tag, pChild, 136);
OFFSET_ASSERT(cmpMainMenuWork_tag, pParent, 144);
OFFSET_ASSERT(cmpMainMenuWork_tag, flags, 152);
OFFSET_ASSERT(cmpMainMenuWork_tag, selIndex, 160);
OFFSET_ASSERT(cmpMainMenuWork_tag, unka4, 168);
OFFSET_ASSERT(cmpMainMenuWork_tag, unkac, 176);
OFFSET_ASSERT(cmpMainMenuWork_tag, pUserData, 184);
OFFSET_ASSERT(cmpMainMenuWork_tag, pIcon, 192);
OFFSET_ASSERT(cmpMainMenuWork_tag, pLabel, 200);
OFFSET_ASSERT(cmpMainMenuWork_tag, pCursor, 208);
OFFSET_ASSERT(cmpMainMenuWork_tag, pFocus, 216);
OFFSET_ASSERT(cmpMainMenuWork_tag, pPrev, 224);
OFFSET_ASSERT(cmpMainMenuWork_tag, pSelected, 232);
OFFSET_ASSERT(cmpMainMenuWork_tag, pHover, 240);
OFFSET_ASSERT(cmpMainMenuWork_tag, pPress, 248);
OFFSET_ASSERT(cmpMainMenuWork_tag, pDrag, 256);
OFFSET_ASSERT(cmpMainMenuWork_tag, pTooltip, 264);
OFFSET_ASSERT(cmpMainMenuWork_tag, pPanel, 272);
OFFSET_ASSERT(cmpMainMenuWork_tag, pCaption, 280);
OFFSET_ASSERT(cmpMainMenuWork_tag, pFrame, 288);
OFFSET_ASSERT(cmpMainMenuWork_tag, pBackdrop, 296);
OFFSET_ASSERT(cmpMainMenuWork_tag, pOverlay, 304);
OFFSET_ASSERT(cmpMainMenuWork_tag, pMarker, 312);
OFFSET_ASSERT(cmpMainMenuWork_tag, pBadge, 320);
OFFSET_ASSERT(cmpMainMenuWork_tag, pIndicator, 328);
OFFSET_ASSERT(cmpMainMenuWork_tag, pBorder, 336);
OFFSET_ASSERT(cmpMainMenuWork_tag, pShadow, 344);
OFFSET_ASSERT(cmpMainMenuWork_tag, pHighlight, 352);
OFFSET_ASSERT(cmpMainMenuWork_tag, pGlow, 360);
OFFSET_ASSERT(cmpMainMenuWork_tag, pTrail, 368);
OFFSET_ASSERT(cmpMainMenuWork_tag, pRipple, 376);
OFFSET_ASSERT(cmpMainMenuWork_tag, pRefCounted, 384);
OFFSET_ASSERT(cmpMainMenuWork_tag, pRefHeld, 392);
OFFSET_ASSERT(cmpMainMenuWork_tag, pRefMenu, 400);
OFFSET_ASSERT(cmpMainMenuWork_tag, capacity, 408);
OFFSET_ASSERT(cmpMainMenuWork_tag, bits, 416);
OFFSET_ASSERT(cmpMainMenuWork_tag, unk1a0, 424);
OFFSET_ASSERT(cmpMainMenuWork_tag, lastId, 432);
OFFSET_ASSERT(cmpMainMenuWork_tag, bounds, 440);
OFFSET_ASSERT(cmpMainMenuWork_tag, anchorId, 448);
OFFSET_ASSERT(cmpMainMenuWork_tag, cursorPos, 456);
OFFSET_ASSERT(cmpMainMenuWork_tag, scrollOffset, 464);
OFFSET_ASSERT(cmpMainMenuWork_tag, unk1cc, 472);
OFFSET_ASSERT(cmpMainMenuWork_tag, pickedIndex, 480);
OFFSET_ASSERT(cmpMainMenuWork_tag, unk1d8, 488);
OFFSET_ASSERT(cmpMainMenuWork_tag, unk1e8, 504);
OFFSET_ASSERT(cmpMainMenuWork_tag, unk1f0, 512);

struct cmpMenuHeadVtable_tag
{
    s64(*dtor)(cmpMenuTaskHead_tag *);
    s64(*dtor_del)(cmpMenuTaskHead_tag *, s64, s64);
    s64(*vf2)(cmpMenuTaskHead_tag *, f32);
    s64(*vf3)(cmpMenuTaskHead_tag *, u32, char *, u32);
    s64(*vf4)(cmpMenuTaskHead_tag *);
    s64(*vf5)(cmpMenuTaskHead_tag *);
};
SIZE_ASSERT(cmpMenuHeadVtable_tag, 48);
OFFSET_ASSERT(cmpMenuHeadVtable_tag, dtor, 0);
OFFSET_ASSERT(cmpMenuHeadVtable_tag, dtor_del, 8);
OFFSET_ASSERT(cmpMenuHeadVtable_tag, vf2, 16);
OFFSET_ASSERT(cmpMenuHeadVtable_tag, vf3, 24);
OFFSET_ASSERT(cmpMenuHeadVtable_tag, vf4, 32);
OFFSET_ASSERT(cmpMenuHeadVtable_tag, vf5, 40);

struct cmpMenuHost_tag
{
    u8 unk0[2064];
    s64 panelView;
};
SIZE_ASSERT(cmpMenuHost_tag, 2072);
OFFSET_ASSERT(cmpMenuHost_tag, unk0, 0);
OFFSET_ASSERT(cmpMenuHost_tag, panelView, 2064);

struct cmpMenuInitParam_tag
{
    u8 unk0[16];
    s64 pParent;
    s32 mode;
    u8 unk1c[8];
    s32 id;
    s64 param;
    s64 extra;
};
SIZE_ASSERT(cmpMenuInitParam_tag, 56);
OFFSET_ASSERT(cmpMenuInitParam_tag, unk0, 0);
OFFSET_ASSERT(cmpMenuInitParam_tag, pParent, 16);
OFFSET_ASSERT(cmpMenuInitParam_tag, mode, 24);
OFFSET_ASSERT(cmpMenuInitParam_tag, unk1c, 28);
OFFSET_ASSERT(cmpMenuInitParam_tag, id, 36);
OFFSET_ASSERT(cmpMenuInitParam_tag, param, 40);
OFFSET_ASSERT(cmpMenuInitParam_tag, extra, 48);

struct cmpMenuMainCallbackOwner_tag
{
    cmpMenuHeadVtable_tag *__vftable;
};
SIZE_ASSERT(cmpMenuMainCallbackOwner_tag, 8);
OFFSET_ASSERT(cmpMenuMainCallbackOwner_tag, __vftable, 0);

struct cmpMenuMainEntry_tag
{
    u8 unk0[24];
    s64 userData;
};
SIZE_ASSERT(cmpMenuMainEntry_tag, 32);
OFFSET_ASSERT(cmpMenuMainEntry_tag, unk0, 0);
OFFSET_ASSERT(cmpMenuMainEntry_tag, userData, 24);

struct cmpMenuMainOwner_tag
{
    cmpMenuMainEntry_tag *pEntry;
};
SIZE_ASSERT(cmpMenuMainOwner_tag, 8);
OFFSET_ASSERT(cmpMenuMainOwner_tag, pEntry, 0);

struct cmpOverlayMenuHead_tag
{
    cmpMenuHeadVtable_tag *__vftable;
};
SIZE_ASSERT(cmpOverlayMenuHead_tag, 8);
OFFSET_ASSERT(cmpOverlayMenuHead_tag, __vftable, 0);

struct cmpOverlayMenuWork_tag
{
    s64 pVtbl;
    cmpPanelMenuOwner_tag *pOwner;
    u8 unk10[8];
    s32 cursor;
    u8 unk1c[8];
    s32 drawOtIndex;
    u8 unk28[88];
    u8 flags;
    u8 pad_81[7];
};
SIZE_ASSERT(cmpOverlayMenuWork_tag, 136);
OFFSET_ASSERT(cmpOverlayMenuWork_tag, pVtbl, 0);
OFFSET_ASSERT(cmpOverlayMenuWork_tag, pOwner, 8);
OFFSET_ASSERT(cmpOverlayMenuWork_tag, unk10, 16);
OFFSET_ASSERT(cmpOverlayMenuWork_tag, cursor, 24);
OFFSET_ASSERT(cmpOverlayMenuWork_tag, unk1c, 28);
OFFSET_ASSERT(cmpOverlayMenuWork_tag, drawOtIndex, 36);
OFFSET_ASSERT(cmpOverlayMenuWork_tag, unk28, 40);
OFFSET_ASSERT(cmpOverlayMenuWork_tag, flags, 128);

struct cmpPanelMenuItem_tag
{
    u8 unk0[24];
    s64 pfnAction;
};
SIZE_ASSERT(cmpPanelMenuItem_tag, 32);
OFFSET_ASSERT(cmpPanelMenuItem_tag, unk0, 0);
OFFSET_ASSERT(cmpPanelMenuItem_tag, pfnAction, 24);

struct cmpPanelMenuOwner_tag
{
    cmpPanelMenuItem_tag *pItem;
};
SIZE_ASSERT(cmpPanelMenuOwner_tag, 8);
OFFSET_ASSERT(cmpPanelMenuOwner_tag, pItem, 0);

struct cmpRefFirst_tag
{
    u8 unk0[16];
    u8 isActive;
};
SIZE_ASSERT(cmpRefFirst_tag, 17);
OFFSET_ASSERT(cmpRefFirst_tag, unk0, 0);
OFFSET_ASSERT(cmpRefFirst_tag, isActive, 16);

struct cmpRefPair_tag
{
    cmpRefFirst_tag *pFirst;
    cmpRefSecond_tag *pSecond;
};
SIZE_ASSERT(cmpRefPair_tag, 16);
OFFSET_ASSERT(cmpRefPair_tag, pFirst, 0);
OFFSET_ASSERT(cmpRefPair_tag, pSecond, 8);

struct cmpRefSecond_tag
{
    u8 unk0[16];
    u8 isActive;
};
SIZE_ASSERT(cmpRefSecond_tag, 17);
OFFSET_ASSERT(cmpRefSecond_tag, unk0, 0);
OFFSET_ASSERT(cmpRefSecond_tag, isActive, 16);

struct cmpRefSetEntry_tag
{
    u8 unk0[24];
    s64 pCallback;
};
SIZE_ASSERT(cmpRefSetEntry_tag, 32);
OFFSET_ASSERT(cmpRefSetEntry_tag, unk0, 0);
OFFSET_ASSERT(cmpRefSetEntry_tag, pCallback, 24);

struct cmpRefSetState_tag
{
    cmpRefSetOwner_tag *pOwner;
    s64 unk10;
    s64 unk18;
    s64 unk20;
    s64 unk28;
    s64 unk30;
    s64 unk38;
    s64 unk40;
    s64 unk48;
    s64 unk50;
};
SIZE_ASSERT(cmpRefSetState_tag, 80);
OFFSET_ASSERT(cmpRefSetState_tag, pOwner, 0);
OFFSET_ASSERT(cmpRefSetState_tag, unk10, 8);
OFFSET_ASSERT(cmpRefSetState_tag, unk18, 16);
OFFSET_ASSERT(cmpRefSetState_tag, unk20, 24);
OFFSET_ASSERT(cmpRefSetState_tag, unk28, 32);
OFFSET_ASSERT(cmpRefSetState_tag, unk30, 40);
OFFSET_ASSERT(cmpRefSetState_tag, unk38, 48);
OFFSET_ASSERT(cmpRefSetState_tag, unk40, 56);
OFFSET_ASSERT(cmpRefSetState_tag, unk48, 64);
OFFSET_ASSERT(cmpRefSetState_tag, unk50, 72);

struct cmpRefSetObject_tag
{
    cmpRefSetVtable_tag *__vftable;
    cmpRefSetState_tag fields;
};
SIZE_ASSERT(cmpRefSetObject_tag, 88);
OFFSET_ASSERT(cmpRefSetObject_tag, __vftable, 0);
OFFSET_ASSERT(cmpRefSetObject_tag, fields, 8);

struct cmpRefSetOwner_tag
{
    cmpRefSetEntry_tag *pEntry;
};
SIZE_ASSERT(cmpRefSetOwner_tag, 8);
OFFSET_ASSERT(cmpRefSetOwner_tag, pEntry, 0);

struct cmpRefSetVtable_tag
{
    u32 *(*dtor)(cmpRefSetObject_tag *);
    u32 *(*vf1)(cmpRefSetObject_tag *);
};
SIZE_ASSERT(cmpRefSetVtable_tag, 16);
OFFSET_ASSERT(cmpRefSetVtable_tag, dtor, 0);
OFFSET_ASSERT(cmpRefSetVtable_tag, vf1, 8);

struct cmpRefSet_tag
{
    s64 pVtbl;
    cmpRefSetOwner_tag *unk8;
    s64 pRefA;
    s64 pRefB;
    s64 pRefC;
    s64 pRefD;
    s64 pRefE;
    s64 pRefF;
    s64 pRefG;
    s64 pRefH;
    s64 pRefI;
};
SIZE_ASSERT(cmpRefSet_tag, 88);
OFFSET_ASSERT(cmpRefSet_tag, pVtbl, 0);
OFFSET_ASSERT(cmpRefSet_tag, unk8, 8);
OFFSET_ASSERT(cmpRefSet_tag, pRefA, 16);
OFFSET_ASSERT(cmpRefSet_tag, pRefB, 24);
OFFSET_ASSERT(cmpRefSet_tag, pRefC, 32);
OFFSET_ASSERT(cmpRefSet_tag, pRefD, 40);
OFFSET_ASSERT(cmpRefSet_tag, pRefE, 48);
OFFSET_ASSERT(cmpRefSet_tag, pRefF, 56);
OFFSET_ASSERT(cmpRefSet_tag, pRefG, 64);
OFFSET_ASSERT(cmpRefSet_tag, pRefH, 72);
OFFSET_ASSERT(cmpRefSet_tag, pRefI, 80);

struct cmpSceneState_tag
{
    u8 unk0[38496];
    s16 randomIdx;
    u8 unk9662[6];
};
SIZE_ASSERT(cmpSceneState_tag, 38504);
OFFSET_ASSERT(cmpSceneState_tag, unk0, 0);
OFFSET_ASSERT(cmpSceneState_tag, randomIdx, 38496);
OFFSET_ASSERT(cmpSceneState_tag, unk9662, 38498);

struct cmpSelectMenuHead_tag
{
    cmpMenuHeadVtable_tag *__vftable;
};
SIZE_ASSERT(cmpSelectMenuHead_tag, 8);
OFFSET_ASSERT(cmpSelectMenuHead_tag, __vftable, 0);

struct cmpSelectMenuWork_tag
{
    s64 pVtbl;
    cmpTaskMenuOwner_tag *pOwner;
    u8 unk10[112];
    u8 flags;
    u8 unk81[7];
    cmpConfigCategoryRoot_tag *pConfigRoot;
    s64 unk90;
    s64 unk98;
    s64 stateA;
    s64 stateB;
    s64 stateC;
    s32 menuPage;
    u8 pad_bc[4];
    s64 unkbc;
    s64 unkc4;
    s64 unkcc;
    s64 unkd4;
    s64 unkdc;
    s64 unke4;
    s64 unkec;
    s64 unkf4;
    s64 unkfc;
    s64 unk104;
    s64 unk10c;
    s64 unk114;
    s64 unk11c;
    s64 unk124;
    s64 unk12c;
    s64 unk134;
    s64 unk13c;
    s64 unk144;
    s64 unk14c;
    s64 unk154;
    s64 unk15c;
    s64 unk164;
    s64 unk16c;
    s64 unk174;
    s64 unk17c;
    s64 unk184;
    s64 unk18c;
    s64 unk194;
    s64 unk19c;
    s64 unk1a4;
    s64 unk1ac;
    s32 refPairs;
    u8 unk1b8[112];
    u8 pad_22c[4];
    s64 unk228;
    s64 unk230;
    s64 unk238;
    s64 unk240;
    u8 unk248[16];
    s64 unk258;
};
SIZE_ASSERT(cmpSelectMenuWork_tag, 616);
OFFSET_ASSERT(cmpSelectMenuWork_tag, pVtbl, 0);
OFFSET_ASSERT(cmpSelectMenuWork_tag, pOwner, 8);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unk10, 16);
OFFSET_ASSERT(cmpSelectMenuWork_tag, flags, 128);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unk81, 129);
OFFSET_ASSERT(cmpSelectMenuWork_tag, pConfigRoot, 136);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unk90, 144);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unk98, 152);
OFFSET_ASSERT(cmpSelectMenuWork_tag, stateA, 160);
OFFSET_ASSERT(cmpSelectMenuWork_tag, stateB, 168);
OFFSET_ASSERT(cmpSelectMenuWork_tag, stateC, 176);
OFFSET_ASSERT(cmpSelectMenuWork_tag, menuPage, 184);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unkbc, 192);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unkc4, 200);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unkcc, 208);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unkd4, 216);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unkdc, 224);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unke4, 232);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unkec, 240);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unkf4, 248);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unkfc, 256);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unk104, 264);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unk10c, 272);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unk114, 280);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unk11c, 288);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unk124, 296);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unk12c, 304);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unk134, 312);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unk13c, 320);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unk144, 328);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unk14c, 336);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unk154, 344);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unk15c, 352);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unk164, 360);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unk16c, 368);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unk174, 376);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unk17c, 384);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unk184, 392);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unk18c, 400);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unk194, 408);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unk19c, 416);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unk1a4, 424);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unk1ac, 432);
OFFSET_ASSERT(cmpSelectMenuWork_tag, refPairs, 440);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unk1b8, 444);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unk228, 560);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unk230, 568);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unk238, 576);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unk240, 584);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unk248, 592);
OFFSET_ASSERT(cmpSelectMenuWork_tag, unk258, 608);

struct cmpSelectSet_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpSelectSet_tag, 17);
OFFSET_ASSERT(cmpSelectSet_tag, unk0, 0);
OFFSET_ASSERT(cmpSelectSet_tag, unk10, 16);

struct cmpSelectView_tag
{
    u8 unk0[8];
    s64 inputList;
    u8 unk10[12];
    f32 x;
    f32 y;
    u8 unk24[100];
    s64 pViewItems;
    cmpSelectSet_tag *items;
};
SIZE_ASSERT(cmpSelectView_tag, 152);
OFFSET_ASSERT(cmpSelectView_tag, unk0, 0);
OFFSET_ASSERT(cmpSelectView_tag, inputList, 8);
OFFSET_ASSERT(cmpSelectView_tag, unk10, 16);
OFFSET_ASSERT(cmpSelectView_tag, x, 28);
OFFSET_ASSERT(cmpSelectView_tag, y, 32);
OFFSET_ASSERT(cmpSelectView_tag, unk24, 36);
OFFSET_ASSERT(cmpSelectView_tag, pViewItems, 136);
OFFSET_ASSERT(cmpSelectView_tag, items, 144);

struct cmpSelectWorkBase_tag
{
    u8 unk0[136];
    s64 pItemWork;
    u8 unk90[408];
    s64 pAux;
    cmpSelectWorkExtra_tag *pExtra;
    u8 unk238[8];
    cmpSelectWorkFlags_tag *pScrollBar;
    f32 scrollPos;
    u8 pad_24c[4];
};
SIZE_ASSERT(cmpSelectWorkBase_tag, 592);
OFFSET_ASSERT(cmpSelectWorkBase_tag, unk0, 0);
OFFSET_ASSERT(cmpSelectWorkBase_tag, pItemWork, 136);
OFFSET_ASSERT(cmpSelectWorkBase_tag, unk90, 144);
OFFSET_ASSERT(cmpSelectWorkBase_tag, pAux, 552);
OFFSET_ASSERT(cmpSelectWorkBase_tag, pExtra, 560);
OFFSET_ASSERT(cmpSelectWorkBase_tag, unk238, 568);
OFFSET_ASSERT(cmpSelectWorkBase_tag, pScrollBar, 576);
OFFSET_ASSERT(cmpSelectWorkBase_tag, scrollPos, 584);

struct cmpSelectWorkExtra_tag
{
    u8 unk0[92];
    s32 focusIdx;
};
SIZE_ASSERT(cmpSelectWorkExtra_tag, 96);
OFFSET_ASSERT(cmpSelectWorkExtra_tag, unk0, 0);
OFFSET_ASSERT(cmpSelectWorkExtra_tag, focusIdx, 92);

struct cmpSelectWorkFlags_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpSelectWorkFlags_tag, 17);
OFFSET_ASSERT(cmpSelectWorkFlags_tag, unk0, 0);
OFFSET_ASSERT(cmpSelectWorkFlags_tag, unk10, 16);

struct cmpSeqEventTask_tag
{
    u8 unk0[128];
    u8 flags;
    u8 unk81[7];
    s64 task;
};
SIZE_ASSERT(cmpSeqEventTask_tag, 144);
OFFSET_ASSERT(cmpSeqEventTask_tag, unk0, 0);
OFFSET_ASSERT(cmpSeqEventTask_tag, flags, 128);
OFFSET_ASSERT(cmpSeqEventTask_tag, unk81, 129);
OFFSET_ASSERT(cmpSeqEventTask_tag, task, 136);

struct cmpSeqExit_tag
{
    u8 unk0[24];
    s32 step;
    u8 unk1c[100];
    u8 flags;
    u8 pad_81[3];
};
SIZE_ASSERT(cmpSeqExit_tag, 132);
OFFSET_ASSERT(cmpSeqExit_tag, unk0, 0);
OFFSET_ASSERT(cmpSeqExit_tag, step, 24);
OFFSET_ASSERT(cmpSeqExit_tag, unk1c, 28);
OFFSET_ASSERT(cmpSeqExit_tag, flags, 128);

struct cmpSeqResultEvent_tag
{
    u8 unk0[128];
    u8 flags;
    u8 unk81[23];
    s64 task;
};
SIZE_ASSERT(cmpSeqResultEvent_tag, 160);
OFFSET_ASSERT(cmpSeqResultEvent_tag, unk0, 0);
OFFSET_ASSERT(cmpSeqResultEvent_tag, flags, 128);
OFFSET_ASSERT(cmpSeqResultEvent_tag, unk81, 129);
OFFSET_ASSERT(cmpSeqResultEvent_tag, task, 152);

struct cmpSeqResult_tag
{
    s32 result;
};
SIZE_ASSERT(cmpSeqResult_tag, 4);
OFFSET_ASSERT(cmpSeqResult_tag, result, 0);

struct cmpSeqTask_tag
{
    u8 unk0[28];
    u8 flags;
};
SIZE_ASSERT(cmpSeqTask_tag, 29);
OFFSET_ASSERT(cmpSeqTask_tag, unk0, 0);
OFFSET_ASSERT(cmpSeqTask_tag, flags, 28);

struct cmpSimpleMenuEntry_tag
{
    u8 unk0[24];
    s64 pfnUpdate;
};
SIZE_ASSERT(cmpSimpleMenuEntry_tag, 32);
OFFSET_ASSERT(cmpSimpleMenuEntry_tag, unk0, 0);
OFFSET_ASSERT(cmpSimpleMenuEntry_tag, pfnUpdate, 24);

struct cmpSimpleMenuOwner_tag
{
    cmpSimpleMenuEntry_tag *pEntry;
};
SIZE_ASSERT(cmpSimpleMenuOwner_tag, 8);
OFFSET_ASSERT(cmpSimpleMenuOwner_tag, pEntry, 0);

struct cmpTaskMenuEntry_tag
{
    u8 unk0[24];
    s64 menuFunc;
};
SIZE_ASSERT(cmpTaskMenuEntry_tag, 32);
OFFSET_ASSERT(cmpTaskMenuEntry_tag, unk0, 0);
OFFSET_ASSERT(cmpTaskMenuEntry_tag, menuFunc, 24);

struct cmpTaskMenuOwner_tag
{
    cmpTaskMenuEntry_tag *pEntry;
};
SIZE_ASSERT(cmpTaskMenuOwner_tag, 8);
OFFSET_ASSERT(cmpTaskMenuOwner_tag, pEntry, 0);

struct cmpTaskWorkState_tag
{
    u8 unk0[12];
    u8 flags;
    u8 unkd[115];
    u8 mode;
};
SIZE_ASSERT(cmpTaskWorkState_tag, 129);
OFFSET_ASSERT(cmpTaskWorkState_tag, unk0, 0);
OFFSET_ASSERT(cmpTaskWorkState_tag, flags, 12);
OFFSET_ASSERT(cmpTaskWorkState_tag, unkd, 13);
OFFSET_ASSERT(cmpTaskWorkState_tag, mode, 128);

struct cmpTaskWork_tag
{
    u8 unk0[72];
    cmpTaskWorkState_tag *state;
};
SIZE_ASSERT(cmpTaskWork_tag, 80);
OFFSET_ASSERT(cmpTaskWork_tag, unk0, 0);
OFFSET_ASSERT(cmpTaskWork_tag, state, 72);

struct cmpWidgetPanelWork_tag
{
    u8 unk0[4];
    s32 mode;
    u8 unk8[452];
    s32 stage;
    u8 unk1d0[20];
    s32 itemNum;
    s32 prevIndex;
    u8 unk1ec[4];
    f64 frameTime;
    u8 unk1f2[6];
    u8 unk1f8;
    u8 unk1f9[3];
    u8 pad_202[2];
    f32 timer;
    f32 blendVal;
    f32 blendFrom;
    f32 blendTo;
    f32 fadeVal;
    f32 fadeFrom;
    f32 fadeTo;
    f32 slideOffset;
    f32 isHidden;
    f32 slideVal;
    u8 slideRate;
    u8 unk225[3];
    f32 slideTime;
    f32 scaleVal;
    f32 scaleFrom;
    f32 scaleTo;
    f32 moveVal;
    f32 moveFrom;
    f32 moveTo;
    f32 moveOffset;
    f32 isOpen;
    f32 openVal;
    u8 openRate;
    u8 unk251[3];
    f32 openTime;
    f32 alphaVal;
    f32 alphaFrom;
    f32 alphaTo;
    f32 tintVal;
    f32 tintFrom;
    f32 tintTo;
    f32 tintOffset;
    f32 isLinked;
    f32 wipeVal;
    u8 wipeRate;
    u8 unk27d[3];
    f32 wipeTime;
    f32 glowVal;
    f32 glowFrom;
    f32 glowTo;
    f32 shadeVal;
    f32 shadeFrom;
    f32 shadeTo;
    f32 shadeOffset;
    f32 isActive;
    f32 lineVal;
    u8 lineRate;
    u8 unk2a9[3];
    f32 lineTime;
    f32 edgeVal;
    f32 edgeFrom;
    f32 edgeTo;
    f32 dimVal;
    f32 dimFrom;
    f32 dimTo;
    f32 dimOffset;
    f32 isSelected;
    f32 selVal;
    u8 selRate;
    u8 unk2d5[3];
    f32 selTime;
    f32 pulseVal;
    f32 pulseFrom;
    f32 pulseTo;
    f32 haloVal;
    f32 haloFrom;
    f32 haloTo;
    f32 haloOffset;
    f32 isPlaying;
    f32 playVal;
    u8 playRate;
    u8 unk301[3];
    f32 playTime;
    f32 trailVal;
    f32 trailFrom;
    f32 trailTo;
    f32 ringVal;
    f32 ringFrom;
    f32 ringTo;
    f32 ringOffset;
    f32 isLooped;
    f32 loopVal;
    u8 loopRate;
    u8 unk32d[3];
    f32 loopTime;
    f32 iconVal;
    f32 iconFrom;
    f32 iconTo;
    f32 barVal;
    f32 barFrom;
    f32 barTo;
    f32 barOffset;
    f32 unk350;
    f32 pInfoPairs;
    u8 unk358[64];
    u8 unk398;
    u8 unk399[415];
    u8 unk538;
    u8 unk539[159];
    f32 particleParam;
    f32 unk5dc;
    u8 unk5e0[188];
    s32 shakeTime;
    f32 shakeVal;
    f32 kickVal;
    f32 kickRate;
    f32 kickTime;
    f32 flashVal;
    f32 flashFrom;
    f32 flashTo;
    f32 frameVal;
    f32 frameFrom;
    f32 frameTo;
    f32 labelVal;
    f32 labelFrom;
    f32 labelTo;
    f32 zoomVal;
    f32 zoomRate;
    f32 zoomTime;
    f32 pitchVal;
    f32 pitchFrom;
    f32 pitchTo;
    f32 hopVal;
    s32 hopOffset;
    u8 unk6f4[8];
    f32 hopBase;
    f32 shiftVal;
    f32 shiftOffset;
    u8 unk708[8];
    f32 introTimer;
    u8 introAlpha;
    u8 unk715[3];
    f32 miscParam;
    u8 unk71c;
    u8 unk71d[211];
    s64 unk7f0;
    u8 unk7f8[28];
    u8 cueRate;
    u8 unk815[3];
    f32 cueTime;
    f32 cueVal;
    f32 cueFrom;
    f32 cueTo;
    f32 hudVal;
    f32 hudFrom;
    f32 hudTo;
    f32 unk834;
    f32 isDisabled;
    u8 unk83c[4];
    u8 warpRate;
    u8 unk841[3];
    f32 warpTime;
    f32 warpVal;
    f32 warpFrom;
    f32 warpTo;
    f32 lockVal;
    f32 lockFrom;
    f32 lockTo;
    f32 unk860;
    f32 isLocked;
    u8 unk868[4];
    u8 lockRate;
    u8 unk86d[3];
    f32 lockTime;
    f32 tapVal;
    f32 tapFrom;
    f32 tapTo;
    f32 dropVal;
    f32 dropFrom;
    f32 dropTo;
    f32 unk88c;
    f32 saveData;
    u8 unk894[4];
    s64 pTexture;
    s64 unk8a0;
};
SIZE_ASSERT(cmpWidgetPanelWork_tag, 2224);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, unk0, 0);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, mode, 4);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, unk8, 8);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, stage, 460);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, unk1d0, 464);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, itemNum, 484);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, prevIndex, 488);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, unk1ec, 492);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, frameTime, 496);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, unk1f2, 504);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, unk1f8, 510);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, unk1f9, 511);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, timer, 516);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, blendVal, 520);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, blendFrom, 524);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, blendTo, 528);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, fadeVal, 532);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, fadeFrom, 536);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, fadeTo, 540);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, slideOffset, 544);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, isHidden, 548);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, slideVal, 552);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, slideRate, 556);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, unk225, 557);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, slideTime, 560);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, scaleVal, 564);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, scaleFrom, 568);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, scaleTo, 572);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, moveVal, 576);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, moveFrom, 580);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, moveTo, 584);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, moveOffset, 588);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, isOpen, 592);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, openVal, 596);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, openRate, 600);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, unk251, 601);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, openTime, 604);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, alphaVal, 608);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, alphaFrom, 612);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, alphaTo, 616);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, tintVal, 620);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, tintFrom, 624);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, tintTo, 628);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, tintOffset, 632);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, isLinked, 636);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, wipeVal, 640);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, wipeRate, 644);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, unk27d, 645);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, wipeTime, 648);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, glowVal, 652);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, glowFrom, 656);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, glowTo, 660);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, shadeVal, 664);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, shadeFrom, 668);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, shadeTo, 672);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, shadeOffset, 676);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, isActive, 680);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, lineVal, 684);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, lineRate, 688);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, unk2a9, 689);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, lineTime, 692);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, edgeVal, 696);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, edgeFrom, 700);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, edgeTo, 704);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, dimVal, 708);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, dimFrom, 712);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, dimTo, 716);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, dimOffset, 720);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, isSelected, 724);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, selVal, 728);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, selRate, 732);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, unk2d5, 733);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, selTime, 736);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, pulseVal, 740);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, pulseFrom, 744);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, pulseTo, 748);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, haloVal, 752);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, haloFrom, 756);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, haloTo, 760);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, haloOffset, 764);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, isPlaying, 768);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, playVal, 772);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, playRate, 776);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, unk301, 777);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, playTime, 780);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, trailVal, 784);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, trailFrom, 788);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, trailTo, 792);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, ringVal, 796);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, ringFrom, 800);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, ringTo, 804);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, ringOffset, 808);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, isLooped, 812);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, loopVal, 816);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, loopRate, 820);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, unk32d, 821);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, loopTime, 824);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, iconVal, 828);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, iconFrom, 832);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, iconTo, 836);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, barVal, 840);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, barFrom, 844);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, barTo, 848);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, barOffset, 852);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, unk350, 856);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, pInfoPairs, 860);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, unk358, 864);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, unk398, 928);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, unk399, 929);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, unk538, 1344);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, unk539, 1345);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, particleParam, 1504);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, unk5dc, 1508);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, unk5e0, 1512);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, shakeTime, 1700);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, shakeVal, 1704);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, kickVal, 1708);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, kickRate, 1712);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, kickTime, 1716);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, flashVal, 1720);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, flashFrom, 1724);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, flashTo, 1728);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, frameVal, 1732);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, frameFrom, 1736);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, frameTo, 1740);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, labelVal, 1744);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, labelFrom, 1748);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, labelTo, 1752);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, zoomVal, 1756);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, zoomRate, 1760);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, zoomTime, 1764);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, pitchVal, 1768);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, pitchFrom, 1772);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, pitchTo, 1776);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, hopVal, 1780);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, hopOffset, 1784);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, unk6f4, 1788);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, hopBase, 1796);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, shiftVal, 1800);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, shiftOffset, 1804);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, unk708, 1808);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, introTimer, 1816);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, introAlpha, 1820);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, unk715, 1821);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, miscParam, 1824);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, unk71c, 1828);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, unk71d, 1829);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, unk7f0, 2040);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, unk7f8, 2048);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, cueRate, 2076);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, unk815, 2077);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, cueTime, 2080);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, cueVal, 2084);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, cueFrom, 2088);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, cueTo, 2092);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, hudVal, 2096);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, hudFrom, 2100);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, hudTo, 2104);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, unk834, 2108);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, isDisabled, 2112);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, unk83c, 2116);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, warpRate, 2120);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, unk841, 2121);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, warpTime, 2124);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, warpVal, 2128);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, warpFrom, 2132);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, warpTo, 2136);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, lockVal, 2140);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, lockFrom, 2144);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, lockTo, 2148);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, unk860, 2152);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, isLocked, 2156);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, unk868, 2160);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, lockRate, 2164);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, unk86d, 2165);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, lockTime, 2168);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, tapVal, 2172);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, tapFrom, 2176);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, tapTo, 2180);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, dropVal, 2184);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, dropFrom, 2188);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, dropTo, 2192);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, unk88c, 2196);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, saveData, 2200);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, unk894, 2204);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, pTexture, 2208);
OFFSET_ASSERT(cmpWidgetPanelWork_tag, unk8a0, 2216);

struct fldAllocFreeParamEntry_tag
{
    u8 unk0[16];
    s64 pIface;
    s64 pOwner;
};
SIZE_ASSERT(fldAllocFreeParamEntry_tag, 32);
OFFSET_ASSERT(fldAllocFreeParamEntry_tag, unk0, 0);
OFFSET_ASSERT(fldAllocFreeParamEntry_tag, pIface, 16);
OFFSET_ASSERT(fldAllocFreeParamEntry_tag, pOwner, 24);

struct fldNameBuilder_tag
{
    s64 pBuf;
    s32 strLen;
    s32 capacity;
    utlAllocFreeIface_tag *pAlloc;
};
SIZE_ASSERT(fldNameBuilder_tag, 24);
OFFSET_ASSERT(fldNameBuilder_tag, pBuf, 0);
OFFSET_ASSERT(fldNameBuilder_tag, strLen, 8);
OFFSET_ASSERT(fldNameBuilder_tag, capacity, 12);
OFFSET_ASSERT(fldNameBuilder_tag, pAlloc, 16);

struct fldTaskEvent_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(fldTaskEvent_tag, 16);
OFFSET_ASSERT(fldTaskEvent_tag, unk0, 0);
OFFSET_ASSERT(fldTaskEvent_tag, unk8, 8);

struct gfdConfigDisplayConfirmEvent_tag
{
    s32 result;
};
SIZE_ASSERT(gfdConfigDisplayConfirmEvent_tag, 4);
OFFSET_ASSERT(gfdConfigDisplayConfirmEvent_tag, result, 0);

struct gfdConfigDisplayConfirmTask_tag
{
    u8 unk0[128];
    s64 pOwner;
    u8 unk88[248];
    s64 pStatusPanel;
};
SIZE_ASSERT(gfdConfigDisplayConfirmTask_tag, 392);
OFFSET_ASSERT(gfdConfigDisplayConfirmTask_tag, unk0, 0);
OFFSET_ASSERT(gfdConfigDisplayConfirmTask_tag, pOwner, 128);
OFFSET_ASSERT(gfdConfigDisplayConfirmTask_tag, unk88, 136);
OFFSET_ASSERT(gfdConfigDisplayConfirmTask_tag, pStatusPanel, 384);

struct gfdConfigDisplayMenuTask_tag
{
    u8 unk0[8];
    s64 pInputSource;
    u8 unk10[112];
    s64 pMenu;
    u8 unk88[16];
    u8 flags;
    u8 colorSet;
    u8 unk9a[230];
    s64 pRefObj;
    s64 pTaskState;
    u8 unk190[8];
    s64 pSubTask;
    u8 unk1a0[16];
    s32 state;
    u8 unk1b4[24];
    u8 needUpdate;
    u8 unk1cd[3027];
    s64 unkda0;
    u8 unkda8[56];
    s64 unkde0;
    u8 unkde8[56];
    s64 unke20;
};
SIZE_ASSERT(gfdConfigDisplayMenuTask_tag, 3624);
OFFSET_ASSERT(gfdConfigDisplayMenuTask_tag, unk0, 0);
OFFSET_ASSERT(gfdConfigDisplayMenuTask_tag, pInputSource, 8);
OFFSET_ASSERT(gfdConfigDisplayMenuTask_tag, unk10, 16);
OFFSET_ASSERT(gfdConfigDisplayMenuTask_tag, pMenu, 128);
OFFSET_ASSERT(gfdConfigDisplayMenuTask_tag, unk88, 136);
OFFSET_ASSERT(gfdConfigDisplayMenuTask_tag, flags, 152);
OFFSET_ASSERT(gfdConfigDisplayMenuTask_tag, colorSet, 153);
OFFSET_ASSERT(gfdConfigDisplayMenuTask_tag, unk9a, 154);
OFFSET_ASSERT(gfdConfigDisplayMenuTask_tag, pRefObj, 384);
OFFSET_ASSERT(gfdConfigDisplayMenuTask_tag, pTaskState, 392);
OFFSET_ASSERT(gfdConfigDisplayMenuTask_tag, unk190, 400);
OFFSET_ASSERT(gfdConfigDisplayMenuTask_tag, pSubTask, 408);
OFFSET_ASSERT(gfdConfigDisplayMenuTask_tag, unk1a0, 416);
OFFSET_ASSERT(gfdConfigDisplayMenuTask_tag, state, 432);
OFFSET_ASSERT(gfdConfigDisplayMenuTask_tag, unk1b4, 436);
OFFSET_ASSERT(gfdConfigDisplayMenuTask_tag, needUpdate, 460);
OFFSET_ASSERT(gfdConfigDisplayMenuTask_tag, unk1cd, 461);
OFFSET_ASSERT(gfdConfigDisplayMenuTask_tag, unkda0, 3488);
OFFSET_ASSERT(gfdConfigDisplayMenuTask_tag, unkda8, 3496);
OFFSET_ASSERT(gfdConfigDisplayMenuTask_tag, unkde0, 3552);
OFFSET_ASSERT(gfdConfigDisplayMenuTask_tag, unkde8, 3560);
OFFSET_ASSERT(gfdConfigDisplayMenuTask_tag, unke20, 3616);

struct gfdConfigDisplayMenu_tag
{
    u8 unk0[8];
    s64 pInputList;
    u8 unk10[112];
    cmpConfigDisplayMenuState_tag *pMenuState;
    s64 msgTask;
    s64 selMsgTask;
    u8 flags;
    u8 enabled;
    u8 unk9a[6];
    s32 changeState;
    u8 unka4[76];
    s16 selIndex;
    u8 pad_f2[6];
    s64 itemValue;
    s64 itemLabel;
    s64 itemHelp;
    s64 itemFlags;
    s16 unk112;
    u8 unk114[108];
    u8 pad_186[2];
    gfdConfigDisplayResolutionEntry_tag *pResEntry;
    gfdConfigDisplayResolutionList_tag *pResList;
    s64 pCurList;
    s64 unk198;
    u8 unk1a0[8];
    s64 pNameBuf;
    s32 lastResult;
    u8 pad_1bc[4];
    s64 payload;
    s64 msgSetId;
    s64 animTimer;
    u8 dirty;
    u8 unk1cd;
    u8 unk1ce[2];
    s32 configVal;
    u8 unk1d4[8];
    s64 changeMode;
    s64 stubFlags;
    s32 unk1ec;
    s32 unk1f0;
    u8 unk1f4;
    u8 pad_201[7];
};
SIZE_ASSERT(gfdConfigDisplayMenu_tag, 520);
OFFSET_ASSERT(gfdConfigDisplayMenu_tag, unk0, 0);
OFFSET_ASSERT(gfdConfigDisplayMenu_tag, pInputList, 8);
OFFSET_ASSERT(gfdConfigDisplayMenu_tag, unk10, 16);
OFFSET_ASSERT(gfdConfigDisplayMenu_tag, pMenuState, 128);
OFFSET_ASSERT(gfdConfigDisplayMenu_tag, msgTask, 136);
OFFSET_ASSERT(gfdConfigDisplayMenu_tag, selMsgTask, 144);
OFFSET_ASSERT(gfdConfigDisplayMenu_tag, flags, 152);
OFFSET_ASSERT(gfdConfigDisplayMenu_tag, enabled, 153);
OFFSET_ASSERT(gfdConfigDisplayMenu_tag, unk9a, 154);
OFFSET_ASSERT(gfdConfigDisplayMenu_tag, changeState, 160);
OFFSET_ASSERT(gfdConfigDisplayMenu_tag, unka4, 164);
OFFSET_ASSERT(gfdConfigDisplayMenu_tag, selIndex, 240);
OFFSET_ASSERT(gfdConfigDisplayMenu_tag, itemValue, 248);
OFFSET_ASSERT(gfdConfigDisplayMenu_tag, itemLabel, 256);
OFFSET_ASSERT(gfdConfigDisplayMenu_tag, itemHelp, 264);
OFFSET_ASSERT(gfdConfigDisplayMenu_tag, itemFlags, 272);
OFFSET_ASSERT(gfdConfigDisplayMenu_tag, unk112, 280);
OFFSET_ASSERT(gfdConfigDisplayMenu_tag, unk114, 282);
OFFSET_ASSERT(gfdConfigDisplayMenu_tag, pResEntry, 392);
OFFSET_ASSERT(gfdConfigDisplayMenu_tag, pResList, 400);
OFFSET_ASSERT(gfdConfigDisplayMenu_tag, pCurList, 408);
OFFSET_ASSERT(gfdConfigDisplayMenu_tag, unk198, 416);
OFFSET_ASSERT(gfdConfigDisplayMenu_tag, unk1a0, 424);
OFFSET_ASSERT(gfdConfigDisplayMenu_tag, pNameBuf, 432);
OFFSET_ASSERT(gfdConfigDisplayMenu_tag, lastResult, 440);
OFFSET_ASSERT(gfdConfigDisplayMenu_tag, payload, 448);
OFFSET_ASSERT(gfdConfigDisplayMenu_tag, msgSetId, 456);
OFFSET_ASSERT(gfdConfigDisplayMenu_tag, animTimer, 464);
OFFSET_ASSERT(gfdConfigDisplayMenu_tag, dirty, 472);
OFFSET_ASSERT(gfdConfigDisplayMenu_tag, unk1cd, 473);
OFFSET_ASSERT(gfdConfigDisplayMenu_tag, unk1ce, 474);
OFFSET_ASSERT(gfdConfigDisplayMenu_tag, configVal, 476);
OFFSET_ASSERT(gfdConfigDisplayMenu_tag, unk1d4, 480);
OFFSET_ASSERT(gfdConfigDisplayMenu_tag, changeMode, 488);
OFFSET_ASSERT(gfdConfigDisplayMenu_tag, stubFlags, 496);
OFFSET_ASSERT(gfdConfigDisplayMenu_tag, unk1ec, 504);
OFFSET_ASSERT(gfdConfigDisplayMenu_tag, unk1f0, 508);
OFFSET_ASSERT(gfdConfigDisplayMenu_tag, unk1f4, 512);

struct gfdConfigDisplayResolutionEntry_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(gfdConfigDisplayResolutionEntry_tag, 17);
OFFSET_ASSERT(gfdConfigDisplayResolutionEntry_tag, unk0, 0);
OFFSET_ASSERT(gfdConfigDisplayResolutionEntry_tag, unk10, 16);

struct gfdConfigDisplayResolutionList_tag
{
    u8 unk0[4];
    s32 num;
    u8 unk8[16];
    s32 maxNum;
};
SIZE_ASSERT(gfdConfigDisplayResolutionList_tag, 28);
OFFSET_ASSERT(gfdConfigDisplayResolutionList_tag, unk0, 0);
OFFSET_ASSERT(gfdConfigDisplayResolutionList_tag, num, 4);
OFFSET_ASSERT(gfdConfigDisplayResolutionList_tag, unk8, 8);
OFFSET_ASSERT(gfdConfigDisplayResolutionList_tag, maxNum, 24);

struct gfdConfigDisplayWaitTask_tag
{
    u8 unk0[152];
    u8 waitFlags;
    u8 unk99[7];
};
SIZE_ASSERT(gfdConfigDisplayWaitTask_tag, 160);
OFFSET_ASSERT(gfdConfigDisplayWaitTask_tag, unk0, 0);
OFFSET_ASSERT(gfdConfigDisplayWaitTask_tag, waitFlags, 152);
OFFSET_ASSERT(gfdConfigDisplayWaitTask_tag, unk99, 153);

struct sprHandleParam_tag
{
    u8 unk0[4];
    s32 maxId;
};
SIZE_ASSERT(sprHandleParam_tag, 8);
OFFSET_ASSERT(sprHandleParam_tag, unk0, 0);
OFFSET_ASSERT(sprHandleParam_tag, maxId, 4);

struct utlAllocFreeIface_tag
{
    fldAllocFreeParamEntry_tag *pVtable;
};
SIZE_ASSERT(utlAllocFreeIface_tag, 8);
OFFSET_ASSERT(utlAllocFreeIface_tag, pVtable, 0);

struct utlTaskStepWork_tag
{
    u8 unk0[56];
    s64 callbackSet;
    s64 unk40;
    s64 unk48;
    u8 unk50;
    u8 unk51[7];
    s64 unk58;
    s64 unk60;
    s64 unk68;
    u8 unk70;
    u8 unk71[7];
    u8 unk78;
    u8 unk79[39];
    s32 graphicsProfile;
    s32 texLevel;
    s32 aaLevel;
    u8 unkac[4];
    s32 shadowLevel;
    s32 fogLevel;
    s32 lodLevel;
    u8 unkbc[388];
    s64 pScrollBar;
};
SIZE_ASSERT(utlTaskStepWork_tag, 584);
OFFSET_ASSERT(utlTaskStepWork_tag, unk0, 0);
OFFSET_ASSERT(utlTaskStepWork_tag, callbackSet, 56);
OFFSET_ASSERT(utlTaskStepWork_tag, unk40, 64);
OFFSET_ASSERT(utlTaskStepWork_tag, unk48, 72);
OFFSET_ASSERT(utlTaskStepWork_tag, unk50, 80);
OFFSET_ASSERT(utlTaskStepWork_tag, unk51, 81);
OFFSET_ASSERT(utlTaskStepWork_tag, unk58, 88);
OFFSET_ASSERT(utlTaskStepWork_tag, unk60, 96);
OFFSET_ASSERT(utlTaskStepWork_tag, unk68, 104);
OFFSET_ASSERT(utlTaskStepWork_tag, unk70, 112);
OFFSET_ASSERT(utlTaskStepWork_tag, unk71, 113);
OFFSET_ASSERT(utlTaskStepWork_tag, unk78, 120);
OFFSET_ASSERT(utlTaskStepWork_tag, unk79, 121);
OFFSET_ASSERT(utlTaskStepWork_tag, graphicsProfile, 160);
OFFSET_ASSERT(utlTaskStepWork_tag, texLevel, 164);
OFFSET_ASSERT(utlTaskStepWork_tag, aaLevel, 168);
OFFSET_ASSERT(utlTaskStepWork_tag, unkac, 172);
OFFSET_ASSERT(utlTaskStepWork_tag, shadowLevel, 176);
OFFSET_ASSERT(utlTaskStepWork_tag, fogLevel, 180);
OFFSET_ASSERT(utlTaskStepWork_tag, lodLevel, 184);
OFFSET_ASSERT(utlTaskStepWork_tag, unkbc, 188);
OFFSET_ASSERT(utlTaskStepWork_tag, pScrollBar, 576);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpConfigApplySettings(void);
s64 j_cmpConfigApplySettings(void);
void cmpConfigDisplayMenuPrimCreate(cmpConfigDisplayMenuList_tag *a0);
s64 cmpConfigDisplayGetPlgId(void);
void cmpArgFreeBuffers(cmpBufferSet_tag *a0);
void cmpConfigMenuClearCursor(cmpConfigDisplayMenuList_tag *a0);
void cmpInitStateOnce(cmpInitState_tag *a0);
void cmpWidgetPanelFadeUpdate(cmpWidgetPanelWork_tag *a0);
void cmpWidgetPanelDraw(cmpWidgetPanelWork_tag *a0, long double a1, f64 a2, f64 a3, long double a4, long double a5);
void cmpConfigMenuClearListHead(cmpConfigMenuSlotGroup_tag *a0);
void cmpParticlesInit(s64 pParticles);
void cmpWidgetPanelSlideUpdate(cmpWidgetPanelWork_tag *a0);
void cmpWidgetPanelEntryDraw(cmpWidgetPanelWork_tag *a0, u8 a1, f32 a2, f32 a3, long double a4);
void cmpConfigMenuClearListTail(cmpConfigMenuSlotTable_tag *a0);
void cmpDisplayMenuListInit(cmpConfigDisplayMenuList_tag *a0);
void cmpWidgetPanelUpdateMoveTweens(cmpWidgetPanelWork_tag *a0);
void cmpWidgetPanelKeyDraw(cmpWidgetPanelWork_tag *a0, char a1, f32 a2, f32 a3, long double a4);
void cmpConfigMenuClearSlotState(cmpConfigMenuSlotState_tag *a0);
void cmpConfigDisplayMenuListInitLayout(cmpConfigDisplayMenuList_tag *a0);
void cmpWidgetPanelUpdateTexTweens(cmpWidgetPanelWork_tag *a0);
void cmpPanelStateDraw(cmpWidgetPanelWork_tag *a0);
s64 cmpConfigParticleParamLoadDefault(s64 a1);
void cmpPersonaEffectUpdate(cmpWidgetPanelWork_tag *a0);
f32 cmpWidgetPanelDrawQuad(cmpWidgetPanelWork_tag *a0, u8 a1, f32 a2, f32 a3, long double a4, long double a5, f64 a6, long double a7);
void cmpConfigMenuClearScroll(cmpConfigDisplayMenuList_tag *a0);
void cmpWidgetPanelUpdateShake(cmpWidgetPanelWork_tag *a0);
void cmpConfigMenuColorSet(cmpConfigDisplayMenuList_tag *a0, char a1);
void cmpDisplayMenuListSlide(cmpConfigDisplayMenuList_tag *a0, char a1);
void cmpWidgetPanelUpdateCursorTweens(cmpWidgetPanelWork_tag *a0);
void cmpConfigMenuResetState(cmpConfigDisplayMenuList_tag *a0);
s64 cmpEffectStart(cmpEffect_tag *a0);
s64 cmpWidgetPanelCheckParamBlockDone(cmpWidgetPanelWork_tag *a0);
void cmpWidgetPanelMenuItemDraw(cmpWidgetPanelWork_tag *a0, f32 a1, f32 a2, long double a3);
u32 *cmpRefSetDestroy(cmpRefSet_tag *a0);
s64 cmpRefSetRelease(cmpRefSet_tag *a0);
u32 *cmpRefSetDelete(cmpRefSetObject_tag *a1);
u32 *cmpConfigMenuWidgetsCreate(cmpConfigMenuWidgets_tag *a0, cmpConfigMenuParam_tag *a1);
u32 *cmpConfigScrollKeysPosSet(cmpConfigScrollKeys_tag *a0, f32 *a1);
gfdTask_tag *cmpMainTaskFind(u64 *a1, s64 a1_);
gfdTask_tag *cmpStartCampConfig(gfdTask_tag *id, s32 type);
s64 cmpConfigMain(gfdTask_tag *id, f32 deltaTime);
void cmpConfigDell(gfdTask_tag *id);
void cmpCampMenuSetCallbackArg(cmpCampMenu_tag *a0, s64 a1);
s64 cmpConfigRowInput(cmpConfigState_tag *a0, void *a1, cmpConfigScrollKeys_tag *a2);
void cmpConfigReset(cmpConfigSession_tag *a0);
void cmpConfigSyncFlag(cmpConfigFlagState_tag *a0);
s64 cmpCampMenuGetBusyFlag(cmpCampMenu_tag *a0);
s64 cmpTaskWorkIsFinished(cmpTaskWork_tag *a0);
s64 cmpConfigSettingsStateInit(cmpConfigSettingsState_tag *a0, s64 *a1);
s64 cmpDisplayMenuSetState(cmpConfigDisplayMenuPanel_tag *a0, s32 a1);
s64 cmpConfigScrollBarUpdate(cmpConfigSettingsState_tag *a0, s64 a1, cmpConfigScrollKeys_tag *a2);
s64 cmpLatchTake(cmpLatch_tag *a0);
void cmpNoop(void);
s64 cmpConfigDisplayMenuSetCursor(cmpConfigDisplayMenuPanel_tag *a0, s32 a1, u32 a2);
bool cmpSeqIsIdle(cmpSeqTask_tag *a0);
void cmpConfigStoreSettings(cmpConfigSettingsMenu_tag *a0);
bool cmpConfigIsDirty(cmpConfigMenu_tag *a0);
s64 cmpFlagCompare(cmpConfigFlagView_tag *a0);
s64 cmpConfigGetCurrentValue(cmpConfigMenu_tag *a0);
void cmpDestroyCampConfig(cmpCampConfigHandles_tag *a0);
s64 cmpSettingsSnapshotCreate(void);
void cmpCmpStateApply(cmpCmpState_tag *a0);
s64 cmpMenuPanelSetState(cmpConfigDisplayMenuPanel_tag *a0, char a1, char a2);
bool cmpMenuPanelIsOpen(cmpMenuHost_tag *a0);
s64 cmpMenuPanelGetState(cmpConfigDisplayMenuPanel_tag *a0);
s64 cmpAllocInit(sprHandleParam_tag *handle);
void cmpListDraw(s64 a0, cmpListWork_tag *a1);
void cmpListPageDraw(cmpWidgetPanelWork_tag *a0, s32 a1, u32 a2, u32 a3, long double a4, long double a5, long double a6);
f64 cmpListCursorDraw(s64 a1, s64 a1_, f32 a3, f32 a4, f64 a5, f32 a6, f32 a7, f32 a8, f32 a9);
s64 cmpSkillListInit(s64 a0, u32 a1, s32 a2, f32 a3, f32 a4, long double a5, f32 a6);
s64 cmpListScrollDraw(cmpWidgetPanelWork_tag *a0, u32 a1, s32 a2, long double a3, long double a4, long double a5);
f32 cmpListFooterDraw(s64 a1, u32 a1_, s32 a3, long double a4, f32 a5, long double a6);
s64 cmpDetailMenuFinalize(cmpDetailMenu_tag *a0);
s64 cmpDetailMenuDelete(cmpDetailMenu_tag *a0);
s64 cmpConfigCategoryMenuInit(cmpConfigCategoryMenu_tag *a0, s32 a1);
s64 cmpConfigMenuUpdate(cmpConfigSystemMenuWork_tag *a1, fldTaskEvent_tag *a1_, s64 a3);
s64 cmpDetailMenuRemoveCallbacks(cmpDetailMenuCallbackOwner_tag *a1, f32 a1_);
s64 cmpDetailMenuSubmitDraw(cmpDetailMenu_tag *a0, u32 a1, char *a2, u32 a3);
s64 cmpDetailMenuIsClosing(cmpDetailMenu_tag *a0);
s64 cmpDetailMenuIsClosed(cmpDetailMenu_tag *a0);
void cmpDetailDraw(s64 a0, cmpDetailWork_tag *a1);
u32 *cmpSelectViewRefresh(cmpSelectView_tag *a0);
void cmpSeqResultEvent(cmpSeqResultEvent_tag *a0, cmpSeqResult_tag *a1, s64 a2);
void cmpSeqTaskStep(cmpDetailWork_tag *a0, s32 *a1, s64 a2);
void cmpSeqExitResult(cmpSeqExit_tag *a0, s32 *a1, s64 a2);
s64 cmpConfigCategoryMenuCreate(s64 a1, s64 a1_);
s64 cmpCampMenuIsDetailClosing(cmpCampMenu_tag *a0);
s64 cmpTaskWorkIsPcVisible(cmpTaskWork_tag *a0);
s64 cmpCallRelativeA(s64 a0, char **a1, void *a2);
s64 cmpConfigMenuTaskInit(cmpMainMenuWork_tag *a0, cmpConfigMenuAllocator_tag *a1);
s64 cmpMenuMainFinalize(cmpMainMenuWork_tag *a0);
u32 *cmpReleaseRefs(u32 **a1);
s64 cmpMenuMainDelete(cmpMainMenuWork_tag *a0);
s64 cmpConfigDisplayMenuInit(gfdConfigDisplayMenu_tag *a0, u32 *a1);
void cmpConfigDisplayMenuSelectResolution(gfdConfigDisplayMenu_tag *a0);
void cmpConfigDisplayMenuClearResolutionList(gfdConfigDisplayMenu_tag *a0);
s64 cmpConfigDisplayMenuTaskEvent(gfdConfigDisplayMenuTask_tag *a1, fldTaskEvent_tag *a1_, s64 a3);
s64 cmpMenuMainRemoveCallbacks(cmpMenuMainCallbackOwner_tag *a1, f32 a1_);
s64 cmpMainMenuDrawSubmit(cmpMainMenuWork_tag *a0, u32 a1, char *a2, u32 a3);
s64 cmpMainMenuIsDrawHidden(cmpMainMenuWork_tag *a0);
bool cmpMainMenuIsClosed(cmpMainMenuWork_tag *a0);
s64 cmpDetailPageListDraw(long double a0, s64 a1, cmpDetailPageTexture_tag *a2);
s64 cmpConfigDisplayMenuCreateSelectView(gfdConfigDisplayMenu_tag *a0);
s64 cmpConfigDisplayMenuApplyResolution(void);
void cmpConfigDisplayMenuConfirmEvent(gfdConfigDisplayConfirmTask_tag *a0, gfdConfigDisplayConfirmEvent_tag *a1, s64 a2);
void cmpConfigDisplayMenuUpdateInput(gfdConfigDisplayMenu_tag *a0, u32 a1);
s64 cmpConfigDisplayMenuIsChanged(gfdConfigDisplayMenu_tag *a0);
void cmpConfigDisplayMenuPanelEvent(s32 *a1, s64 *a1_, s64 a3);
s64 cmpConfigDisplayMenuWaitEvent(gfdConfigDisplayWaitTask_tag *a1, fldTaskEvent_tag *a1_, s64 a3);
void cmpDetailPageUpdate(cmpDetailPageUpdateWork_tag *a0, cmpDetailPageEvent_tag *a1, s64 a2);
void cmpConfigDisplayConfirmTaskUpdate(gfdConfigDisplayMenu_tag *a0, cmpConfigDisplayEvent_tag *a1, s64 a2);
void utlStringFormat(fldNameBuilder_tag *a0, const char *a1, ...);
void cmpConfigDisplayUpdate(cmpConfigDisplayApplyWork_tag *pWork, cmpConfigDisplayResult_tag *pResult, s64 arg);
s64 cmpApplyCampConfig(cmpCampConfig_tag *a0);
void cmpSelectHandlePairSetPos(s64 a0, fldPair_tag *a1, s32 a2);
s64 cmpUpdateInputHandles(cmpInputMenu_tag *a0);
void cmpDrawPageArrows(cmpDetailPageWork_tag *a0, s32 *a1);
void cmpDetailPageDraw(cmpDetailPageAltWork_tag *a0);
s64 cmpCallRelativeB(s64 a0, char **a1, void *a2);
void cmpConfigCategoryMenuConstruct(cmpConfigCategoryMenuWork_tag *a0, s64 a1);
s64 cmpSimpleMenuFinalize(u64 *a1);
s64 cmpSimpleMenuDelete(cmpConfigCategoryMenuWork_tag *a0);
s64 cmpConfigExMenuInit(cmpConfigExMenu_tag *a0, s64 a1);
s64 cmpSeqTaskEvent(cmpSeqEventTask_tag *a1, fldTaskEvent_tag *a1_, s64 a3);
s64 cmpListMenuCallbackUpdate(cmpListMenuHead_tag *a1, f32 a1_);
s64 cmpListMenuNoop(void);
s64 cmpListMenuIsDrawHidden(cmpConfigCategoryMenuWork_tag *a0);
s64 cmpListMenuIsEndRequested(cmpConfigCategoryMenuWork_tag *a0);
s64 cmpCallRelativeC(s64 a0, char **a1, void *a2);
u32 *cmpConfigCategoryTaskUpdate(cmpSelectMenuWork_tag *a0, s64 a1);
u32 *cmpCopyRefPairs(u32 **a0, cmpRefPair_tag *a1);
s64 cmpTaskMenuFinalize(u32 **a1);
u32 *cmpReleaseAllRefs(u32 **a1);
s64 cmpTaskMenuDelete(cmpSelectMenuWork_tag *a0);
s64 cmpConfigGraphicsMenuInit(cmpConfigGraphicsMenu_tag *a0, cmpMenuInitParam_tag *a1);
s64 cmpConfigGraphicsBindingsCreate(cmpConfigGraphicsMenuWork_tag *a0);
void cmpConfigGraphicsSettingsLoad(cmpConfigGraphicsSettings_tag *a0);
s64 cmpConfigTitleLightUpdate(cmpConfigTitleLightWork_tag *a1, fldTaskEvent_tag *a1_, s64 a3);
s64 cmpSelectMenuUpdate(cmpSelectMenuHead_tag *a1, f32 a1_);
s64 cmpSelectMenuDrawSubmit(cmpSelectMenuWork_tag *a0, u32 a1, char *a2, u32 a3);
s64 cmpSelectMenuIsDrawHidden(cmpSelectMenuWork_tag *a0);
bool cmpSelectMenuIsClosed(cmpSelectMenuWork_tag *a0);
void cmpSelectDraw(long double a0, s64 a1, cmpSelectWorkBase_tag *a2);
void cmpCampInputUpdate(cmpCampInput_tag *a0, cmpInputEvent_tag *a1, s64 a2);
bool cmpConfigGraphicsSettingsIsChanged(cmpConfigGraphicsSnapshot_tag *a0);
void cmpGraphicsApplyStep(s32 *a1, s64 *a1_, s64 a3);
s64 cmpConfigGraphicsTaskEventClose(cmpConfigLightTaskWork_tag *a1, fldTaskEvent_tag *a1_, s64 a3);
void utlTaskStepUpdate(s32 *a1, utlTaskStepWork_tag *a1_, s64 a3);
void cmpConfigLightBarInput(cmpConfigLightBarWork_tag *a0);
s64 cmpConfigGraphicsListInput(cmpConfigListWork_tag *a0, s32 a1);
void cmpConfigGraphicsTaskEventApply(cmpConfigGraphicsOptionWork_tag *a0, cmpConfigGraphicsEvent_tag *a1, s64 a2);
s64 cmpConfigGraphicsApply(void);
void utlGraphicsSnapshotLoad(utlTaskStepWork_tag *a0);
s64 cmpConfigGraphicsFrameCreate(cmpConfigGraphicsMenuWork_tag *a0);
s64 cmpConfigGraphicsScrollBarCreate(cmpConfigGraphicsMenuWork_tag *a0);
void cmpCursorHandlePairSetPos(s64 a0, fldPair_tag *a1, s32 a2);
void cmpSelectWorkUpdateInputHandles(cmpSelectWorkBase_tag *a0, s32 a1);
void cmpSetGraphicsOption(cmpConfigGraphicsSnapshot_tag *a0, s32 a1);
s64 cmpSelectItemLayoutUpdate(cmpSelectWorkBase_tag *a0);
s64 cmpCallRelativeD(s64 a0, char **a1, void *a2);
s64 cmpConfigGraphicsTaskUpdate(cmpOverlayMenuWork_tag *a0, s64 a1);
s64 cmpPanelMenuFinalize(cmpOverlayMenuWork_tag *a0);
s64 cmpPanelMenuDelete(cmpOverlayMenuWork_tag *a0);
s64 cmpConfigSoundTaskUpdate(cmpKeyConfigMenu_tag *a0, s64 a1);
s64 cmpCollectByKey(cmpEntryState_tag *a0, s64 a1);
s64 cmpInitParticles(s64 a1);
s64 cmpInitRandomParams(cmpSceneState_tag *a0);
u32 *cmpCreateKeyConfigMenu(cmpKeyConfigMenu_tag *a0);
void royalInitConfig(s32 *a1, s64 *a1_, s64 a3);
s64 cmpOverlayMenuUpdate(cmpOverlayMenuHead_tag *a1, f32 a1_);
s64 cmpOverlayMenuDrawSubmit(cmpOverlayMenuWork_tag *a0, u32 a1, char *a2, u32 a3);
s64 cmpOverlayMenuIsDrawHidden(cmpOverlayMenuWork_tag *a0);
bool cmpOverlayMenuIsClosed(cmpOverlayMenuWork_tag *a0);
void cmpCalendarFlagListDraw(s64 a0, cmpMenuEffectWork_tag *a1);
#ifdef __cplusplus
}
#endif
