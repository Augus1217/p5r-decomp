#pragma once

#include "types.h"
#include "forward.h"
#include "app/camp/cmpCommuCard.h"
#include "app/camp/cmpUi.h"
#include "app/kernel/appInput.h"
#include "app/utility/utlCallback.h"

/// Size 0x800.
typedef struct cmpBufferSet_tag
{
    u8 unk0[2032]; ///< 0x0
    s64 pFree; ///< 0x7F0
    s64 pUsed; ///< 0x7F8
} cmpBufferSet;
SIZE_ASSERT(cmpBufferSet, 2048);
OFFSET_ASSERT(cmpBufferSet, unk0, 0);
OFFSET_ASSERT(cmpBufferSet, pFree, 2032);
OFFSET_ASSERT(cmpBufferSet, pUsed, 2040);

/// Size 0x8D0.
typedef struct cmpCampConfigHandles_tag
{
    u8 unk0[2048]; ///< 0x0
    s64 handleA; ///< 0x800
    s64 handleB; ///< 0x808
    s64 handleC; ///< 0x810
    s64 handleD; ///< 0x818
    u8 unk820[144]; ///< 0x820
    s64 pTexture; ///< 0x8B0
    u8 unk8b8[8]; ///< 0x8B8
    s64 pTask; ///< 0x8C0
    u8 unk8c8[6]; ///< 0x8C8
    u8 slotIdx; ///< 0x8CE
    u8 unk8cf[1]; ///< 0x8CF
} cmpCampConfigHandles;
SIZE_ASSERT(cmpCampConfigHandles, 2256);
OFFSET_ASSERT(cmpCampConfigHandles, unk0, 0);
OFFSET_ASSERT(cmpCampConfigHandles, handleA, 2048);
OFFSET_ASSERT(cmpCampConfigHandles, handleB, 2056);
OFFSET_ASSERT(cmpCampConfigHandles, handleC, 2064);
OFFSET_ASSERT(cmpCampConfigHandles, handleD, 2072);
OFFSET_ASSERT(cmpCampConfigHandles, unk820, 2080);
OFFSET_ASSERT(cmpCampConfigHandles, pTexture, 2224);
OFFSET_ASSERT(cmpCampConfigHandles, unk8b8, 2232);
OFFSET_ASSERT(cmpCampConfigHandles, pTask, 2240);
OFFSET_ASSERT(cmpCampConfigHandles, unk8c8, 2248);
OFFSET_ASSERT(cmpCampConfigHandles, slotIdx, 2254);
OFFSET_ASSERT(cmpCampConfigHandles, unk8cf, 2255);

/// Size 0x198.
typedef struct cmpCampConfig_tag
{
    u8 unk0[56]; ///< 0x0
    s64 unk38; ///< 0x38
    s64 unk40; ///< 0x40
    s64 unk48; ///< 0x48
    u8 unk50; ///< 0x50
    u8 unk51[7]; ///< 0x51
    s64 unk58; ///< 0x58
    s64 unk60; ///< 0x60
    s64 unk68; ///< 0x68
    u8 unk70; ///< 0x70
    u8 unk71[7]; ///< 0x71
    u8 unk78; ///< 0x78
    u8 unk79[32]; ///< 0x79
    u8 gameFlagBit; ///< 0x99
    u8 unk9a[2]; ///< 0x9A
    s32 entryIndex; ///< 0x9C
    u8 unka0[240]; ///< 0xA0
    s64 pEntries; ///< 0x190
} cmpCampConfig;
SIZE_ASSERT(cmpCampConfig, 408);
OFFSET_ASSERT(cmpCampConfig, unk0, 0);
OFFSET_ASSERT(cmpCampConfig, unk38, 56);
OFFSET_ASSERT(cmpCampConfig, unk40, 64);
OFFSET_ASSERT(cmpCampConfig, unk48, 72);
OFFSET_ASSERT(cmpCampConfig, unk50, 80);
OFFSET_ASSERT(cmpCampConfig, unk51, 81);
OFFSET_ASSERT(cmpCampConfig, unk58, 88);
OFFSET_ASSERT(cmpCampConfig, unk60, 96);
OFFSET_ASSERT(cmpCampConfig, unk68, 104);
OFFSET_ASSERT(cmpCampConfig, unk70, 112);
OFFSET_ASSERT(cmpCampConfig, unk71, 113);
OFFSET_ASSERT(cmpCampConfig, unk78, 120);
OFFSET_ASSERT(cmpCampConfig, unk79, 121);
OFFSET_ASSERT(cmpCampConfig, gameFlagBit, 153);
OFFSET_ASSERT(cmpCampConfig, unk9a, 154);
OFFSET_ASSERT(cmpCampConfig, entryIndex, 156);
OFFSET_ASSERT(cmpCampConfig, unka0, 160);
OFFSET_ASSERT(cmpCampConfig, pEntries, 400);

/// Size 0x230.
typedef struct cmpCampInput_tag
{
    u8 unk0[56]; ///< 0x0
    fldMenuCallbackSet callbackSet; ///< 0x38
    u8 unk80[8]; ///< 0x80
    s64 pSource; ///< 0x88
    u8 unk90[408]; ///< 0x90
    s64 pDrawState; ///< 0x228
} cmpCampInput;
SIZE_ASSERT(cmpCampInput, 560);
OFFSET_ASSERT(cmpCampInput, unk0, 0);
OFFSET_ASSERT(cmpCampInput, callbackSet, 56);
OFFSET_ASSERT(cmpCampInput, unk80, 128);
OFFSET_ASSERT(cmpCampInput, pSource, 136);
OFFSET_ASSERT(cmpCampInput, unk90, 144);
OFFSET_ASSERT(cmpCampInput, pDrawState, 552);

/// Size 0x81.
typedef struct cmpCampMenuState_tag
{
    u8 unk0[12]; ///< 0x0
    u8 isShown; ///< 0xC
    u8 unkd[115]; ///< 0xD
    u8 ctrlFlags; ///< 0x80
} cmpCampMenuState;
SIZE_ASSERT(cmpCampMenuState, 129);
OFFSET_ASSERT(cmpCampMenuState, unk0, 0);
OFFSET_ASSERT(cmpCampMenuState, isShown, 12);
OFFSET_ASSERT(cmpCampMenuState, unkd, 13);
OFFSET_ASSERT(cmpCampMenuState, ctrlFlags, 128);

/// Size 0x50.
typedef struct cmpCampMenu_tag
{
    u8 unk0[72]; ///< 0x0
    cmpCampMenuState *pState; ///< 0x48
} cmpCampMenu;
SIZE_ASSERT(cmpCampMenu, 80);
OFFSET_ASSERT(cmpCampMenu, unk0, 0);
OFFSET_ASSERT(cmpCampMenu, pState, 72);

/// Size 0x18.
typedef struct cmpCmpState_tag
{
    s8 flagMode; ///< 0x0
    u8 flagFirst; ///< 0x1
    u8 flagSecond; ///< 0x2
    u8 flagThird; ///< 0x3
    u8 flagFourth; ///< 0x4
    u8 flagFifth; ///< 0x5
    u8 flagSixth; ///< 0x6
    u8 flagSeventh; ///< 0x7
    u8 flagEighth; ///< 0x8
    u8 flagNinth; ///< 0x9
    u8 flagTenth; ///< 0xA
    u8 flagEleventh; ///< 0xB
    u8 flagTwelfth; ///< 0xC
    u8 flagThirteenth; ///< 0xD
    u8 flagFourteenth; ///< 0xE
    u8 flagFifteenth; ///< 0xF
    s32 counterMain; ///< 0x10
    s32 counterSub; ///< 0x14
} cmpCmpState;
SIZE_ASSERT(cmpCmpState, 24);
OFFSET_ASSERT(cmpCmpState, flagMode, 0);
OFFSET_ASSERT(cmpCmpState, flagFirst, 1);
OFFSET_ASSERT(cmpCmpState, flagSecond, 2);
OFFSET_ASSERT(cmpCmpState, flagThird, 3);
OFFSET_ASSERT(cmpCmpState, flagFourth, 4);
OFFSET_ASSERT(cmpCmpState, flagFifth, 5);
OFFSET_ASSERT(cmpCmpState, flagSixth, 6);
OFFSET_ASSERT(cmpCmpState, flagSeventh, 7);
OFFSET_ASSERT(cmpCmpState, flagEighth, 8);
OFFSET_ASSERT(cmpCmpState, flagNinth, 9);
OFFSET_ASSERT(cmpCmpState, flagTenth, 10);
OFFSET_ASSERT(cmpCmpState, flagEleventh, 11);
OFFSET_ASSERT(cmpCmpState, flagTwelfth, 12);
OFFSET_ASSERT(cmpCmpState, flagThirteenth, 13);
OFFSET_ASSERT(cmpCmpState, flagFourteenth, 14);
OFFSET_ASSERT(cmpCmpState, flagFifteenth, 15);
OFFSET_ASSERT(cmpCmpState, counterMain, 16);
OFFSET_ASSERT(cmpCmpState, counterSub, 20);

/// Size 0x18.
typedef struct cmpConfigAllocBlock_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pAllocator; ///< 0x10
} cmpConfigAllocBlock;
SIZE_ASSERT(cmpConfigAllocBlock, 24);
OFFSET_ASSERT(cmpConfigAllocBlock, unk0, 0);
OFFSET_ASSERT(cmpConfigAllocBlock, pAllocator, 16);

/// Size 0x8.
typedef struct cmpConfigAllocatorRef_tag
{
    cmpConfigAllocBlock *pBlock; ///< 0x0
} cmpConfigAllocatorRef;
SIZE_ASSERT(cmpConfigAllocatorRef, 8);
OFFSET_ASSERT(cmpConfigAllocatorRef, pBlock, 0);

/// Size 0x18.
typedef struct cmpConfigCategoryAllocEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pAllocator; ///< 0x10
} cmpConfigCategoryAllocEntry;
SIZE_ASSERT(cmpConfigCategoryAllocEntry, 24);
OFFSET_ASSERT(cmpConfigCategoryAllocEntry, unk0, 0);
OFFSET_ASSERT(cmpConfigCategoryAllocEntry, pAllocator, 16);

/// Size 0x8.
typedef struct cmpConfigCategoryAllocatorRef_tag
{
    cmpConfigCategoryAllocEntry *pEntry; ///< 0x0
} cmpConfigCategoryAllocatorRef;
SIZE_ASSERT(cmpConfigCategoryAllocatorRef, 8);
OFFSET_ASSERT(cmpConfigCategoryAllocatorRef, pEntry, 0);

/// Size 0x8D8.
typedef struct cmpConfigCategoryMenuBody_tag
{
    s8 isActive; ///< 0x0
    u8 unk1[3]; ///< 0x1
    u8 pad_4[4]; ///< 0x4
    s64 unk4; ///< 0x8
    u8 unkc[2236]; ///< 0x10
    s16 menuId; ///< 0x8CC
    s8 msgId; ///< 0x8CE
    u8 unk8cf[1]; ///< 0x8CF
    s16 unk8cc; ///< 0x8D0
    u8 unk8ce; ///< 0x8D2
    u8 pad_8d3[5]; ///< 0x8D3
} cmpConfigCategoryMenuBody;
SIZE_ASSERT(cmpConfigCategoryMenuBody, 2264);
OFFSET_ASSERT(cmpConfigCategoryMenuBody, isActive, 0);
OFFSET_ASSERT(cmpConfigCategoryMenuBody, unk1, 1);
OFFSET_ASSERT(cmpConfigCategoryMenuBody, unk4, 8);
OFFSET_ASSERT(cmpConfigCategoryMenuBody, unkc, 16);
OFFSET_ASSERT(cmpConfigCategoryMenuBody, menuId, 2252);
OFFSET_ASSERT(cmpConfigCategoryMenuBody, msgId, 2254);
OFFSET_ASSERT(cmpConfigCategoryMenuBody, unk8cf, 2255);
OFFSET_ASSERT(cmpConfigCategoryMenuBody, unk8cc, 2256);
OFFSET_ASSERT(cmpConfigCategoryMenuBody, unk8ce, 2258);

/// Size 0x90.
typedef struct cmpConfigCategoryMenuWork_tag
{
    s64 pVtbl; ///< 0x0
    cmpSimpleMenuOwner *pOwner; ///< 0x8
    u8 unk10[40]; ///< 0x10
    fldMenuCallbackSet callbackSet; ///< 0x38
    u8 flags; ///< 0x80
    u8 unk81[7]; ///< 0x81
    s64 pParent; ///< 0x88
} cmpConfigCategoryMenuWork;
SIZE_ASSERT(cmpConfigCategoryMenuWork, 144);
OFFSET_ASSERT(cmpConfigCategoryMenuWork, pVtbl, 0);
OFFSET_ASSERT(cmpConfigCategoryMenuWork, pOwner, 8);
OFFSET_ASSERT(cmpConfigCategoryMenuWork, unk10, 16);
OFFSET_ASSERT(cmpConfigCategoryMenuWork, callbackSet, 56);
OFFSET_ASSERT(cmpConfigCategoryMenuWork, flags, 128);
OFFSET_ASSERT(cmpConfigCategoryMenuWork, unk81, 129);
OFFSET_ASSERT(cmpConfigCategoryMenuWork, pParent, 136);

/// Size 0xE0.
typedef struct cmpConfigCategoryMenu_tag
{
    u8 unk0[8]; ///< 0x0
    cmpConfigCategoryAllocatorRef *pAllocRef; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s32 unk18; ///< 0x18
    u8 unk1c[8]; ///< 0x1C
    s32 menuId; ///< 0x24
    u8 unk28[8]; ///< 0x28
    s64 pRoot; ///< 0x30
    fldMenuCallbackSet callbackSet; ///< 0x38
    u8 unk80[32]; ///< 0x80
    s64 pCur; ///< 0xA0
    cmpConfigCategoryMenuBody *pBody; ///< 0xA8
    s16 itemNum; ///< 0xB0
    u8 pad_b2[6]; ///< 0xB2
    s64 stampA; ///< 0xB8
    s64 stampB; ///< 0xC0
    s64 stampC; ///< 0xC8
    s64 stampD; ///< 0xD0
    s16 unkd2; ///< 0xD8
    u8 pad_da[6]; ///< 0xDA
} cmpConfigCategoryMenu;
SIZE_ASSERT(cmpConfigCategoryMenu, 224);
OFFSET_ASSERT(cmpConfigCategoryMenu, unk0, 0);
OFFSET_ASSERT(cmpConfigCategoryMenu, pAllocRef, 8);
OFFSET_ASSERT(cmpConfigCategoryMenu, unk10, 16);
OFFSET_ASSERT(cmpConfigCategoryMenu, unk18, 24);
OFFSET_ASSERT(cmpConfigCategoryMenu, unk1c, 28);
OFFSET_ASSERT(cmpConfigCategoryMenu, menuId, 36);
OFFSET_ASSERT(cmpConfigCategoryMenu, unk28, 40);
OFFSET_ASSERT(cmpConfigCategoryMenu, pRoot, 48);
OFFSET_ASSERT(cmpConfigCategoryMenu, callbackSet, 56);
OFFSET_ASSERT(cmpConfigCategoryMenu, unk80, 128);
OFFSET_ASSERT(cmpConfigCategoryMenu, pCur, 160);
OFFSET_ASSERT(cmpConfigCategoryMenu, pBody, 168);
OFFSET_ASSERT(cmpConfigCategoryMenu, itemNum, 176);
OFFSET_ASSERT(cmpConfigCategoryMenu, stampA, 184);
OFFSET_ASSERT(cmpConfigCategoryMenu, stampB, 192);
OFFSET_ASSERT(cmpConfigCategoryMenu, stampC, 200);
OFFSET_ASSERT(cmpConfigCategoryMenu, stampD, 208);
OFFSET_ASSERT(cmpConfigCategoryMenu, unkd2, 216);

/// Size 0x8D0.
typedef struct cmpConfigCategoryRoot_tag
{
    u8 unk0[2252]; ///< 0x0
    s16 drawNo; ///< 0x8CC
    u8 unk8ce; ///< 0x8CE
    u8 pad_8cf[1]; ///< 0x8CF
} cmpConfigCategoryRoot;
SIZE_ASSERT(cmpConfigCategoryRoot, 2256);
OFFSET_ASSERT(cmpConfigCategoryRoot, unk0, 0);
OFFSET_ASSERT(cmpConfigCategoryRoot, drawNo, 2252);
OFFSET_ASSERT(cmpConfigCategoryRoot, unk8ce, 2254);

/// Size 0xA0.
typedef struct cmpConfigDisplayApplyWork_tag
{
    u8 unk0[56]; ///< 0x0
    fldMenuCallbackSet callbackSet; ///< 0x38
    u8 unk80[25]; ///< 0x80
    u8 gameFlagBit; ///< 0x99
    u8 unk9a[6]; ///< 0x9A
} cmpConfigDisplayApplyWork;
SIZE_ASSERT(cmpConfigDisplayApplyWork, 160);
OFFSET_ASSERT(cmpConfigDisplayApplyWork, unk0, 0);
OFFSET_ASSERT(cmpConfigDisplayApplyWork, callbackSet, 56);
OFFSET_ASSERT(cmpConfigDisplayApplyWork, unk80, 128);
OFFSET_ASSERT(cmpConfigDisplayApplyWork, gameFlagBit, 153);
OFFSET_ASSERT(cmpConfigDisplayApplyWork, unk9a, 154);

/// Size 0xC.
typedef struct cmpConfigDisplayEvent_tag
{
    s32 event; ///< 0x0
    u8 unk4[4]; ///< 0x4
    f32 deltaTime; ///< 0x8
} cmpConfigDisplayEvent;
SIZE_ASSERT(cmpConfigDisplayEvent, 12);
OFFSET_ASSERT(cmpConfigDisplayEvent, event, 0);
OFFSET_ASSERT(cmpConfigDisplayEvent, unk4, 4);
OFFSET_ASSERT(cmpConfigDisplayEvent, deltaTime, 8);

/// Size 0x8B0.
typedef struct cmpConfigDisplayMenuList_tag
{
    u8 unk0[12]; ///< 0x0
    s32 menuFlags; ///< 0xC
    u8 unk10[488]; ///< 0x10
    s16 unk1f8; ///< 0x1F8
    u8 unk1fa[42]; ///< 0x1FA
    s16 unk224; ///< 0x224
    u8 unk226[42]; ///< 0x226
    s16 unk250; ///< 0x250
    u8 unk252[130]; ///< 0x252
    s16 drawFlags; ///< 0x2D4
    u8 unk2d6[2]; ///< 0x2D6
    s32 animState; ///< 0x2D8
    f32 baseX; ///< 0x2DC
    f32 shadowX; ///< 0x2E0
    f32 baseY; ///< 0x2E4
    f32 shadowY; ///< 0x2E8
    f32 waveBase; ///< 0x2EC
    f32 slideOut; ///< 0x2F0
    f32 slideOutAlt; ///< 0x2F4
    f32 slideBase; ///< 0x2F8
    f32 waveAngle; ///< 0x2FC
    s16 itemFlags; ///< 0x300
    u8 unk302[2]; ///< 0x302
    s32 itemState; ///< 0x304
    f32 iconX; ///< 0x308
    f32 iconShadowX; ///< 0x30C
    f32 iconY; ///< 0x310
    f32 iconShadowY; ///< 0x314
    f32 iconWaveBase; ///< 0x318
    f32 iconSlideOut; ///< 0x31C
    f32 iconSlideOutAlt; ///< 0x320
    f32 iconSlideBase; ///< 0x324
    f32 iconWaveAngle; ///< 0x328
    s16 iconFlags; ///< 0x32C
    u8 unk32e[2]; ///< 0x32E
    s32 iconState; ///< 0x330
    f32 labelX; ///< 0x334
    f32 labelShadowX; ///< 0x338
    f32 labelY; ///< 0x33C
    f32 labelShadowY; ///< 0x340
    f32 labelWaveBase; ///< 0x344
    f32 labelSlideOut; ///< 0x348
    f32 labelSlideOutAlt; ///< 0x34C
    f32 labelSlideBase; ///< 0x350
    f32 labelWaveAngle; ///< 0x354
    u8 unk358[836]; ///< 0x358
    u8 gap69C[4]; ///< 0x69C
    s64 scrollOffset; ///< 0x6A0
    s64 scrollTarget; ///< 0x6A8
    s64 scrollSpeed; ///< 0x6B0
    s32 listCount; ///< 0x6B8
    s32 listCountPrev; ///< 0x6BC
    s32 listIdx; ///< 0x6C0
    s32 listIdxPrev; ///< 0x6C4
    s32 listTop; ///< 0x6C8
    s32 listTopPrev; ///< 0x6CC
    s32 listBottom; ///< 0x6D0
    s32 listBottomPrev; ///< 0x6D4
    s32 scrollLimit; ///< 0x6D8
    s32 scrollLimitPrev; ///< 0x6DC
    s64 basePos; ///< 0x6E0
    s32 scale; ///< 0x6E8
    f32 rateScale; ///< 0x6EC
    s32 rateX; ///< 0x6F0
    s32 offsetXY; ///< 0x6F4
    s64 anchorPos; ///< 0x6F8
    s32 isVisible; ///< 0x700
    f32 alpha; ///< 0x704
    u8 unk708[8]; ///< 0x708
    s64 rowColor; ///< 0x710
    s16 rowFlags; ///< 0x718
    u8 unk716[2]; ///< 0x71A
    s32 rowIcon; ///< 0x71C
    u8 drawState; ///< 0x720
    u8 unk71d[211]; ///< 0x721
    u8 gap7F4[4]; ///< 0x7F4
    plgPrim_t *pPrim; ///< 0x7F8
    s64 unk7f8; ///< 0x800
    u8 unk800[12]; ///< 0x808
    s16 frameMode; ///< 0x814
    u8 unk816_[2]; ///< 0x816
    s32 frameFlags; ///< 0x818
    s16 headerX; ///< 0x81C
    u8 unk816[2]; ///< 0x81E
    s32 headerShadowX; ///< 0x820
    f32 headerY; ///< 0x824
    f32 headerShadowY; ///< 0x828
    u8 gap82C[4]; ///< 0x82C
    s64 headerSize; ///< 0x830
    s32 headerAlpha; ///< 0x838
    u8 gap83C[4]; ///< 0x83C
    s64 headerColor; ///< 0x840
    s32 footerX; ///< 0x848
    f32 footerTop; ///< 0x84C
    s16 footerY; ///< 0x850
    u8 unk842[2]; ///< 0x852
    s32 unk844; ///< 0x854
    f32 footerW; ///< 0x858
    f32 footerH; ///< 0x85C
    s64 footerColor; ///< 0x860
    s32 footerFlags; ///< 0x868
    u8 gap86C[4]; ///< 0x86C
    s64 hintX; ///< 0x870
    s32 hintShadowX; ///< 0x878
    f32 hintPosX; ///< 0x87C
    s16 unk86c; ///< 0x880
    u8 unk86e[2]; ///< 0x882
    s32 hintY; ///< 0x884
    f32 hintW; ///< 0x888
    f32 unk878; ///< 0x88C
    s64 hintH; ///< 0x890
    s32 unk884; ///< 0x898
    u8 gap89C[4]; ///< 0x89C
    s64 unk888; ///< 0x8A0
    s32 unk890; ///< 0x8A8
    u8 unk8ac[4]; ///< 0x8AC
} cmpConfigDisplayMenuList;
SIZE_ASSERT(cmpConfigDisplayMenuList, 2224);
OFFSET_ASSERT(cmpConfigDisplayMenuList, unk0, 0);
OFFSET_ASSERT(cmpConfigDisplayMenuList, menuFlags, 12);
OFFSET_ASSERT(cmpConfigDisplayMenuList, unk10, 16);
OFFSET_ASSERT(cmpConfigDisplayMenuList, unk1f8, 504);
OFFSET_ASSERT(cmpConfigDisplayMenuList, unk1fa, 506);
OFFSET_ASSERT(cmpConfigDisplayMenuList, unk224, 548);
OFFSET_ASSERT(cmpConfigDisplayMenuList, unk226, 550);
OFFSET_ASSERT(cmpConfigDisplayMenuList, unk250, 592);
OFFSET_ASSERT(cmpConfigDisplayMenuList, unk252, 594);
OFFSET_ASSERT(cmpConfigDisplayMenuList, drawFlags, 724);
OFFSET_ASSERT(cmpConfigDisplayMenuList, unk2d6, 726);
OFFSET_ASSERT(cmpConfigDisplayMenuList, animState, 728);
OFFSET_ASSERT(cmpConfigDisplayMenuList, baseX, 732);
OFFSET_ASSERT(cmpConfigDisplayMenuList, shadowX, 736);
OFFSET_ASSERT(cmpConfigDisplayMenuList, baseY, 740);
OFFSET_ASSERT(cmpConfigDisplayMenuList, shadowY, 744);
OFFSET_ASSERT(cmpConfigDisplayMenuList, waveBase, 748);
OFFSET_ASSERT(cmpConfigDisplayMenuList, slideOut, 752);
OFFSET_ASSERT(cmpConfigDisplayMenuList, slideOutAlt, 756);
OFFSET_ASSERT(cmpConfigDisplayMenuList, slideBase, 760);
OFFSET_ASSERT(cmpConfigDisplayMenuList, waveAngle, 764);
OFFSET_ASSERT(cmpConfigDisplayMenuList, itemFlags, 768);
OFFSET_ASSERT(cmpConfigDisplayMenuList, unk302, 770);
OFFSET_ASSERT(cmpConfigDisplayMenuList, itemState, 772);
OFFSET_ASSERT(cmpConfigDisplayMenuList, iconX, 776);
OFFSET_ASSERT(cmpConfigDisplayMenuList, iconShadowX, 780);
OFFSET_ASSERT(cmpConfigDisplayMenuList, iconY, 784);
OFFSET_ASSERT(cmpConfigDisplayMenuList, iconShadowY, 788);
OFFSET_ASSERT(cmpConfigDisplayMenuList, iconWaveBase, 792);
OFFSET_ASSERT(cmpConfigDisplayMenuList, iconSlideOut, 796);
OFFSET_ASSERT(cmpConfigDisplayMenuList, iconSlideOutAlt, 800);
OFFSET_ASSERT(cmpConfigDisplayMenuList, iconSlideBase, 804);
OFFSET_ASSERT(cmpConfigDisplayMenuList, iconWaveAngle, 808);
OFFSET_ASSERT(cmpConfigDisplayMenuList, iconFlags, 812);
OFFSET_ASSERT(cmpConfigDisplayMenuList, unk32e, 814);
OFFSET_ASSERT(cmpConfigDisplayMenuList, iconState, 816);
OFFSET_ASSERT(cmpConfigDisplayMenuList, labelX, 820);
OFFSET_ASSERT(cmpConfigDisplayMenuList, labelShadowX, 824);
OFFSET_ASSERT(cmpConfigDisplayMenuList, labelY, 828);
OFFSET_ASSERT(cmpConfigDisplayMenuList, labelShadowY, 832);
OFFSET_ASSERT(cmpConfigDisplayMenuList, labelWaveBase, 836);
OFFSET_ASSERT(cmpConfigDisplayMenuList, labelSlideOut, 840);
OFFSET_ASSERT(cmpConfigDisplayMenuList, labelSlideOutAlt, 844);
OFFSET_ASSERT(cmpConfigDisplayMenuList, labelSlideBase, 848);
OFFSET_ASSERT(cmpConfigDisplayMenuList, labelWaveAngle, 852);
OFFSET_ASSERT(cmpConfigDisplayMenuList, unk358, 856);
OFFSET_ASSERT(cmpConfigDisplayMenuList, gap69C, 1692);
OFFSET_ASSERT(cmpConfigDisplayMenuList, scrollOffset, 1696);
OFFSET_ASSERT(cmpConfigDisplayMenuList, scrollTarget, 1704);
OFFSET_ASSERT(cmpConfigDisplayMenuList, scrollSpeed, 1712);
OFFSET_ASSERT(cmpConfigDisplayMenuList, listCount, 1720);
OFFSET_ASSERT(cmpConfigDisplayMenuList, listCountPrev, 1724);
OFFSET_ASSERT(cmpConfigDisplayMenuList, listIdx, 1728);
OFFSET_ASSERT(cmpConfigDisplayMenuList, listIdxPrev, 1732);
OFFSET_ASSERT(cmpConfigDisplayMenuList, listTop, 1736);
OFFSET_ASSERT(cmpConfigDisplayMenuList, listTopPrev, 1740);
OFFSET_ASSERT(cmpConfigDisplayMenuList, listBottom, 1744);
OFFSET_ASSERT(cmpConfigDisplayMenuList, listBottomPrev, 1748);
OFFSET_ASSERT(cmpConfigDisplayMenuList, scrollLimit, 1752);
OFFSET_ASSERT(cmpConfigDisplayMenuList, scrollLimitPrev, 1756);
OFFSET_ASSERT(cmpConfigDisplayMenuList, basePos, 1760);
OFFSET_ASSERT(cmpConfigDisplayMenuList, scale, 1768);
OFFSET_ASSERT(cmpConfigDisplayMenuList, rateScale, 1772);
OFFSET_ASSERT(cmpConfigDisplayMenuList, rateX, 1776);
OFFSET_ASSERT(cmpConfigDisplayMenuList, offsetXY, 1780);
OFFSET_ASSERT(cmpConfigDisplayMenuList, anchorPos, 1784);
OFFSET_ASSERT(cmpConfigDisplayMenuList, isVisible, 1792);
OFFSET_ASSERT(cmpConfigDisplayMenuList, alpha, 1796);
OFFSET_ASSERT(cmpConfigDisplayMenuList, unk708, 1800);
OFFSET_ASSERT(cmpConfigDisplayMenuList, rowColor, 1808);
OFFSET_ASSERT(cmpConfigDisplayMenuList, rowFlags, 1816);
OFFSET_ASSERT(cmpConfigDisplayMenuList, unk716, 1818);
OFFSET_ASSERT(cmpConfigDisplayMenuList, rowIcon, 1820);
OFFSET_ASSERT(cmpConfigDisplayMenuList, drawState, 1824);
OFFSET_ASSERT(cmpConfigDisplayMenuList, unk71d, 1825);
OFFSET_ASSERT(cmpConfigDisplayMenuList, gap7F4, 2036);
OFFSET_ASSERT(cmpConfigDisplayMenuList, pPrim, 2040);
OFFSET_ASSERT(cmpConfigDisplayMenuList, unk7f8, 2048);
OFFSET_ASSERT(cmpConfigDisplayMenuList, unk800, 2056);
OFFSET_ASSERT(cmpConfigDisplayMenuList, frameMode, 2068);
OFFSET_ASSERT(cmpConfigDisplayMenuList, unk816_, 2070);
OFFSET_ASSERT(cmpConfigDisplayMenuList, frameFlags, 2072);
OFFSET_ASSERT(cmpConfigDisplayMenuList, headerX, 2076);
OFFSET_ASSERT(cmpConfigDisplayMenuList, unk816, 2078);
OFFSET_ASSERT(cmpConfigDisplayMenuList, headerShadowX, 2080);
OFFSET_ASSERT(cmpConfigDisplayMenuList, headerY, 2084);
OFFSET_ASSERT(cmpConfigDisplayMenuList, headerShadowY, 2088);
OFFSET_ASSERT(cmpConfigDisplayMenuList, gap82C, 2092);
OFFSET_ASSERT(cmpConfigDisplayMenuList, headerSize, 2096);
OFFSET_ASSERT(cmpConfigDisplayMenuList, headerAlpha, 2104);
OFFSET_ASSERT(cmpConfigDisplayMenuList, gap83C, 2108);
OFFSET_ASSERT(cmpConfigDisplayMenuList, headerColor, 2112);
OFFSET_ASSERT(cmpConfigDisplayMenuList, footerX, 2120);
OFFSET_ASSERT(cmpConfigDisplayMenuList, footerTop, 2124);
OFFSET_ASSERT(cmpConfigDisplayMenuList, footerY, 2128);
OFFSET_ASSERT(cmpConfigDisplayMenuList, unk842, 2130);
OFFSET_ASSERT(cmpConfigDisplayMenuList, unk844, 2132);
OFFSET_ASSERT(cmpConfigDisplayMenuList, footerW, 2136);
OFFSET_ASSERT(cmpConfigDisplayMenuList, footerH, 2140);
OFFSET_ASSERT(cmpConfigDisplayMenuList, footerColor, 2144);
OFFSET_ASSERT(cmpConfigDisplayMenuList, footerFlags, 2152);
OFFSET_ASSERT(cmpConfigDisplayMenuList, gap86C, 2156);
OFFSET_ASSERT(cmpConfigDisplayMenuList, hintX, 2160);
OFFSET_ASSERT(cmpConfigDisplayMenuList, hintShadowX, 2168);
OFFSET_ASSERT(cmpConfigDisplayMenuList, hintPosX, 2172);
OFFSET_ASSERT(cmpConfigDisplayMenuList, unk86c, 2176);
OFFSET_ASSERT(cmpConfigDisplayMenuList, unk86e, 2178);
OFFSET_ASSERT(cmpConfigDisplayMenuList, hintY, 2180);
OFFSET_ASSERT(cmpConfigDisplayMenuList, hintW, 2184);
OFFSET_ASSERT(cmpConfigDisplayMenuList, unk878, 2188);
OFFSET_ASSERT(cmpConfigDisplayMenuList, hintH, 2192);
OFFSET_ASSERT(cmpConfigDisplayMenuList, unk884, 2200);
OFFSET_ASSERT(cmpConfigDisplayMenuList, gap89C, 2204);
OFFSET_ASSERT(cmpConfigDisplayMenuList, unk888, 2208);
OFFSET_ASSERT(cmpConfigDisplayMenuList, unk890, 2216);
OFFSET_ASSERT(cmpConfigDisplayMenuList, unk8ac, 2220);

/// Size 0x8E0.
typedef struct cmpConfigDisplayMenuPanel_tag
{
    u8 unk0; ///< 0x0
    u8 unk1[3]; ///< 0x1
    f32 unk4; ///< 0x4
    f32 unk8; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s32 menuList; ///< 0x10
    s32 isActive; ///< 0x14
    s32 panelId; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s16 itemList[20]; ///< 0x20
    s32 selIdx; ///< 0x48
    u8 unk4c[428]; ///< 0x4C
    s32 scrollOffset; ///< 0x1F8
    s32 scrollBase; ///< 0x1FC
    s64 unk200; ///< 0x200
    u8 unk208[1000]; ///< 0x208
    cmpParticleParam particleParam; ///< 0x5F0
    s32 pageIdx; ///< 0x6AC
    s64 pageWidth; ///< 0x6B0
    u8 unk6b8[4]; ///< 0x6B8
    u8 pad_6bc[4]; ///< 0x6BC
    s64 pageOffset; ///< 0x6C0
    s32 pageAlpha; ///< 0x6C8
    s32 pageX; ///< 0x6CC
    s32 pageY; ///< 0x6D0
    s32 pageW; ///< 0x6D4
    s32 pageH; ///< 0x6D8
    s32 pageDepth; ///< 0x6DC
    s32 cursorX; ///< 0x6E0
    s32 cursorY; ///< 0x6E4
    s32 cursorZ; ///< 0x6E8
    s32 cursorState; ///< 0x6EC
    s64 cursorTimer; ///< 0x6F0
    s32 cursorScale; ///< 0x6F8
    u8 pad_6fc[4]; ///< 0x6FC
    s64 cursorAlpha; ///< 0x700
    s32 cursorAnimX; ///< 0x708
    u8 pad_70c[4]; ///< 0x70C
    s64 cursorAnimY; ///< 0x710
    s64 cursorAnimScale; ///< 0x718
    s64 cursorFlags; ///< 0x720
    s64 cursorDelay; ///< 0x728
    s16 effectPos; ///< 0x730
    u8 unk726[2]; ///< 0x732
    s32 unk728; ///< 0x734
    u8 unk72c; ///< 0x738
    u8 unk72d[215]; ///< 0x739
    fldPersonaStatusPanelView *pPanelView; ///< 0x810
    u8 unk818_[4]; ///< 0x818
    u8 pad_81c[4]; ///< 0x81C
    s64 unk810; ///< 0x820
    u8 unk818[180]; ///< 0x828
    s16 unk8cc; ///< 0x8DC
    u8 unk8ce; ///< 0x8DE
    u8 pad_8df[1]; ///< 0x8DF
} cmpConfigDisplayMenuPanel;
SIZE_ASSERT(cmpConfigDisplayMenuPanel, 2272);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, unk0, 0);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, unk1, 1);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, unk4, 4);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, unk8, 8);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, unkc, 12);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, menuList, 16);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, isActive, 20);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, panelId, 24);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, unk1c, 28);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, itemList, 32);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, selIdx, 72);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, unk4c, 76);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, scrollOffset, 504);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, scrollBase, 508);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, unk200, 512);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, unk208, 520);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, particleParam, 1520);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, pageIdx, 1708);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, pageWidth, 1712);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, unk6b8, 1720);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, pageOffset, 1728);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, pageAlpha, 1736);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, pageX, 1740);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, pageY, 1744);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, pageW, 1748);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, pageH, 1752);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, pageDepth, 1756);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, cursorX, 1760);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, cursorY, 1764);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, cursorZ, 1768);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, cursorState, 1772);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, cursorTimer, 1776);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, cursorScale, 1784);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, cursorAlpha, 1792);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, cursorAnimX, 1800);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, cursorAnimY, 1808);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, cursorAnimScale, 1816);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, cursorFlags, 1824);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, cursorDelay, 1832);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, effectPos, 1840);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, unk726, 1842);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, unk728, 1844);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, unk72c, 1848);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, unk72d, 1849);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, pPanelView, 2064);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, unk818_, 2072);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, unk810, 2080);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, unk818, 2088);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, unk8cc, 2268);
OFFSET_ASSERT(cmpConfigDisplayMenuPanel, unk8ce, 2270);

/// Size 0x8D0.
typedef struct cmpConfigDisplayMenuState_tag
{
    s8 isActive; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s32 stateMode; ///< 0x4
    s32 stateNext; ///< 0x8
    u8 unkc[16]; ///< 0xC
    s32 flags; ///< 0x1C
    u8 unk20[2220]; ///< 0x20
    s16 stateSize; ///< 0x8CC
    u8 messageId; ///< 0x8CE
    u8 pad_8cf[1]; ///< 0x8CF
} cmpConfigDisplayMenuState;
SIZE_ASSERT(cmpConfigDisplayMenuState, 2256);
OFFSET_ASSERT(cmpConfigDisplayMenuState, isActive, 0);
OFFSET_ASSERT(cmpConfigDisplayMenuState, unk1, 1);
OFFSET_ASSERT(cmpConfigDisplayMenuState, stateMode, 4);
OFFSET_ASSERT(cmpConfigDisplayMenuState, stateNext, 8);
OFFSET_ASSERT(cmpConfigDisplayMenuState, unkc, 12);
OFFSET_ASSERT(cmpConfigDisplayMenuState, flags, 28);
OFFSET_ASSERT(cmpConfigDisplayMenuState, unk20, 32);
OFFSET_ASSERT(cmpConfigDisplayMenuState, stateSize, 2252);
OFFSET_ASSERT(cmpConfigDisplayMenuState, messageId, 2254);

/// Size 0x8.
typedef struct cmpConfigDisplayRandomOffset_tag
{
    f32 randOffset; ///< 0x0
    f32 randOffsetY; ///< 0x4
} cmpConfigDisplayRandomOffset_t;
SIZE_ASSERT(cmpConfigDisplayRandomOffset_t, 8);
OFFSET_ASSERT(cmpConfigDisplayRandomOffset_t, randOffset, 0);
OFFSET_ASSERT(cmpConfigDisplayRandomOffset_t, randOffsetY, 4);

/// Size 0x8.
typedef struct cmpConfigDisplayRandomParam_tag
{
    f32 randValue; ///< 0x0
    f32 randBias; ///< 0x4
} cmpConfigDisplayRandomParam_t;
SIZE_ASSERT(cmpConfigDisplayRandomParam_t, 8);
OFFSET_ASSERT(cmpConfigDisplayRandomParam_t, randValue, 0);
OFFSET_ASSERT(cmpConfigDisplayRandomParam_t, randBias, 4);

/// Size 0x4.
typedef struct cmpConfigDisplayResult_tag
{
    s32 resultCode; ///< 0x0
} cmpConfigDisplayResult;
SIZE_ASSERT(cmpConfigDisplayResult, 4);
OFFSET_ASSERT(cmpConfigDisplayResult, resultCode, 0);

/// Size 0x90.
typedef struct cmpConfigExMenu_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pGfdTask; ///< 0x10
    s32 startMode; ///< 0x18
    u8 unk1c[12]; ///< 0x1C
    s64 userData; ///< 0x28
    s64 subData; ///< 0x30
    s64 callbackSet; ///< 0x38
    s64 unk40; ///< 0x40
    s64 unk48; ///< 0x48
    u8 unk50; ///< 0x50
    u8 unk51[7]; ///< 0x51
    s64 unk58; ///< 0x58
    s64 unk60; ///< 0x60
    s64 unk68; ///< 0x68
    u8 unk70; ///< 0x70
    u8 unk71[7]; ///< 0x71
    u8 unk78; ///< 0x78
    u8 unk79[15]; ///< 0x79
    cmpConfigExTask *pExTask; ///< 0x88
} cmpConfigExMenu;
SIZE_ASSERT(cmpConfigExMenu, 144);
OFFSET_ASSERT(cmpConfigExMenu, unk0, 0);
OFFSET_ASSERT(cmpConfigExMenu, pGfdTask, 16);
OFFSET_ASSERT(cmpConfigExMenu, startMode, 24);
OFFSET_ASSERT(cmpConfigExMenu, unk1c, 28);
OFFSET_ASSERT(cmpConfigExMenu, userData, 40);
OFFSET_ASSERT(cmpConfigExMenu, subData, 48);
OFFSET_ASSERT(cmpConfigExMenu, callbackSet, 56);
OFFSET_ASSERT(cmpConfigExMenu, unk40, 64);
OFFSET_ASSERT(cmpConfigExMenu, unk48, 72);
OFFSET_ASSERT(cmpConfigExMenu, unk50, 80);
OFFSET_ASSERT(cmpConfigExMenu, unk51, 81);
OFFSET_ASSERT(cmpConfigExMenu, unk58, 88);
OFFSET_ASSERT(cmpConfigExMenu, unk60, 96);
OFFSET_ASSERT(cmpConfigExMenu, unk68, 104);
OFFSET_ASSERT(cmpConfigExMenu, unk70, 112);
OFFSET_ASSERT(cmpConfigExMenu, unk71, 113);
OFFSET_ASSERT(cmpConfigExMenu, unk78, 120);
OFFSET_ASSERT(cmpConfigExMenu, unk79, 121);
OFFSET_ASSERT(cmpConfigExMenu, pExTask, 136);

/// Size 0x58.
typedef struct cmpConfigExTask_tag
{
    u8 unk0[80]; ///< 0x0
    s64 pSubMenu; ///< 0x50
} cmpConfigExTask;
SIZE_ASSERT(cmpConfigExTask, 88);
OFFSET_ASSERT(cmpConfigExTask, unk0, 0);
OFFSET_ASSERT(cmpConfigExTask, pSubMenu, 80);

/// Size 0x730.
typedef struct cmpConfigFlagState_tag
{
    u8 unk0[504]; ///< 0x0
    s32 cellX; ///< 0x1F8
    s32 cellY; ///< 0x1FC
    u8 unk200[840]; ///< 0x200
    u8 flagState; ///< 0x548
    u8 flagStatePrev; ///< 0x549
    u8 flagAlt; ///< 0x54A
    u8 unk54b[369]; ///< 0x54B
    u8 pad_6bc[4]; ///< 0x6BC
    s64 packedValue; ///< 0x6C0
    s32 dimX; ///< 0x6C8
    s32 dimY; ///< 0x6CC
    s32 dimZ; ///< 0x6D0
    s32 offX; ///< 0x6D4
    s32 offY; ///< 0x6D8
    s32 offZ; ///< 0x6DC
    s32 stepX; ///< 0x6E0
    s32 stepY; ///< 0x6E4
    s32 stepZ; ///< 0x6E8
    s32 resetFlags; ///< 0x6EC
    s64 resetTimer; ///< 0x6F0
    s32 scaleX; ///< 0x6F8
    u8 pad_6fc[4]; ///< 0x6FC
    s64 scaleY; ///< 0x700
    s32 anchorX; ///< 0x708
    u8 pad_70c[4]; ///< 0x70C
    s64 anchorY; ///< 0x710
    s64 anchorZ; ///< 0x718
    s64 unk714; ///< 0x720
    s64 unk71c; ///< 0x728
} cmpConfigFlagState;
SIZE_ASSERT(cmpConfigFlagState, 1840);
OFFSET_ASSERT(cmpConfigFlagState, unk0, 0);
OFFSET_ASSERT(cmpConfigFlagState, cellX, 504);
OFFSET_ASSERT(cmpConfigFlagState, cellY, 508);
OFFSET_ASSERT(cmpConfigFlagState, unk200, 512);
OFFSET_ASSERT(cmpConfigFlagState, flagState, 1352);
OFFSET_ASSERT(cmpConfigFlagState, flagStatePrev, 1353);
OFFSET_ASSERT(cmpConfigFlagState, flagAlt, 1354);
OFFSET_ASSERT(cmpConfigFlagState, unk54b, 1355);
OFFSET_ASSERT(cmpConfigFlagState, packedValue, 1728);
OFFSET_ASSERT(cmpConfigFlagState, dimX, 1736);
OFFSET_ASSERT(cmpConfigFlagState, dimY, 1740);
OFFSET_ASSERT(cmpConfigFlagState, dimZ, 1744);
OFFSET_ASSERT(cmpConfigFlagState, offX, 1748);
OFFSET_ASSERT(cmpConfigFlagState, offY, 1752);
OFFSET_ASSERT(cmpConfigFlagState, offZ, 1756);
OFFSET_ASSERT(cmpConfigFlagState, stepX, 1760);
OFFSET_ASSERT(cmpConfigFlagState, stepY, 1764);
OFFSET_ASSERT(cmpConfigFlagState, stepZ, 1768);
OFFSET_ASSERT(cmpConfigFlagState, resetFlags, 1772);
OFFSET_ASSERT(cmpConfigFlagState, resetTimer, 1776);
OFFSET_ASSERT(cmpConfigFlagState, scaleX, 1784);
OFFSET_ASSERT(cmpConfigFlagState, scaleY, 1792);
OFFSET_ASSERT(cmpConfigFlagState, anchorX, 1800);
OFFSET_ASSERT(cmpConfigFlagState, anchorY, 1808);
OFFSET_ASSERT(cmpConfigFlagState, anchorZ, 1816);
OFFSET_ASSERT(cmpConfigFlagState, unk714, 1824);
OFFSET_ASSERT(cmpConfigFlagState, unk71c, 1832);

/// Size 0x54B.
typedef struct cmpConfigFlagView_tag
{
    u8 unk0[1352]; ///< 0x0
    u8 lastFlag; ///< 0x548
    u8 prevFlag[1]; ///< 0x549
    u8 flag; ///< 0x54A
} cmpConfigFlagView;
SIZE_ASSERT(cmpConfigFlagView, 1355);
OFFSET_ASSERT(cmpConfigFlagView, unk0, 0);
OFFSET_ASSERT(cmpConfigFlagView, lastFlag, 1352);
OFFSET_ASSERT(cmpConfigFlagView, prevFlag, 1353);
OFFSET_ASSERT(cmpConfigFlagView, flag, 1354);

/// Size 0x18.
typedef struct cmpConfigGraphicsAllocatorNode_tag
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
} cmpConfigGraphicsAllocatorNode;
SIZE_ASSERT(cmpConfigGraphicsAllocatorNode, 24);
OFFSET_ASSERT(cmpConfigGraphicsAllocatorNode, unk0, 0);
OFFSET_ASSERT(cmpConfigGraphicsAllocatorNode, unk10, 16);

/// Size 0x8.
typedef struct cmpConfigGraphicsAllocatorRef_tag
{
    cmpConfigGraphicsAllocatorNode *unk0; ///< 0x0
} cmpConfigGraphicsAllocatorRef;
SIZE_ASSERT(cmpConfigGraphicsAllocatorRef, 8);
OFFSET_ASSERT(cmpConfigGraphicsAllocatorRef, unk0, 0);

/// Size 0x4.
typedef struct cmpConfigGraphicsEvent_tag
{
    s32 event; ///< 0x0
} cmpConfigGraphicsEvent;
SIZE_ASSERT(cmpConfigGraphicsEvent, 4);
OFFSET_ASSERT(cmpConfigGraphicsEvent, event, 0);

/// Size 0x11.
typedef struct cmpConfigGraphicsFrameRef_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpConfigGraphicsFrameRef;
SIZE_ASSERT(cmpConfigGraphicsFrameRef, 17);
OFFSET_ASSERT(cmpConfigGraphicsFrameRef, unk0, 0);
OFFSET_ASSERT(cmpConfigGraphicsFrameRef, unk10, 16);

/// Size 0x11.
typedef struct cmpConfigGraphicsItem_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpConfigGraphicsItem;
SIZE_ASSERT(cmpConfigGraphicsItem, 17);
OFFSET_ASSERT(cmpConfigGraphicsItem, unk0, 0);
OFFSET_ASSERT(cmpConfigGraphicsItem, unk10, 16);

/// Size 0x8D0.
typedef struct cmpConfigGraphicsMenuState_tag
{
    s8 isActive; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s32 configValue; ///< 0x4
    s32 quality; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s32 menuList; ///< 0x10
    s32 mode; ///< 0x14
    s64 selIdx; ///< 0x18
    u8 unk20[40]; ///< 0x20
    s32 stepIdx; ///< 0x48
    u8 unk4c[428]; ///< 0x4C
    s64 handleA; ///< 0x1F8
    s64 handleB; ///< 0x200
    u8 unk208[1732]; ///< 0x208
    s16 frameCap; ///< 0x8CC
    u8 msgId; ///< 0x8CE
    u8 pad_8cf[1]; ///< 0x8CF
} cmpConfigGraphicsMenuState;
SIZE_ASSERT(cmpConfigGraphicsMenuState, 2256);
OFFSET_ASSERT(cmpConfigGraphicsMenuState, isActive, 0);
OFFSET_ASSERT(cmpConfigGraphicsMenuState, unk1, 1);
OFFSET_ASSERT(cmpConfigGraphicsMenuState, configValue, 4);
OFFSET_ASSERT(cmpConfigGraphicsMenuState, quality, 8);
OFFSET_ASSERT(cmpConfigGraphicsMenuState, unkc, 12);
OFFSET_ASSERT(cmpConfigGraphicsMenuState, menuList, 16);
OFFSET_ASSERT(cmpConfigGraphicsMenuState, mode, 20);
OFFSET_ASSERT(cmpConfigGraphicsMenuState, selIdx, 24);
OFFSET_ASSERT(cmpConfigGraphicsMenuState, unk20, 32);
OFFSET_ASSERT(cmpConfigGraphicsMenuState, stepIdx, 72);
OFFSET_ASSERT(cmpConfigGraphicsMenuState, unk4c, 76);
OFFSET_ASSERT(cmpConfigGraphicsMenuState, handleA, 504);
OFFSET_ASSERT(cmpConfigGraphicsMenuState, handleB, 512);
OFFSET_ASSERT(cmpConfigGraphicsMenuState, unk208, 520);
OFFSET_ASSERT(cmpConfigGraphicsMenuState, frameCap, 2252);
OFFSET_ASSERT(cmpConfigGraphicsMenuState, msgId, 2254);

/// Size 0x248.
typedef struct cmpConfigGraphicsMenuWork_tag
{
    u8 unk0[8]; ///< 0x0
    cmpConfigGraphicsAllocatorRef *pAllocator; ///< 0x8
    u8 unk10[120]; ///< 0x10
    s64 pOrigin; ///< 0x88
    u8 unk90[408]; ///< 0x90
    s64 pViewItems; ///< 0x228
    cmpConfigGraphicsFrameRef *pFrameRef; ///< 0x230
    cmpConfigGraphicsItem *pItem; ///< 0x238
    s64 pRefCounted; ///< 0x240
} cmpConfigGraphicsMenuWork;
SIZE_ASSERT(cmpConfigGraphicsMenuWork, 584);
OFFSET_ASSERT(cmpConfigGraphicsMenuWork, unk0, 0);
OFFSET_ASSERT(cmpConfigGraphicsMenuWork, pAllocator, 8);
OFFSET_ASSERT(cmpConfigGraphicsMenuWork, unk10, 16);
OFFSET_ASSERT(cmpConfigGraphicsMenuWork, pOrigin, 136);
OFFSET_ASSERT(cmpConfigGraphicsMenuWork, unk90, 144);
OFFSET_ASSERT(cmpConfigGraphicsMenuWork, pViewItems, 552);
OFFSET_ASSERT(cmpConfigGraphicsMenuWork, pFrameRef, 560);
OFFSET_ASSERT(cmpConfigGraphicsMenuWork, pItem, 568);
OFFSET_ASSERT(cmpConfigGraphicsMenuWork, pRefCounted, 576);

/// Size 0x268.
typedef struct cmpConfigGraphicsMenu_tag
{
    u8 unk0[56]; ///< 0x0
    fldMenuCallbackSet callbackSet; ///< 0x38
    u8 unk80[8]; ///< 0x80
    cmpConfigGraphicsMenuState *pState; ///< 0x88
    s64 pMsgPanel; ///< 0x90
    s64 pSysMsgPanel; ///< 0x98
    u8 unka0[28]; ///< 0xA0
    s16 frameFlags; ///< 0xBC
    u8 pad_be[2]; ///< 0xBE
    s64 paramX; ///< 0xC0
    s64 paramY; ///< 0xC8
    s64 paramZ; ///< 0xD0
    s64 paramW; ///< 0xD8
    s16 unkde; ///< 0xE0
    u8 unke0[376]; ///< 0xE2
    u8 pad_25a[6]; ///< 0x25A
    s64 unk258; ///< 0x260
} cmpConfigGraphicsMenu;
SIZE_ASSERT(cmpConfigGraphicsMenu, 616);
OFFSET_ASSERT(cmpConfigGraphicsMenu, unk0, 0);
OFFSET_ASSERT(cmpConfigGraphicsMenu, callbackSet, 56);
OFFSET_ASSERT(cmpConfigGraphicsMenu, unk80, 128);
OFFSET_ASSERT(cmpConfigGraphicsMenu, pState, 136);
OFFSET_ASSERT(cmpConfigGraphicsMenu, pMsgPanel, 144);
OFFSET_ASSERT(cmpConfigGraphicsMenu, pSysMsgPanel, 152);
OFFSET_ASSERT(cmpConfigGraphicsMenu, unka0, 160);
OFFSET_ASSERT(cmpConfigGraphicsMenu, frameFlags, 188);
OFFSET_ASSERT(cmpConfigGraphicsMenu, paramX, 192);
OFFSET_ASSERT(cmpConfigGraphicsMenu, paramY, 200);
OFFSET_ASSERT(cmpConfigGraphicsMenu, paramZ, 208);
OFFSET_ASSERT(cmpConfigGraphicsMenu, paramW, 216);
OFFSET_ASSERT(cmpConfigGraphicsMenu, unkde, 224);
OFFSET_ASSERT(cmpConfigGraphicsMenu, unke0, 226);
OFFSET_ASSERT(cmpConfigGraphicsMenu, unk258, 608);

/// Size 0x248.
typedef struct cmpConfigGraphicsOptionWork_tag
{
    u8 unk0[56]; ///< 0x0
    fldMenuCallbackSet callbackSet; ///< 0x38
    u8 unk80[32]; ///< 0x80
    s32 mode; ///< 0xA0
    s32 qualityLevel; ///< 0xA4
    s32 optionLow; ///< 0xA8
    u8 unkac[4]; ///< 0xAC
    s32 frameCapIndex; ///< 0xB0
    s32 optionMid; ///< 0xB4
    s32 optionHigh; ///< 0xB8
    u8 unkbc[388]; ///< 0xBC
    s64 pScrollBar; ///< 0x240
} cmpConfigGraphicsOptionWork;
SIZE_ASSERT(cmpConfigGraphicsOptionWork, 584);
OFFSET_ASSERT(cmpConfigGraphicsOptionWork, unk0, 0);
OFFSET_ASSERT(cmpConfigGraphicsOptionWork, callbackSet, 56);
OFFSET_ASSERT(cmpConfigGraphicsOptionWork, unk80, 128);
OFFSET_ASSERT(cmpConfigGraphicsOptionWork, mode, 160);
OFFSET_ASSERT(cmpConfigGraphicsOptionWork, qualityLevel, 164);
OFFSET_ASSERT(cmpConfigGraphicsOptionWork, optionLow, 168);
OFFSET_ASSERT(cmpConfigGraphicsOptionWork, unkac, 172);
OFFSET_ASSERT(cmpConfigGraphicsOptionWork, frameCapIndex, 176);
OFFSET_ASSERT(cmpConfigGraphicsOptionWork, optionMid, 180);
OFFSET_ASSERT(cmpConfigGraphicsOptionWork, optionHigh, 184);
OFFSET_ASSERT(cmpConfigGraphicsOptionWork, unkbc, 188);
OFFSET_ASSERT(cmpConfigGraphicsOptionWork, pScrollBar, 576);

/// Size 0x250.
typedef struct cmpConfigGraphicsSettings_tag
{
    u8 unk0[160]; ///< 0x0
    s32 optionLow; ///< 0xA0
    s32 qualityLevel; ///< 0xA4
    s32 optionHigh; ///< 0xA8
    s32 frameCap; ///< 0xAC
    s32 shadowQuality; ///< 0xB0
    s32 qualityMode; ///< 0xB4
    s32 antiAliasMode; ///< 0xB8
    u8 unkbc[388]; ///< 0xBC
    s64 pScrollBar; ///< 0x240
    u8 unk248[4]; ///< 0x248
    f32 scrollValue; ///< 0x24C
} cmpConfigGraphicsSettings;
SIZE_ASSERT(cmpConfigGraphicsSettings, 592);
OFFSET_ASSERT(cmpConfigGraphicsSettings, unk0, 0);
OFFSET_ASSERT(cmpConfigGraphicsSettings, optionLow, 160);
OFFSET_ASSERT(cmpConfigGraphicsSettings, qualityLevel, 164);
OFFSET_ASSERT(cmpConfigGraphicsSettings, optionHigh, 168);
OFFSET_ASSERT(cmpConfigGraphicsSettings, frameCap, 172);
OFFSET_ASSERT(cmpConfigGraphicsSettings, shadowQuality, 176);
OFFSET_ASSERT(cmpConfigGraphicsSettings, qualityMode, 180);
OFFSET_ASSERT(cmpConfigGraphicsSettings, antiAliasMode, 184);
OFFSET_ASSERT(cmpConfigGraphicsSettings, unkbc, 188);
OFFSET_ASSERT(cmpConfigGraphicsSettings, pScrollBar, 576);
OFFSET_ASSERT(cmpConfigGraphicsSettings, unk248, 584);
OFFSET_ASSERT(cmpConfigGraphicsSettings, scrollValue, 588);

/// Size 0x248.
typedef struct cmpConfigGraphicsSnapshot_tag
{
    u8 unk0[160]; ///< 0x0
    s32 optionLow; ///< 0xA0
    s32 qualityLevel; ///< 0xA4
    s32 shadowQuality; ///< 0xA8
    u8 unkac[4]; ///< 0xAC
    s32 frameCapIndex; ///< 0xB0
    s32 antiAliasQuality; ///< 0xB4
    s32 optionHigh; ///< 0xB8
    u8 unkbc[388]; ///< 0xBC
    s64 pScrollBar; ///< 0x240
} cmpConfigGraphicsSnapshot;
SIZE_ASSERT(cmpConfigGraphicsSnapshot, 584);
OFFSET_ASSERT(cmpConfigGraphicsSnapshot, unk0, 0);
OFFSET_ASSERT(cmpConfigGraphicsSnapshot, optionLow, 160);
OFFSET_ASSERT(cmpConfigGraphicsSnapshot, qualityLevel, 164);
OFFSET_ASSERT(cmpConfigGraphicsSnapshot, shadowQuality, 168);
OFFSET_ASSERT(cmpConfigGraphicsSnapshot, unkac, 172);
OFFSET_ASSERT(cmpConfigGraphicsSnapshot, frameCapIndex, 176);
OFFSET_ASSERT(cmpConfigGraphicsSnapshot, antiAliasQuality, 180);
OFFSET_ASSERT(cmpConfigGraphicsSnapshot, optionHigh, 184);
OFFSET_ASSERT(cmpConfigGraphicsSnapshot, unkbc, 188);
OFFSET_ASSERT(cmpConfigGraphicsSnapshot, pScrollBar, 576);

/// Size 0x248.
typedef struct cmpConfigLightBarWork_tag
{
    u8 unk0[576]; ///< 0x0
    s64 pScrollBar; ///< 0x240
} cmpConfigLightBarWork;
SIZE_ASSERT(cmpConfigLightBarWork, 584);
OFFSET_ASSERT(cmpConfigLightBarWork, unk0, 0);
OFFSET_ASSERT(cmpConfigLightBarWork, pScrollBar, 576);

/// Size 0x88.
typedef struct cmpConfigLightTaskWork_tag
{
    u8 unk0[128]; ///< 0x0
    u8 flags; ///< 0x80
    u8 unk81[7]; ///< 0x81
} cmpConfigLightTaskWork;
SIZE_ASSERT(cmpConfigLightTaskWork, 136);
OFFSET_ASSERT(cmpConfigLightTaskWork, unk0, 0);
OFFSET_ASSERT(cmpConfigLightTaskWork, flags, 128);
OFFSET_ASSERT(cmpConfigLightTaskWork, unk81, 129);

/// Size 0x230.
typedef struct cmpConfigListWork_tag
{
    u8 unk0[136]; ///< 0x0
    s64 pItems; ///< 0x88
    u8 unk90[16]; ///< 0x90
    u8 colorItemIdx[392]; ///< 0xA0
    s64 pDrawState; ///< 0x228
} cmpConfigListWork;
SIZE_ASSERT(cmpConfigListWork, 560);
OFFSET_ASSERT(cmpConfigListWork, unk0, 0);
OFFSET_ASSERT(cmpConfigListWork, pItems, 136);
OFFSET_ASSERT(cmpConfigListWork, unk90, 144);
OFFSET_ASSERT(cmpConfigListWork, colorItemIdx, 160);
OFFSET_ASSERT(cmpConfigListWork, pDrawState, 552);

#ifdef __cplusplus
/// Size 0x8.
class cmpConfigMenuAllocator_tag
{
public:
    virtual ~cmpConfigMenuAllocator_tag();
};
SIZE_ASSERT(cmpConfigMenuAllocator, 8);
#endif

/// Size 0x3C.
typedef struct cmpConfigMenuParam_tag
{
    u8 unk0[4]; ///< 0x0
    s32 mode; ///< 0x4
    u8 unk8[48]; ///< 0x8
    f32 scale; ///< 0x38
} cmpConfigMenuParam;
SIZE_ASSERT(cmpConfigMenuParam, 60);
OFFSET_ASSERT(cmpConfigMenuParam, unk0, 0);
OFFSET_ASSERT(cmpConfigMenuParam, mode, 4);
OFFSET_ASSERT(cmpConfigMenuParam, unk8, 8);
OFFSET_ASSERT(cmpConfigMenuParam, scale, 56);

/// Size 0x8D0.
typedef struct cmpConfigMenuRoot_tag
{
    u8 unk0[16]; ///< 0x0
    cmpBufferSet bufferSet; ///< 0x10
    u8 unk810[188]; ///< 0x810
    s16 drawOT; ///< 0x8CC
    u8 selIdx; ///< 0x8CE
    u8 pad_8cf[1]; ///< 0x8CF
} cmpConfigMenuRoot;
SIZE_ASSERT(cmpConfigMenuRoot, 2256);
OFFSET_ASSERT(cmpConfigMenuRoot, unk0, 0);
OFFSET_ASSERT(cmpConfigMenuRoot, bufferSet, 16);
OFFSET_ASSERT(cmpConfigMenuRoot, unk810, 2064);
OFFSET_ASSERT(cmpConfigMenuRoot, drawOT, 2252);
OFFSET_ASSERT(cmpConfigMenuRoot, selIdx, 2254);

/// Size 0x258.
typedef struct cmpConfigMenuSlotGroup_tag
{
    u8 unk0[504]; ///< 0x0
    s16 groupIdA; ///< 0x1F8
    u8 unk1fa[42]; ///< 0x1FA
    s16 groupIdB; ///< 0x224
    u8 unk226[42]; ///< 0x226
    s16 groupIdC; ///< 0x250
    u8 unk252[6]; ///< 0x252
} cmpConfigMenuSlotGroup;
SIZE_ASSERT(cmpConfigMenuSlotGroup, 600);
OFFSET_ASSERT(cmpConfigMenuSlotGroup, unk0, 0);
OFFSET_ASSERT(cmpConfigMenuSlotGroup, groupIdA, 504);
OFFSET_ASSERT(cmpConfigMenuSlotGroup, unk1fa, 506);
OFFSET_ASSERT(cmpConfigMenuSlotGroup, groupIdB, 548);
OFFSET_ASSERT(cmpConfigMenuSlotGroup, unk226, 550);
OFFSET_ASSERT(cmpConfigMenuSlotGroup, groupIdC, 592);
OFFSET_ASSERT(cmpConfigMenuSlotGroup, unk252, 594);

/// Size 0x870.
typedef struct cmpConfigMenuSlotState_tag
{
    u8 unk0[12]; ///< 0x0
    s32 flags; ///< 0xC
    u8 unk10[2052]; ///< 0x10
    s16 slotA; ///< 0x814
    u8 unk816[42]; ///< 0x816
    s16 slotB; ///< 0x840
    u8 unk842[42]; ///< 0x842
    s16 slotC; ///< 0x86C
    u8 pad_86e[2]; ///< 0x86E
} cmpConfigMenuSlotState;
SIZE_ASSERT(cmpConfigMenuSlotState, 2160);
OFFSET_ASSERT(cmpConfigMenuSlotState, unk0, 0);
OFFSET_ASSERT(cmpConfigMenuSlotState, flags, 12);
OFFSET_ASSERT(cmpConfigMenuSlotState, unk10, 16);
OFFSET_ASSERT(cmpConfigMenuSlotState, slotA, 2068);
OFFSET_ASSERT(cmpConfigMenuSlotState, unk816, 2070);
OFFSET_ASSERT(cmpConfigMenuSlotState, slotB, 2112);
OFFSET_ASSERT(cmpConfigMenuSlotState, unk842, 2114);
OFFSET_ASSERT(cmpConfigMenuSlotState, slotC, 2156);

/// Size 0x330.
typedef struct cmpConfigMenuSlotTable_tag
{
    u8 unk0[724]; ///< 0x0
    s16 rowA; ///< 0x2D4
    u8 unk2d6[42]; ///< 0x2D6
    s16 rowB; ///< 0x300
    u8 unk302[42]; ///< 0x302
    s16 rowC; ///< 0x32C
    u8 unk32e[2]; ///< 0x32E
} cmpConfigMenuSlotTable;
SIZE_ASSERT(cmpConfigMenuSlotTable, 816);
OFFSET_ASSERT(cmpConfigMenuSlotTable, unk0, 0);
OFFSET_ASSERT(cmpConfigMenuSlotTable, rowA, 724);
OFFSET_ASSERT(cmpConfigMenuSlotTable, unk2d6, 726);
OFFSET_ASSERT(cmpConfigMenuSlotTable, rowB, 768);
OFFSET_ASSERT(cmpConfigMenuSlotTable, unk302, 770);
OFFSET_ASSERT(cmpConfigMenuSlotTable, rowC, 812);
OFFSET_ASSERT(cmpConfigMenuSlotTable, unk32e, 814);

/// Size 0x48.
typedef struct cmpConfigMenuWidgets_tag
{
    u8 unk0[8]; ///< 0x0
    cmpConfigAllocatorRef *pAllocator; ///< 0x8
    s64 pSelectItems; ///< 0x10
    cmpConfigScrollBarRef *pScrollBar; ///< 0x18
    cmpConfigScrollFrameRef *pScrollFrame; ///< 0x20
    s64 pRefA; ///< 0x28
    s64 pRefB; ///< 0x30
    s64 pRefC; ///< 0x38
    s64 pRefD; ///< 0x40
} cmpConfigMenuWidgets;
SIZE_ASSERT(cmpConfigMenuWidgets, 72);
OFFSET_ASSERT(cmpConfigMenuWidgets, unk0, 0);
OFFSET_ASSERT(cmpConfigMenuWidgets, pAllocator, 8);
OFFSET_ASSERT(cmpConfigMenuWidgets, pSelectItems, 16);
OFFSET_ASSERT(cmpConfigMenuWidgets, pScrollBar, 24);
OFFSET_ASSERT(cmpConfigMenuWidgets, pScrollFrame, 32);
OFFSET_ASSERT(cmpConfigMenuWidgets, pRefA, 40);
OFFSET_ASSERT(cmpConfigMenuWidgets, pRefB, 48);
OFFSET_ASSERT(cmpConfigMenuWidgets, pRefC, 56);
OFFSET_ASSERT(cmpConfigMenuWidgets, pRefD, 64);

/// Size 0x5D4.
typedef struct cmpConfigMenu_tag
{
    u8 unk0[480]; ///< 0x0
    u32 pageItemCount[5]; ///< 0x1E0
    s32 itemCount; ///< 0x1F4
    u8 unk1f8[376]; ///< 0x1F8
    cmpInfoPairWork infoPairList; ///< 0x370
    u8 unk378[596]; ///< 0x378
    s32 cursor; ///< 0x5CC
    s32 lastCursor; ///< 0x5D0
} cmpConfigMenu;
SIZE_ASSERT(cmpConfigMenu, 1492);
OFFSET_ASSERT(cmpConfigMenu, unk0, 0);
OFFSET_ASSERT(cmpConfigMenu, pageItemCount, 480);
OFFSET_ASSERT(cmpConfigMenu, itemCount, 500);
OFFSET_ASSERT(cmpConfigMenu, unk1f8, 504);
OFFSET_ASSERT(cmpConfigMenu, infoPairList, 880);
OFFSET_ASSERT(cmpConfigMenu, unk378, 888);
OFFSET_ASSERT(cmpConfigMenu, cursor, 1484);
OFFSET_ASSERT(cmpConfigMenu, lastCursor, 1488);

/// Size 0x11.
typedef struct cmpConfigScrollBarRef_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpConfigScrollBarRef;
SIZE_ASSERT(cmpConfigScrollBarRef, 17);
OFFSET_ASSERT(cmpConfigScrollBarRef, unk0, 0);
OFFSET_ASSERT(cmpConfigScrollBarRef, unk10, 16);

/// Size 0x11.
typedef struct cmpConfigScrollBind_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpConfigScrollBind;
SIZE_ASSERT(cmpConfigScrollBind, 17);
OFFSET_ASSERT(cmpConfigScrollBind, unk0, 0);
OFFSET_ASSERT(cmpConfigScrollBind, unk10, 16);

/// Size 0x11.
typedef struct cmpConfigScrollFrameRef_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpConfigScrollFrameRef;
SIZE_ASSERT(cmpConfigScrollFrameRef, 17);
OFFSET_ASSERT(cmpConfigScrollFrameRef, unk0, 0);
OFFSET_ASSERT(cmpConfigScrollFrameRef, unk10, 16);

/// Size 0x11.
typedef struct cmpConfigScrollKey_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpConfigScrollKey;
SIZE_ASSERT(cmpConfigScrollKey, 17);
OFFSET_ASSERT(cmpConfigScrollKey, unk0, 0);
OFFSET_ASSERT(cmpConfigScrollKey, unk10, 16);

/// Size 0x60.
typedef struct cmpConfigScrollKeys_tag
{
    u8 unk0[16]; ///< 0x0
    cmpInputConfigSource *pSource; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s64 pTaskState; ///< 0x20
    cmpConfigScrollKey *pScrollBarA; ///< 0x28
    cmpConfigScrollBind *pScrollBarB; ///< 0x30
    cmpConfigScrollSlot *pInputHandleA; ///< 0x38
    s64 pInputHandleB; ///< 0x40
    u8 unk48[16]; ///< 0x48
    s64 unk58; ///< 0x58
} cmpConfigScrollKeys;
SIZE_ASSERT(cmpConfigScrollKeys, 96);
OFFSET_ASSERT(cmpConfigScrollKeys, unk0, 0);
OFFSET_ASSERT(cmpConfigScrollKeys, pSource, 16);
OFFSET_ASSERT(cmpConfigScrollKeys, unk18, 24);
OFFSET_ASSERT(cmpConfigScrollKeys, pTaskState, 32);
OFFSET_ASSERT(cmpConfigScrollKeys, pScrollBarA, 40);
OFFSET_ASSERT(cmpConfigScrollKeys, pScrollBarB, 48);
OFFSET_ASSERT(cmpConfigScrollKeys, pInputHandleA, 56);
OFFSET_ASSERT(cmpConfigScrollKeys, pInputHandleB, 64);
OFFSET_ASSERT(cmpConfigScrollKeys, unk48, 72);
OFFSET_ASSERT(cmpConfigScrollKeys, unk58, 88);

/// Size 0x11.
typedef struct cmpConfigScrollSlot_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpConfigScrollSlot;
SIZE_ASSERT(cmpConfigScrollSlot, 17);
OFFSET_ASSERT(cmpConfigScrollSlot, unk0, 0);
OFFSET_ASSERT(cmpConfigScrollSlot, unk10, 16);

/// Size 0x728.
typedef struct cmpConfigSession_tag
{
    u8 unk0[20]; ///< 0x0
    s32 state; ///< 0x14
    s16 cellIdx[240]; ///< 0x18
    s32 colIdx; ///< 0x1F8
    s32 rowIdx; ///< 0x1FC
    u8 unk200[360]; ///< 0x200
    u8 movieSkip; ///< 0x368
    u8 unk369[31]; ///< 0x369
    u8 optA; ///< 0x388
    u8 unk389[31]; ///< 0x389
    u8 optB; ///< 0x3A8
    u8 unk3a9[31]; ///< 0x3A9
    u8 optC; ///< 0x3C8
    u8 unk3c9[31]; ///< 0x3C9
    u8 movieOpt; ///< 0x3E8
    u8 unk3e9[35]; ///< 0x3E9
    s32 settingsData[96]; ///< 0x40C
    f32 gamma; ///< 0x58C
    u8 unk590[300]; ///< 0x590
    u8 pad_6bc[4]; ///< 0x6BC
    s64 flagBits; ///< 0x6C0
    s32 posX; ///< 0x6C8
    s32 posY; ///< 0x6CC
    s32 posZ; ///< 0x6D0
    s32 rateX; ///< 0x6D4
    s32 rateY; ///< 0x6D8
    s32 rateZ; ///< 0x6DC
    s32 sizeX; ///< 0x6E0
    s32 sizeY; ///< 0x6E4
    s32 sizeZ; ///< 0x6E8
    s32 ctrlA; ///< 0x6EC
    s64 scaleA; ///< 0x6F0
    s64 scaleB; ///< 0x6F8
    s64 offsetA; ///< 0x700
    s64 offsetB; ///< 0x708
    s64 offsetC; ///< 0x710
    s64 offsetD; ///< 0x718
    s64 unk71c; ///< 0x720
} cmpConfigSession;
SIZE_ASSERT(cmpConfigSession, 1832);
OFFSET_ASSERT(cmpConfigSession, unk0, 0);
OFFSET_ASSERT(cmpConfigSession, state, 20);
OFFSET_ASSERT(cmpConfigSession, cellIdx, 24);
OFFSET_ASSERT(cmpConfigSession, colIdx, 504);
OFFSET_ASSERT(cmpConfigSession, rowIdx, 508);
OFFSET_ASSERT(cmpConfigSession, unk200, 512);
OFFSET_ASSERT(cmpConfigSession, movieSkip, 872);
OFFSET_ASSERT(cmpConfigSession, unk369, 873);
OFFSET_ASSERT(cmpConfigSession, optA, 904);
OFFSET_ASSERT(cmpConfigSession, unk389, 905);
OFFSET_ASSERT(cmpConfigSession, optB, 936);
OFFSET_ASSERT(cmpConfigSession, unk3a9, 937);
OFFSET_ASSERT(cmpConfigSession, optC, 968);
OFFSET_ASSERT(cmpConfigSession, unk3c9, 969);
OFFSET_ASSERT(cmpConfigSession, movieOpt, 1000);
OFFSET_ASSERT(cmpConfigSession, unk3e9, 1001);
OFFSET_ASSERT(cmpConfigSession, settingsData, 1036);
OFFSET_ASSERT(cmpConfigSession, gamma, 1420);
OFFSET_ASSERT(cmpConfigSession, unk590, 1424);
OFFSET_ASSERT(cmpConfigSession, flagBits, 1728);
OFFSET_ASSERT(cmpConfigSession, posX, 1736);
OFFSET_ASSERT(cmpConfigSession, posY, 1740);
OFFSET_ASSERT(cmpConfigSession, posZ, 1744);
OFFSET_ASSERT(cmpConfigSession, rateX, 1748);
OFFSET_ASSERT(cmpConfigSession, rateY, 1752);
OFFSET_ASSERT(cmpConfigSession, rateZ, 1756);
OFFSET_ASSERT(cmpConfigSession, sizeX, 1760);
OFFSET_ASSERT(cmpConfigSession, sizeY, 1764);
OFFSET_ASSERT(cmpConfigSession, sizeZ, 1768);
OFFSET_ASSERT(cmpConfigSession, ctrlA, 1772);
OFFSET_ASSERT(cmpConfigSession, scaleA, 1776);
OFFSET_ASSERT(cmpConfigSession, scaleB, 1784);
OFFSET_ASSERT(cmpConfigSession, offsetA, 1792);
OFFSET_ASSERT(cmpConfigSession, offsetB, 1800);
OFFSET_ASSERT(cmpConfigSession, offsetC, 1808);
OFFSET_ASSERT(cmpConfigSession, offsetD, 1816);
OFFSET_ASSERT(cmpConfigSession, unk71c, 1824);

/// Size 0x8D8.
typedef struct cmpConfigSettingsMenu_tag
{
    u8 unk0[12]; ///< 0x0
    u8 flags; ///< 0xC
    u8 unkd[7]; ///< 0xD
    s32 state; ///< 0x14
    u8 unk18[456]; ///< 0x18
    s32 itemValueList[251]; ///< 0x1E0
    s32 itemIdx; ///< 0x5CC
    u8 unk5d0[772]; ///< 0x5D0
    u8 dirty; ///< 0x8D4
    u8 pad_8d5[3]; ///< 0x8D5
} cmpConfigSettingsMenu;
SIZE_ASSERT(cmpConfigSettingsMenu, 2264);
OFFSET_ASSERT(cmpConfigSettingsMenu, unk0, 0);
OFFSET_ASSERT(cmpConfigSettingsMenu, flags, 12);
OFFSET_ASSERT(cmpConfigSettingsMenu, unkd, 13);
OFFSET_ASSERT(cmpConfigSettingsMenu, state, 20);
OFFSET_ASSERT(cmpConfigSettingsMenu, unk18, 24);
OFFSET_ASSERT(cmpConfigSettingsMenu, itemValueList, 480);
OFFSET_ASSERT(cmpConfigSettingsMenu, itemIdx, 1484);
OFFSET_ASSERT(cmpConfigSettingsMenu, unk5d0, 1488);
OFFSET_ASSERT(cmpConfigSettingsMenu, dirty, 2260);

/// Size 0x8D8.
typedef struct cmpConfigSettingsState_tag
{
    u8 isActive; ///< 0x0
    u8 unk1[15]; ///< 0x1
    s32 counter; ///< 0x10
    s32 state; ///< 0x14
    s16 itemIdList[4]; ///< 0x18
    s16 mode; ///< 0x20
    u8 unk22[38]; ///< 0x22
    s32 itemNum; ///< 0x48
    u8 unk4c[400]; ///< 0x4C
    s32 pageIndex; ///< 0x1DC
    s32 stepOrder[5]; ///< 0x1E0
    s32 stepNum; ///< 0x1F4
    u8 unk1f8[4]; ///< 0x1F8
    u32 scrollFlags; ///< 0x1FC
    s64 handle; ///< 0x200
    s16 itemFlags; ///< 0x208
    u8 unk20a[42]; ///< 0x20A
    s16 lastIdx; ///< 0x234
    u8 unk236[42]; ///< 0x236
    s16 prevIdx; ///< 0x260
    u8 unk262[130]; ///< 0x262
    s16 selIdx; ///< 0x2E4
    u8 unk2e6[42]; ///< 0x2E6
    s16 focusIdx; ///< 0x310
    u8 unk312[42]; ///< 0x312
    s16 hoverIdx; ///< 0x33C
    u8 unk33e[42]; ///< 0x33E
    u8 modeTable[548]; ///< 0x368
    s32 choiceCount; ///< 0x58C
    u8 unk590[28]; ///< 0x590
    f32 minVal; ///< 0x5AC
    u8 unk5b0[28]; ///< 0x5B0
    s32 curVal; ///< 0x5CC
    s32 savedVal; ///< 0x5D0
    u8 unk5d4[28]; ///< 0x5D4
    cmpParticleParam particleParam; ///< 0x5F0
    u8 pad_6ac[4]; ///< 0x6AC
    s64 timerA; ///< 0x6B0
    s64 timerB; ///< 0x6B8
    s64 timerC; ///< 0x6C0
    s32 scrollX; ///< 0x6C8
    s32 scrollY; ///< 0x6CC
    s32 scrollZ; ///< 0x6D0
    s32 colorR; ///< 0x6D4
    s32 colorG; ///< 0x6D8
    s32 colorB; ///< 0x6DC
    s32 posX; ///< 0x6E0
    s32 posY; ///< 0x6E4
    s32 posZ; ///< 0x6E8
    s32 anchorX; ///< 0x6EC
    s64 anchorY; ///< 0x6F0
    s32 scaleX; ///< 0x6F8
    s32 scaleY; ///< 0x6FC
    s32 scaleZ; ///< 0x700
    s32 offX; ///< 0x704
    s64 offY; ///< 0x708
    s64 offZ; ///< 0x710
    s64 offW; ///< 0x718
    s64 flagBits; ///< 0x720
    s16 dirtyFlag; ///< 0x728
    u8 unk726[2]; ///< 0x72A
    s32 activeFlag; ///< 0x72C
    u8 drawState; ///< 0x730
    u8 unk72d[211]; ///< 0x731
    u8 pad_804[4]; ///< 0x804
    s64 pDrawTask; ///< 0x808
    s64 pMsgTask; ///< 0x810
    s64 pOtherTask; ///< 0x818
    s64 taskFlags; ///< 0x820
    u8 unk820[4]; ///< 0x828
    s16 unk824; ///< 0x82C
    u8 unk826[34]; ///< 0x82E
    s16 sliderIdx; ///< 0x850
    u8 unk852_[6]; ///< 0x852
    s16 unk850; ///< 0x858
    u8 unk852[34]; ///< 0x85A
    s16 sliderNext; ///< 0x87C
    u8 unk87e_[6]; ///< 0x87E
    s16 unk87c; ///< 0x884
    u8 unk87e[72]; ///< 0x886
    s8 msgId; ///< 0x8CE
    u8 unk8cf[7]; ///< 0x8CF
    u8 unk8ce; ///< 0x8D6
    u8 pad_8d7[1]; ///< 0x8D7
} cmpConfigSettingsState;
SIZE_ASSERT(cmpConfigSettingsState, 2264);
OFFSET_ASSERT(cmpConfigSettingsState, isActive, 0);
OFFSET_ASSERT(cmpConfigSettingsState, unk1, 1);
OFFSET_ASSERT(cmpConfigSettingsState, counter, 16);
OFFSET_ASSERT(cmpConfigSettingsState, state, 20);
OFFSET_ASSERT(cmpConfigSettingsState, itemIdList, 24);
OFFSET_ASSERT(cmpConfigSettingsState, mode, 32);
OFFSET_ASSERT(cmpConfigSettingsState, unk22, 34);
OFFSET_ASSERT(cmpConfigSettingsState, itemNum, 72);
OFFSET_ASSERT(cmpConfigSettingsState, unk4c, 76);
OFFSET_ASSERT(cmpConfigSettingsState, pageIndex, 476);
OFFSET_ASSERT(cmpConfigSettingsState, stepOrder, 480);
OFFSET_ASSERT(cmpConfigSettingsState, stepNum, 500);
OFFSET_ASSERT(cmpConfigSettingsState, unk1f8, 504);
OFFSET_ASSERT(cmpConfigSettingsState, scrollFlags, 508);
OFFSET_ASSERT(cmpConfigSettingsState, handle, 512);
OFFSET_ASSERT(cmpConfigSettingsState, itemFlags, 520);
OFFSET_ASSERT(cmpConfigSettingsState, unk20a, 522);
OFFSET_ASSERT(cmpConfigSettingsState, lastIdx, 564);
OFFSET_ASSERT(cmpConfigSettingsState, unk236, 566);
OFFSET_ASSERT(cmpConfigSettingsState, prevIdx, 608);
OFFSET_ASSERT(cmpConfigSettingsState, unk262, 610);
OFFSET_ASSERT(cmpConfigSettingsState, selIdx, 740);
OFFSET_ASSERT(cmpConfigSettingsState, unk2e6, 742);
OFFSET_ASSERT(cmpConfigSettingsState, focusIdx, 784);
OFFSET_ASSERT(cmpConfigSettingsState, unk312, 786);
OFFSET_ASSERT(cmpConfigSettingsState, hoverIdx, 828);
OFFSET_ASSERT(cmpConfigSettingsState, unk33e, 830);
OFFSET_ASSERT(cmpConfigSettingsState, modeTable, 872);
OFFSET_ASSERT(cmpConfigSettingsState, choiceCount, 1420);
OFFSET_ASSERT(cmpConfigSettingsState, unk590, 1424);
OFFSET_ASSERT(cmpConfigSettingsState, minVal, 1452);
OFFSET_ASSERT(cmpConfigSettingsState, unk5b0, 1456);
OFFSET_ASSERT(cmpConfigSettingsState, curVal, 1484);
OFFSET_ASSERT(cmpConfigSettingsState, savedVal, 1488);
OFFSET_ASSERT(cmpConfigSettingsState, unk5d4, 1492);
OFFSET_ASSERT(cmpConfigSettingsState, particleParam, 1520);
OFFSET_ASSERT(cmpConfigSettingsState, timerA, 1712);
OFFSET_ASSERT(cmpConfigSettingsState, timerB, 1720);
OFFSET_ASSERT(cmpConfigSettingsState, timerC, 1728);
OFFSET_ASSERT(cmpConfigSettingsState, scrollX, 1736);
OFFSET_ASSERT(cmpConfigSettingsState, scrollY, 1740);
OFFSET_ASSERT(cmpConfigSettingsState, scrollZ, 1744);
OFFSET_ASSERT(cmpConfigSettingsState, colorR, 1748);
OFFSET_ASSERT(cmpConfigSettingsState, colorG, 1752);
OFFSET_ASSERT(cmpConfigSettingsState, colorB, 1756);
OFFSET_ASSERT(cmpConfigSettingsState, posX, 1760);
OFFSET_ASSERT(cmpConfigSettingsState, posY, 1764);
OFFSET_ASSERT(cmpConfigSettingsState, posZ, 1768);
OFFSET_ASSERT(cmpConfigSettingsState, anchorX, 1772);
OFFSET_ASSERT(cmpConfigSettingsState, anchorY, 1776);
OFFSET_ASSERT(cmpConfigSettingsState, scaleX, 1784);
OFFSET_ASSERT(cmpConfigSettingsState, scaleY, 1788);
OFFSET_ASSERT(cmpConfigSettingsState, scaleZ, 1792);
OFFSET_ASSERT(cmpConfigSettingsState, offX, 1796);
OFFSET_ASSERT(cmpConfigSettingsState, offY, 1800);
OFFSET_ASSERT(cmpConfigSettingsState, offZ, 1808);
OFFSET_ASSERT(cmpConfigSettingsState, offW, 1816);
OFFSET_ASSERT(cmpConfigSettingsState, flagBits, 1824);
OFFSET_ASSERT(cmpConfigSettingsState, dirtyFlag, 1832);
OFFSET_ASSERT(cmpConfigSettingsState, unk726, 1834);
OFFSET_ASSERT(cmpConfigSettingsState, activeFlag, 1836);
OFFSET_ASSERT(cmpConfigSettingsState, drawState, 1840);
OFFSET_ASSERT(cmpConfigSettingsState, unk72d, 1841);
OFFSET_ASSERT(cmpConfigSettingsState, pDrawTask, 2056);
OFFSET_ASSERT(cmpConfigSettingsState, pMsgTask, 2064);
OFFSET_ASSERT(cmpConfigSettingsState, pOtherTask, 2072);
OFFSET_ASSERT(cmpConfigSettingsState, taskFlags, 2080);
OFFSET_ASSERT(cmpConfigSettingsState, unk820, 2088);
OFFSET_ASSERT(cmpConfigSettingsState, unk824, 2092);
OFFSET_ASSERT(cmpConfigSettingsState, unk826, 2094);
OFFSET_ASSERT(cmpConfigSettingsState, sliderIdx, 2128);
OFFSET_ASSERT(cmpConfigSettingsState, unk852_, 2130);
OFFSET_ASSERT(cmpConfigSettingsState, unk850, 2136);
OFFSET_ASSERT(cmpConfigSettingsState, unk852, 2138);
OFFSET_ASSERT(cmpConfigSettingsState, sliderNext, 2172);
OFFSET_ASSERT(cmpConfigSettingsState, unk87e_, 2174);
OFFSET_ASSERT(cmpConfigSettingsState, unk87c, 2180);
OFFSET_ASSERT(cmpConfigSettingsState, unk87e, 2182);
OFFSET_ASSERT(cmpConfigSettingsState, msgId, 2254);
OFFSET_ASSERT(cmpConfigSettingsState, unk8cf, 2255);
OFFSET_ASSERT(cmpConfigSettingsState, unk8ce, 2262);

/// Size 0x8.
typedef struct cmpConfigSettingsValue_tag
{
    s64 pPlgHandle; ///< 0x0
} cmpConfigSettingsValue;
SIZE_ASSERT(cmpConfigSettingsValue, 8);
OFFSET_ASSERT(cmpConfigSettingsValue, pPlgHandle, 0);

/// Size 0x720.
typedef struct cmpConfigState_tag
{
    u8 unk0[20]; ///< 0x0
    s32 state; ///< 0x14
    u8 unk18[452]; ///< 0x18
    s32 page; ///< 0x1DC
    u8 unk1e0[20]; ///< 0x1E0
    s32 rowCount; ///< 0x1F4
    u8 unk1f8[368]; ///< 0x1F8
    u8 pageTable[64]; ///< 0x368
    u8 isOpen; ///< 0x3A8
    u8 unk3a9[31]; ///< 0x3A9
    u8 pendingFlag; ///< 0x3C8
    u8 prevPending; ///< 0x3C9
    u8 unk3ca[450]; ///< 0x3CA
    s32 gamma; ///< 0x58C
    u8 unk590[28]; ///< 0x590
    s32 settingValue; ///< 0x5AC
    u8 unk5b0[268]; ///< 0x5B0
    s32 animState; ///< 0x6BC
    f32 slideStart; ///< 0x6C0
    s32 zoom; ///< 0x6C4
    s32 rowY; ///< 0x6C8
    s32 rowYPrev; ///< 0x6CC
    s32 rowH; ///< 0x6D0
    s32 listX; ///< 0x6D4
    s32 listXPrev; ///< 0x6D8
    s32 barW; ///< 0x6DC
    s32 barH; ///< 0x6E0
    s32 barHPrev; ///< 0x6E4
    s32 endFrame; ///< 0x6E8
    s32 startFrame; ///< 0x6EC
    s64 dimW; ///< 0x6F0
    u8 unk6f8[4]; ///< 0x6F8
    u8 pad_6fc[4]; ///< 0x6FC
    s64 dimH; ///< 0x700
    s64 dimY; ///< 0x708
    s32 animCount; ///< 0x710
    f32 slideOffset; ///< 0x714
    s32 unk714; ///< 0x718
    u8 pad_71c[4]; ///< 0x71C
} cmpConfigState;
SIZE_ASSERT(cmpConfigState, 1824);
OFFSET_ASSERT(cmpConfigState, unk0, 0);
OFFSET_ASSERT(cmpConfigState, state, 20);
OFFSET_ASSERT(cmpConfigState, unk18, 24);
OFFSET_ASSERT(cmpConfigState, page, 476);
OFFSET_ASSERT(cmpConfigState, unk1e0, 480);
OFFSET_ASSERT(cmpConfigState, rowCount, 500);
OFFSET_ASSERT(cmpConfigState, unk1f8, 504);
OFFSET_ASSERT(cmpConfigState, pageTable, 872);
OFFSET_ASSERT(cmpConfigState, isOpen, 936);
OFFSET_ASSERT(cmpConfigState, unk3a9, 937);
OFFSET_ASSERT(cmpConfigState, pendingFlag, 968);
OFFSET_ASSERT(cmpConfigState, prevPending, 969);
OFFSET_ASSERT(cmpConfigState, unk3ca, 970);
OFFSET_ASSERT(cmpConfigState, gamma, 1420);
OFFSET_ASSERT(cmpConfigState, unk590, 1424);
OFFSET_ASSERT(cmpConfigState, settingValue, 1452);
OFFSET_ASSERT(cmpConfigState, unk5b0, 1456);
OFFSET_ASSERT(cmpConfigState, animState, 1724);
OFFSET_ASSERT(cmpConfigState, slideStart, 1728);
OFFSET_ASSERT(cmpConfigState, zoom, 1732);
OFFSET_ASSERT(cmpConfigState, rowY, 1736);
OFFSET_ASSERT(cmpConfigState, rowYPrev, 1740);
OFFSET_ASSERT(cmpConfigState, rowH, 1744);
OFFSET_ASSERT(cmpConfigState, listX, 1748);
OFFSET_ASSERT(cmpConfigState, listXPrev, 1752);
OFFSET_ASSERT(cmpConfigState, barW, 1756);
OFFSET_ASSERT(cmpConfigState, barH, 1760);
OFFSET_ASSERT(cmpConfigState, barHPrev, 1764);
OFFSET_ASSERT(cmpConfigState, endFrame, 1768);
OFFSET_ASSERT(cmpConfigState, startFrame, 1772);
OFFSET_ASSERT(cmpConfigState, dimW, 1776);
OFFSET_ASSERT(cmpConfigState, unk6f8, 1784);
OFFSET_ASSERT(cmpConfigState, dimH, 1792);
OFFSET_ASSERT(cmpConfigState, dimY, 1800);
OFFSET_ASSERT(cmpConfigState, animCount, 1808);
OFFSET_ASSERT(cmpConfigState, slideOffset, 1812);
OFFSET_ASSERT(cmpConfigState, unk714, 1816);

/// Size 0xB0.
typedef struct cmpConfigSystemMenuWork_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pOwner; ///< 0x8
    u8 unk10[40]; ///< 0x10
    fldMenuCallbackSet callbackSet; ///< 0x38
    u8 flags; ///< 0x80
    u8 unk81[7]; ///< 0x81
    s64 pRefObj; ///< 0x88
    s64 pListTask; ///< 0x90
    s64 pPanel; ///< 0x98
    u8 unka0[8]; ///< 0xA0
    s64 pDisplayMenu; ///< 0xA8
} cmpConfigSystemMenuWork;
SIZE_ASSERT(cmpConfigSystemMenuWork, 176);
OFFSET_ASSERT(cmpConfigSystemMenuWork, unk0, 0);
OFFSET_ASSERT(cmpConfigSystemMenuWork, pOwner, 8);
OFFSET_ASSERT(cmpConfigSystemMenuWork, unk10, 16);
OFFSET_ASSERT(cmpConfigSystemMenuWork, callbackSet, 56);
OFFSET_ASSERT(cmpConfigSystemMenuWork, flags, 128);
OFFSET_ASSERT(cmpConfigSystemMenuWork, unk81, 129);
OFFSET_ASSERT(cmpConfigSystemMenuWork, pRefObj, 136);
OFFSET_ASSERT(cmpConfigSystemMenuWork, pListTask, 144);
OFFSET_ASSERT(cmpConfigSystemMenuWork, pPanel, 152);
OFFSET_ASSERT(cmpConfigSystemMenuWork, unka0, 160);
OFFSET_ASSERT(cmpConfigSystemMenuWork, pDisplayMenu, 168);

/// Size 0x260.
typedef struct cmpConfigTitleLightWork_tag
{
    u8 unk0[56]; ///< 0x0
    fldMenuCallbackSet callbackSet; ///< 0x38
    u8 flags; ///< 0x80
    u8 unk81[7]; ///< 0x81
    s64 pTaskWork; ///< 0x88
    u8 unk90[408]; ///< 0x90
    s64 pButton; ///< 0x228
    s64 pListTaskState; ///< 0x230
    u8 unk238[8]; ///< 0x238
    s64 pScrollBar; ///< 0x240
    u8 unk248[4]; ///< 0x248
    f32 scrollValue; ///< 0x24C
    u8 isDirty; ///< 0x250
    u8 unk251[7]; ///< 0x251
    s64 lightParam; ///< 0x258
} cmpConfigTitleLightWork;
SIZE_ASSERT(cmpConfigTitleLightWork, 608);
OFFSET_ASSERT(cmpConfigTitleLightWork, unk0, 0);
OFFSET_ASSERT(cmpConfigTitleLightWork, callbackSet, 56);
OFFSET_ASSERT(cmpConfigTitleLightWork, flags, 128);
OFFSET_ASSERT(cmpConfigTitleLightWork, unk81, 129);
OFFSET_ASSERT(cmpConfigTitleLightWork, pTaskWork, 136);
OFFSET_ASSERT(cmpConfigTitleLightWork, unk90, 144);
OFFSET_ASSERT(cmpConfigTitleLightWork, pButton, 552);
OFFSET_ASSERT(cmpConfigTitleLightWork, pListTaskState, 560);
OFFSET_ASSERT(cmpConfigTitleLightWork, unk238, 568);
OFFSET_ASSERT(cmpConfigTitleLightWork, pScrollBar, 576);
OFFSET_ASSERT(cmpConfigTitleLightWork, unk248, 584);
OFFSET_ASSERT(cmpConfigTitleLightWork, scrollValue, 588);
OFFSET_ASSERT(cmpConfigTitleLightWork, isDirty, 592);
OFFSET_ASSERT(cmpConfigTitleLightWork, unk251, 593);
OFFSET_ASSERT(cmpConfigTitleLightWork, lightParam, 600);

#ifdef __cplusplus
/// Size 0x8.
class cmpDetailMenuCallbackOwner_tag
{
public:
    virtual ~cmpDetailMenuCallbackOwner_tag();
};
SIZE_ASSERT(cmpDetailMenuCallbackOwner, 8);
#endif

/// Size 0x10.
typedef struct cmpDetailMenuEntryNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 callback; ///< 0x8
} cmpDetailMenuEntryNode;
SIZE_ASSERT(cmpDetailMenuEntryNode, 16);
OFFSET_ASSERT(cmpDetailMenuEntryNode, unk0, 0);
OFFSET_ASSERT(cmpDetailMenuEntryNode, callback, 8);

/// Size 0x8.
typedef struct cmpDetailMenuEntryRef_tag
{
    cmpDetailMenuEntryNode *pNode; ///< 0x0
} cmpDetailMenuEntryRef;
SIZE_ASSERT(cmpDetailMenuEntryRef, 8);
OFFSET_ASSERT(cmpDetailMenuEntryRef, pNode, 0);

/// Size 0x20.
typedef struct cmpDetailMenuEntry_tag
{
    u8 unk0[24]; ///< 0x0
    s64 handler; ///< 0x18
} cmpDetailMenuEntry;
SIZE_ASSERT(cmpDetailMenuEntry, 32);
OFFSET_ASSERT(cmpDetailMenuEntry, unk0, 0);
OFFSET_ASSERT(cmpDetailMenuEntry, handler, 24);

/// Size 0x8.
typedef struct cmpDetailMenuOwner_tag
{
    cmpDetailMenuEntry *pEntry; ///< 0x0
} cmpDetailMenuOwner;
SIZE_ASSERT(cmpDetailMenuOwner, 8);
OFFSET_ASSERT(cmpDetailMenuOwner, pEntry, 0);

/// Size 0x8D0.
typedef struct cmpDetailMenuState_tag
{
    u8 unk0[20]; ///< 0x0
    s32 state; ///< 0x14
    u8 unk18[2228]; ///< 0x18
    s16 taskId; ///< 0x8CC
    u8 cursor; ///< 0x8CE
    u8 pad_8cf[1]; ///< 0x8CF
} cmpDetailMenuState;
SIZE_ASSERT(cmpDetailMenuState, 2256);
OFFSET_ASSERT(cmpDetailMenuState, unk0, 0);
OFFSET_ASSERT(cmpDetailMenuState, state, 20);
OFFSET_ASSERT(cmpDetailMenuState, unk18, 24);
OFFSET_ASSERT(cmpDetailMenuState, taskId, 2252);
OFFSET_ASSERT(cmpDetailMenuState, cursor, 2254);

/// Size 0xB0.
typedef struct cmpDetailMenu_tag
{
    s64 vtbl; ///< 0x0
    cmpDetailMenuOwner *pOwner; ///< 0x8
    u8 unk10[40]; ///< 0x10
    fldMenuCallbackSet callbackSet; ///< 0x38
    u8 flags; ///< 0x80
    u8 unk81[7]; ///< 0x81
    s64 pRefObj; ///< 0x88
    s64 pListTask; ///< 0x90
    u8 unk98[8]; ///< 0x98
    cmpDetailMenuEntryRef *pEntryRef; ///< 0xA0
    cmpDetailMenuState *pState; ///< 0xA8
} cmpDetailMenu;
SIZE_ASSERT(cmpDetailMenu, 176);
OFFSET_ASSERT(cmpDetailMenu, vtbl, 0);
OFFSET_ASSERT(cmpDetailMenu, pOwner, 8);
OFFSET_ASSERT(cmpDetailMenu, unk10, 16);
OFFSET_ASSERT(cmpDetailMenu, callbackSet, 56);
OFFSET_ASSERT(cmpDetailMenu, flags, 128);
OFFSET_ASSERT(cmpDetailMenu, unk81, 129);
OFFSET_ASSERT(cmpDetailMenu, pRefObj, 136);
OFFSET_ASSERT(cmpDetailMenu, pListTask, 144);
OFFSET_ASSERT(cmpDetailMenu, unk98, 152);
OFFSET_ASSERT(cmpDetailMenu, pEntryRef, 160);
OFFSET_ASSERT(cmpDetailMenu, pState, 168);

/// Size 0x1C.
typedef struct cmpDetailPageAltWork_tag
{
    u8 unk0[8]; ///< 0x0
    f32 posX; ///< 0x8
    f32 posY; ///< 0xC
    f32 posZ; ///< 0x10
    s32 state; ///< 0x14
    u8 isVisible; ///< 0x18
    u8 pad_19[3]; ///< 0x19
} cmpDetailPageAltWork;
SIZE_ASSERT(cmpDetailPageAltWork, 28);
OFFSET_ASSERT(cmpDetailPageAltWork, unk0, 0);
OFFSET_ASSERT(cmpDetailPageAltWork, posX, 8);
OFFSET_ASSERT(cmpDetailPageAltWork, posY, 12);
OFFSET_ASSERT(cmpDetailPageAltWork, posZ, 16);
OFFSET_ASSERT(cmpDetailPageAltWork, state, 20);
OFFSET_ASSERT(cmpDetailPageAltWork, isVisible, 24);

/// Size 0x4.
typedef struct cmpDetailPageEvent_tag
{
    s32 event; ///< 0x0
} cmpDetailPageEvent;
SIZE_ASSERT(cmpDetailPageEvent, 4);
OFFSET_ASSERT(cmpDetailPageEvent, event, 0);

/// Size 0x88.
typedef struct cmpDetailPageTexture_tag
{
    u8 unk0[128]; ///< 0x0
    gfdTexture *pTexture; ///< 0x80
} cmpDetailPageTexture;
SIZE_ASSERT(cmpDetailPageTexture, 136);
OFFSET_ASSERT(cmpDetailPageTexture, unk0, 0);
OFFSET_ASSERT(cmpDetailPageTexture, pTexture, 128);

/// Size 0xA0.
typedef struct cmpDetailPageUpdateWork_tag
{
    u8 unk0[56]; ///< 0x0
    fldMenuCallbackSet callbackSet; ///< 0x38
    s64 pDetail; ///< 0x80
    u8 unk88[8]; ///< 0x88
    s64 pPanelView; ///< 0x90
    u8 updateFlags; ///< 0x98
    u8 unk99[7]; ///< 0x99
} cmpDetailPageUpdateWork;
SIZE_ASSERT(cmpDetailPageUpdateWork, 160);
OFFSET_ASSERT(cmpDetailPageUpdateWork, unk0, 0);
OFFSET_ASSERT(cmpDetailPageUpdateWork, callbackSet, 56);
OFFSET_ASSERT(cmpDetailPageUpdateWork, pDetail, 128);
OFFSET_ASSERT(cmpDetailPageUpdateWork, unk88, 136);
OFFSET_ASSERT(cmpDetailPageUpdateWork, pPanelView, 144);
OFFSET_ASSERT(cmpDetailPageUpdateWork, updateFlags, 152);
OFFSET_ASSERT(cmpDetailPageUpdateWork, unk99, 153);

/// Size 0x20.
typedef struct cmpDetailPageWork_tag
{
    s64 pListWork; ///< 0x0
    f32 posX; ///< 0x8
    f32 posY; ///< 0xC
    f32 blend; ///< 0x10
    s32 color; ///< 0x14
    u8 flags; ///< 0x18
    u8 pad_19[7]; ///< 0x19
} cmpDetailPageWork;
SIZE_ASSERT(cmpDetailPageWork, 32);
OFFSET_ASSERT(cmpDetailPageWork, pListWork, 0);
OFFSET_ASSERT(cmpDetailPageWork, posX, 8);
OFFSET_ASSERT(cmpDetailPageWork, posY, 12);
OFFSET_ASSERT(cmpDetailPageWork, blend, 16);
OFFSET_ASSERT(cmpDetailPageWork, color, 20);
OFFSET_ASSERT(cmpDetailPageWork, flags, 24);

/// Size 0x18.
typedef struct cmpDetailSubWork_tag
{
    s32 posIdx; ///< 0x0
    f32 detailFlags; ///< 0x4
    f32 blend; ///< 0x8
    u8 unkc[8]; ///< 0xC
    s32 state; ///< 0x14
} cmpDetailSubWork;
SIZE_ASSERT(cmpDetailSubWork, 24);
OFFSET_ASSERT(cmpDetailSubWork, posIdx, 0);
OFFSET_ASSERT(cmpDetailSubWork, detailFlags, 4);
OFFSET_ASSERT(cmpDetailSubWork, blend, 8);
OFFSET_ASSERT(cmpDetailSubWork, unkc, 12);
OFFSET_ASSERT(cmpDetailSubWork, state, 20);

/// Size 0xB0.
typedef struct cmpDetailWork_tag
{
    u8 unk0[4]; ///< 0x0
    u8 itemActiveFlags[124]; ///< 0x4
    u8 flags; ///< 0x80
    u8 unk81[39]; ///< 0x81
    cmpDetailSubWork *pSub; ///< 0xA8
} cmpDetailWork;
SIZE_ASSERT(cmpDetailWork, 176);
OFFSET_ASSERT(cmpDetailWork, unk0, 0);
OFFSET_ASSERT(cmpDetailWork, itemActiveFlags, 4);
OFFSET_ASSERT(cmpDetailWork, flags, 128);
OFFSET_ASSERT(cmpDetailWork, unk81, 129);
OFFSET_ASSERT(cmpDetailWork, pSub, 168);

/// Size 0x10.
typedef struct cmpDisplayLimit_tag
{
    s32 limits[2]; ///< 0x0
    s32 limitNum; ///< 0x8
    s32 enabled; ///< 0xC
} cmpDisplayLimit;
SIZE_ASSERT(cmpDisplayLimit, 16);
OFFSET_ASSERT(cmpDisplayLimit, limits, 0);
OFFSET_ASSERT(cmpDisplayLimit, limitNum, 8);
OFFSET_ASSERT(cmpDisplayLimit, enabled, 12);

/// Size 0x10.
typedef struct cmpEffect_tag
{
    f32 timer; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 flags; ///< 0xC
} cmpEffect;
SIZE_ASSERT(cmpEffect, 16);
OFFSET_ASSERT(cmpEffect, timer, 0);
OFFSET_ASSERT(cmpEffect, unk4, 4);
OFFSET_ASSERT(cmpEffect, flags, 12);

/// Size 0x9968.
typedef struct cmpEntryState_tag
{
    u8 unk0[38080]; ///< 0x0
    s64 pEntryList; ///< 0x94C0
    u8 unk94c8[1176]; ///< 0x94C8
    s64 pCurrent; ///< 0x9960
} cmpEntryState;
SIZE_ASSERT(cmpEntryState, 39272);
OFFSET_ASSERT(cmpEntryState, unk0, 0);
OFFSET_ASSERT(cmpEntryState, pEntryList, 38080);
OFFSET_ASSERT(cmpEntryState, unk94c8, 38088);
OFFSET_ASSERT(cmpEntryState, pCurrent, 39264);

/// Size 0x720.
typedef struct cmpInitState_tag
{
    u8 unk0[1812]; ///< 0x0
    s16 flags; ///< 0x714
    u8 unk716[2]; ///< 0x716
    s32 initTimer; ///< 0x718
    u8 initDone; ///< 0x71C
    u8 pad_71d[3]; ///< 0x71D
} cmpInitState;
SIZE_ASSERT(cmpInitState, 1824);
OFFSET_ASSERT(cmpInitState, unk0, 0);
OFFSET_ASSERT(cmpInitState, flags, 1812);
OFFSET_ASSERT(cmpInitState, unk716, 1814);
OFFSET_ASSERT(cmpInitState, initTimer, 1816);
OFFSET_ASSERT(cmpInitState, initDone, 1820);

/// Size 0xC4.
typedef struct cmpInputConfigSource_tag
{
    u8 unk0[192]; ///< 0x0
    s32 kind; ///< 0xC0
} cmpInputConfigSource;
SIZE_ASSERT(cmpInputConfigSource, 196);
OFFSET_ASSERT(cmpInputConfigSource, unk0, 0);
OFFSET_ASSERT(cmpInputConfigSource, kind, 192);

/// Size 0x4.
typedef struct cmpInputEvent_tag
{
    s32 state; ///< 0x0
} cmpInputEvent;
SIZE_ASSERT(cmpInputEvent, 4);
OFFSET_ASSERT(cmpInputEvent, state, 0);

/// Size 0x11.
typedef struct cmpInputMenuButton_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpInputMenuButton;
SIZE_ASSERT(cmpInputMenuButton, 17);
OFFSET_ASSERT(cmpInputMenuButton, unk0, 0);
OFFSET_ASSERT(cmpInputMenuButton, unk10, 16);

/// Size 0x11.
typedef struct cmpInputMenuChoice_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpInputMenuChoice;
SIZE_ASSERT(cmpInputMenuChoice, 17);
OFFSET_ASSERT(cmpInputMenuChoice, unk0, 0);
OFFSET_ASSERT(cmpInputMenuChoice, unk10, 16);

/// Size 0x11.
typedef struct cmpInputMenuEntry_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpInputMenuEntry;
SIZE_ASSERT(cmpInputMenuEntry, 17);
OFFSET_ASSERT(cmpInputMenuEntry, unk0, 0);
OFFSET_ASSERT(cmpInputMenuEntry, unk10, 16);

/// Size 0x11.
typedef struct cmpInputMenuField_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpInputMenuField;
SIZE_ASSERT(cmpInputMenuField, 17);
OFFSET_ASSERT(cmpInputMenuField, unk0, 0);
OFFSET_ASSERT(cmpInputMenuField, unk10, 16);

/// Size 0x11.
typedef struct cmpInputMenuOption_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpInputMenuOption;
SIZE_ASSERT(cmpInputMenuOption, 17);
OFFSET_ASSERT(cmpInputMenuOption, unk0, 0);
OFFSET_ASSERT(cmpInputMenuOption, unk10, 16);

/// Size 0x11.
typedef struct cmpInputMenuPick_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpInputMenuPick;
SIZE_ASSERT(cmpInputMenuPick, 17);
OFFSET_ASSERT(cmpInputMenuPick, unk0, 0);
OFFSET_ASSERT(cmpInputMenuPick, unk10, 16);

/// Size 0x11.
typedef struct cmpInputMenuRow_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpInputMenuRow;
SIZE_ASSERT(cmpInputMenuRow, 17);
OFFSET_ASSERT(cmpInputMenuRow, unk0, 0);
OFFSET_ASSERT(cmpInputMenuRow, unk10, 16);

/// Size 0x11.
typedef struct cmpInputMenuSlot_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpInputMenuSlot;
SIZE_ASSERT(cmpInputMenuSlot, 17);
OFFSET_ASSERT(cmpInputMenuSlot, unk0, 0);
OFFSET_ASSERT(cmpInputMenuSlot, unk10, 16);

/// Size 0x190.
typedef struct cmpInputMenu_tag
{
    u8 unk0[88]; ///< 0x0
    u32 flags; ///< 0x58
    s32 cursor; ///< 0x5C
    u8 unk60[80]; ///< 0x60
    cmpInputMenuEntry *pEntry; ///< 0xB0
    cmpInputMenuChoice *pChoice; ///< 0xB8
    cmpInputMenuOption *pOption; ///< 0xC0
    cmpInputMenuRow *pRow; ///< 0xC8
    cmpInputMenuSlot *pSlot; ///< 0xD0
    cmpInputMenuField *pField; ///< 0xD8
    cmpInputMenuButton *pButton; ///< 0xE0
    cmpInputMenuPick *pPick; ///< 0xE8
    u8 unkf0[144]; ///< 0xF0
    s64 pRoot; ///< 0x180
    s64 pSubMenu; ///< 0x188
} cmpInputMenu;
SIZE_ASSERT(cmpInputMenu, 400);
OFFSET_ASSERT(cmpInputMenu, unk0, 0);
OFFSET_ASSERT(cmpInputMenu, flags, 88);
OFFSET_ASSERT(cmpInputMenu, cursor, 92);
OFFSET_ASSERT(cmpInputMenu, unk60, 96);
OFFSET_ASSERT(cmpInputMenu, pEntry, 176);
OFFSET_ASSERT(cmpInputMenu, pChoice, 184);
OFFSET_ASSERT(cmpInputMenu, pOption, 192);
OFFSET_ASSERT(cmpInputMenu, pRow, 200);
OFFSET_ASSERT(cmpInputMenu, pSlot, 208);
OFFSET_ASSERT(cmpInputMenu, pField, 216);
OFFSET_ASSERT(cmpInputMenu, pButton, 224);
OFFSET_ASSERT(cmpInputMenu, pPick, 232);
OFFSET_ASSERT(cmpInputMenu, unkf0, 240);
OFFSET_ASSERT(cmpInputMenu, pRoot, 384);
OFFSET_ASSERT(cmpInputMenu, pSubMenu, 392);

/// Size 0x18.
typedef struct cmpKeyConfigMenuHandlerEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pMenu; ///< 0x10
} cmpKeyConfigMenuHandlerEntry;
SIZE_ASSERT(cmpKeyConfigMenuHandlerEntry, 24);
OFFSET_ASSERT(cmpKeyConfigMenuHandlerEntry, unk0, 0);
OFFSET_ASSERT(cmpKeyConfigMenuHandlerEntry, pMenu, 16);

/// Size 0x8.
typedef struct cmpKeyConfigMenuHandler_tag
{
    cmpKeyConfigMenuHandlerEntry *pVtbl; ///< 0x0
} cmpKeyConfigMenuHandler;
SIZE_ASSERT(cmpKeyConfigMenuHandler, 8);
OFFSET_ASSERT(cmpKeyConfigMenuHandler, pVtbl, 0);

/// Size 0x28.
typedef struct cmpKeyConfigMenu_tag
{
    u8 unk0[8]; ///< 0x0
    cmpKeyConfigMenuHandler *pAllocator; ///< 0x8
#ifdef __cplusplus
    gameSlotPool menuPool; ///< 0x10
#else
    u8 menuPool[8]; ///< 0x10
#endif
    u8 unk18[4]; ///< 0x18
    f32 posX; ///< 0x1C
    f32 posY; ///< 0x20
    u8 pad_24[4]; ///< 0x24
} cmpKeyConfigMenu;
SIZE_ASSERT(cmpKeyConfigMenu, 40);
OFFSET_ASSERT(cmpKeyConfigMenu, unk0, 0);
OFFSET_ASSERT(cmpKeyConfigMenu, pAllocator, 8);
OFFSET_ASSERT(cmpKeyConfigMenu, menuPool, 16);
OFFSET_ASSERT(cmpKeyConfigMenu, unk18, 24);
OFFSET_ASSERT(cmpKeyConfigMenu, posX, 28);
OFFSET_ASSERT(cmpKeyConfigMenu, posY, 32);

/// Size 0x14.
typedef struct cmpLatch_tag
{
    u8 unk0[16]; ///< 0x0
    s32 taken; ///< 0x10
} cmpLatch;
SIZE_ASSERT(cmpLatch, 20);
OFFSET_ASSERT(cmpLatch, unk0, 0);
OFFSET_ASSERT(cmpLatch, taken, 16);

#ifdef __cplusplus
/// Size 0x8.
class cmpListMenuHead_tag
{
public:
    virtual ~cmpListMenuHead_tag();
};
SIZE_ASSERT(cmpListMenuHead, 8);
#endif

/// Size 0x730.
typedef struct cmpListWork_tag
{
    u8 unk0[4]; ///< 0x0
    f32 posX; ///< 0x4
    f32 posY; ///< 0x8
    u8 unkc[8]; ///< 0xC
    s32 state; ///< 0x14
    s32 phase; ///< 0x18
    s32 workFlags; ///< 0x1C
    s16 detailIds[20]; ///< 0x20
    s32 scroll; ///< 0x48
    u8 unk4c[400]; ///< 0x4C
    s32 shiftMode; ///< 0x1DC
    u8 unk1e0[24]; ///< 0x1E0
    s32 numRows; ///< 0x1F8
    s32 spriteId; ///< 0x1FC
    u8 unk200[8]; ///< 0x200
    u8 unk208; ///< 0x208
    u8 unk209[15]; ///< 0x209
    f32 unk218; ///< 0x218
    u8 unk21c[8]; ///< 0x21C
    f32 unk224; ///< 0x224
    u8 unk228[12]; ///< 0x228
    u8 unk234; ///< 0x234
    u8 unk235[15]; ///< 0x235
    f32 unk244; ///< 0x244
    u8 unk248[8]; ///< 0x248
    f32 unk250; ///< 0x250
    u8 unk254[12]; ///< 0x254
    u8 unk260; ///< 0x260
    u8 unk261[15]; ///< 0x261
    f32 unk270; ///< 0x270
    u8 unk274[8]; ///< 0x274
    f32 unk27c; ///< 0x27C
    u8 unk280[12]; ///< 0x280
    u8 unk28c; ///< 0x28C
    u8 unk28d[15]; ///< 0x28D
    f32 unk29c; ///< 0x29C
    u8 unk2a0[8]; ///< 0x2A0
    f32 unk2a8; ///< 0x2A8
    u8 unk2ac[12]; ///< 0x2AC
    u8 unk2b8; ///< 0x2B8
    u8 unk2b9[15]; ///< 0x2B9
    f32 unk2c8; ///< 0x2C8
    u8 unk2cc[8]; ///< 0x2CC
    f32 unk2d4; ///< 0x2D4
    u8 unk2d8[12]; ///< 0x2D8
    u8 unk2e4; ///< 0x2E4
    u8 unk2e5[15]; ///< 0x2E5
    f32 unk2f4; ///< 0x2F4
    u8 unk2f8[8]; ///< 0x2F8
    f32 unk300; ///< 0x300
    u8 unk304[12]; ///< 0x304
    u8 unk310; ///< 0x310
    u8 unk311[15]; ///< 0x311
    f32 unk320; ///< 0x320
    u8 unk324[8]; ///< 0x324
    f32 unk32c; ///< 0x32C
    u8 unk330[12]; ///< 0x330
    u8 unk33c; ///< 0x33C
    u8 unk33d[15]; ///< 0x33D
    f32 unk34c; ///< 0x34C
    u8 unk350[8]; ///< 0x350
    f32 unk358; ///< 0x358
    u8 unk35c[12]; ///< 0x35C
    u8 rowData[64]; ///< 0x368
    u8 enabled; ///< 0x3A8
    u8 unk3a9[415]; ///< 0x3A9
    u8 hasScroll; ///< 0x548
    u8 unk549[159]; ///< 0x549
    f32 offsetX; ///< 0x5E8
    f32 offsetY; ///< 0x5EC
    s32 quadParam; ///< 0x5F0
    f32 unk5f4; ///< 0x5F4
    u8 unk5f8[160]; ///< 0x5F8
    s32 unk698; ///< 0x698
    s32 unk69c; ///< 0x69C
    f32 unk6a0; ///< 0x6A0
    f32 unk6a4; ///< 0x6A4
    f32 unk6a8; ///< 0x6A8
    u8 unk6ac[12]; ///< 0x6AC
    f32 angle; ///< 0x6B8
    u8 unk6bc[12]; ///< 0x6BC
    f32 unk6c8; ///< 0x6C8
    u8 unk6cc[8]; ///< 0x6CC
    f32 unk6d4; ///< 0x6D4
    u8 unk6d8[8]; ///< 0x6D8
    f32 unk6e0; ///< 0x6E0
    u8 unk6e4[20]; ///< 0x6E4
    f32 unk6f8; ///< 0x6F8
    u8 unk6fc[20]; ///< 0x6FC
    f32 unk710; ///< 0x710
    u8 unk714[12]; ///< 0x714
    f32 unk720; ///< 0x720
    u8 flags; ///< 0x724
    u8 unk725[3]; ///< 0x725
    f32 timer; ///< 0x728
    u8 alpha; ///< 0x72C
    u8 pad_72d[3]; ///< 0x72D
} cmpListWork;
SIZE_ASSERT(cmpListWork, 1840);
OFFSET_ASSERT(cmpListWork, unk0, 0);
OFFSET_ASSERT(cmpListWork, posX, 4);
OFFSET_ASSERT(cmpListWork, posY, 8);
OFFSET_ASSERT(cmpListWork, unkc, 12);
OFFSET_ASSERT(cmpListWork, state, 20);
OFFSET_ASSERT(cmpListWork, phase, 24);
OFFSET_ASSERT(cmpListWork, workFlags, 28);
OFFSET_ASSERT(cmpListWork, detailIds, 32);
OFFSET_ASSERT(cmpListWork, scroll, 72);
OFFSET_ASSERT(cmpListWork, unk4c, 76);
OFFSET_ASSERT(cmpListWork, shiftMode, 476);
OFFSET_ASSERT(cmpListWork, unk1e0, 480);
OFFSET_ASSERT(cmpListWork, numRows, 504);
OFFSET_ASSERT(cmpListWork, spriteId, 508);
OFFSET_ASSERT(cmpListWork, unk200, 512);
OFFSET_ASSERT(cmpListWork, unk208, 520);
OFFSET_ASSERT(cmpListWork, unk209, 521);
OFFSET_ASSERT(cmpListWork, unk218, 536);
OFFSET_ASSERT(cmpListWork, unk21c, 540);
OFFSET_ASSERT(cmpListWork, unk224, 548);
OFFSET_ASSERT(cmpListWork, unk228, 552);
OFFSET_ASSERT(cmpListWork, unk234, 564);
OFFSET_ASSERT(cmpListWork, unk235, 565);
OFFSET_ASSERT(cmpListWork, unk244, 580);
OFFSET_ASSERT(cmpListWork, unk248, 584);
OFFSET_ASSERT(cmpListWork, unk250, 592);
OFFSET_ASSERT(cmpListWork, unk254, 596);
OFFSET_ASSERT(cmpListWork, unk260, 608);
OFFSET_ASSERT(cmpListWork, unk261, 609);
OFFSET_ASSERT(cmpListWork, unk270, 624);
OFFSET_ASSERT(cmpListWork, unk274, 628);
OFFSET_ASSERT(cmpListWork, unk27c, 636);
OFFSET_ASSERT(cmpListWork, unk280, 640);
OFFSET_ASSERT(cmpListWork, unk28c, 652);
OFFSET_ASSERT(cmpListWork, unk28d, 653);
OFFSET_ASSERT(cmpListWork, unk29c, 668);
OFFSET_ASSERT(cmpListWork, unk2a0, 672);
OFFSET_ASSERT(cmpListWork, unk2a8, 680);
OFFSET_ASSERT(cmpListWork, unk2ac, 684);
OFFSET_ASSERT(cmpListWork, unk2b8, 696);
OFFSET_ASSERT(cmpListWork, unk2b9, 697);
OFFSET_ASSERT(cmpListWork, unk2c8, 712);
OFFSET_ASSERT(cmpListWork, unk2cc, 716);
OFFSET_ASSERT(cmpListWork, unk2d4, 724);
OFFSET_ASSERT(cmpListWork, unk2d8, 728);
OFFSET_ASSERT(cmpListWork, unk2e4, 740);
OFFSET_ASSERT(cmpListWork, unk2e5, 741);
OFFSET_ASSERT(cmpListWork, unk2f4, 756);
OFFSET_ASSERT(cmpListWork, unk2f8, 760);
OFFSET_ASSERT(cmpListWork, unk300, 768);
OFFSET_ASSERT(cmpListWork, unk304, 772);
OFFSET_ASSERT(cmpListWork, unk310, 784);
OFFSET_ASSERT(cmpListWork, unk311, 785);
OFFSET_ASSERT(cmpListWork, unk320, 800);
OFFSET_ASSERT(cmpListWork, unk324, 804);
OFFSET_ASSERT(cmpListWork, unk32c, 812);
OFFSET_ASSERT(cmpListWork, unk330, 816);
OFFSET_ASSERT(cmpListWork, unk33c, 828);
OFFSET_ASSERT(cmpListWork, unk33d, 829);
OFFSET_ASSERT(cmpListWork, unk34c, 844);
OFFSET_ASSERT(cmpListWork, unk350, 848);
OFFSET_ASSERT(cmpListWork, unk358, 856);
OFFSET_ASSERT(cmpListWork, unk35c, 860);
OFFSET_ASSERT(cmpListWork, rowData, 872);
OFFSET_ASSERT(cmpListWork, enabled, 936);
OFFSET_ASSERT(cmpListWork, unk3a9, 937);
OFFSET_ASSERT(cmpListWork, hasScroll, 1352);
OFFSET_ASSERT(cmpListWork, unk549, 1353);
OFFSET_ASSERT(cmpListWork, offsetX, 1512);
OFFSET_ASSERT(cmpListWork, offsetY, 1516);
OFFSET_ASSERT(cmpListWork, quadParam, 1520);
OFFSET_ASSERT(cmpListWork, unk5f4, 1524);
OFFSET_ASSERT(cmpListWork, unk5f8, 1528);
OFFSET_ASSERT(cmpListWork, unk698, 1688);
OFFSET_ASSERT(cmpListWork, unk69c, 1692);
OFFSET_ASSERT(cmpListWork, unk6a0, 1696);
OFFSET_ASSERT(cmpListWork, unk6a4, 1700);
OFFSET_ASSERT(cmpListWork, unk6a8, 1704);
OFFSET_ASSERT(cmpListWork, unk6ac, 1708);
OFFSET_ASSERT(cmpListWork, angle, 1720);
OFFSET_ASSERT(cmpListWork, unk6bc, 1724);
OFFSET_ASSERT(cmpListWork, unk6c8, 1736);
OFFSET_ASSERT(cmpListWork, unk6cc, 1740);
OFFSET_ASSERT(cmpListWork, unk6d4, 1748);
OFFSET_ASSERT(cmpListWork, unk6d8, 1752);
OFFSET_ASSERT(cmpListWork, unk6e0, 1760);
OFFSET_ASSERT(cmpListWork, unk6e4, 1764);
OFFSET_ASSERT(cmpListWork, unk6f8, 1784);
OFFSET_ASSERT(cmpListWork, unk6fc, 1788);
OFFSET_ASSERT(cmpListWork, unk710, 1808);
OFFSET_ASSERT(cmpListWork, unk714, 1812);
OFFSET_ASSERT(cmpListWork, unk720, 1824);
OFFSET_ASSERT(cmpListWork, flags, 1828);
OFFSET_ASSERT(cmpListWork, unk725, 1829);
OFFSET_ASSERT(cmpListWork, timer, 1832);
OFFSET_ASSERT(cmpListWork, alpha, 1836);

/// Size 0x208.
typedef struct cmpMainMenuWork_tag
{
    s64 pVtbl; ///< 0x0
    cmpMenuMainOwner *pOwner; ///< 0x8
    u8 unk10[40]; ///< 0x10
    fldMenuCallbackSet callbackSet; ///< 0x38
    cmpConfigMenuRoot *pConfigRoot; ///< 0x80
    s64 pChild; ///< 0x88
    s64 pParent; ///< 0x90
    u8 flags[4]; ///< 0x98
    u8 pad_9c[4]; ///< 0x9C
    s64 selIndex; ///< 0xA0
    s64 unka4; ///< 0xA8
    u8 unkac[4]; ///< 0xB0
    u8 pad_b4[4]; ///< 0xB4
    void *pUserData; ///< 0xB8
    s64 pIcon; ///< 0xC0
    s64 pLabel; ///< 0xC8
    s64 pCursor; ///< 0xD0
    s64 pFocus; ///< 0xD8
    s64 pPrev; ///< 0xE0
    s64 pSelected; ///< 0xE8
    s64 pHover; ///< 0xF0
    s64 pPress; ///< 0xF8
    s64 pDrag; ///< 0x100
    s64 pTooltip; ///< 0x108
    s64 pPanel; ///< 0x110
    s64 pCaption; ///< 0x118
    s64 pFrame; ///< 0x120
    s64 pBackdrop; ///< 0x128
    s64 pOverlay; ///< 0x130
    s64 pMarker; ///< 0x138
    s64 pBadge; ///< 0x140
    s64 pIndicator; ///< 0x148
    s64 pBorder; ///< 0x150
    s64 pShadow; ///< 0x158
    s64 pHighlight; ///< 0x160
    s64 pGlow; ///< 0x168
    s64 pTrail; ///< 0x170
    s64 pRipple; ///< 0x178
    s64 pRefCounted; ///< 0x180
    s64 pRefHeld; ///< 0x188
    s64 pRefMenu; ///< 0x190
    s64 capacity; ///< 0x198
    s64 bits; ///< 0x1A0
#ifdef __cplusplus
    cmpMenuMainHandle *pHandle; ///< 0x1A8
#else
    void *pHandle; ///< 0x1A8
#endif
    s64 lastId; ///< 0x1B0
    s64 bounds; ///< 0x1B8
    s32 anchorId; ///< 0x1C0
    u8 pad_1c4[4]; ///< 0x1C4
    s64 cursorPos; ///< 0x1C8
    s64 scrollOffset; ///< 0x1D0
    u8 unk1cc[4]; ///< 0x1D8
    u8 pad_1dc[4]; ///< 0x1DC
    s64 pickedIndex; ///< 0x1E0
    s64 pSaved; ///< 0x1E8
    s64 pSavedAlt; ///< 0x1F0
    s64 unk1e8; ///< 0x1F8
    s64 unk1f0; ///< 0x200
} cmpMainMenuWork;
SIZE_ASSERT(cmpMainMenuWork, 520);
OFFSET_ASSERT(cmpMainMenuWork, pVtbl, 0);
OFFSET_ASSERT(cmpMainMenuWork, pOwner, 8);
OFFSET_ASSERT(cmpMainMenuWork, unk10, 16);
OFFSET_ASSERT(cmpMainMenuWork, callbackSet, 56);
OFFSET_ASSERT(cmpMainMenuWork, pConfigRoot, 128);
OFFSET_ASSERT(cmpMainMenuWork, pChild, 136);
OFFSET_ASSERT(cmpMainMenuWork, pParent, 144);
OFFSET_ASSERT(cmpMainMenuWork, flags, 152);
OFFSET_ASSERT(cmpMainMenuWork, selIndex, 160);
OFFSET_ASSERT(cmpMainMenuWork, unka4, 168);
OFFSET_ASSERT(cmpMainMenuWork, unkac, 176);
OFFSET_ASSERT(cmpMainMenuWork, pUserData, 184);
OFFSET_ASSERT(cmpMainMenuWork, pIcon, 192);
OFFSET_ASSERT(cmpMainMenuWork, pLabel, 200);
OFFSET_ASSERT(cmpMainMenuWork, pCursor, 208);
OFFSET_ASSERT(cmpMainMenuWork, pFocus, 216);
OFFSET_ASSERT(cmpMainMenuWork, pPrev, 224);
OFFSET_ASSERT(cmpMainMenuWork, pSelected, 232);
OFFSET_ASSERT(cmpMainMenuWork, pHover, 240);
OFFSET_ASSERT(cmpMainMenuWork, pPress, 248);
OFFSET_ASSERT(cmpMainMenuWork, pDrag, 256);
OFFSET_ASSERT(cmpMainMenuWork, pTooltip, 264);
OFFSET_ASSERT(cmpMainMenuWork, pPanel, 272);
OFFSET_ASSERT(cmpMainMenuWork, pCaption, 280);
OFFSET_ASSERT(cmpMainMenuWork, pFrame, 288);
OFFSET_ASSERT(cmpMainMenuWork, pBackdrop, 296);
OFFSET_ASSERT(cmpMainMenuWork, pOverlay, 304);
OFFSET_ASSERT(cmpMainMenuWork, pMarker, 312);
OFFSET_ASSERT(cmpMainMenuWork, pBadge, 320);
OFFSET_ASSERT(cmpMainMenuWork, pIndicator, 328);
OFFSET_ASSERT(cmpMainMenuWork, pBorder, 336);
OFFSET_ASSERT(cmpMainMenuWork, pShadow, 344);
OFFSET_ASSERT(cmpMainMenuWork, pHighlight, 352);
OFFSET_ASSERT(cmpMainMenuWork, pGlow, 360);
OFFSET_ASSERT(cmpMainMenuWork, pTrail, 368);
OFFSET_ASSERT(cmpMainMenuWork, pRipple, 376);
OFFSET_ASSERT(cmpMainMenuWork, pRefCounted, 384);
OFFSET_ASSERT(cmpMainMenuWork, pRefHeld, 392);
OFFSET_ASSERT(cmpMainMenuWork, pRefMenu, 400);
OFFSET_ASSERT(cmpMainMenuWork, capacity, 408);
OFFSET_ASSERT(cmpMainMenuWork, bits, 416);
OFFSET_ASSERT(cmpMainMenuWork, pHandle, 424);
OFFSET_ASSERT(cmpMainMenuWork, lastId, 432);
OFFSET_ASSERT(cmpMainMenuWork, bounds, 440);
OFFSET_ASSERT(cmpMainMenuWork, anchorId, 448);
OFFSET_ASSERT(cmpMainMenuWork, cursorPos, 456);
OFFSET_ASSERT(cmpMainMenuWork, scrollOffset, 464);
OFFSET_ASSERT(cmpMainMenuWork, unk1cc, 472);
OFFSET_ASSERT(cmpMainMenuWork, pickedIndex, 480);
OFFSET_ASSERT(cmpMainMenuWork, pSaved, 488);
OFFSET_ASSERT(cmpMainMenuWork, pSavedAlt, 496);
OFFSET_ASSERT(cmpMainMenuWork, unk1e8, 504);
OFFSET_ASSERT(cmpMainMenuWork, unk1f0, 512);

/// Size 0x818.
typedef struct cmpMenuHost_tag
{
    u8 unk0[2064]; ///< 0x0
    s64 panelView; ///< 0x810
} cmpMenuHost;
SIZE_ASSERT(cmpMenuHost, 2072);
OFFSET_ASSERT(cmpMenuHost, unk0, 0);
OFFSET_ASSERT(cmpMenuHost, panelView, 2064);

/// Size 0x38.
typedef struct cmpMenuInitParam_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pParent; ///< 0x10
    s32 mode; ///< 0x18
    s32 initValue; ///< 0x1C
    s32 flags; ///< 0x20
    s32 id; ///< 0x24
    s64 param; ///< 0x28
    s64 extra; ///< 0x30
} cmpMenuInitParam;
SIZE_ASSERT(cmpMenuInitParam, 56);
OFFSET_ASSERT(cmpMenuInitParam, unk0, 0);
OFFSET_ASSERT(cmpMenuInitParam, pParent, 16);
OFFSET_ASSERT(cmpMenuInitParam, mode, 24);
OFFSET_ASSERT(cmpMenuInitParam, initValue, 28);
OFFSET_ASSERT(cmpMenuInitParam, flags, 32);
OFFSET_ASSERT(cmpMenuInitParam, id, 36);
OFFSET_ASSERT(cmpMenuInitParam, param, 40);
OFFSET_ASSERT(cmpMenuInitParam, extra, 48);

#ifdef __cplusplus
/// Size 0x8.
class cmpMenuMainCallbackOwner_tag
{
public:
    virtual ~cmpMenuMainCallbackOwner_tag();
};
SIZE_ASSERT(cmpMenuMainCallbackOwner, 8);
#endif

/// Size 0x20.
typedef struct cmpMenuMainEntry_tag
{
    u8 unk0[24]; ///< 0x0
    s64 userData; ///< 0x18
} cmpMenuMainEntry;
SIZE_ASSERT(cmpMenuMainEntry, 32);
OFFSET_ASSERT(cmpMenuMainEntry, unk0, 0);
OFFSET_ASSERT(cmpMenuMainEntry, userData, 24);

#ifdef __cplusplus
/// Size 0x8.
class cmpMenuMainHandle_tag
{
public:
    virtual ~cmpMenuMainHandle_tag();
};
SIZE_ASSERT(cmpMenuMainHandle, 8);
#endif

/// Size 0x8.
typedef struct cmpMenuMainOwner_tag
{
    cmpMenuMainEntry *pEntry; ///< 0x0
} cmpMenuMainOwner;
SIZE_ASSERT(cmpMenuMainOwner, 8);
OFFSET_ASSERT(cmpMenuMainOwner, pEntry, 0);

#ifdef __cplusplus
/// Size 0x8.
class cmpOverlayMenuHead_tag
{
public:
    virtual ~cmpOverlayMenuHead_tag();
};
SIZE_ASSERT(cmpOverlayMenuHead, 8);
#endif

/// Size 0x8.
typedef struct cmpTaskObject_tag
{
    s64 pVtbl; ///< 0x0
} cmpTaskObject;
SIZE_ASSERT(cmpTaskObject, 8);
OFFSET_ASSERT(cmpTaskObject, pVtbl, 0);

/// Size 0x88.
typedef struct cmpOverlayMenuWork_tag
{
    s64 pVtbl; ///< 0x0
    cmpPanelMenuOwner *pOwner; ///< 0x8
    s64 slotPool; ///< 0x10
    s32 cursor; ///< 0x18
    u8 unk1c[8]; ///< 0x1C
    s32 drawOtIndex; ///< 0x24
    u8 unk28[48]; ///< 0x28
    cmpTaskObject taskObj; ///< 0x58
    s64 pSlot; ///< 0x60
    s32 itemId; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
#ifdef __cplusplus
    cmpPanelMenuHandleB *pHandleB; ///< 0x70
#else
    void *pHandleB; ///< 0x70
#endif
    s64 subData; ///< 0x78
    u8 flags; ///< 0x80
    u8 pad_81[7]; ///< 0x81
} cmpOverlayMenuWork;
SIZE_ASSERT(cmpOverlayMenuWork, 136);
OFFSET_ASSERT(cmpOverlayMenuWork, pVtbl, 0);
OFFSET_ASSERT(cmpOverlayMenuWork, pOwner, 8);
OFFSET_ASSERT(cmpOverlayMenuWork, slotPool, 16);
OFFSET_ASSERT(cmpOverlayMenuWork, cursor, 24);
OFFSET_ASSERT(cmpOverlayMenuWork, unk1c, 28);
OFFSET_ASSERT(cmpOverlayMenuWork, drawOtIndex, 36);
OFFSET_ASSERT(cmpOverlayMenuWork, unk28, 40);
OFFSET_ASSERT(cmpOverlayMenuWork, taskObj, 88);
OFFSET_ASSERT(cmpOverlayMenuWork, pSlot, 96);
OFFSET_ASSERT(cmpOverlayMenuWork, itemId, 104);
OFFSET_ASSERT(cmpOverlayMenuWork, unk6c, 108);
OFFSET_ASSERT(cmpOverlayMenuWork, pHandleB, 112);
OFFSET_ASSERT(cmpOverlayMenuWork, subData, 120);
OFFSET_ASSERT(cmpOverlayMenuWork, flags, 128);

#ifdef __cplusplus
/// Size 0x8.
class cmpPanelMenuHandleB_tag
{
public:
    virtual ~cmpPanelMenuHandleB_tag();
};
SIZE_ASSERT(cmpPanelMenuHandleB, 8);
#endif

/// Size 0x20.
typedef struct cmpPanelMenuItem_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pfnAction; ///< 0x18
} cmpPanelMenuItem;
SIZE_ASSERT(cmpPanelMenuItem, 32);
OFFSET_ASSERT(cmpPanelMenuItem, unk0, 0);
OFFSET_ASSERT(cmpPanelMenuItem, pfnAction, 24);

/// Size 0x8.
typedef struct cmpPanelMenuOwner_tag
{
    cmpPanelMenuItem *pItem; ///< 0x0
} cmpPanelMenuOwner;
SIZE_ASSERT(cmpPanelMenuOwner, 8);
OFFSET_ASSERT(cmpPanelMenuOwner, pItem, 0);

/// Size 0x11.
typedef struct cmpRefFirst_tag
{
    u8 unk0[16]; ///< 0x0
    u8 isActive; ///< 0x10
} cmpRefFirst;
SIZE_ASSERT(cmpRefFirst, 17);
OFFSET_ASSERT(cmpRefFirst, unk0, 0);
OFFSET_ASSERT(cmpRefFirst, isActive, 16);

/// Size 0x10.
typedef struct cmpRefPair_tag
{
    cmpRefFirst *pFirst; ///< 0x0
    cmpRefSecond *pSecond; ///< 0x8
} cmpRefPair;
SIZE_ASSERT(cmpRefPair, 16);
OFFSET_ASSERT(cmpRefPair, pFirst, 0);
OFFSET_ASSERT(cmpRefPair, pSecond, 8);

/// Size 0x11.
typedef struct cmpRefSecond_tag
{
    u8 unk0[16]; ///< 0x0
    u8 isActive; ///< 0x10
} cmpRefSecond;
SIZE_ASSERT(cmpRefSecond, 17);
OFFSET_ASSERT(cmpRefSecond, unk0, 0);
OFFSET_ASSERT(cmpRefSecond, isActive, 16);

/// Size 0x20.
typedef struct cmpRefSetEntry_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pCallback; ///< 0x18
} cmpRefSetEntry;
SIZE_ASSERT(cmpRefSetEntry, 32);
OFFSET_ASSERT(cmpRefSetEntry, unk0, 0);
OFFSET_ASSERT(cmpRefSetEntry, pCallback, 24);

/// Size 0x50.
typedef struct cmpRefSetState_tag
{
    cmpRefSetOwner *pOwner; ///< 0x0
    s64 unk10; ///< 0x8
    s64 unk18; ///< 0x10
    s64 unk20; ///< 0x18
    s64 unk28; ///< 0x20
    s64 unk30; ///< 0x28
    s64 unk38; ///< 0x30
    s64 unk40; ///< 0x38
    s64 unk48; ///< 0x40
    s64 unk50; ///< 0x48
} cmpRefSetState;
SIZE_ASSERT(cmpRefSetState, 80);
OFFSET_ASSERT(cmpRefSetState, pOwner, 0);
OFFSET_ASSERT(cmpRefSetState, unk10, 8);
OFFSET_ASSERT(cmpRefSetState, unk18, 16);
OFFSET_ASSERT(cmpRefSetState, unk20, 24);
OFFSET_ASSERT(cmpRefSetState, unk28, 32);
OFFSET_ASSERT(cmpRefSetState, unk30, 40);
OFFSET_ASSERT(cmpRefSetState, unk38, 48);
OFFSET_ASSERT(cmpRefSetState, unk40, 56);
OFFSET_ASSERT(cmpRefSetState, unk48, 64);
OFFSET_ASSERT(cmpRefSetState, unk50, 72);

#ifdef __cplusplus
/// Size 0x58.
class cmpRefSetObject_tag
{
public:
    cmpRefSetState fields; ///< 0x8

    virtual ~cmpRefSetObject_tag();
};
SIZE_ASSERT(cmpRefSetObject, 88);
OFFSET_ASSERT(cmpRefSetObject, fields, 8);
#endif

/// Size 0x8.
typedef struct cmpRefSetOwner_tag
{
    cmpRefSetEntry *pEntry; ///< 0x0
} cmpRefSetOwner;
SIZE_ASSERT(cmpRefSetOwner, 8);
OFFSET_ASSERT(cmpRefSetOwner, pEntry, 0);

/// Size 0x58.
typedef struct cmpRefSet_tag
{
    s64 pVtbl; ///< 0x0
    cmpRefSetOwner *unk8; ///< 0x8
    s64 pRefA; ///< 0x10
    utlRefCounted2 *pRefB; ///< 0x18
    utlRefCounted2 *pRefC; ///< 0x20
    utlRefCounted2 *pRefD; ///< 0x28
    utlRefCounted2 *pRefE; ///< 0x30
    utlRefCounted2 *pRefF; ///< 0x38
    utlRefCounted2 *pRefG; ///< 0x40
    utlRefCounted2 *pRefH; ///< 0x48
    utlRefCounted2 *pRefI; ///< 0x50
} cmpRefSet;
SIZE_ASSERT(cmpRefSet, 88);
OFFSET_ASSERT(cmpRefSet, pVtbl, 0);
OFFSET_ASSERT(cmpRefSet, unk8, 8);
OFFSET_ASSERT(cmpRefSet, pRefA, 16);
OFFSET_ASSERT(cmpRefSet, pRefB, 24);
OFFSET_ASSERT(cmpRefSet, pRefC, 32);
OFFSET_ASSERT(cmpRefSet, pRefD, 40);
OFFSET_ASSERT(cmpRefSet, pRefE, 48);
OFFSET_ASSERT(cmpRefSet, pRefF, 56);
OFFSET_ASSERT(cmpRefSet, pRefG, 64);
OFFSET_ASSERT(cmpRefSet, pRefH, 72);
OFFSET_ASSERT(cmpRefSet, pRefI, 80);

/// Size 0x9668.
typedef struct cmpSceneState_tag
{
    u8 unk0[38496]; ///< 0x0
    s16 randomIdx; ///< 0x9660
    u8 unk9662[6]; ///< 0x9662
} cmpSceneState;
SIZE_ASSERT(cmpSceneState, 38504);
OFFSET_ASSERT(cmpSceneState, unk0, 0);
OFFSET_ASSERT(cmpSceneState, randomIdx, 38496);
OFFSET_ASSERT(cmpSceneState, unk9662, 38498);

#ifdef __cplusplus
/// Size 0x8.
class cmpSelectMenuHead_tag
{
public:
    virtual ~cmpSelectMenuHead_tag();
};
SIZE_ASSERT(cmpSelectMenuHead, 8);
#endif

/// Size 0x268.
typedef struct cmpSelectMenuWork_tag
{
    s64 pVtbl; ///< 0x0
    cmpTaskMenuOwner *pOwner; ///< 0x8
    u8 unk10[40]; ///< 0x10
    fldMenuCallbackSet menuCallback; ///< 0x38
    u8 flags; ///< 0x80
    u8 unk81[7]; ///< 0x81
    cmpConfigCategoryRoot *pConfigRoot; ///< 0x88
    s64 unk90; ///< 0x90
    s64 unk98; ///< 0x98
    s64 stateA; ///< 0xA0
    s64 stateB; ///< 0xA8
    s64 stateC; ///< 0xB0
    s32 menuPage; ///< 0xB8
    u8 pad_bc[4]; ///< 0xBC
    s64 unkbc; ///< 0xC0
    s64 unkc4; ///< 0xC8
    s64 unkcc; ///< 0xD0
    s64 unkd4; ///< 0xD8
    s64 unkdc; ///< 0xE0
    s64 unke4; ///< 0xE8
    s64 unkec; ///< 0xF0
    s64 unkf4; ///< 0xF8
    s64 unkfc; ///< 0x100
    s64 unk104; ///< 0x108
    s64 unk10c; ///< 0x110
    s64 unk114; ///< 0x118
    s64 unk11c; ///< 0x120
    s64 unk124; ///< 0x128
    s64 unk12c; ///< 0x130
    s64 unk134; ///< 0x138
    s64 unk13c; ///< 0x140
    s64 unk144; ///< 0x148
    s64 unk14c; ///< 0x150
    s64 unk154; ///< 0x158
    s64 unk15c; ///< 0x160
    s64 unk164; ///< 0x168
    s64 unk16c; ///< 0x170
    s64 unk174; ///< 0x178
    s64 unk17c; ///< 0x180
    s64 unk184; ///< 0x188
    s64 unk18c; ///< 0x190
    s64 unk194; ///< 0x198
    s64 unk19c; ///< 0x1A0
    s64 unk1a4; ///< 0x1A8
    s64 unk1ac; ///< 0x1B0
    s32 refPairs; ///< 0x1B8
    u8 unk1b8[112]; ///< 0x1BC
    u8 pad_22c[4]; ///< 0x22C
    s64 unk228; ///< 0x230
    s64 unk230; ///< 0x238
    s64 unk238; ///< 0x240
    s64 unk240; ///< 0x248
    u8 unk248[8]; ///< 0x250
    s64 stateD; ///< 0x258
    s64 unk258; ///< 0x260
} cmpSelectMenuWork;
SIZE_ASSERT(cmpSelectMenuWork, 616);
OFFSET_ASSERT(cmpSelectMenuWork, pVtbl, 0);
OFFSET_ASSERT(cmpSelectMenuWork, pOwner, 8);
OFFSET_ASSERT(cmpSelectMenuWork, unk10, 16);
OFFSET_ASSERT(cmpSelectMenuWork, menuCallback, 56);
OFFSET_ASSERT(cmpSelectMenuWork, flags, 128);
OFFSET_ASSERT(cmpSelectMenuWork, unk81, 129);
OFFSET_ASSERT(cmpSelectMenuWork, pConfigRoot, 136);
OFFSET_ASSERT(cmpSelectMenuWork, unk90, 144);
OFFSET_ASSERT(cmpSelectMenuWork, unk98, 152);
OFFSET_ASSERT(cmpSelectMenuWork, stateA, 160);
OFFSET_ASSERT(cmpSelectMenuWork, stateB, 168);
OFFSET_ASSERT(cmpSelectMenuWork, stateC, 176);
OFFSET_ASSERT(cmpSelectMenuWork, menuPage, 184);
OFFSET_ASSERT(cmpSelectMenuWork, unkbc, 192);
OFFSET_ASSERT(cmpSelectMenuWork, unkc4, 200);
OFFSET_ASSERT(cmpSelectMenuWork, unkcc, 208);
OFFSET_ASSERT(cmpSelectMenuWork, unkd4, 216);
OFFSET_ASSERT(cmpSelectMenuWork, unkdc, 224);
OFFSET_ASSERT(cmpSelectMenuWork, unke4, 232);
OFFSET_ASSERT(cmpSelectMenuWork, unkec, 240);
OFFSET_ASSERT(cmpSelectMenuWork, unkf4, 248);
OFFSET_ASSERT(cmpSelectMenuWork, unkfc, 256);
OFFSET_ASSERT(cmpSelectMenuWork, unk104, 264);
OFFSET_ASSERT(cmpSelectMenuWork, unk10c, 272);
OFFSET_ASSERT(cmpSelectMenuWork, unk114, 280);
OFFSET_ASSERT(cmpSelectMenuWork, unk11c, 288);
OFFSET_ASSERT(cmpSelectMenuWork, unk124, 296);
OFFSET_ASSERT(cmpSelectMenuWork, unk12c, 304);
OFFSET_ASSERT(cmpSelectMenuWork, unk134, 312);
OFFSET_ASSERT(cmpSelectMenuWork, unk13c, 320);
OFFSET_ASSERT(cmpSelectMenuWork, unk144, 328);
OFFSET_ASSERT(cmpSelectMenuWork, unk14c, 336);
OFFSET_ASSERT(cmpSelectMenuWork, unk154, 344);
OFFSET_ASSERT(cmpSelectMenuWork, unk15c, 352);
OFFSET_ASSERT(cmpSelectMenuWork, unk164, 360);
OFFSET_ASSERT(cmpSelectMenuWork, unk16c, 368);
OFFSET_ASSERT(cmpSelectMenuWork, unk174, 376);
OFFSET_ASSERT(cmpSelectMenuWork, unk17c, 384);
OFFSET_ASSERT(cmpSelectMenuWork, unk184, 392);
OFFSET_ASSERT(cmpSelectMenuWork, unk18c, 400);
OFFSET_ASSERT(cmpSelectMenuWork, unk194, 408);
OFFSET_ASSERT(cmpSelectMenuWork, unk19c, 416);
OFFSET_ASSERT(cmpSelectMenuWork, unk1a4, 424);
OFFSET_ASSERT(cmpSelectMenuWork, unk1ac, 432);
OFFSET_ASSERT(cmpSelectMenuWork, refPairs, 440);
OFFSET_ASSERT(cmpSelectMenuWork, unk1b8, 444);
OFFSET_ASSERT(cmpSelectMenuWork, unk228, 560);
OFFSET_ASSERT(cmpSelectMenuWork, unk230, 568);
OFFSET_ASSERT(cmpSelectMenuWork, unk238, 576);
OFFSET_ASSERT(cmpSelectMenuWork, unk240, 584);
OFFSET_ASSERT(cmpSelectMenuWork, unk248, 592);
OFFSET_ASSERT(cmpSelectMenuWork, stateD, 600);
OFFSET_ASSERT(cmpSelectMenuWork, unk258, 608);

/// Size 0x11.
typedef struct cmpSelectSet_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpSelectSet;
SIZE_ASSERT(cmpSelectSet, 17);
OFFSET_ASSERT(cmpSelectSet, unk0, 0);
OFFSET_ASSERT(cmpSelectSet, unk10, 16);

/// Size 0x98.
typedef struct cmpSelectView_tag
{
    u8 unk0[8]; ///< 0x0
    s64 inputList; ///< 0x8
    u8 unk10[12]; ///< 0x10
    f32 x; ///< 0x1C
    f32 y; ///< 0x20
    u8 unk24[100]; ///< 0x24
    s64 pViewItems; ///< 0x88
    cmpSelectSet *items; ///< 0x90
} cmpSelectView;
SIZE_ASSERT(cmpSelectView, 152);
OFFSET_ASSERT(cmpSelectView, unk0, 0);
OFFSET_ASSERT(cmpSelectView, inputList, 8);
OFFSET_ASSERT(cmpSelectView, unk10, 16);
OFFSET_ASSERT(cmpSelectView, x, 28);
OFFSET_ASSERT(cmpSelectView, y, 32);
OFFSET_ASSERT(cmpSelectView, unk24, 36);
OFFSET_ASSERT(cmpSelectView, pViewItems, 136);
OFFSET_ASSERT(cmpSelectView, items, 144);

/// Size 0x250.
typedef struct cmpSelectWorkBase_tag
{
    u8 unk0[88]; ///< 0x0
    s32 itemIndex; ///< 0x58
    u8 unk5c[44]; ///< 0x5C
    s64 pItemWork; ///< 0x88
    u8 unk90[16]; ///< 0x90
    s32 itemData[98]; ///< 0xA0
    s64 pAux; ///< 0x228
    cmpSelectWorkExtra *pExtra; ///< 0x230
    u8 unk238[8]; ///< 0x238
    cmpSelectWorkFlags *pScrollBar; ///< 0x240
    f32 scrollPos; ///< 0x248
    u8 pad_24c[4]; ///< 0x24C
} cmpSelectWorkBase;
SIZE_ASSERT(cmpSelectWorkBase, 592);
OFFSET_ASSERT(cmpSelectWorkBase, unk0, 0);
OFFSET_ASSERT(cmpSelectWorkBase, itemIndex, 88);
OFFSET_ASSERT(cmpSelectWorkBase, unk5c, 92);
OFFSET_ASSERT(cmpSelectWorkBase, pItemWork, 136);
OFFSET_ASSERT(cmpSelectWorkBase, unk90, 144);
OFFSET_ASSERT(cmpSelectWorkBase, itemData, 160);
OFFSET_ASSERT(cmpSelectWorkBase, pAux, 552);
OFFSET_ASSERT(cmpSelectWorkBase, pExtra, 560);
OFFSET_ASSERT(cmpSelectWorkBase, unk238, 568);
OFFSET_ASSERT(cmpSelectWorkBase, pScrollBar, 576);
OFFSET_ASSERT(cmpSelectWorkBase, scrollPos, 584);

/// Size 0x60.
typedef struct cmpSelectWorkExtra_tag
{
    u8 unk0[92]; ///< 0x0
    s32 focusIdx; ///< 0x5C
} cmpSelectWorkExtra;
SIZE_ASSERT(cmpSelectWorkExtra, 96);
OFFSET_ASSERT(cmpSelectWorkExtra, unk0, 0);
OFFSET_ASSERT(cmpSelectWorkExtra, focusIdx, 92);

/// Size 0x11.
typedef struct cmpSelectWorkFlags_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpSelectWorkFlags;
SIZE_ASSERT(cmpSelectWorkFlags, 17);
OFFSET_ASSERT(cmpSelectWorkFlags, unk0, 0);
OFFSET_ASSERT(cmpSelectWorkFlags, unk10, 16);

/// Size 0x90.
typedef struct cmpSeqEventTask_tag
{
    u8 unk0[56]; ///< 0x0
    fldMenuCallbackSet callbackSet; ///< 0x38
    u8 flags; ///< 0x80
    u8 unk81[7]; ///< 0x81
    s64 task; ///< 0x88
} cmpSeqEventTask;
SIZE_ASSERT(cmpSeqEventTask, 144);
OFFSET_ASSERT(cmpSeqEventTask, unk0, 0);
OFFSET_ASSERT(cmpSeqEventTask, callbackSet, 56);
OFFSET_ASSERT(cmpSeqEventTask, flags, 128);
OFFSET_ASSERT(cmpSeqEventTask, unk81, 129);
OFFSET_ASSERT(cmpSeqEventTask, task, 136);

/// Size 0x84.
typedef struct cmpSeqExit_tag
{
    u8 unk0[24]; ///< 0x0
    s32 step; ///< 0x18
    u8 unk1c[100]; ///< 0x1C
    u8 flags; ///< 0x80
    u8 pad_81[3]; ///< 0x81
} cmpSeqExit;
SIZE_ASSERT(cmpSeqExit, 132);
OFFSET_ASSERT(cmpSeqExit, unk0, 0);
OFFSET_ASSERT(cmpSeqExit, step, 24);
OFFSET_ASSERT(cmpSeqExit, unk1c, 28);
OFFSET_ASSERT(cmpSeqExit, flags, 128);

/// Size 0xA0.
typedef struct cmpSeqResultEvent_tag
{
    u8 unk0[56]; ///< 0x0
    fldMenuCallbackSet callbackSet; ///< 0x38
    u8 flags; ///< 0x80
    u8 unk81[23]; ///< 0x81
    s64 task; ///< 0x98
} cmpSeqResultEvent_t;
SIZE_ASSERT(cmpSeqResultEvent_t, 160);
OFFSET_ASSERT(cmpSeqResultEvent_t, unk0, 0);
OFFSET_ASSERT(cmpSeqResultEvent_t, callbackSet, 56);
OFFSET_ASSERT(cmpSeqResultEvent_t, flags, 128);
OFFSET_ASSERT(cmpSeqResultEvent_t, unk81, 129);
OFFSET_ASSERT(cmpSeqResultEvent_t, task, 152);

/// Size 0x4.
typedef struct cmpSeqResult_tag
{
    s32 result; ///< 0x0
} cmpSeqResult;
SIZE_ASSERT(cmpSeqResult, 4);
OFFSET_ASSERT(cmpSeqResult, result, 0);

/// Size 0x1D.
typedef struct cmpSeqTask_tag
{
    u8 unk0[28]; ///< 0x0
    u8 flags; ///< 0x1C
} cmpSeqTask;
SIZE_ASSERT(cmpSeqTask, 29);
OFFSET_ASSERT(cmpSeqTask, unk0, 0);
OFFSET_ASSERT(cmpSeqTask, flags, 28);

/// Size 0x20.
typedef struct cmpSimpleMenuEntry_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pfnUpdate; ///< 0x18
} cmpSimpleMenuEntry;
SIZE_ASSERT(cmpSimpleMenuEntry, 32);
OFFSET_ASSERT(cmpSimpleMenuEntry, unk0, 0);
OFFSET_ASSERT(cmpSimpleMenuEntry, pfnUpdate, 24);

/// Size 0x8.
typedef struct cmpSimpleMenuOwner_tag
{
    cmpSimpleMenuEntry *pEntry; ///< 0x0
} cmpSimpleMenuOwner;
SIZE_ASSERT(cmpSimpleMenuOwner, 8);
OFFSET_ASSERT(cmpSimpleMenuOwner, pEntry, 0);

/// Size 0x20.
typedef struct cmpTaskMenuEntry_tag
{
    u8 unk0[24]; ///< 0x0
    s64 menuFunc; ///< 0x18
} cmpTaskMenuEntry;
SIZE_ASSERT(cmpTaskMenuEntry, 32);
OFFSET_ASSERT(cmpTaskMenuEntry, unk0, 0);
OFFSET_ASSERT(cmpTaskMenuEntry, menuFunc, 24);

/// Size 0x8.
typedef struct cmpTaskMenuOwner_tag
{
    cmpTaskMenuEntry *pEntry; ///< 0x0
} cmpTaskMenuOwner;
SIZE_ASSERT(cmpTaskMenuOwner, 8);
OFFSET_ASSERT(cmpTaskMenuOwner, pEntry, 0);

/// Size 0x81.
typedef struct cmpTaskWorkState_tag
{
    u8 unk0[12]; ///< 0x0
    u8 flags; ///< 0xC
    u8 unkd[115]; ///< 0xD
    u8 mode; ///< 0x80
} cmpTaskWorkState;
SIZE_ASSERT(cmpTaskWorkState, 129);
OFFSET_ASSERT(cmpTaskWorkState, unk0, 0);
OFFSET_ASSERT(cmpTaskWorkState, flags, 12);
OFFSET_ASSERT(cmpTaskWorkState, unkd, 13);
OFFSET_ASSERT(cmpTaskWorkState, mode, 128);

/// Size 0x50.
typedef struct cmpTaskWork_tag
{
    u8 unk0[72]; ///< 0x0
    cmpTaskWorkState *state; ///< 0x48
} cmpTaskWork;
SIZE_ASSERT(cmpTaskWork, 80);
OFFSET_ASSERT(cmpTaskWork, unk0, 0);
OFFSET_ASSERT(cmpTaskWork, state, 72);

/// Size 0x8B0.
typedef struct cmpWidgetPanelWork_tag
{
    u8 unk0[4]; ///< 0x0
    s32 mode; ///< 0x4
    u8 unk8[4]; ///< 0x8
    s32 field_c; ///< 0xC
    u8 unk10[44]; ///< 0x10
    s32 workTable[100]; ///< 0x3C
    s32 stage; ///< 0x1CC
    s32 lookupTable[5]; ///< 0x1D0
    s32 itemNum; ///< 0x1E4
    s32 prevIndex; ///< 0x1E8
    u8 unk1ec[4]; ///< 0x1EC
    f64 frameTime; ///< 0x1F0
    s8 flags; ///< 0x1F8
    u8 unk1f9_[5]; ///< 0x1F9
    u8 unk1f8; ///< 0x1FE
    u8 unk1f9[3]; ///< 0x1FF
    u8 pad_202[2]; ///< 0x202
    f32 timer; ///< 0x204
    f32 blendVal; ///< 0x208
    f32 blendFrom; ///< 0x20C
    f32 blendTo; ///< 0x210
    f32 fadeVal; ///< 0x214
    f32 fadeFrom; ///< 0x218
    f32 fadeTo; ///< 0x21C
    f32 slideOffset; ///< 0x220
    f32 isHidden; ///< 0x224
    f32 slideVal; ///< 0x228
    u8 slideRate; ///< 0x22C
    u8 unk225[3]; ///< 0x22D
    f32 slideTime; ///< 0x230
    f32 scaleVal; ///< 0x234
    f32 scaleFrom; ///< 0x238
    f32 scaleTo; ///< 0x23C
    f32 moveVal; ///< 0x240
    f32 moveFrom; ///< 0x244
    f32 moveTo; ///< 0x248
    f32 moveOffset; ///< 0x24C
    f32 isOpen; ///< 0x250
    f32 openVal; ///< 0x254
    u8 openRate; ///< 0x258
    u8 unk251[3]; ///< 0x259
    f32 openTime; ///< 0x25C
    f32 alphaVal; ///< 0x260
    f32 alphaFrom; ///< 0x264
    f32 alphaTo; ///< 0x268
    f32 tintVal; ///< 0x26C
    f32 tintFrom; ///< 0x270
    f32 tintTo; ///< 0x274
    f32 tintOffset; ///< 0x278
    f32 isLinked; ///< 0x27C
    f32 wipeVal; ///< 0x280
    u8 wipeRate; ///< 0x284
    u8 unk27d[3]; ///< 0x285
    f32 wipeTime; ///< 0x288
    f32 glowVal; ///< 0x28C
    f32 glowFrom; ///< 0x290
    f32 glowTo; ///< 0x294
    f32 shadeVal; ///< 0x298
    f32 shadeFrom; ///< 0x29C
    f32 shadeTo; ///< 0x2A0
    f32 shadeOffset; ///< 0x2A4
    f32 isActive; ///< 0x2A8
    f32 lineVal; ///< 0x2AC
    u8 lineRate; ///< 0x2B0
    u8 unk2a9[3]; ///< 0x2B1
    f32 lineTime; ///< 0x2B4
    f32 edgeVal; ///< 0x2B8
    f32 edgeFrom; ///< 0x2BC
    f32 edgeTo; ///< 0x2C0
    f32 dimVal; ///< 0x2C4
    f32 dimFrom; ///< 0x2C8
    f32 dimTo; ///< 0x2CC
    f32 dimOffset; ///< 0x2D0
    f32 isSelected; ///< 0x2D4
    f32 selVal; ///< 0x2D8
    u8 selRate; ///< 0x2DC
    u8 unk2d5[3]; ///< 0x2DD
    f32 selTime; ///< 0x2E0
    f32 pulseVal; ///< 0x2E4
    f32 pulseFrom; ///< 0x2E8
    f32 pulseTo; ///< 0x2EC
    f32 haloVal; ///< 0x2F0
    f32 haloFrom; ///< 0x2F4
    f32 haloTo; ///< 0x2F8
    f32 haloOffset; ///< 0x2FC
    f32 isPlaying; ///< 0x300
    f32 playVal; ///< 0x304
    u8 playRate; ///< 0x308
    u8 unk301[3]; ///< 0x309
    f32 playTime; ///< 0x30C
    f32 trailVal; ///< 0x310
    f32 trailFrom; ///< 0x314
    f32 trailTo; ///< 0x318
    f32 ringVal; ///< 0x31C
    f32 ringFrom; ///< 0x320
    f32 ringTo; ///< 0x324
    f32 ringOffset; ///< 0x328
    f32 isLooped; ///< 0x32C
    f32 loopVal; ///< 0x330
    u8 loopRate; ///< 0x334
    u8 unk32d[3]; ///< 0x335
    f32 loopTime; ///< 0x338
    f32 iconVal; ///< 0x33C
    f32 iconFrom; ///< 0x340
    f32 iconTo; ///< 0x344
    f32 barVal; ///< 0x348
    f32 barFrom; ///< 0x34C
    f32 barTo; ///< 0x350
    f32 barOffset; ///< 0x354
    f32 unk350; ///< 0x358
    f32 pInfoPairs; ///< 0x35C
    u8 unk358[56]; ///< 0x360
    s8 isShown; ///< 0x398
    u8 unk399_[7]; ///< 0x399
    u8 unk398; ///< 0x3A0
    u8 unk399[407]; ///< 0x3A1
    s8 isEnabled; ///< 0x538
    u8 unk539_[7]; ///< 0x539
    u8 unk538; ///< 0x540
    u8 unk539[151]; ///< 0x541
    f32 posX; ///< 0x5D8
    f32 posY; ///< 0x5DC
    f32 particleParam; ///< 0x5E0
    f32 unk5dc; ///< 0x5E4
    u8 unk5e0[180]; ///< 0x5E8
    s32 subState; ///< 0x69C
    f32 shakeElapsed; ///< 0x6A0
    s32 shakeTime; ///< 0x6A4
    f32 shakeVal; ///< 0x6A8
    f32 kickVal; ///< 0x6AC
    f32 kickRate; ///< 0x6B0
    f32 kickTime; ///< 0x6B4
    f32 flashVal; ///< 0x6B8
    f32 flashFrom; ///< 0x6BC
    f32 flashTo; ///< 0x6C0
    f32 frameVal; ///< 0x6C4
    f32 frameFrom; ///< 0x6C8
    f32 frameTo; ///< 0x6CC
    f32 labelVal; ///< 0x6D0
    f32 labelFrom; ///< 0x6D4
    f32 labelTo; ///< 0x6D8
    f32 zoomVal; ///< 0x6DC
    f32 zoomRate; ///< 0x6E0
    f32 zoomTime; ///< 0x6E4
    f32 pitchVal; ///< 0x6E8
    f32 pitchFrom; ///< 0x6EC
    f32 pitchTo; ///< 0x6F0
    f32 hopVal; ///< 0x6F4
    s32 hopOffset; ///< 0x6F8
    f32 hopCur; ///< 0x6FC
    f32 hopPos; ///< 0x700
    f32 hopBase; ///< 0x704
    f32 shiftVal; ///< 0x708
    f32 shiftOffset; ///< 0x70C
    f32 hopScale; ///< 0x710
    s8 isVisible; ///< 0x714
    u8 unk715_[3]; ///< 0x715
    f32 introTimer; ///< 0x718
    u8 introAlpha; ///< 0x71C
    u8 unk715[3]; ///< 0x71D
    f32 miscParam; ///< 0x720
    u8 unk71c; ///< 0x724
    u8 unk71d[203]; ///< 0x725
    plgPrim_t *pPrim; ///< 0x7F0
    s64 unk7f0; ///< 0x7F8
    u8 unk7f8[20]; ///< 0x800
    s8 isCue; ///< 0x814
    u8 unk815_[3]; ///< 0x815
    f32 cueProgress; ///< 0x818
    u8 cueRate; ///< 0x81C
    u8 unk815[3]; ///< 0x81D
    f32 cueTime; ///< 0x820
    f32 cueVal; ///< 0x824
    f32 cueFrom; ///< 0x828
    f32 cueTo; ///< 0x82C
    f32 hudVal; ///< 0x830
    f32 hudFrom; ///< 0x834
    f32 hudTo; ///< 0x838
    f32 unk834; ///< 0x83C
    f32 isDisabled; ///< 0x840
    f32 warpProgress; ///< 0x844
    u8 warpRate; ///< 0x848
    u8 unk841[3]; ///< 0x849
    f32 warpTime; ///< 0x84C
    f32 warpVal; ///< 0x850
    f32 warpFrom; ///< 0x854
    f32 warpTo; ///< 0x858
    f32 lockVal; ///< 0x85C
    f32 lockFrom; ///< 0x860
    f32 lockTo; ///< 0x864
    f32 unk860; ///< 0x868
    f32 isLocked; ///< 0x86C
    f32 lockProgress; ///< 0x870
    u8 lockRate; ///< 0x874
    u8 unk86d[3]; ///< 0x875
    f32 lockTime; ///< 0x878
    f32 tapVal; ///< 0x87C
    f32 tapFrom; ///< 0x880
    f32 tapTo; ///< 0x884
    f32 dropVal; ///< 0x888
    f32 dropFrom; ///< 0x88C
    f32 dropTo; ///< 0x890
    f32 unk88c; ///< 0x894
    f32 saveData; ///< 0x898
    u8 unk894[4]; ///< 0x89C
    s64 pTexture; ///< 0x8A0
    s64 unk8a0; ///< 0x8A8
} cmpWidgetPanelWork;
SIZE_ASSERT(cmpWidgetPanelWork, 2224);
OFFSET_ASSERT(cmpWidgetPanelWork, unk0, 0);
OFFSET_ASSERT(cmpWidgetPanelWork, mode, 4);
OFFSET_ASSERT(cmpWidgetPanelWork, unk8, 8);
OFFSET_ASSERT(cmpWidgetPanelWork, field_c, 12);
OFFSET_ASSERT(cmpWidgetPanelWork, unk10, 16);
OFFSET_ASSERT(cmpWidgetPanelWork, workTable, 60);
OFFSET_ASSERT(cmpWidgetPanelWork, stage, 460);
OFFSET_ASSERT(cmpWidgetPanelWork, lookupTable, 464);
OFFSET_ASSERT(cmpWidgetPanelWork, itemNum, 484);
OFFSET_ASSERT(cmpWidgetPanelWork, prevIndex, 488);
OFFSET_ASSERT(cmpWidgetPanelWork, unk1ec, 492);
OFFSET_ASSERT(cmpWidgetPanelWork, frameTime, 496);
OFFSET_ASSERT(cmpWidgetPanelWork, flags, 504);
OFFSET_ASSERT(cmpWidgetPanelWork, unk1f9_, 505);
OFFSET_ASSERT(cmpWidgetPanelWork, unk1f8, 510);
OFFSET_ASSERT(cmpWidgetPanelWork, unk1f9, 511);
OFFSET_ASSERT(cmpWidgetPanelWork, timer, 516);
OFFSET_ASSERT(cmpWidgetPanelWork, blendVal, 520);
OFFSET_ASSERT(cmpWidgetPanelWork, blendFrom, 524);
OFFSET_ASSERT(cmpWidgetPanelWork, blendTo, 528);
OFFSET_ASSERT(cmpWidgetPanelWork, fadeVal, 532);
OFFSET_ASSERT(cmpWidgetPanelWork, fadeFrom, 536);
OFFSET_ASSERT(cmpWidgetPanelWork, fadeTo, 540);
OFFSET_ASSERT(cmpWidgetPanelWork, slideOffset, 544);
OFFSET_ASSERT(cmpWidgetPanelWork, isHidden, 548);
OFFSET_ASSERT(cmpWidgetPanelWork, slideVal, 552);
OFFSET_ASSERT(cmpWidgetPanelWork, slideRate, 556);
OFFSET_ASSERT(cmpWidgetPanelWork, unk225, 557);
OFFSET_ASSERT(cmpWidgetPanelWork, slideTime, 560);
OFFSET_ASSERT(cmpWidgetPanelWork, scaleVal, 564);
OFFSET_ASSERT(cmpWidgetPanelWork, scaleFrom, 568);
OFFSET_ASSERT(cmpWidgetPanelWork, scaleTo, 572);
OFFSET_ASSERT(cmpWidgetPanelWork, moveVal, 576);
OFFSET_ASSERT(cmpWidgetPanelWork, moveFrom, 580);
OFFSET_ASSERT(cmpWidgetPanelWork, moveTo, 584);
OFFSET_ASSERT(cmpWidgetPanelWork, moveOffset, 588);
OFFSET_ASSERT(cmpWidgetPanelWork, isOpen, 592);
OFFSET_ASSERT(cmpWidgetPanelWork, openVal, 596);
OFFSET_ASSERT(cmpWidgetPanelWork, openRate, 600);
OFFSET_ASSERT(cmpWidgetPanelWork, unk251, 601);
OFFSET_ASSERT(cmpWidgetPanelWork, openTime, 604);
OFFSET_ASSERT(cmpWidgetPanelWork, alphaVal, 608);
OFFSET_ASSERT(cmpWidgetPanelWork, alphaFrom, 612);
OFFSET_ASSERT(cmpWidgetPanelWork, alphaTo, 616);
OFFSET_ASSERT(cmpWidgetPanelWork, tintVal, 620);
OFFSET_ASSERT(cmpWidgetPanelWork, tintFrom, 624);
OFFSET_ASSERT(cmpWidgetPanelWork, tintTo, 628);
OFFSET_ASSERT(cmpWidgetPanelWork, tintOffset, 632);
OFFSET_ASSERT(cmpWidgetPanelWork, isLinked, 636);
OFFSET_ASSERT(cmpWidgetPanelWork, wipeVal, 640);
OFFSET_ASSERT(cmpWidgetPanelWork, wipeRate, 644);
OFFSET_ASSERT(cmpWidgetPanelWork, unk27d, 645);
OFFSET_ASSERT(cmpWidgetPanelWork, wipeTime, 648);
OFFSET_ASSERT(cmpWidgetPanelWork, glowVal, 652);
OFFSET_ASSERT(cmpWidgetPanelWork, glowFrom, 656);
OFFSET_ASSERT(cmpWidgetPanelWork, glowTo, 660);
OFFSET_ASSERT(cmpWidgetPanelWork, shadeVal, 664);
OFFSET_ASSERT(cmpWidgetPanelWork, shadeFrom, 668);
OFFSET_ASSERT(cmpWidgetPanelWork, shadeTo, 672);
OFFSET_ASSERT(cmpWidgetPanelWork, shadeOffset, 676);
OFFSET_ASSERT(cmpWidgetPanelWork, isActive, 680);
OFFSET_ASSERT(cmpWidgetPanelWork, lineVal, 684);
OFFSET_ASSERT(cmpWidgetPanelWork, lineRate, 688);
OFFSET_ASSERT(cmpWidgetPanelWork, unk2a9, 689);
OFFSET_ASSERT(cmpWidgetPanelWork, lineTime, 692);
OFFSET_ASSERT(cmpWidgetPanelWork, edgeVal, 696);
OFFSET_ASSERT(cmpWidgetPanelWork, edgeFrom, 700);
OFFSET_ASSERT(cmpWidgetPanelWork, edgeTo, 704);
OFFSET_ASSERT(cmpWidgetPanelWork, dimVal, 708);
OFFSET_ASSERT(cmpWidgetPanelWork, dimFrom, 712);
OFFSET_ASSERT(cmpWidgetPanelWork, dimTo, 716);
OFFSET_ASSERT(cmpWidgetPanelWork, dimOffset, 720);
OFFSET_ASSERT(cmpWidgetPanelWork, isSelected, 724);
OFFSET_ASSERT(cmpWidgetPanelWork, selVal, 728);
OFFSET_ASSERT(cmpWidgetPanelWork, selRate, 732);
OFFSET_ASSERT(cmpWidgetPanelWork, unk2d5, 733);
OFFSET_ASSERT(cmpWidgetPanelWork, selTime, 736);
OFFSET_ASSERT(cmpWidgetPanelWork, pulseVal, 740);
OFFSET_ASSERT(cmpWidgetPanelWork, pulseFrom, 744);
OFFSET_ASSERT(cmpWidgetPanelWork, pulseTo, 748);
OFFSET_ASSERT(cmpWidgetPanelWork, haloVal, 752);
OFFSET_ASSERT(cmpWidgetPanelWork, haloFrom, 756);
OFFSET_ASSERT(cmpWidgetPanelWork, haloTo, 760);
OFFSET_ASSERT(cmpWidgetPanelWork, haloOffset, 764);
OFFSET_ASSERT(cmpWidgetPanelWork, isPlaying, 768);
OFFSET_ASSERT(cmpWidgetPanelWork, playVal, 772);
OFFSET_ASSERT(cmpWidgetPanelWork, playRate, 776);
OFFSET_ASSERT(cmpWidgetPanelWork, unk301, 777);
OFFSET_ASSERT(cmpWidgetPanelWork, playTime, 780);
OFFSET_ASSERT(cmpWidgetPanelWork, trailVal, 784);
OFFSET_ASSERT(cmpWidgetPanelWork, trailFrom, 788);
OFFSET_ASSERT(cmpWidgetPanelWork, trailTo, 792);
OFFSET_ASSERT(cmpWidgetPanelWork, ringVal, 796);
OFFSET_ASSERT(cmpWidgetPanelWork, ringFrom, 800);
OFFSET_ASSERT(cmpWidgetPanelWork, ringTo, 804);
OFFSET_ASSERT(cmpWidgetPanelWork, ringOffset, 808);
OFFSET_ASSERT(cmpWidgetPanelWork, isLooped, 812);
OFFSET_ASSERT(cmpWidgetPanelWork, loopVal, 816);
OFFSET_ASSERT(cmpWidgetPanelWork, loopRate, 820);
OFFSET_ASSERT(cmpWidgetPanelWork, unk32d, 821);
OFFSET_ASSERT(cmpWidgetPanelWork, loopTime, 824);
OFFSET_ASSERT(cmpWidgetPanelWork, iconVal, 828);
OFFSET_ASSERT(cmpWidgetPanelWork, iconFrom, 832);
OFFSET_ASSERT(cmpWidgetPanelWork, iconTo, 836);
OFFSET_ASSERT(cmpWidgetPanelWork, barVal, 840);
OFFSET_ASSERT(cmpWidgetPanelWork, barFrom, 844);
OFFSET_ASSERT(cmpWidgetPanelWork, barTo, 848);
OFFSET_ASSERT(cmpWidgetPanelWork, barOffset, 852);
OFFSET_ASSERT(cmpWidgetPanelWork, unk350, 856);
OFFSET_ASSERT(cmpWidgetPanelWork, pInfoPairs, 860);
OFFSET_ASSERT(cmpWidgetPanelWork, unk358, 864);
OFFSET_ASSERT(cmpWidgetPanelWork, isShown, 920);
OFFSET_ASSERT(cmpWidgetPanelWork, unk399_, 921);
OFFSET_ASSERT(cmpWidgetPanelWork, unk398, 928);
OFFSET_ASSERT(cmpWidgetPanelWork, unk399, 929);
OFFSET_ASSERT(cmpWidgetPanelWork, isEnabled, 1336);
OFFSET_ASSERT(cmpWidgetPanelWork, unk539_, 1337);
OFFSET_ASSERT(cmpWidgetPanelWork, unk538, 1344);
OFFSET_ASSERT(cmpWidgetPanelWork, unk539, 1345);
OFFSET_ASSERT(cmpWidgetPanelWork, posX, 1496);
OFFSET_ASSERT(cmpWidgetPanelWork, posY, 1500);
OFFSET_ASSERT(cmpWidgetPanelWork, particleParam, 1504);
OFFSET_ASSERT(cmpWidgetPanelWork, unk5dc, 1508);
OFFSET_ASSERT(cmpWidgetPanelWork, unk5e0, 1512);
OFFSET_ASSERT(cmpWidgetPanelWork, subState, 1692);
OFFSET_ASSERT(cmpWidgetPanelWork, shakeElapsed, 1696);
OFFSET_ASSERT(cmpWidgetPanelWork, shakeTime, 1700);
OFFSET_ASSERT(cmpWidgetPanelWork, shakeVal, 1704);
OFFSET_ASSERT(cmpWidgetPanelWork, kickVal, 1708);
OFFSET_ASSERT(cmpWidgetPanelWork, kickRate, 1712);
OFFSET_ASSERT(cmpWidgetPanelWork, kickTime, 1716);
OFFSET_ASSERT(cmpWidgetPanelWork, flashVal, 1720);
OFFSET_ASSERT(cmpWidgetPanelWork, flashFrom, 1724);
OFFSET_ASSERT(cmpWidgetPanelWork, flashTo, 1728);
OFFSET_ASSERT(cmpWidgetPanelWork, frameVal, 1732);
OFFSET_ASSERT(cmpWidgetPanelWork, frameFrom, 1736);
OFFSET_ASSERT(cmpWidgetPanelWork, frameTo, 1740);
OFFSET_ASSERT(cmpWidgetPanelWork, labelVal, 1744);
OFFSET_ASSERT(cmpWidgetPanelWork, labelFrom, 1748);
OFFSET_ASSERT(cmpWidgetPanelWork, labelTo, 1752);
OFFSET_ASSERT(cmpWidgetPanelWork, zoomVal, 1756);
OFFSET_ASSERT(cmpWidgetPanelWork, zoomRate, 1760);
OFFSET_ASSERT(cmpWidgetPanelWork, zoomTime, 1764);
OFFSET_ASSERT(cmpWidgetPanelWork, pitchVal, 1768);
OFFSET_ASSERT(cmpWidgetPanelWork, pitchFrom, 1772);
OFFSET_ASSERT(cmpWidgetPanelWork, pitchTo, 1776);
OFFSET_ASSERT(cmpWidgetPanelWork, hopVal, 1780);
OFFSET_ASSERT(cmpWidgetPanelWork, hopOffset, 1784);
OFFSET_ASSERT(cmpWidgetPanelWork, hopCur, 1788);
OFFSET_ASSERT(cmpWidgetPanelWork, hopPos, 1792);
OFFSET_ASSERT(cmpWidgetPanelWork, hopBase, 1796);
OFFSET_ASSERT(cmpWidgetPanelWork, shiftVal, 1800);
OFFSET_ASSERT(cmpWidgetPanelWork, shiftOffset, 1804);
OFFSET_ASSERT(cmpWidgetPanelWork, hopScale, 1808);
OFFSET_ASSERT(cmpWidgetPanelWork, isVisible, 1812);
OFFSET_ASSERT(cmpWidgetPanelWork, unk715_, 1813);
OFFSET_ASSERT(cmpWidgetPanelWork, introTimer, 1816);
OFFSET_ASSERT(cmpWidgetPanelWork, introAlpha, 1820);
OFFSET_ASSERT(cmpWidgetPanelWork, unk715, 1821);
OFFSET_ASSERT(cmpWidgetPanelWork, miscParam, 1824);
OFFSET_ASSERT(cmpWidgetPanelWork, unk71c, 1828);
OFFSET_ASSERT(cmpWidgetPanelWork, unk71d, 1829);
OFFSET_ASSERT(cmpWidgetPanelWork, pPrim, 2032);
OFFSET_ASSERT(cmpWidgetPanelWork, unk7f0, 2040);
OFFSET_ASSERT(cmpWidgetPanelWork, unk7f8, 2048);
OFFSET_ASSERT(cmpWidgetPanelWork, isCue, 2068);
OFFSET_ASSERT(cmpWidgetPanelWork, unk815_, 2069);
OFFSET_ASSERT(cmpWidgetPanelWork, cueProgress, 2072);
OFFSET_ASSERT(cmpWidgetPanelWork, cueRate, 2076);
OFFSET_ASSERT(cmpWidgetPanelWork, unk815, 2077);
OFFSET_ASSERT(cmpWidgetPanelWork, cueTime, 2080);
OFFSET_ASSERT(cmpWidgetPanelWork, cueVal, 2084);
OFFSET_ASSERT(cmpWidgetPanelWork, cueFrom, 2088);
OFFSET_ASSERT(cmpWidgetPanelWork, cueTo, 2092);
OFFSET_ASSERT(cmpWidgetPanelWork, hudVal, 2096);
OFFSET_ASSERT(cmpWidgetPanelWork, hudFrom, 2100);
OFFSET_ASSERT(cmpWidgetPanelWork, hudTo, 2104);
OFFSET_ASSERT(cmpWidgetPanelWork, unk834, 2108);
OFFSET_ASSERT(cmpWidgetPanelWork, isDisabled, 2112);
OFFSET_ASSERT(cmpWidgetPanelWork, warpProgress, 2116);
OFFSET_ASSERT(cmpWidgetPanelWork, warpRate, 2120);
OFFSET_ASSERT(cmpWidgetPanelWork, unk841, 2121);
OFFSET_ASSERT(cmpWidgetPanelWork, warpTime, 2124);
OFFSET_ASSERT(cmpWidgetPanelWork, warpVal, 2128);
OFFSET_ASSERT(cmpWidgetPanelWork, warpFrom, 2132);
OFFSET_ASSERT(cmpWidgetPanelWork, warpTo, 2136);
OFFSET_ASSERT(cmpWidgetPanelWork, lockVal, 2140);
OFFSET_ASSERT(cmpWidgetPanelWork, lockFrom, 2144);
OFFSET_ASSERT(cmpWidgetPanelWork, lockTo, 2148);
OFFSET_ASSERT(cmpWidgetPanelWork, unk860, 2152);
OFFSET_ASSERT(cmpWidgetPanelWork, isLocked, 2156);
OFFSET_ASSERT(cmpWidgetPanelWork, lockProgress, 2160);
OFFSET_ASSERT(cmpWidgetPanelWork, lockRate, 2164);
OFFSET_ASSERT(cmpWidgetPanelWork, unk86d, 2165);
OFFSET_ASSERT(cmpWidgetPanelWork, lockTime, 2168);
OFFSET_ASSERT(cmpWidgetPanelWork, tapVal, 2172);
OFFSET_ASSERT(cmpWidgetPanelWork, tapFrom, 2176);
OFFSET_ASSERT(cmpWidgetPanelWork, tapTo, 2180);
OFFSET_ASSERT(cmpWidgetPanelWork, dropVal, 2184);
OFFSET_ASSERT(cmpWidgetPanelWork, dropFrom, 2188);
OFFSET_ASSERT(cmpWidgetPanelWork, dropTo, 2192);
OFFSET_ASSERT(cmpWidgetPanelWork, unk88c, 2196);
OFFSET_ASSERT(cmpWidgetPanelWork, saveData, 2200);
OFFSET_ASSERT(cmpWidgetPanelWork, unk894, 2204);
OFFSET_ASSERT(cmpWidgetPanelWork, pTexture, 2208);
OFFSET_ASSERT(cmpWidgetPanelWork, unk8a0, 2216);

/// Size 0x20.
typedef struct fldAllocFreeParamEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pIface; ///< 0x10
    s64 pOwner; ///< 0x18
} fldAllocFreeParamEntry;
SIZE_ASSERT(fldAllocFreeParamEntry, 32);
OFFSET_ASSERT(fldAllocFreeParamEntry, unk0, 0);
OFFSET_ASSERT(fldAllocFreeParamEntry, pIface, 16);
OFFSET_ASSERT(fldAllocFreeParamEntry, pOwner, 24);

/// Size 0x18.
typedef struct fldNameBuilder_tag
{
    s64 pBuf; ///< 0x0
    s32 strLen; ///< 0x8
    s32 capacity; ///< 0xC
    utlAllocFreeIface *pAlloc; ///< 0x10
} fldNameBuilder;
SIZE_ASSERT(fldNameBuilder, 24);
OFFSET_ASSERT(fldNameBuilder, pBuf, 0);
OFFSET_ASSERT(fldNameBuilder, strLen, 8);
OFFSET_ASSERT(fldNameBuilder, capacity, 12);
OFFSET_ASSERT(fldNameBuilder, pAlloc, 16);

/// Size 0x10.
typedef struct fldTaskEvent_tag
{
    s32 eventType; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s64 unk8; ///< 0x8
} fldTaskEvent;
SIZE_ASSERT(fldTaskEvent, 16);
OFFSET_ASSERT(fldTaskEvent, eventType, 0);
OFFSET_ASSERT(fldTaskEvent, unk4, 4);
OFFSET_ASSERT(fldTaskEvent, unk8, 8);

/// Size 0x4.
typedef struct gfdConfigDisplayConfirmEvent_tag
{
    s32 result; ///< 0x0
} gfdConfigDisplayConfirmEvent;
SIZE_ASSERT(gfdConfigDisplayConfirmEvent, 4);
OFFSET_ASSERT(gfdConfigDisplayConfirmEvent, result, 0);

/// Size 0x188.
typedef struct gfdConfigDisplayConfirmTask_tag
{
    u8 unk0[56]; ///< 0x0
    fldMenuCallbackSet callbackSet; ///< 0x38
    s64 pOwner; ///< 0x80
    u8 unk88[248]; ///< 0x88
    s64 pStatusPanel; ///< 0x180
} gfdConfigDisplayConfirmTask;
SIZE_ASSERT(gfdConfigDisplayConfirmTask, 392);
OFFSET_ASSERT(gfdConfigDisplayConfirmTask, unk0, 0);
OFFSET_ASSERT(gfdConfigDisplayConfirmTask, callbackSet, 56);
OFFSET_ASSERT(gfdConfigDisplayConfirmTask, pOwner, 128);
OFFSET_ASSERT(gfdConfigDisplayConfirmTask, unk88, 136);
OFFSET_ASSERT(gfdConfigDisplayConfirmTask, pStatusPanel, 384);

/// Size 0xE28.
typedef struct gfdConfigDisplayMenuTask_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pInputSource; ///< 0x8
    u8 unk10[40]; ///< 0x10
    fldMenuCallbackSet callbackSet; ///< 0x38
    s64 pMenu; ///< 0x80
    u8 unk88[16]; ///< 0x88
    u8 flags; ///< 0x98
    u8 colorSet; ///< 0x99
    u8 unk9a[230]; ///< 0x9A
    s64 pRefObj; ///< 0x180
    s64 pTaskState; ///< 0x188
    u8 unk190[8]; ///< 0x190
    s64 pSubTask; ///< 0x198
    u8 unk1a0[16]; ///< 0x1A0
    s32 state; ///< 0x1B0
    u8 unk1b4[24]; ///< 0x1B4
    u8 needUpdate; ///< 0x1CC
    u8 unk1cd[3027]; ///< 0x1CD
    s64 unkda0; ///< 0xDA0
    u8 unkda8[56]; ///< 0xDA8
    s64 unkde0; ///< 0xDE0
    u8 unkde8[56]; ///< 0xDE8
    s64 unke20; ///< 0xE20
} gfdConfigDisplayMenuTask;
SIZE_ASSERT(gfdConfigDisplayMenuTask, 3624);
OFFSET_ASSERT(gfdConfigDisplayMenuTask, unk0, 0);
OFFSET_ASSERT(gfdConfigDisplayMenuTask, pInputSource, 8);
OFFSET_ASSERT(gfdConfigDisplayMenuTask, unk10, 16);
OFFSET_ASSERT(gfdConfigDisplayMenuTask, callbackSet, 56);
OFFSET_ASSERT(gfdConfigDisplayMenuTask, pMenu, 128);
OFFSET_ASSERT(gfdConfigDisplayMenuTask, unk88, 136);
OFFSET_ASSERT(gfdConfigDisplayMenuTask, flags, 152);
OFFSET_ASSERT(gfdConfigDisplayMenuTask, colorSet, 153);
OFFSET_ASSERT(gfdConfigDisplayMenuTask, unk9a, 154);
OFFSET_ASSERT(gfdConfigDisplayMenuTask, pRefObj, 384);
OFFSET_ASSERT(gfdConfigDisplayMenuTask, pTaskState, 392);
OFFSET_ASSERT(gfdConfigDisplayMenuTask, unk190, 400);
OFFSET_ASSERT(gfdConfigDisplayMenuTask, pSubTask, 408);
OFFSET_ASSERT(gfdConfigDisplayMenuTask, unk1a0, 416);
OFFSET_ASSERT(gfdConfigDisplayMenuTask, state, 432);
OFFSET_ASSERT(gfdConfigDisplayMenuTask, unk1b4, 436);
OFFSET_ASSERT(gfdConfigDisplayMenuTask, needUpdate, 460);
OFFSET_ASSERT(gfdConfigDisplayMenuTask, unk1cd, 461);
OFFSET_ASSERT(gfdConfigDisplayMenuTask, unkda0, 3488);
OFFSET_ASSERT(gfdConfigDisplayMenuTask, unkda8, 3496);
OFFSET_ASSERT(gfdConfigDisplayMenuTask, unkde0, 3552);
OFFSET_ASSERT(gfdConfigDisplayMenuTask, unkde8, 3560);
OFFSET_ASSERT(gfdConfigDisplayMenuTask, unke20, 3616);

/// Size 0x208.
typedef struct gfdConfigDisplayMenu_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pInputList; ///< 0x8
    u8 unk10[40]; ///< 0x10
    fldMenuCallbackSet callbackSet; ///< 0x38
    cmpConfigDisplayMenuState *pMenuState; ///< 0x80
    s64 msgTask; ///< 0x88
    s64 selMsgTask; ///< 0x90
    u8 flags; ///< 0x98
    u8 enabled; ///< 0x99
    u8 unk9a[2]; ///< 0x9A
    s32 resIndex; ///< 0x9C
    s32 changeState; ///< 0xA0
    s32 confirmIndex; ///< 0xA4
    u8 unka8[72]; ///< 0xA8
    s16 selIndex; ///< 0xF0
    u8 pad_f2[6]; ///< 0xF2
    s64 itemValue; ///< 0xF8
    s64 itemLabel; ///< 0x100
    s64 itemHelp; ///< 0x108
    s64 itemFlags; ///< 0x110
    s16 unk112; ///< 0x118
    u8 unk114[108]; ///< 0x11A
    u8 pad_186[2]; ///< 0x186
    gfdConfigDisplayResolutionEntry *pResEntry; ///< 0x188
    gfdConfigDisplayResolutionList *pResList; ///< 0x190
    s64 pCurList; ///< 0x198
    s64 unk198; ///< 0x1A0
    u8 unk1a0[8]; ///< 0x1A8
    s64 pNameBuf; ///< 0x1B0
    s32 lastResult; ///< 0x1B8
    u8 pad_1bc[4]; ///< 0x1BC
    s64 payload; ///< 0x1C0
    s64 msgSetId; ///< 0x1C8
    s64 animTimer; ///< 0x1D0
    u8 dirty; ///< 0x1D8
    u8 unk1cd; ///< 0x1D9
    u8 unk1ce[2]; ///< 0x1DA
    s32 configVal; ///< 0x1DC
    u8 unk1d4[8]; ///< 0x1E0
    s64 changeMode; ///< 0x1E8
    s64 stubFlags; ///< 0x1F0
    s32 unk1ec; ///< 0x1F8
    s32 unk1f0; ///< 0x1FC
    u8 unk1f4; ///< 0x200
    u8 pad_201[7]; ///< 0x201
} gfdConfigDisplayMenu;
SIZE_ASSERT(gfdConfigDisplayMenu, 520);
OFFSET_ASSERT(gfdConfigDisplayMenu, unk0, 0);
OFFSET_ASSERT(gfdConfigDisplayMenu, pInputList, 8);
OFFSET_ASSERT(gfdConfigDisplayMenu, unk10, 16);
OFFSET_ASSERT(gfdConfigDisplayMenu, callbackSet, 56);
OFFSET_ASSERT(gfdConfigDisplayMenu, pMenuState, 128);
OFFSET_ASSERT(gfdConfigDisplayMenu, msgTask, 136);
OFFSET_ASSERT(gfdConfigDisplayMenu, selMsgTask, 144);
OFFSET_ASSERT(gfdConfigDisplayMenu, flags, 152);
OFFSET_ASSERT(gfdConfigDisplayMenu, enabled, 153);
OFFSET_ASSERT(gfdConfigDisplayMenu, unk9a, 154);
OFFSET_ASSERT(gfdConfigDisplayMenu, resIndex, 156);
OFFSET_ASSERT(gfdConfigDisplayMenu, changeState, 160);
OFFSET_ASSERT(gfdConfigDisplayMenu, confirmIndex, 164);
OFFSET_ASSERT(gfdConfigDisplayMenu, unka8, 168);
OFFSET_ASSERT(gfdConfigDisplayMenu, selIndex, 240);
OFFSET_ASSERT(gfdConfigDisplayMenu, itemValue, 248);
OFFSET_ASSERT(gfdConfigDisplayMenu, itemLabel, 256);
OFFSET_ASSERT(gfdConfigDisplayMenu, itemHelp, 264);
OFFSET_ASSERT(gfdConfigDisplayMenu, itemFlags, 272);
OFFSET_ASSERT(gfdConfigDisplayMenu, unk112, 280);
OFFSET_ASSERT(gfdConfigDisplayMenu, unk114, 282);
OFFSET_ASSERT(gfdConfigDisplayMenu, pResEntry, 392);
OFFSET_ASSERT(gfdConfigDisplayMenu, pResList, 400);
OFFSET_ASSERT(gfdConfigDisplayMenu, pCurList, 408);
OFFSET_ASSERT(gfdConfigDisplayMenu, unk198, 416);
OFFSET_ASSERT(gfdConfigDisplayMenu, unk1a0, 424);
OFFSET_ASSERT(gfdConfigDisplayMenu, pNameBuf, 432);
OFFSET_ASSERT(gfdConfigDisplayMenu, lastResult, 440);
OFFSET_ASSERT(gfdConfigDisplayMenu, payload, 448);
OFFSET_ASSERT(gfdConfigDisplayMenu, msgSetId, 456);
OFFSET_ASSERT(gfdConfigDisplayMenu, animTimer, 464);
OFFSET_ASSERT(gfdConfigDisplayMenu, dirty, 472);
OFFSET_ASSERT(gfdConfigDisplayMenu, unk1cd, 473);
OFFSET_ASSERT(gfdConfigDisplayMenu, unk1ce, 474);
OFFSET_ASSERT(gfdConfigDisplayMenu, configVal, 476);
OFFSET_ASSERT(gfdConfigDisplayMenu, unk1d4, 480);
OFFSET_ASSERT(gfdConfigDisplayMenu, changeMode, 488);
OFFSET_ASSERT(gfdConfigDisplayMenu, stubFlags, 496);
OFFSET_ASSERT(gfdConfigDisplayMenu, unk1ec, 504);
OFFSET_ASSERT(gfdConfigDisplayMenu, unk1f0, 508);
OFFSET_ASSERT(gfdConfigDisplayMenu, unk1f4, 512);

/// Size 0x11.
typedef struct gfdConfigDisplayResolutionEntry_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} gfdConfigDisplayResolutionEntry;
SIZE_ASSERT(gfdConfigDisplayResolutionEntry, 17);
OFFSET_ASSERT(gfdConfigDisplayResolutionEntry, unk0, 0);
OFFSET_ASSERT(gfdConfigDisplayResolutionEntry, unk10, 16);

/// Size 0x1C.
typedef struct gfdConfigDisplayResolutionList_tag
{
    s32 entryNum; ///< 0x0
    s32 num; ///< 0x4
    u8 unk8[16]; ///< 0x8
    s32 maxNum; ///< 0x18
} gfdConfigDisplayResolutionList;
SIZE_ASSERT(gfdConfigDisplayResolutionList, 28);
OFFSET_ASSERT(gfdConfigDisplayResolutionList, entryNum, 0);
OFFSET_ASSERT(gfdConfigDisplayResolutionList, num, 4);
OFFSET_ASSERT(gfdConfigDisplayResolutionList, unk8, 8);
OFFSET_ASSERT(gfdConfigDisplayResolutionList, maxNum, 24);

/// Size 0xA0.
typedef struct gfdConfigDisplayWaitTask_tag
{
    u8 unk0[152]; ///< 0x0
    u8 waitFlags; ///< 0x98
    u8 unk99[7]; ///< 0x99
} gfdConfigDisplayWaitTask;
SIZE_ASSERT(gfdConfigDisplayWaitTask, 160);
OFFSET_ASSERT(gfdConfigDisplayWaitTask, unk0, 0);
OFFSET_ASSERT(gfdConfigDisplayWaitTask, waitFlags, 152);
OFFSET_ASSERT(gfdConfigDisplayWaitTask, unk99, 153);

/// Size 0x8.
typedef struct sprHandleParam_tag
{
    u8 unk0[4]; ///< 0x0
    s32 maxId; ///< 0x4
} sprHandleParam;
SIZE_ASSERT(sprHandleParam, 8);
OFFSET_ASSERT(sprHandleParam, unk0, 0);
OFFSET_ASSERT(sprHandleParam, maxId, 4);

/// Size 0x8.
typedef struct utlAllocFreeIface_tag
{
    fldAllocFreeParamEntry *pVtable; ///< 0x0
} utlAllocFreeIface;
SIZE_ASSERT(utlAllocFreeIface, 8);
OFFSET_ASSERT(utlAllocFreeIface, pVtable, 0);

/// Size 0x248.
typedef struct utlTaskStepWork_tag
{
    u8 unk0[56]; ///< 0x0
    s64 callbackSet; ///< 0x38
    s64 unk40; ///< 0x40
    s64 unk48; ///< 0x48
    u8 unk50; ///< 0x50
    u8 unk51[7]; ///< 0x51
    s64 unk58; ///< 0x58
    s64 unk60; ///< 0x60
    s64 unk68; ///< 0x68
    u8 unk70; ///< 0x70
    u8 unk71[7]; ///< 0x71
    u8 unk78; ///< 0x78
    u8 unk79[15]; ///< 0x79
    s64 pOwner; ///< 0x88
    u8 unk90[8]; ///< 0x90
    fldPersonaStatusPanelView *pStatusPanel; ///< 0x98
    s32 graphicsProfile; ///< 0xA0
    s32 texLevel; ///< 0xA4
    s32 aaLevel; ///< 0xA8
    u8 unkac[4]; ///< 0xAC
    s32 shadowLevel; ///< 0xB0
    s32 fogLevel; ///< 0xB4
    s32 lodLevel; ///< 0xB8
    u8 unkbc[388]; ///< 0xBC
    s64 pScrollBar; ///< 0x240
} utlTaskStepWork;
SIZE_ASSERT(utlTaskStepWork, 584);
OFFSET_ASSERT(utlTaskStepWork, unk0, 0);
OFFSET_ASSERT(utlTaskStepWork, callbackSet, 56);
OFFSET_ASSERT(utlTaskStepWork, unk40, 64);
OFFSET_ASSERT(utlTaskStepWork, unk48, 72);
OFFSET_ASSERT(utlTaskStepWork, unk50, 80);
OFFSET_ASSERT(utlTaskStepWork, unk51, 81);
OFFSET_ASSERT(utlTaskStepWork, unk58, 88);
OFFSET_ASSERT(utlTaskStepWork, unk60, 96);
OFFSET_ASSERT(utlTaskStepWork, unk68, 104);
OFFSET_ASSERT(utlTaskStepWork, unk70, 112);
OFFSET_ASSERT(utlTaskStepWork, unk71, 113);
OFFSET_ASSERT(utlTaskStepWork, unk78, 120);
OFFSET_ASSERT(utlTaskStepWork, unk79, 121);
OFFSET_ASSERT(utlTaskStepWork, pOwner, 136);
OFFSET_ASSERT(utlTaskStepWork, unk90, 144);
OFFSET_ASSERT(utlTaskStepWork, pStatusPanel, 152);
OFFSET_ASSERT(utlTaskStepWork, graphicsProfile, 160);
OFFSET_ASSERT(utlTaskStepWork, texLevel, 164);
OFFSET_ASSERT(utlTaskStepWork, aaLevel, 168);
OFFSET_ASSERT(utlTaskStepWork, unkac, 172);
OFFSET_ASSERT(utlTaskStepWork, shadowLevel, 176);
OFFSET_ASSERT(utlTaskStepWork, fogLevel, 180);
OFFSET_ASSERT(utlTaskStepWork, lodLevel, 184);
OFFSET_ASSERT(utlTaskStepWork, unkbc, 188);
OFFSET_ASSERT(utlTaskStepWork, pScrollBar, 576);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpConfigApplySettings(void);
s64 j_cmpConfigApplySettings(void);
void cmpConfigDisplayMenuPrimCreate(cmpConfigDisplayMenuList *a0);
s64 cmpConfigDisplayGetPlgId(void);
void cmpArgFreeBuffers(cmpBufferSet *pBuffers);
void cmpConfigMenuClearCursor(cmpInitState *pState);
void cmpInitStateOnce(cmpInitState *a0);
void cmpWidgetPanelFadeUpdate(cmpWidgetPanelWork *a0);
void cmpWidgetPanelDraw(cmpWidgetPanelWork *panel, f32 alpha);
void cmpConfigMenuClearListHead(cmpConfigMenuSlotGroup *a0);
void cmpParticlesInit(s64 pParticles);
void cmpWidgetPanelSlideUpdate(cmpWidgetPanelWork *a0);
void cmpWidgetPanelEntryDraw(cmpWidgetPanelWork *a0, u8 a1, f32 a2, f32 a3, long double a4);
void cmpConfigMenuClearListTail(cmpConfigMenuSlotTable *a0);
void cmpDisplayMenuListInit(cmpConfigDisplayMenuList *a0);
void cmpWidgetPanelUpdateMoveTweens(cmpWidgetPanelWork *a0);
void cmpWidgetPanelKeyDraw(cmpWidgetPanelWork *pPanel, char color, f32 x, f32 y, f32 z);
void cmpConfigMenuClearSlotState(cmpConfigMenuSlotState *a0);
void cmpConfigDisplayMenuListInitLayout(cmpConfigDisplayMenuList *a0);
void cmpWidgetPanelUpdateTexTweens(cmpWidgetPanelWork *a0);
void cmpPanelStateDraw(cmpWidgetPanelWork *a0);
s64 cmpConfigParticleParamLoadDefault(s64 a1);
void cmpPersonaEffectUpdate(cmpWidgetPanelWork *a0);
void cmpWidgetPanelDrawQuad(cmpWidgetPanelWork *pWork, u8 alpha, f32 offsetX, f32 offsetY, f32 depth);
void cmpConfigMenuClearScroll(cmpConfigDisplayMenuList *a0);
void cmpWidgetPanelUpdateShake(cmpWidgetPanelWork *a0);
void cmpConfigMenuColorSet(cmpConfigDisplayMenuList *a0, char a1);
void cmpDisplayMenuListSlide(cmpConfigDisplayMenuList *a0, char a1);
void cmpWidgetPanelUpdateCursorTweens(cmpWidgetPanelWork *a0);
void cmpConfigMenuResetState(cmpConfigDisplayMenuList *a0);
s64 cmpEffectStart(cmpEffect *a0);
s32 cmpWidgetPanelCheckParamBlockDone(cmpWidgetPanelWork *a0);
void cmpWidgetPanelMenuItemDraw(cmpWidgetPanelWork *a0, f32 a1, f32 a2, long double a3);
u32 *cmpRefSetDestroy(cmpRefSet *a0);
s64 cmpRefSetRelease(cmpRefSet *a0);
#ifdef __cplusplus
u32 *cmpRefSetDelete(cmpRefSetObject *a1);
#else
u32 *cmpRefSetDelete(void *a1);
#endif
u32 *cmpConfigMenuWidgetsCreate(cmpConfigMenuWidgets *a0, cmpConfigMenuParam *a1);
u32 *cmpConfigScrollKeysPosSet(cmpConfigScrollKeys *a0, f32 *a1);
gfdTask *cmpMainTaskFind(u64 *a1, s64 a2);
gfdTask *cmpStartCampConfig(gfdTask *id, s32 type);
s64 cmpConfigMain(gfdTask *id, f32 deltaTime) HIDDEN;
void cmpConfigDell(gfdTask *id) HIDDEN;
void cmpCampMenuSetCallbackArg(cmpCampMenu *a0, s64 a1);
s32 cmpConfigRowInput(cmpConfigState *a0, void *a1, cmpConfigScrollKeys *a2);
void cmpConfigReset(cmpConfigSession *a0);
void cmpConfigSyncFlag(cmpConfigFlagState *a0);
s64 cmpCampMenuGetBusyFlag(cmpCampMenu *a0);
bool cmpTaskWorkIsFinished(cmpTaskWork *pWork);
s64 cmpConfigSettingsStateInit(cmpConfigSettingsState *a0, s64 *a1);
s64 cmpDisplayMenuSetState(cmpConfigDisplayMenuPanel *a0, s32 a1);
s64 cmpConfigScrollBarUpdate(cmpConfigSettingsState *a0, s64 a1, cmpConfigScrollKeys *a2);
s32 cmpLatchTake(cmpLatch *a0);
void cmpNoop(void);
s64 cmpConfigDisplayMenuSetCursor(cmpConfigDisplayMenuPanel *a0, s32 a1, u32 a2);
bool cmpSeqIsIdle(cmpSeqTask *pTask);
void cmpConfigStoreSettings(cmpConfigSettingsMenu *a0);
bool cmpConfigIsDirty(cmpConfigMenu *a0);
s32 cmpFlagCompare(cmpConfigFlagView *a0);
s32 cmpConfigGetCurrentValue(cmpConfigMenu *a0);
void cmpDestroyCampConfig(cmpCampConfigHandles *a0);
s64 cmpSettingsSnapshotCreate(void);
void cmpCmpStateApply(cmpCmpState *a0);
s64 cmpMenuPanelSetState(cmpConfigDisplayMenuPanel *a0, char a1, char a2);
bool cmpMenuPanelIsOpen(cmpMenuHost *a0);
s64 cmpMenuPanelGetState(cmpConfigDisplayMenuPanel *a0);
s64 cmpAllocInit(sprHandleParam *handle);
void cmpListDraw(s64 a0, cmpListWork *a1) HIDDEN;
void cmpListPageDraw(cmpWidgetPanelWork *a0, s32 a1, u32 a2, u32 a3, long double a4, long double a5, long double a6);
f64 cmpListCursorDraw(s64 a1, s64 a2, f32 a3, f32 a4, f64 a5, f32 a6, f32 a7, f32 a8, f32 a9);
s64 cmpSkillListInit(s64 a0, u32 a1, s32 a2, f32 a3, f32 a4, long double a5, f32 a6);
s64 cmpListScrollDraw(cmpWidgetPanelWork *a0, u32 a1, s32 a2, long double a3, long double a4, long double a5);
f32 cmpListFooterDraw(s64 a1, u32 a2, s32 a3, long double a4, f32 a5, long double a6);
s64 cmpDetailMenuFinalize(cmpDetailMenu *a0);
s64 cmpDetailMenuDelete(cmpDetailMenu *a0);
s64 cmpConfigCategoryMenuInit(cmpConfigCategoryMenu *a0, s32 a1);
s64 cmpConfigMenuUpdate(cmpConfigSystemMenuWork *a1, fldTaskEvent *a2, s64 a3);
#ifdef __cplusplus
s64 cmpDetailMenuRemoveCallbacks(cmpDetailMenuCallbackOwner *a1, f32 a2);
#else
s64 cmpDetailMenuRemoveCallbacks(void *a1, f32 a2);
#endif
s64 cmpDetailMenuSubmitDraw(cmpDetailMenu *a0, u32 a1, char *a2, u32 a3);
s64 cmpDetailMenuIsClosing(cmpDetailMenu *a0);
s64 cmpDetailMenuIsClosed(cmpDetailMenu *a0);
void cmpDetailDraw(s64 a0, cmpDetailWork *a1) HIDDEN;
u32 *cmpSelectViewRefresh(cmpSelectView *a0);
void cmpSeqResultEvent(cmpSeqResultEvent_t *a0, cmpSeqResult *a1, s64 a2);
void cmpSeqTaskStep(cmpDetailWork *a0, s32 *a1, s64 a2);
void cmpSeqExitResult(cmpSeqExit *a0, s32 *a1, s64 a2);
s64 cmpConfigCategoryMenuCreate(s64 a1, s64 a2);
s64 cmpCampMenuIsDetailClosing(cmpCampMenu *a0);
bool cmpTaskWorkIsPcVisible(cmpTaskWork *pWork);
s64 cmpCallRelativeA(s64 a0, char **a1, void *a2);
#ifdef __cplusplus
s64 cmpConfigMenuTaskInit(cmpMainMenuWork *a0, cmpConfigMenuAllocator *a1);
#else
s64 cmpConfigMenuTaskInit(cmpMainMenuWork *a0, void *a1);
#endif
s64 cmpMenuMainFinalize(cmpMainMenuWork *a0);
u32 *cmpReleaseRefs(u32 **a1);
s64 cmpMenuMainDelete(cmpMainMenuWork *a0);
s64 cmpConfigDisplayMenuInit(gfdConfigDisplayMenu *a0, u32 *a1);
void cmpConfigDisplayMenuSelectResolution(gfdConfigDisplayMenu *a0);
void cmpConfigDisplayMenuClearResolutionList(gfdConfigDisplayMenu *a0);
s64 cmpConfigDisplayMenuTaskEvent(gfdConfigDisplayMenuTask *a1, fldTaskEvent *a2, s64 a3);
#ifdef __cplusplus
s64 cmpMenuMainRemoveCallbacks(cmpMenuMainCallbackOwner *a1, f32 a2);
#else
s64 cmpMenuMainRemoveCallbacks(void *a1, f32 a2);
#endif
s64 cmpMainMenuDrawSubmit(cmpMainMenuWork *a0, u32 a1, char *a2, u32 a3);
s64 cmpMainMenuIsDrawHidden(cmpMainMenuWork *a0);
bool cmpMainMenuIsClosed(cmpMainMenuWork *pWork);
s64 cmpDetailPageListDraw(long double a0, s64 a1, cmpDetailPageTexture *a2) HIDDEN;
s64 cmpConfigDisplayMenuCreateSelectView(gfdConfigDisplayMenu *a0);
s64 cmpConfigDisplayMenuApplyResolution(void);
void cmpConfigDisplayMenuConfirmEvent(gfdConfigDisplayConfirmTask *a0, gfdConfigDisplayConfirmEvent *a1, s64 a2);
void cmpConfigDisplayMenuUpdateInput(gfdConfigDisplayMenu *a0, u32 a1);
s32 cmpConfigDisplayMenuIsChanged(gfdConfigDisplayMenu *a0);
void cmpConfigDisplayMenuPanelEvent(s32 *a1, s64 *a2, s64 a3);
s64 cmpConfigDisplayMenuWaitEvent(gfdConfigDisplayWaitTask *a1, fldTaskEvent *a2, s64 a3);
void cmpDetailPageUpdate(cmpDetailPageUpdateWork *a0, cmpDetailPageEvent *a1, s64 a2);
void cmpConfigDisplayConfirmTaskUpdate(gfdConfigDisplayMenu *a0, cmpConfigDisplayEvent *a1, s64 a2);
void utlStringFormat(fldNameBuilder *a0, const char *a1, ...);
void cmpConfigDisplayUpdate(cmpConfigDisplayApplyWork *pWork, cmpConfigDisplayResult *pResult, s64 arg);
s64 cmpApplyCampConfig(cmpCampConfig *a0);
void cmpSelectHandlePairSetPos(s64 a0, fldPair *a1, s32 a2);
s64 cmpUpdateInputHandles(cmpInputMenu *a0);
void cmpDrawPageArrows(cmpDetailPageWork *a0, s32 *a1);
void cmpDetailPageDraw(cmpDetailPageAltWork *a0);
s64 cmpCallRelativeB(s64 a0, char **a1, void *a2);
void cmpConfigCategoryMenuConstruct(cmpConfigCategoryMenuWork *a0, s64 a1);
s64 cmpSimpleMenuFinalize(u64 *a1);
s64 cmpSimpleMenuDelete(cmpConfigCategoryMenuWork *a0);
s64 cmpConfigExMenuInit(cmpConfigExMenu *a0, s64 a1);
s64 cmpSeqTaskEvent(cmpSeqEventTask *a1, fldTaskEvent *a2, s64 a3);
#ifdef __cplusplus
s64 cmpListMenuCallbackUpdate(cmpListMenuHead *a1, f32 a2);
#else
s64 cmpListMenuCallbackUpdate(void *a1, f32 a2);
#endif
s64 cmpListMenuNoop(void);
s64 cmpListMenuIsDrawHidden(cmpConfigCategoryMenuWork *a0);
s64 cmpListMenuIsEndRequested(cmpConfigCategoryMenuWork *a0);
s64 cmpCallRelativeC(s64 a0, char **a1, void *a2);
u32 *cmpConfigCategoryTaskUpdate(cmpSelectMenuWork *a0, s64 a1);
u32 *cmpCopyRefPairs(u32 **a0, cmpRefPair *a1);
s64 cmpTaskMenuFinalize(u32 **a1);
u32 *cmpReleaseAllRefs(u32 **a1);
s64 cmpTaskMenuDelete(cmpSelectMenuWork *a0);
s64 cmpConfigGraphicsMenuInit(cmpConfigGraphicsMenu *a0, cmpMenuInitParam *a1);
s64 cmpConfigGraphicsBindingsCreate(cmpConfigGraphicsMenuWork *a0);
void cmpConfigGraphicsSettingsLoad(cmpConfigGraphicsSettings *a0);
s64 cmpConfigTitleLightUpdate(cmpConfigTitleLightWork *a1, fldTaskEvent *a2, s64 a3);
#ifdef __cplusplus
s64 cmpSelectMenuUpdate(cmpSelectMenuHead *a1, f32 a2);
#else
s64 cmpSelectMenuUpdate(void *a1, f32 a2);
#endif
s64 cmpSelectMenuDrawSubmit(cmpSelectMenuWork *a0, u32 a1, char *a2, u32 a3);
s64 cmpSelectMenuIsDrawHidden(cmpSelectMenuWork *a0);
bool cmpSelectMenuIsClosed(cmpSelectMenuWork *pWork);
void cmpSelectDraw(long double a0, s64 a1, cmpSelectWorkBase *a2) HIDDEN;
void cmpCampInputUpdate(cmpCampInput *a0, cmpInputEvent *a1, s64 a2);
bool cmpConfigGraphicsSettingsIsChanged(cmpConfigGraphicsSnapshot *a0);
void cmpGraphicsApplyStep(s32 *a1, s64 *a2, s64 a3);
s64 cmpConfigGraphicsTaskEventClose(cmpConfigLightTaskWork *a1, fldTaskEvent *a2, s64 a3);
void utlTaskStepUpdate(s32 *a1, utlTaskStepWork *a2, s64 a3);
void cmpConfigLightBarInput(cmpConfigLightBarWork *a0);
s64 cmpConfigGraphicsListInput(cmpConfigListWork *a0, s32 a1);
void cmpConfigGraphicsTaskEventApply(cmpConfigGraphicsOptionWork *a0, cmpConfigGraphicsEvent *a1, s64 a2);
s64 cmpConfigGraphicsApply(void);
void utlGraphicsSnapshotLoad(utlTaskStepWork *a0);
s64 cmpConfigGraphicsFrameCreate(cmpConfigGraphicsMenuWork *a0);
s64 cmpConfigGraphicsScrollBarCreate(cmpConfigGraphicsMenuWork *a0);
void cmpCursorHandlePairSetPos(s64 a0, fldPair *a1, s32 a2);
void cmpSelectWorkUpdateInputHandles(cmpSelectWorkBase *a0, s32 a1);
void cmpSetGraphicsOption(cmpConfigGraphicsSnapshot *a0, s32 a1);
s64 cmpSelectItemLayoutUpdate(cmpSelectWorkBase *a0);
s64 cmpCallRelativeD(s64 a0, char **a1, void *a2);
s64 cmpConfigGraphicsTaskUpdate(cmpOverlayMenuWork *a0, s64 a1);
s64 cmpPanelMenuFinalize(cmpOverlayMenuWork *a0);
s64 cmpPanelMenuDelete(cmpOverlayMenuWork *a0);
s64 cmpConfigSoundTaskUpdate(cmpKeyConfigMenu *a0, s64 a1);
s64 cmpCollectByKey(cmpEntryState *a0, s64 a1);
s64 cmpInitParticles(s64 a1);
s64 cmpInitRandomParams(cmpSceneState *a0);
u32 *cmpCreateKeyConfigMenu(cmpKeyConfigMenu *a0);
void royalInitConfig(s32 *a1, s64 *a2, s64 a3);
#ifdef __cplusplus
s64 cmpOverlayMenuUpdate(cmpOverlayMenuHead *a1, f32 a2);
#else
s64 cmpOverlayMenuUpdate(void *a1, f32 a2);
#endif
s64 cmpOverlayMenuDrawSubmit(cmpOverlayMenuWork *a0, u32 a1, char *a2, u32 a3);
s64 cmpOverlayMenuIsDrawHidden(cmpOverlayMenuWork *a0);
bool cmpOverlayMenuIsClosed(cmpOverlayMenuWork *pWork);
void cmpCalendarFlagListDraw(s64 a0, cmpMenuEffectWork *a1) HIDDEN;
extern u32 cmpDetailPageLayoutPair[2] HIDDEN;
extern u32 CMP_CONFIG_COUNTER_IDS[2] HIDDEN;
extern u32 cmpDetailPageTitleTable[8] HIDDEN;
extern u32 CMP_CONFIG_FLAG_IDS[16] HIDDEN;
extern u32 cmpListSpriteIds[10] HIDDEN;
extern u32 cmpDetailPageStepTable[3] HIDDEN;
extern f32 cmpDetailPageOffsetTable[3] HIDDEN;
extern u32 cmpDetailPageSprIdTable[10] HIDDEN;
extern f32 cmpDetailPageScaleTable[6] HIDDEN;
extern u32 cmpListColorIds[7] HIDDEN;
extern u32 CMP_RENDER_SCALE_TABLE[7] HIDDEN;
extern u32 CMP_FRAME_CAP_TABLE[3] HIDDEN;
extern u32 cmpListLayoutIds[14] HIDDEN;
extern u32 cmpListEntryIds[63] HIDDEN;
extern f32 cmpMiscFloatTableA[8] HIDDEN;
extern s64 cmpRefSetVtable[2];
extern s64 cmpDetailMenuTypeInfo[2];
extern s64 cmpStatusVtblInfo[2];
extern cmpDisplayLimit cmpConfigDisplayLimits HIDDEN;
extern s64 cmpSimpleMenuTypeInfo[2];
extern s64 cmpEquipVtblInfo[2];
extern s64 cmpSkillVtblInfo[2];
extern f32 cmpCalendarIconQuadUv[8] HIDDEN;
extern s64(*cmpConfigCategoryEventHandler)(s64, char **, void *) HIDDEN;
extern void(*cmpConfigCategoryCancelCallback)(void) HIDDEN;
extern void(*cmpTaskStartCallback)(void) HIDDEN;
extern void(*cmpFinishCallback)(void) HIDDEN;
extern void(*cmpTaskUpdateCallback)(void) HIDDEN;
extern s64(*cmpConfigDisplayEventHandler)(s64, char **, void *) HIDDEN;
extern void(*cmpConfigDisplayCancelCallback)(void) HIDDEN;
extern void(*cmpConfigDisplayCallbackC)(void) HIDDEN;
extern void(*cmpConfigDisplayCallbackD)(void) HIDDEN;
extern void(*cmpConfigDisplayCallbackE)(void) HIDDEN;
extern void(*cmpConfigDisplayOkCallback)(void) HIDDEN;
extern void(*cmpConfigDisplayConfirmCallback)(void) HIDDEN;
extern void(*cmpConfigDisplayRevertCallback)(void) HIDDEN;
extern s64(*cmpConfigExEventHandler)(s64, char **, void *) HIDDEN;
extern void(*cmpConfigExCancelCallback)(void) HIDDEN;
extern s64(*cmpConfigGraphicsEventHandler)(s64, char **, void *) HIDDEN;
extern void(*cmpConfigGraphicsCancelCallback)(void) HIDDEN;
extern void(*cmpConfigTitleLightStartCallback)(void) HIDDEN;
extern void(*cmpConfigTitleLightUpdateCallback)(void) HIDDEN;
extern void(*cmpConfigTitleLightEndCallback)(void) HIDDEN;
extern void(*cmpGraphicsApplyNext)(void) HIDDEN;
extern void(*cmpConfirmCallback)(void) HIDDEN;
extern void(*cmpSkillCallback)(void) HIDDEN;
extern cmpConfigSettingsValue *cmpConfigDisplayPlgData HIDDEN;
extern cmpConfigDisplayRandomParam_t cmpConfigDisplayRandomParam HIDDEN;
extern cmpConfigDisplayRandomOffset_t cmpConfigDisplayRandomOffset HIDDEN;
extern u8 *camp_msg;
#ifdef __cplusplus
}
#endif
