#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/field/fldGallery.h"
#include "app/field/fldMission_3.h"

/// Size 0x754.
typedef struct fclAwardCursorLayout_tag
{
    u8 unk0[1720]; ///< 0x0
    s32 titleAlign; ///< 0x6B8
    u8 unk6bc[4]; ///< 0x6BC
    f32 titleX; ///< 0x6C0
    f32 titleY; ///< 0x6C4
    u8 unk6c8[16]; ///< 0x6C8
    f32 titleScale; ///< 0x6D8
    u8 unk6dc[4]; ///< 0x6DC
    s32 bodyAlign; ///< 0x6E0
    u8 unk6e4[4]; ///< 0x6E4
    f32 bodyX; ///< 0x6E8
    f32 bodyY; ///< 0x6EC
    u8 unk6f0[16]; ///< 0x6F0
    f32 bodyScale; ///< 0x700
    u8 unk704[4]; ///< 0x704
    s32 iconAlign; ///< 0x708
    u8 unk70c[4]; ///< 0x70C
    f32 iconX; ///< 0x710
    f32 iconY; ///< 0x714
    u8 unk718[16]; ///< 0x718
    f32 iconScale; ///< 0x728
    u8 unk72c[4]; ///< 0x72C
    s32 valueAlign; ///< 0x730
    u8 unk734[4]; ///< 0x734
    f32 valueX; ///< 0x738
    f32 valueY; ///< 0x73C
    u8 unk740[16]; ///< 0x740
    f32 valueScale; ///< 0x750
} fclAwardCursorLayout;
SIZE_ASSERT(fclAwardCursorLayout, 1876);
OFFSET_ASSERT(fclAwardCursorLayout, unk0, 0);
OFFSET_ASSERT(fclAwardCursorLayout, titleAlign, 1720);
OFFSET_ASSERT(fclAwardCursorLayout, unk6bc, 1724);
OFFSET_ASSERT(fclAwardCursorLayout, titleX, 1728);
OFFSET_ASSERT(fclAwardCursorLayout, titleY, 1732);
OFFSET_ASSERT(fclAwardCursorLayout, unk6c8, 1736);
OFFSET_ASSERT(fclAwardCursorLayout, titleScale, 1752);
OFFSET_ASSERT(fclAwardCursorLayout, unk6dc, 1756);
OFFSET_ASSERT(fclAwardCursorLayout, bodyAlign, 1760);
OFFSET_ASSERT(fclAwardCursorLayout, unk6e4, 1764);
OFFSET_ASSERT(fclAwardCursorLayout, bodyX, 1768);
OFFSET_ASSERT(fclAwardCursorLayout, bodyY, 1772);
OFFSET_ASSERT(fclAwardCursorLayout, unk6f0, 1776);
OFFSET_ASSERT(fclAwardCursorLayout, bodyScale, 1792);
OFFSET_ASSERT(fclAwardCursorLayout, unk704, 1796);
OFFSET_ASSERT(fclAwardCursorLayout, iconAlign, 1800);
OFFSET_ASSERT(fclAwardCursorLayout, unk70c, 1804);
OFFSET_ASSERT(fclAwardCursorLayout, iconX, 1808);
OFFSET_ASSERT(fclAwardCursorLayout, iconY, 1812);
OFFSET_ASSERT(fclAwardCursorLayout, unk718, 1816);
OFFSET_ASSERT(fclAwardCursorLayout, iconScale, 1832);
OFFSET_ASSERT(fclAwardCursorLayout, unk72c, 1836);
OFFSET_ASSERT(fclAwardCursorLayout, valueAlign, 1840);
OFFSET_ASSERT(fclAwardCursorLayout, unk734, 1844);
OFFSET_ASSERT(fclAwardCursorLayout, valueX, 1848);
OFFSET_ASSERT(fclAwardCursorLayout, valueY, 1852);
OFFSET_ASSERT(fclAwardCursorLayout, unk740, 1856);
OFFSET_ASSERT(fclAwardCursorLayout, valueScale, 1872);

/// Size 0x1D38.
typedef struct fclAwardViewerDrawState_tag
{
    s32 state; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 awardIndex; ///< 0xC
    u8 unk10[56]; ///< 0x10
    s8 isReady; ///< 0x48
    u8 unk49[243]; ///< 0x49
    f32 progress; ///< 0x13C
    u8 unk140[64]; ///< 0x140
    u8 showIcon; ///< 0x180
    u8 showText; ///< 0x181
    u8 showBar; ///< 0x182
    u8 showFrame; ///< 0x183
    f32 alpha; ///< 0x184
    u8 unk188[128]; ///< 0x188
    s64 unk208; ///< 0x208
    s64 unk210; ///< 0x210
    s64 unk218; ///< 0x218
    s64 unk220; ///< 0x220
    s64 unk228; ///< 0x228
    s64 unk230; ///< 0x230
    s64 unk238; ///< 0x238
    s64 unk240; ///< 0x240
    s64 unk248; ///< 0x248
    s64 unk250; ///< 0x250
    s64 unk258; ///< 0x258
    s64 unk260; ///< 0x260
    s64 unk268; ///< 0x268
    s64 unk270; ///< 0x270
    s64 unk278; ///< 0x278
    s64 unk280; ///< 0x280
    s64 unk288; ///< 0x288
    s64 unk290; ///< 0x290
    s64 unk298; ///< 0x298
    s64 unk2a0; ///< 0x2A0
    s64 unk2a8; ///< 0x2A8
    s64 unk2b0; ///< 0x2B0
    s64 unk2b8; ///< 0x2B8
    s64 unk2c0; ///< 0x2C0
    s64 unk2c8; ///< 0x2C8
    s64 unk2d0; ///< 0x2D0
    s64 unk2d8; ///< 0x2D8
    s64 unk2e0; ///< 0x2E0
    s64 unk2e8; ///< 0x2E8
    s64 unk2f0; ///< 0x2F0
    s64 unk2f8; ///< 0x2F8
    s64 unk300; ///< 0x300
    s64 unk308; ///< 0x308
    s64 unk310; ///< 0x310
    s64 unk318; ///< 0x318
    s64 unk320; ///< 0x320
    s64 unk328; ///< 0x328
    s64 unk330; ///< 0x330
    s64 unk338; ///< 0x338
    s64 unk340; ///< 0x340
    u8 unk348[188]; ///< 0x348
    f32 offsetX; ///< 0x404
    f32 offsetY; ///< 0x408
    u8 unk40c[136]; ///< 0x40C
    f32 scrollX; ///< 0x494
    f32 scrollY; ///< 0x498
    u8 unk49c[136]; ///< 0x49C
    f32 posX; ///< 0x524
    f32 posY; ///< 0x528
    u8 unk52c[116]; ///< 0x52C
    f32 barWidth; ///< 0x5A0
    u8 unk5a4[68]; ///< 0x5A4
    f32 barHeight; ///< 0x5E8
    u8 unk5ec[160]; ///< 0x5EC
    f32 unk68c; ///< 0x68C
    f32 unk690; ///< 0x690
    u8 unk694[136]; ///< 0x694
    f32 unk71c; ///< 0x71C
    f32 unk720; ///< 0x720
    u8 unk724[136]; ///< 0x724
    f32 unk7ac; ///< 0x7AC
    f32 unk7b0; ///< 0x7B0
    u8 unk7b4[136]; ///< 0x7B4
    f32 unk83c; ///< 0x83C
    f32 unk840; ///< 0x840
    u8 unk844[136]; ///< 0x844
    f32 unk8cc; ///< 0x8CC
    f32 unk8d0; ///< 0x8D0
    u8 unk8d4[136]; ///< 0x8D4
    f32 unk95c; ///< 0x95C
    f32 unk960; ///< 0x960
    u8 unk964[136]; ///< 0x964
    f32 unk9ec; ///< 0x9EC
    f32 unk9f0; ///< 0x9F0
    u8 unk9f4[136]; ///< 0x9F4
    f32 unka7c; ///< 0xA7C
    f32 unka80; ///< 0xA80
    u8 unka84[136]; ///< 0xA84
    f32 unkb0c; ///< 0xB0C
    f32 unkb10; ///< 0xB10
    u8 unkb14[116]; ///< 0xB14
    f32 unkb88; ///< 0xB88
    u8 unkb8c[160]; ///< 0xB8C
    f32 unkc2c; ///< 0xC2C
    f32 unkc30; ///< 0xC30
    u8 unkc34[136]; ///< 0xC34
    f32 unkcbc; ///< 0xCBC
    f32 unkcc0; ///< 0xCC0
    u8 unkcc4[136]; ///< 0xCC4
    f32 unkd4c; ///< 0xD4C
    f32 unkd50; ///< 0xD50
    u8 unkd54[136]; ///< 0xD54
    f32 unkddc; ///< 0xDDC
    f32 unkde0; ///< 0xDE0
    u8 unkde4[136]; ///< 0xDE4
    f32 unke6c; ///< 0xE6C
    f32 unke70; ///< 0xE70
    u8 unke74[136]; ///< 0xE74
    f32 unkefc; ///< 0xEFC
    f32 unkf00; ///< 0xF00
    u8 unkf04[136]; ///< 0xF04
    f32 unkf8c; ///< 0xF8C
    f32 unkf90; ///< 0xF90
    u8 unkf94[136]; ///< 0xF94
    f32 unk101c; ///< 0x101C
    f32 unk1020; ///< 0x1020
    u8 unk1024[136]; ///< 0x1024
    f32 unk10ac; ///< 0x10AC
    f32 unk10b0; ///< 0x10B0
    u8 unk10b4[136]; ///< 0x10B4
    f32 unk113c; ///< 0x113C
    f32 unk1140; ///< 0x1140
    u8 unk1144[76]; ///< 0x1144
    f32 frameX; ///< 0x1190
    u8 unk1194[4]; ///< 0x1194
    f32 frameY; ///< 0x1198
    u8 unk119c[252]; ///< 0x119C
    s32 menuStateA; ///< 0x1298
    u8 unk129c[36]; ///< 0x129C
    f32 scaleA; ///< 0x12C0
    u8 unk12c4[140]; ///< 0x12C4
    f32 colorA; ///< 0x1350
    u8 unk1354[100]; ///< 0x1354
    s32 menuStateB; ///< 0x13B8
    u8 unk13bc[36]; ///< 0x13BC
    f32 scaleB; ///< 0x13E0
    u8 unk13e4[140]; ///< 0x13E4
    f32 colorB; ///< 0x1470
    u8 unk1474[100]; ///< 0x1474
    s32 menuStateC; ///< 0x14D8
    u8 unk14dc[36]; ///< 0x14DC
    f32 scaleC; ///< 0x1500
    u8 unk1504[140]; ///< 0x1504
    f32 colorC; ///< 0x1590
    u8 unk1594[140]; ///< 0x1594
    f32 scaleD; ///< 0x1620
    u8 unk1624[140]; ///< 0x1624
    f32 colorD; ///< 0x16B0
    u8 unk16b4[388]; ///< 0x16B4
    subGalleryViewParam galleryParam; ///< 0x1838
    u8 unk18b4[1084]; ///< 0x18B4
    s32 menuStateD; ///< 0x1CF0
    u8 unk1cf4[56]; ///< 0x1CF4
    f32 sizeX; ///< 0x1D2C
    f32 sizeY; ///< 0x1D30
    u8 pad_1d34[4]; ///< 0x1D34
} fclAwardViewerDrawState;
SIZE_ASSERT(fclAwardViewerDrawState, 7480);
OFFSET_ASSERT(fclAwardViewerDrawState, state, 0);
OFFSET_ASSERT(fclAwardViewerDrawState, unk4, 4);
OFFSET_ASSERT(fclAwardViewerDrawState, awardIndex, 12);
OFFSET_ASSERT(fclAwardViewerDrawState, unk10, 16);
OFFSET_ASSERT(fclAwardViewerDrawState, isReady, 72);
OFFSET_ASSERT(fclAwardViewerDrawState, unk49, 73);
OFFSET_ASSERT(fclAwardViewerDrawState, progress, 316);
OFFSET_ASSERT(fclAwardViewerDrawState, unk140, 320);
OFFSET_ASSERT(fclAwardViewerDrawState, showIcon, 384);
OFFSET_ASSERT(fclAwardViewerDrawState, showText, 385);
OFFSET_ASSERT(fclAwardViewerDrawState, showBar, 386);
OFFSET_ASSERT(fclAwardViewerDrawState, showFrame, 387);
OFFSET_ASSERT(fclAwardViewerDrawState, alpha, 388);
OFFSET_ASSERT(fclAwardViewerDrawState, unk188, 392);
OFFSET_ASSERT(fclAwardViewerDrawState, unk208, 520);
OFFSET_ASSERT(fclAwardViewerDrawState, unk210, 528);
OFFSET_ASSERT(fclAwardViewerDrawState, unk218, 536);
OFFSET_ASSERT(fclAwardViewerDrawState, unk220, 544);
OFFSET_ASSERT(fclAwardViewerDrawState, unk228, 552);
OFFSET_ASSERT(fclAwardViewerDrawState, unk230, 560);
OFFSET_ASSERT(fclAwardViewerDrawState, unk238, 568);
OFFSET_ASSERT(fclAwardViewerDrawState, unk240, 576);
OFFSET_ASSERT(fclAwardViewerDrawState, unk248, 584);
OFFSET_ASSERT(fclAwardViewerDrawState, unk250, 592);
OFFSET_ASSERT(fclAwardViewerDrawState, unk258, 600);
OFFSET_ASSERT(fclAwardViewerDrawState, unk260, 608);
OFFSET_ASSERT(fclAwardViewerDrawState, unk268, 616);
OFFSET_ASSERT(fclAwardViewerDrawState, unk270, 624);
OFFSET_ASSERT(fclAwardViewerDrawState, unk278, 632);
OFFSET_ASSERT(fclAwardViewerDrawState, unk280, 640);
OFFSET_ASSERT(fclAwardViewerDrawState, unk288, 648);
OFFSET_ASSERT(fclAwardViewerDrawState, unk290, 656);
OFFSET_ASSERT(fclAwardViewerDrawState, unk298, 664);
OFFSET_ASSERT(fclAwardViewerDrawState, unk2a0, 672);
OFFSET_ASSERT(fclAwardViewerDrawState, unk2a8, 680);
OFFSET_ASSERT(fclAwardViewerDrawState, unk2b0, 688);
OFFSET_ASSERT(fclAwardViewerDrawState, unk2b8, 696);
OFFSET_ASSERT(fclAwardViewerDrawState, unk2c0, 704);
OFFSET_ASSERT(fclAwardViewerDrawState, unk2c8, 712);
OFFSET_ASSERT(fclAwardViewerDrawState, unk2d0, 720);
OFFSET_ASSERT(fclAwardViewerDrawState, unk2d8, 728);
OFFSET_ASSERT(fclAwardViewerDrawState, unk2e0, 736);
OFFSET_ASSERT(fclAwardViewerDrawState, unk2e8, 744);
OFFSET_ASSERT(fclAwardViewerDrawState, unk2f0, 752);
OFFSET_ASSERT(fclAwardViewerDrawState, unk2f8, 760);
OFFSET_ASSERT(fclAwardViewerDrawState, unk300, 768);
OFFSET_ASSERT(fclAwardViewerDrawState, unk308, 776);
OFFSET_ASSERT(fclAwardViewerDrawState, unk310, 784);
OFFSET_ASSERT(fclAwardViewerDrawState, unk318, 792);
OFFSET_ASSERT(fclAwardViewerDrawState, unk320, 800);
OFFSET_ASSERT(fclAwardViewerDrawState, unk328, 808);
OFFSET_ASSERT(fclAwardViewerDrawState, unk330, 816);
OFFSET_ASSERT(fclAwardViewerDrawState, unk338, 824);
OFFSET_ASSERT(fclAwardViewerDrawState, unk340, 832);
OFFSET_ASSERT(fclAwardViewerDrawState, unk348, 840);
OFFSET_ASSERT(fclAwardViewerDrawState, offsetX, 1028);
OFFSET_ASSERT(fclAwardViewerDrawState, offsetY, 1032);
OFFSET_ASSERT(fclAwardViewerDrawState, unk40c, 1036);
OFFSET_ASSERT(fclAwardViewerDrawState, scrollX, 1172);
OFFSET_ASSERT(fclAwardViewerDrawState, scrollY, 1176);
OFFSET_ASSERT(fclAwardViewerDrawState, unk49c, 1180);
OFFSET_ASSERT(fclAwardViewerDrawState, posX, 1316);
OFFSET_ASSERT(fclAwardViewerDrawState, posY, 1320);
OFFSET_ASSERT(fclAwardViewerDrawState, unk52c, 1324);
OFFSET_ASSERT(fclAwardViewerDrawState, barWidth, 1440);
OFFSET_ASSERT(fclAwardViewerDrawState, unk5a4, 1444);
OFFSET_ASSERT(fclAwardViewerDrawState, barHeight, 1512);
OFFSET_ASSERT(fclAwardViewerDrawState, unk5ec, 1516);
OFFSET_ASSERT(fclAwardViewerDrawState, unk68c, 1676);
OFFSET_ASSERT(fclAwardViewerDrawState, unk690, 1680);
OFFSET_ASSERT(fclAwardViewerDrawState, unk694, 1684);
OFFSET_ASSERT(fclAwardViewerDrawState, unk71c, 1820);
OFFSET_ASSERT(fclAwardViewerDrawState, unk720, 1824);
OFFSET_ASSERT(fclAwardViewerDrawState, unk724, 1828);
OFFSET_ASSERT(fclAwardViewerDrawState, unk7ac, 1964);
OFFSET_ASSERT(fclAwardViewerDrawState, unk7b0, 1968);
OFFSET_ASSERT(fclAwardViewerDrawState, unk7b4, 1972);
OFFSET_ASSERT(fclAwardViewerDrawState, unk83c, 2108);
OFFSET_ASSERT(fclAwardViewerDrawState, unk840, 2112);
OFFSET_ASSERT(fclAwardViewerDrawState, unk844, 2116);
OFFSET_ASSERT(fclAwardViewerDrawState, unk8cc, 2252);
OFFSET_ASSERT(fclAwardViewerDrawState, unk8d0, 2256);
OFFSET_ASSERT(fclAwardViewerDrawState, unk8d4, 2260);
OFFSET_ASSERT(fclAwardViewerDrawState, unk95c, 2396);
OFFSET_ASSERT(fclAwardViewerDrawState, unk960, 2400);
OFFSET_ASSERT(fclAwardViewerDrawState, unk964, 2404);
OFFSET_ASSERT(fclAwardViewerDrawState, unk9ec, 2540);
OFFSET_ASSERT(fclAwardViewerDrawState, unk9f0, 2544);
OFFSET_ASSERT(fclAwardViewerDrawState, unk9f4, 2548);
OFFSET_ASSERT(fclAwardViewerDrawState, unka7c, 2684);
OFFSET_ASSERT(fclAwardViewerDrawState, unka80, 2688);
OFFSET_ASSERT(fclAwardViewerDrawState, unka84, 2692);
OFFSET_ASSERT(fclAwardViewerDrawState, unkb0c, 2828);
OFFSET_ASSERT(fclAwardViewerDrawState, unkb10, 2832);
OFFSET_ASSERT(fclAwardViewerDrawState, unkb14, 2836);
OFFSET_ASSERT(fclAwardViewerDrawState, unkb88, 2952);
OFFSET_ASSERT(fclAwardViewerDrawState, unkb8c, 2956);
OFFSET_ASSERT(fclAwardViewerDrawState, unkc2c, 3116);
OFFSET_ASSERT(fclAwardViewerDrawState, unkc30, 3120);
OFFSET_ASSERT(fclAwardViewerDrawState, unkc34, 3124);
OFFSET_ASSERT(fclAwardViewerDrawState, unkcbc, 3260);
OFFSET_ASSERT(fclAwardViewerDrawState, unkcc0, 3264);
OFFSET_ASSERT(fclAwardViewerDrawState, unkcc4, 3268);
OFFSET_ASSERT(fclAwardViewerDrawState, unkd4c, 3404);
OFFSET_ASSERT(fclAwardViewerDrawState, unkd50, 3408);
OFFSET_ASSERT(fclAwardViewerDrawState, unkd54, 3412);
OFFSET_ASSERT(fclAwardViewerDrawState, unkddc, 3548);
OFFSET_ASSERT(fclAwardViewerDrawState, unkde0, 3552);
OFFSET_ASSERT(fclAwardViewerDrawState, unkde4, 3556);
OFFSET_ASSERT(fclAwardViewerDrawState, unke6c, 3692);
OFFSET_ASSERT(fclAwardViewerDrawState, unke70, 3696);
OFFSET_ASSERT(fclAwardViewerDrawState, unke74, 3700);
OFFSET_ASSERT(fclAwardViewerDrawState, unkefc, 3836);
OFFSET_ASSERT(fclAwardViewerDrawState, unkf00, 3840);
OFFSET_ASSERT(fclAwardViewerDrawState, unkf04, 3844);
OFFSET_ASSERT(fclAwardViewerDrawState, unkf8c, 3980);
OFFSET_ASSERT(fclAwardViewerDrawState, unkf90, 3984);
OFFSET_ASSERT(fclAwardViewerDrawState, unkf94, 3988);
OFFSET_ASSERT(fclAwardViewerDrawState, unk101c, 4124);
OFFSET_ASSERT(fclAwardViewerDrawState, unk1020, 4128);
OFFSET_ASSERT(fclAwardViewerDrawState, unk1024, 4132);
OFFSET_ASSERT(fclAwardViewerDrawState, unk10ac, 4268);
OFFSET_ASSERT(fclAwardViewerDrawState, unk10b0, 4272);
OFFSET_ASSERT(fclAwardViewerDrawState, unk10b4, 4276);
OFFSET_ASSERT(fclAwardViewerDrawState, unk113c, 4412);
OFFSET_ASSERT(fclAwardViewerDrawState, unk1140, 4416);
OFFSET_ASSERT(fclAwardViewerDrawState, unk1144, 4420);
OFFSET_ASSERT(fclAwardViewerDrawState, frameX, 4496);
OFFSET_ASSERT(fclAwardViewerDrawState, unk1194, 4500);
OFFSET_ASSERT(fclAwardViewerDrawState, frameY, 4504);
OFFSET_ASSERT(fclAwardViewerDrawState, unk119c, 4508);
OFFSET_ASSERT(fclAwardViewerDrawState, menuStateA, 4760);
OFFSET_ASSERT(fclAwardViewerDrawState, unk129c, 4764);
OFFSET_ASSERT(fclAwardViewerDrawState, scaleA, 4800);
OFFSET_ASSERT(fclAwardViewerDrawState, unk12c4, 4804);
OFFSET_ASSERT(fclAwardViewerDrawState, colorA, 4944);
OFFSET_ASSERT(fclAwardViewerDrawState, unk1354, 4948);
OFFSET_ASSERT(fclAwardViewerDrawState, menuStateB, 5048);
OFFSET_ASSERT(fclAwardViewerDrawState, unk13bc, 5052);
OFFSET_ASSERT(fclAwardViewerDrawState, scaleB, 5088);
OFFSET_ASSERT(fclAwardViewerDrawState, unk13e4, 5092);
OFFSET_ASSERT(fclAwardViewerDrawState, colorB, 5232);
OFFSET_ASSERT(fclAwardViewerDrawState, unk1474, 5236);
OFFSET_ASSERT(fclAwardViewerDrawState, menuStateC, 5336);
OFFSET_ASSERT(fclAwardViewerDrawState, unk14dc, 5340);
OFFSET_ASSERT(fclAwardViewerDrawState, scaleC, 5376);
OFFSET_ASSERT(fclAwardViewerDrawState, unk1504, 5380);
OFFSET_ASSERT(fclAwardViewerDrawState, colorC, 5520);
OFFSET_ASSERT(fclAwardViewerDrawState, unk1594, 5524);
OFFSET_ASSERT(fclAwardViewerDrawState, scaleD, 5664);
OFFSET_ASSERT(fclAwardViewerDrawState, unk1624, 5668);
OFFSET_ASSERT(fclAwardViewerDrawState, colorD, 5808);
OFFSET_ASSERT(fclAwardViewerDrawState, unk16b4, 5812);
OFFSET_ASSERT(fclAwardViewerDrawState, galleryParam, 6200);
OFFSET_ASSERT(fclAwardViewerDrawState, unk18b4, 6324);
OFFSET_ASSERT(fclAwardViewerDrawState, menuStateD, 7408);
OFFSET_ASSERT(fclAwardViewerDrawState, unk1cf4, 7412);
OFFSET_ASSERT(fclAwardViewerDrawState, sizeX, 7468);
OFFSET_ASSERT(fclAwardViewerDrawState, sizeY, 7472);

/// Size 0x38.
typedef struct fclAwardViewerInput_tag
{
    s64 pVtable; ///< 0x0
    s64 pInputSource; ///< 0x8
    u8 unk10[32]; ///< 0x10
    s64 pRefCounted; ///< 0x30
} fclAwardViewerInput;
SIZE_ASSERT(fclAwardViewerInput, 56);
OFFSET_ASSERT(fclAwardViewerInput, pVtable, 0);
OFFSET_ASSERT(fclAwardViewerInput, pInputSource, 8);
OFFSET_ASSERT(fclAwardViewerInput, unk10, 16);
OFFSET_ASSERT(fclAwardViewerInput, pRefCounted, 48);

/// Size 0x2490.
typedef struct fclAwardViewerLayout_tag
{
    u8 unk0[5848]; ///< 0x0
    f32 headerX; ///< 0x16D8
    f32 headerY; ///< 0x16DC
    u8 unk16e0[32]; ///< 0x16E0
    f32 iconX; ///< 0x1700
    f32 iconY; ///< 0x1704
    u8 unk1708[32]; ///< 0x1708
    f32 rankX; ///< 0x1728
    f32 rankY; ///< 0x172C
    u8 unk1730[32]; ///< 0x1730
    f32 countX; ///< 0x1750
    f32 countY; ///< 0x1754
    u8 unk1758[32]; ///< 0x1758
    f32 listX; ///< 0x1778
    f32 listY; ///< 0x177C
    u8 unk1780[32]; ///< 0x1780
    f32 cursorX; ///< 0x17A0
    f32 cursorY; ///< 0x17A4
    u8 unk17a8[32]; ///< 0x17A8
    f32 tabX; ///< 0x17C8
    f32 tabY; ///< 0x17CC
    u8 unk17d0[32]; ///< 0x17D0
    f32 footX; ///< 0x17F0
    f32 footY; ///< 0x17F4
    u8 unk17f8[32]; ///< 0x17F8
    f32 bgX; ///< 0x1818
    f32 bgY; ///< 0x181C
    u8 unk1820[192]; ///< 0x1820
    f32 barX; ///< 0x18E0
    f32 barY; ///< 0x18E4
    u8 unk18e8[32]; ///< 0x18E8
    f32 titleX; ///< 0x1908
    f32 titleY; ///< 0x190C
    u8 unk1910[32]; ///< 0x1910
    f32 subX; ///< 0x1930
    f32 subY; ///< 0x1934
    u8 unk1938[32]; ///< 0x1938
    f32 lineX; ///< 0x1958
    f32 lineY; ///< 0x195C
    u8 unk1960[32]; ///< 0x1960
    f32 markX; ///< 0x1980
    f32 markY; ///< 0x1984
    u8 unk1988[32]; ///< 0x1988
    f32 dotX; ///< 0x19A8
    f32 dotY; ///< 0x19AC
    u8 unk19b0[32]; ///< 0x19B0
    f32 boxX; ///< 0x19D0
    f32 boxY; ///< 0x19D4
    u8 unk19d8[2544]; ///< 0x19D8
    s32 pageIndex; ///< 0x23C8
    u8 unk23cc[4]; ///< 0x23CC
    f32 shiftX; ///< 0x23D0
    f32 shiftY; ///< 0x23D4
    u8 unk23d8[16]; ///< 0x23D8
    f32 fadeAmount; ///< 0x23E8
    u8 unk23ec[124]; ///< 0x23EC
    s32 selectIndex; ///< 0x2468
    u8 unk246c[4]; ///< 0x246C
    f32 valueX; ///< 0x2470
    f32 valueY; ///< 0x2474
    u8 unk2478[16]; ///< 0x2478
    f32 zoom; ///< 0x2488
    u8 unk248c[4]; ///< 0x248C
} fclAwardViewerLayout;
SIZE_ASSERT(fclAwardViewerLayout, 9360);
OFFSET_ASSERT(fclAwardViewerLayout, unk0, 0);
OFFSET_ASSERT(fclAwardViewerLayout, headerX, 5848);
OFFSET_ASSERT(fclAwardViewerLayout, headerY, 5852);
OFFSET_ASSERT(fclAwardViewerLayout, unk16e0, 5856);
OFFSET_ASSERT(fclAwardViewerLayout, iconX, 5888);
OFFSET_ASSERT(fclAwardViewerLayout, iconY, 5892);
OFFSET_ASSERT(fclAwardViewerLayout, unk1708, 5896);
OFFSET_ASSERT(fclAwardViewerLayout, rankX, 5928);
OFFSET_ASSERT(fclAwardViewerLayout, rankY, 5932);
OFFSET_ASSERT(fclAwardViewerLayout, unk1730, 5936);
OFFSET_ASSERT(fclAwardViewerLayout, countX, 5968);
OFFSET_ASSERT(fclAwardViewerLayout, countY, 5972);
OFFSET_ASSERT(fclAwardViewerLayout, unk1758, 5976);
OFFSET_ASSERT(fclAwardViewerLayout, listX, 6008);
OFFSET_ASSERT(fclAwardViewerLayout, listY, 6012);
OFFSET_ASSERT(fclAwardViewerLayout, unk1780, 6016);
OFFSET_ASSERT(fclAwardViewerLayout, cursorX, 6048);
OFFSET_ASSERT(fclAwardViewerLayout, cursorY, 6052);
OFFSET_ASSERT(fclAwardViewerLayout, unk17a8, 6056);
OFFSET_ASSERT(fclAwardViewerLayout, tabX, 6088);
OFFSET_ASSERT(fclAwardViewerLayout, tabY, 6092);
OFFSET_ASSERT(fclAwardViewerLayout, unk17d0, 6096);
OFFSET_ASSERT(fclAwardViewerLayout, footX, 6128);
OFFSET_ASSERT(fclAwardViewerLayout, footY, 6132);
OFFSET_ASSERT(fclAwardViewerLayout, unk17f8, 6136);
OFFSET_ASSERT(fclAwardViewerLayout, bgX, 6168);
OFFSET_ASSERT(fclAwardViewerLayout, bgY, 6172);
OFFSET_ASSERT(fclAwardViewerLayout, unk1820, 6176);
OFFSET_ASSERT(fclAwardViewerLayout, barX, 6368);
OFFSET_ASSERT(fclAwardViewerLayout, barY, 6372);
OFFSET_ASSERT(fclAwardViewerLayout, unk18e8, 6376);
OFFSET_ASSERT(fclAwardViewerLayout, titleX, 6408);
OFFSET_ASSERT(fclAwardViewerLayout, titleY, 6412);
OFFSET_ASSERT(fclAwardViewerLayout, unk1910, 6416);
OFFSET_ASSERT(fclAwardViewerLayout, subX, 6448);
OFFSET_ASSERT(fclAwardViewerLayout, subY, 6452);
OFFSET_ASSERT(fclAwardViewerLayout, unk1938, 6456);
OFFSET_ASSERT(fclAwardViewerLayout, lineX, 6488);
OFFSET_ASSERT(fclAwardViewerLayout, lineY, 6492);
OFFSET_ASSERT(fclAwardViewerLayout, unk1960, 6496);
OFFSET_ASSERT(fclAwardViewerLayout, markX, 6528);
OFFSET_ASSERT(fclAwardViewerLayout, markY, 6532);
OFFSET_ASSERT(fclAwardViewerLayout, unk1988, 6536);
OFFSET_ASSERT(fclAwardViewerLayout, dotX, 6568);
OFFSET_ASSERT(fclAwardViewerLayout, dotY, 6572);
OFFSET_ASSERT(fclAwardViewerLayout, unk19b0, 6576);
OFFSET_ASSERT(fclAwardViewerLayout, boxX, 6608);
OFFSET_ASSERT(fclAwardViewerLayout, boxY, 6612);
OFFSET_ASSERT(fclAwardViewerLayout, unk19d8, 6616);
OFFSET_ASSERT(fclAwardViewerLayout, pageIndex, 9160);
OFFSET_ASSERT(fclAwardViewerLayout, unk23cc, 9164);
OFFSET_ASSERT(fclAwardViewerLayout, shiftX, 9168);
OFFSET_ASSERT(fclAwardViewerLayout, shiftY, 9172);
OFFSET_ASSERT(fclAwardViewerLayout, unk23d8, 9176);
OFFSET_ASSERT(fclAwardViewerLayout, fadeAmount, 9192);
OFFSET_ASSERT(fclAwardViewerLayout, unk23ec, 9196);
OFFSET_ASSERT(fclAwardViewerLayout, selectIndex, 9320);
OFFSET_ASSERT(fclAwardViewerLayout, unk246c, 9324);
OFFSET_ASSERT(fclAwardViewerLayout, valueX, 9328);
OFFSET_ASSERT(fclAwardViewerLayout, valueY, 9332);
OFFSET_ASSERT(fclAwardViewerLayout, unk2478, 9336);
OFFSET_ASSERT(fclAwardViewerLayout, zoom, 9352);
OFFSET_ASSERT(fclAwardViewerLayout, unk248c, 9356);

/// Size 0x1148.
typedef struct fclAwardViewerState_tag
{
    s32 state; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 curIndex; ///< 0xC
    u8 unk10[372]; ///< 0x10
    f32 alpha; ///< 0x184
    u8 unk188[128]; ///< 0x188
    s64 entryA; ///< 0x208
    s64 entryB; ///< 0x210
    s64 entryC; ///< 0x218
    s64 entryD; ///< 0x220
    s64 entryE; ///< 0x228
    s64 entryF; ///< 0x230
    s64 entryG; ///< 0x238
    s64 entryH; ///< 0x240
    s64 entryI; ///< 0x248
    s64 entryJ; ///< 0x250
    s64 entryK; ///< 0x258
    s64 entryL; ///< 0x260
    s64 entryM; ///< 0x268
    s64 entryN; ///< 0x270
    s64 entryO; ///< 0x278
    s64 entryP; ///< 0x280
    s64 entryQ; ///< 0x288
    s64 entryR; ///< 0x290
    s64 entryS; ///< 0x298
    s64 entryT; ///< 0x2A0
    s64 entryU; ///< 0x2A8
    s64 entryV; ///< 0x2B0
    s64 entryW; ///< 0x2B8
    s64 entryX; ///< 0x2C0
    s64 entryY; ///< 0x2C8
    s64 entryZ; ///< 0x2D0
    s64 entryAA; ///< 0x2D8
    s64 entryAB; ///< 0x2E0
    s64 entryAC; ///< 0x2E8
    s64 entryAD; ///< 0x2F0
    s64 entryAE; ///< 0x2F8
    s64 entryAF; ///< 0x300
    s64 entryAG; ///< 0x308
    s64 entryAH; ///< 0x310
    s64 entryAI; ///< 0x318
    s64 entryAJ; ///< 0x320
    s64 entryAK; ///< 0x328
    s64 entryAL; ///< 0x330
    s64 entryAM; ///< 0x338
    s64 entryAN; ///< 0x340
    _7A729F41986D5A20E2F0944D97588777 posA; ///< 0x348
    _7A729F41986D5A20E2F0944D97588777 posB; ///< 0x350
    _7A729F41986D5A20E2F0944D97588777 posC; ///< 0x358
    _7A729F41986D5A20E2F0944D97588777 posD; ///< 0x360
    _7A729F41986D5A20E2F0944D97588777 posE; ///< 0x368
    _7A729F41986D5A20E2F0944D97588777 posF; ///< 0x370
    _7A729F41986D5A20E2F0944D97588777 posG; ///< 0x378
    _7A729F41986D5A20E2F0944D97588777 posH; ///< 0x380
    _7A729F41986D5A20E2F0944D97588777 posI; ///< 0x388
    _7A729F41986D5A20E2F0944D97588777 posJ; ///< 0x390
    _7A729F41986D5A20E2F0944D97588777 posK; ///< 0x398
    _7A729F41986D5A20E2F0944D97588777 posL; ///< 0x3A0
    _7A729F41986D5A20E2F0944D97588777 posM; ///< 0x3A8
    _7A729F41986D5A20E2F0944D97588777 posN; ///< 0x3B0
    _7A729F41986D5A20E2F0944D97588777 posO; ///< 0x3B8
    _7A729F41986D5A20E2F0944D97588777 posP; ///< 0x3C0
    u8 unk3c8[708]; ///< 0x3C8
    f32 dispX; ///< 0x68C
    f32 dispY; ///< 0x690
    u8 unk694[136]; ///< 0x694
    f32 boxX; ///< 0x71C
    f32 boxY; ///< 0x720
    u8 unk724[136]; ///< 0x724
    f32 iconX; ///< 0x7AC
    f32 iconY; ///< 0x7B0
    u8 unk7b4[136]; ///< 0x7B4
    f32 labelX; ///< 0x83C
    f32 labelY; ///< 0x840
    u8 unk844[136]; ///< 0x844
    f32 baseX; ///< 0x8CC
    f32 baseY; ///< 0x8D0
    u8 unk8d4[136]; ///< 0x8D4
    f32 tipX; ///< 0x95C
    f32 tipY; ///< 0x960
    u8 unk964[136]; ///< 0x964
    f32 rimX; ///< 0x9EC
    f32 rimY; ///< 0x9F0
    u8 unk9f4[136]; ///< 0x9F4
    f32 anchorX; ///< 0xA7C
    f32 anchorY; ///< 0xA80
    u8 unka84[136]; ///< 0xA84
    f32 stampX; ///< 0xB0C
    f32 stampY; ///< 0xB10
    u8 unkb14[76]; ///< 0xB14
    s32 selectState; ///< 0xB60
    u8 unkb64[36]; ///< 0xB64
    f32 fadeTimer; ///< 0xB88
    u8 unkb8c[160]; ///< 0xB8C
    f32 waveX; ///< 0xC2C
    f32 waveY; ///< 0xC30
    u8 unkc34[136]; ///< 0xC34
    f32 cornerX; ///< 0xCBC
    f32 cornerY; ///< 0xCC0
    u8 unkcc4[136]; ///< 0xCC4
    f32 cellX; ///< 0xD4C
    f32 cellY; ///< 0xD50
    u8 unkd54[136]; ///< 0xD54
    f32 markX; ///< 0xDDC
    f32 markY; ///< 0xDE0
    u8 unkde4[136]; ///< 0xDE4
    f32 nameX; ///< 0xE6C
    f32 nameY; ///< 0xE70
    u8 unke74[136]; ///< 0xE74
    f32 barX; ///< 0xEFC
    f32 barY; ///< 0xF00
    u8 unkf04[136]; ///< 0xF04
    f32 iconBaseX; ///< 0xF8C
    f32 iconBaseY; ///< 0xF90
    u8 unkf94[136]; ///< 0xF94
    f32 textX; ///< 0x101C
    f32 textY; ///< 0x1020
    u8 unk1024[136]; ///< 0x1024
    f32 shadowX; ///< 0x10AC
    f32 shadowY; ///< 0x10B0
    u8 unk10b4[136]; ///< 0x10B4
    f32 frameX; ///< 0x113C
    f32 frameY; ///< 0x1140
    u8 unk1144[4]; ///< 0x1144
} fclAwardViewerState;
SIZE_ASSERT(fclAwardViewerState, 4424);
OFFSET_ASSERT(fclAwardViewerState, state, 0);
OFFSET_ASSERT(fclAwardViewerState, unk4, 4);
OFFSET_ASSERT(fclAwardViewerState, curIndex, 12);
OFFSET_ASSERT(fclAwardViewerState, unk10, 16);
OFFSET_ASSERT(fclAwardViewerState, alpha, 388);
OFFSET_ASSERT(fclAwardViewerState, unk188, 392);
OFFSET_ASSERT(fclAwardViewerState, entryA, 520);
OFFSET_ASSERT(fclAwardViewerState, entryB, 528);
OFFSET_ASSERT(fclAwardViewerState, entryC, 536);
OFFSET_ASSERT(fclAwardViewerState, entryD, 544);
OFFSET_ASSERT(fclAwardViewerState, entryE, 552);
OFFSET_ASSERT(fclAwardViewerState, entryF, 560);
OFFSET_ASSERT(fclAwardViewerState, entryG, 568);
OFFSET_ASSERT(fclAwardViewerState, entryH, 576);
OFFSET_ASSERT(fclAwardViewerState, entryI, 584);
OFFSET_ASSERT(fclAwardViewerState, entryJ, 592);
OFFSET_ASSERT(fclAwardViewerState, entryK, 600);
OFFSET_ASSERT(fclAwardViewerState, entryL, 608);
OFFSET_ASSERT(fclAwardViewerState, entryM, 616);
OFFSET_ASSERT(fclAwardViewerState, entryN, 624);
OFFSET_ASSERT(fclAwardViewerState, entryO, 632);
OFFSET_ASSERT(fclAwardViewerState, entryP, 640);
OFFSET_ASSERT(fclAwardViewerState, entryQ, 648);
OFFSET_ASSERT(fclAwardViewerState, entryR, 656);
OFFSET_ASSERT(fclAwardViewerState, entryS, 664);
OFFSET_ASSERT(fclAwardViewerState, entryT, 672);
OFFSET_ASSERT(fclAwardViewerState, entryU, 680);
OFFSET_ASSERT(fclAwardViewerState, entryV, 688);
OFFSET_ASSERT(fclAwardViewerState, entryW, 696);
OFFSET_ASSERT(fclAwardViewerState, entryX, 704);
OFFSET_ASSERT(fclAwardViewerState, entryY, 712);
OFFSET_ASSERT(fclAwardViewerState, entryZ, 720);
OFFSET_ASSERT(fclAwardViewerState, entryAA, 728);
OFFSET_ASSERT(fclAwardViewerState, entryAB, 736);
OFFSET_ASSERT(fclAwardViewerState, entryAC, 744);
OFFSET_ASSERT(fclAwardViewerState, entryAD, 752);
OFFSET_ASSERT(fclAwardViewerState, entryAE, 760);
OFFSET_ASSERT(fclAwardViewerState, entryAF, 768);
OFFSET_ASSERT(fclAwardViewerState, entryAG, 776);
OFFSET_ASSERT(fclAwardViewerState, entryAH, 784);
OFFSET_ASSERT(fclAwardViewerState, entryAI, 792);
OFFSET_ASSERT(fclAwardViewerState, entryAJ, 800);
OFFSET_ASSERT(fclAwardViewerState, entryAK, 808);
OFFSET_ASSERT(fclAwardViewerState, entryAL, 816);
OFFSET_ASSERT(fclAwardViewerState, entryAM, 824);
OFFSET_ASSERT(fclAwardViewerState, entryAN, 832);
OFFSET_ASSERT(fclAwardViewerState, posA, 840);
OFFSET_ASSERT(fclAwardViewerState, posB, 848);
OFFSET_ASSERT(fclAwardViewerState, posC, 856);
OFFSET_ASSERT(fclAwardViewerState, posD, 864);
OFFSET_ASSERT(fclAwardViewerState, posE, 872);
OFFSET_ASSERT(fclAwardViewerState, posF, 880);
OFFSET_ASSERT(fclAwardViewerState, posG, 888);
OFFSET_ASSERT(fclAwardViewerState, posH, 896);
OFFSET_ASSERT(fclAwardViewerState, posI, 904);
OFFSET_ASSERT(fclAwardViewerState, posJ, 912);
OFFSET_ASSERT(fclAwardViewerState, posK, 920);
OFFSET_ASSERT(fclAwardViewerState, posL, 928);
OFFSET_ASSERT(fclAwardViewerState, posM, 936);
OFFSET_ASSERT(fclAwardViewerState, posN, 944);
OFFSET_ASSERT(fclAwardViewerState, posO, 952);
OFFSET_ASSERT(fclAwardViewerState, posP, 960);
OFFSET_ASSERT(fclAwardViewerState, unk3c8, 968);
OFFSET_ASSERT(fclAwardViewerState, dispX, 1676);
OFFSET_ASSERT(fclAwardViewerState, dispY, 1680);
OFFSET_ASSERT(fclAwardViewerState, unk694, 1684);
OFFSET_ASSERT(fclAwardViewerState, boxX, 1820);
OFFSET_ASSERT(fclAwardViewerState, boxY, 1824);
OFFSET_ASSERT(fclAwardViewerState, unk724, 1828);
OFFSET_ASSERT(fclAwardViewerState, iconX, 1964);
OFFSET_ASSERT(fclAwardViewerState, iconY, 1968);
OFFSET_ASSERT(fclAwardViewerState, unk7b4, 1972);
OFFSET_ASSERT(fclAwardViewerState, labelX, 2108);
OFFSET_ASSERT(fclAwardViewerState, labelY, 2112);
OFFSET_ASSERT(fclAwardViewerState, unk844, 2116);
OFFSET_ASSERT(fclAwardViewerState, baseX, 2252);
OFFSET_ASSERT(fclAwardViewerState, baseY, 2256);
OFFSET_ASSERT(fclAwardViewerState, unk8d4, 2260);
OFFSET_ASSERT(fclAwardViewerState, tipX, 2396);
OFFSET_ASSERT(fclAwardViewerState, tipY, 2400);
OFFSET_ASSERT(fclAwardViewerState, unk964, 2404);
OFFSET_ASSERT(fclAwardViewerState, rimX, 2540);
OFFSET_ASSERT(fclAwardViewerState, rimY, 2544);
OFFSET_ASSERT(fclAwardViewerState, unk9f4, 2548);
OFFSET_ASSERT(fclAwardViewerState, anchorX, 2684);
OFFSET_ASSERT(fclAwardViewerState, anchorY, 2688);
OFFSET_ASSERT(fclAwardViewerState, unka84, 2692);
OFFSET_ASSERT(fclAwardViewerState, stampX, 2828);
OFFSET_ASSERT(fclAwardViewerState, stampY, 2832);
OFFSET_ASSERT(fclAwardViewerState, unkb14, 2836);
OFFSET_ASSERT(fclAwardViewerState, selectState, 2912);
OFFSET_ASSERT(fclAwardViewerState, unkb64, 2916);
OFFSET_ASSERT(fclAwardViewerState, fadeTimer, 2952);
OFFSET_ASSERT(fclAwardViewerState, unkb8c, 2956);
OFFSET_ASSERT(fclAwardViewerState, waveX, 3116);
OFFSET_ASSERT(fclAwardViewerState, waveY, 3120);
OFFSET_ASSERT(fclAwardViewerState, unkc34, 3124);
OFFSET_ASSERT(fclAwardViewerState, cornerX, 3260);
OFFSET_ASSERT(fclAwardViewerState, cornerY, 3264);
OFFSET_ASSERT(fclAwardViewerState, unkcc4, 3268);
OFFSET_ASSERT(fclAwardViewerState, cellX, 3404);
OFFSET_ASSERT(fclAwardViewerState, cellY, 3408);
OFFSET_ASSERT(fclAwardViewerState, unkd54, 3412);
OFFSET_ASSERT(fclAwardViewerState, markX, 3548);
OFFSET_ASSERT(fclAwardViewerState, markY, 3552);
OFFSET_ASSERT(fclAwardViewerState, unkde4, 3556);
OFFSET_ASSERT(fclAwardViewerState, nameX, 3692);
OFFSET_ASSERT(fclAwardViewerState, nameY, 3696);
OFFSET_ASSERT(fclAwardViewerState, unke74, 3700);
OFFSET_ASSERT(fclAwardViewerState, barX, 3836);
OFFSET_ASSERT(fclAwardViewerState, barY, 3840);
OFFSET_ASSERT(fclAwardViewerState, unkf04, 3844);
OFFSET_ASSERT(fclAwardViewerState, iconBaseX, 3980);
OFFSET_ASSERT(fclAwardViewerState, iconBaseY, 3984);
OFFSET_ASSERT(fclAwardViewerState, unkf94, 3988);
OFFSET_ASSERT(fclAwardViewerState, textX, 4124);
OFFSET_ASSERT(fclAwardViewerState, textY, 4128);
OFFSET_ASSERT(fclAwardViewerState, unk1024, 4132);
OFFSET_ASSERT(fclAwardViewerState, shadowX, 4268);
OFFSET_ASSERT(fclAwardViewerState, shadowY, 4272);
OFFSET_ASSERT(fclAwardViewerState, unk10b4, 4276);
OFFSET_ASSERT(fclAwardViewerState, frameX, 4412);
OFFSET_ASSERT(fclAwardViewerState, frameY, 4416);
OFFSET_ASSERT(fclAwardViewerState, unk1144, 4420);

/// Size 0x38.
typedef struct fldAwardInputEntry_tag
{
    u8 unk0[52]; ///< 0x0
    s32 unk34; ///< 0x34
} fldAwardInputEntry;
SIZE_ASSERT(fldAwardInputEntry, 56);
OFFSET_ASSERT(fldAwardInputEntry, unk0, 0);
OFFSET_ASSERT(fldAwardInputEntry, unk34, 52);

/// Size 0x10.
typedef struct fldAwardInputHandleArray_tag
{
    fldInputHandle *pHandle; ///< 0x0
    fldAwardInputEntry *unk8; ///< 0x8
} fldAwardInputHandleArray;
SIZE_ASSERT(fldAwardInputHandleArray, 16);
OFFSET_ASSERT(fldAwardInputHandleArray, pHandle, 0);
OFFSET_ASSERT(fldAwardInputHandleArray, unk8, 8);

/// Size 0x13C.
typedef struct fldAwardTabLayoutCopy_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 posZ; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 sizeX; ///< 0x10
    f32 sizeY; ///< 0x14
    f32 sizeZ; ///< 0x18
    u8 unk1c[28]; ///< 0x1C
    f32 unk38; ///< 0x38
    f32 unk3c; ///< 0x3C
    u8 unk40[4]; ///< 0x40
    u8 dirty; ///< 0x44
    u8 unk45[3]; ///< 0x45
    s32 missionTween; ///< 0x48
    u8 unk4c[36]; ///< 0x4C
    f32 lerpT; ///< 0x70
    u8 unk74[108]; ///< 0x74
    f32 startX; ///< 0xE0
    f32 startY; ///< 0xE4
    f32 startZ; ///< 0xE8
    u8 unkec[4]; ///< 0xEC
    f32 endX; ///< 0xF0
    f32 endY; ///< 0xF4
    f32 endZ; ///< 0xF8
    u8 unkfc[4]; ///< 0xFC
    f32 tgtX; ///< 0x100
    f32 tgtY; ///< 0x104
    f32 tgtZ; ///< 0x108
    u8 unk10c[4]; ///< 0x10C
    f32 baseX; ///< 0x110
    f32 baseY; ///< 0x114
    f32 baseZ; ///< 0x118
    u8 unk11c[4]; ///< 0x11C
    f32 offX; ///< 0x120
    f32 offY; ///< 0x124
    f32 offZ; ///< 0x128
    u8 unk12c[4]; ///< 0x12C
    f32 toSizeX; ///< 0x130
    f32 toSizeY; ///< 0x134
    f32 toSizeZ; ///< 0x138
} fldAwardTabLayoutCopy;
SIZE_ASSERT(fldAwardTabLayoutCopy, 316);
OFFSET_ASSERT(fldAwardTabLayoutCopy, posX, 0);
OFFSET_ASSERT(fldAwardTabLayoutCopy, posY, 4);
OFFSET_ASSERT(fldAwardTabLayoutCopy, posZ, 8);
OFFSET_ASSERT(fldAwardTabLayoutCopy, unkc, 12);
OFFSET_ASSERT(fldAwardTabLayoutCopy, sizeX, 16);
OFFSET_ASSERT(fldAwardTabLayoutCopy, sizeY, 20);
OFFSET_ASSERT(fldAwardTabLayoutCopy, sizeZ, 24);
OFFSET_ASSERT(fldAwardTabLayoutCopy, unk1c, 28);
OFFSET_ASSERT(fldAwardTabLayoutCopy, unk38, 56);
OFFSET_ASSERT(fldAwardTabLayoutCopy, unk3c, 60);
OFFSET_ASSERT(fldAwardTabLayoutCopy, unk40, 64);
OFFSET_ASSERT(fldAwardTabLayoutCopy, dirty, 68);
OFFSET_ASSERT(fldAwardTabLayoutCopy, unk45, 69);
OFFSET_ASSERT(fldAwardTabLayoutCopy, missionTween, 72);
OFFSET_ASSERT(fldAwardTabLayoutCopy, unk4c, 76);
OFFSET_ASSERT(fldAwardTabLayoutCopy, lerpT, 112);
OFFSET_ASSERT(fldAwardTabLayoutCopy, unk74, 116);
OFFSET_ASSERT(fldAwardTabLayoutCopy, startX, 224);
OFFSET_ASSERT(fldAwardTabLayoutCopy, startY, 228);
OFFSET_ASSERT(fldAwardTabLayoutCopy, startZ, 232);
OFFSET_ASSERT(fldAwardTabLayoutCopy, unkec, 236);
OFFSET_ASSERT(fldAwardTabLayoutCopy, endX, 240);
OFFSET_ASSERT(fldAwardTabLayoutCopy, endY, 244);
OFFSET_ASSERT(fldAwardTabLayoutCopy, endZ, 248);
OFFSET_ASSERT(fldAwardTabLayoutCopy, unkfc, 252);
OFFSET_ASSERT(fldAwardTabLayoutCopy, tgtX, 256);
OFFSET_ASSERT(fldAwardTabLayoutCopy, tgtY, 260);
OFFSET_ASSERT(fldAwardTabLayoutCopy, tgtZ, 264);
OFFSET_ASSERT(fldAwardTabLayoutCopy, unk10c, 268);
OFFSET_ASSERT(fldAwardTabLayoutCopy, baseX, 272);
OFFSET_ASSERT(fldAwardTabLayoutCopy, baseY, 276);
OFFSET_ASSERT(fldAwardTabLayoutCopy, baseZ, 280);
OFFSET_ASSERT(fldAwardTabLayoutCopy, unk11c, 284);
OFFSET_ASSERT(fldAwardTabLayoutCopy, offX, 288);
OFFSET_ASSERT(fldAwardTabLayoutCopy, offY, 292);
OFFSET_ASSERT(fldAwardTabLayoutCopy, offZ, 296);
OFFSET_ASSERT(fldAwardTabLayoutCopy, unk12c, 300);
OFFSET_ASSERT(fldAwardTabLayoutCopy, toSizeX, 304);
OFFSET_ASSERT(fldAwardTabLayoutCopy, toSizeY, 308);
OFFSET_ASSERT(fldAwardTabLayoutCopy, toSizeZ, 312);

/// Size 0x13C.
typedef struct fldAwardTabLayout_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 posZ; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 sizeX; ///< 0x10
    f32 sizeY; ///< 0x14
    f32 sizeZ; ///< 0x18
    u8 unk1c[28]; ///< 0x1C
    f32 rotX; ///< 0x38
    f32 rotY; ///< 0x3C
    u8 unk40[4]; ///< 0x40
    u8 dirty; ///< 0x44
    u8 unk45[43]; ///< 0x45
    f32 unk70; ///< 0x70
    u8 unk74[108]; ///< 0x74
    f32 unke0; ///< 0xE0
    f32 unke4; ///< 0xE4
    f32 unke8; ///< 0xE8
    u8 unkec[4]; ///< 0xEC
    f32 unkf0; ///< 0xF0
    f32 unkf4; ///< 0xF4
    f32 unkf8; ///< 0xF8
    u8 unkfc[4]; ///< 0xFC
    f32 unk100; ///< 0x100
    f32 unk104; ///< 0x104
    f32 unk108; ///< 0x108
    u8 unk10c[4]; ///< 0x10C
    f32 unk110; ///< 0x110
    f32 unk114; ///< 0x114
    f32 unk118; ///< 0x118
    u8 unk11c[4]; ///< 0x11C
    f32 unk120; ///< 0x120
    f32 unk124; ///< 0x124
    f32 unk128; ///< 0x128
    u8 unk12c[4]; ///< 0x12C
    f32 unk130; ///< 0x130
    f32 unk134; ///< 0x134
    f32 unk138; ///< 0x138
} fldAwardTabLayout;
SIZE_ASSERT(fldAwardTabLayout, 316);
OFFSET_ASSERT(fldAwardTabLayout, posX, 0);
OFFSET_ASSERT(fldAwardTabLayout, posY, 4);
OFFSET_ASSERT(fldAwardTabLayout, posZ, 8);
OFFSET_ASSERT(fldAwardTabLayout, unkc, 12);
OFFSET_ASSERT(fldAwardTabLayout, sizeX, 16);
OFFSET_ASSERT(fldAwardTabLayout, sizeY, 20);
OFFSET_ASSERT(fldAwardTabLayout, sizeZ, 24);
OFFSET_ASSERT(fldAwardTabLayout, unk1c, 28);
OFFSET_ASSERT(fldAwardTabLayout, rotX, 56);
OFFSET_ASSERT(fldAwardTabLayout, rotY, 60);
OFFSET_ASSERT(fldAwardTabLayout, unk40, 64);
OFFSET_ASSERT(fldAwardTabLayout, dirty, 68);
OFFSET_ASSERT(fldAwardTabLayout, unk45, 69);
OFFSET_ASSERT(fldAwardTabLayout, unk70, 112);
OFFSET_ASSERT(fldAwardTabLayout, unk74, 116);
OFFSET_ASSERT(fldAwardTabLayout, unke0, 224);
OFFSET_ASSERT(fldAwardTabLayout, unke4, 228);
OFFSET_ASSERT(fldAwardTabLayout, unke8, 232);
OFFSET_ASSERT(fldAwardTabLayout, unkec, 236);
OFFSET_ASSERT(fldAwardTabLayout, unkf0, 240);
OFFSET_ASSERT(fldAwardTabLayout, unkf4, 244);
OFFSET_ASSERT(fldAwardTabLayout, unkf8, 248);
OFFSET_ASSERT(fldAwardTabLayout, unkfc, 252);
OFFSET_ASSERT(fldAwardTabLayout, unk100, 256);
OFFSET_ASSERT(fldAwardTabLayout, unk104, 260);
OFFSET_ASSERT(fldAwardTabLayout, unk108, 264);
OFFSET_ASSERT(fldAwardTabLayout, unk10c, 268);
OFFSET_ASSERT(fldAwardTabLayout, unk110, 272);
OFFSET_ASSERT(fldAwardTabLayout, unk114, 276);
OFFSET_ASSERT(fldAwardTabLayout, unk118, 280);
OFFSET_ASSERT(fldAwardTabLayout, unk11c, 284);
OFFSET_ASSERT(fldAwardTabLayout, unk120, 288);
OFFSET_ASSERT(fldAwardTabLayout, unk124, 292);
OFFSET_ASSERT(fldAwardTabLayout, unk128, 296);
OFFSET_ASSERT(fldAwardTabLayout, unk12c, 300);
OFFSET_ASSERT(fldAwardTabLayout, unk130, 304);
OFFSET_ASSERT(fldAwardTabLayout, unk134, 308);
OFFSET_ASSERT(fldAwardTabLayout, unk138, 312);

/// Size 0x1CF0.
typedef struct fldAwardViewerDrawWork_tag
{
    s32 layoutId; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 curIdx; ///< 0xC
    u8 unk10[7072]; ///< 0x10
    s64 startPos; ///< 0x1BB0
    s32 startX; ///< 0x1BB8
    u8 unk1bbc[4]; ///< 0x1BBC
    f32 startScale; ///< 0x1BC0
    f32 startSpd; ///< 0x1BC4
    s32 startY; ///< 0x1BC8
    u8 unk1bcc[12]; ///< 0x1BCC
    s64 pAnim; ///< 0x1BD8
    s64 pSound; ///< 0x1BE0
    s64 pEffect; ///< 0x1BE8
    u8 unk1bf0[8]; ///< 0x1BF0
    fldMissionAcceTween acceTween; ///< 0x1BF8
    u8 unk1c88[8]; ///< 0x1C88
    f32 curPos; ///< 0x1C90
    f32 curSpd; ///< 0x1C94
    s32 curX; ///< 0x1C98
    u8 unk1c9c[4]; ///< 0x1C9C
    s32 posX; ///< 0x1CA0
    s32 posY; ///< 0x1CA4
    s32 posZ; ///< 0x1CA8
    u8 unk1cac[4]; ///< 0x1CAC
    f32 destX; ///< 0x1CB0
    f32 destY; ///< 0x1CB4
    f32 destZ; ///< 0x1CB8
    u8 unk1cbc[4]; ///< 0x1CBC
    f32 curScale; ///< 0x1CC0
    f32 moveSpd; ///< 0x1CC4
    s32 curY; ///< 0x1CC8
    u8 unk1ccc[4]; ///< 0x1CCC
    s32 accX; ///< 0x1CD0
    s32 accY; ///< 0x1CD4
    s32 accZ; ///< 0x1CD8
    u8 unk1cdc[4]; ///< 0x1CDC
    f32 resX; ///< 0x1CE0
    f32 resY; ///< 0x1CE4
    f32 resZ; ///< 0x1CE8
    u8 pad_1cec[4]; ///< 0x1CEC
} fldAwardViewerDrawWork;
SIZE_ASSERT(fldAwardViewerDrawWork, 7408);
OFFSET_ASSERT(fldAwardViewerDrawWork, layoutId, 0);
OFFSET_ASSERT(fldAwardViewerDrawWork, unk4, 4);
OFFSET_ASSERT(fldAwardViewerDrawWork, curIdx, 12);
OFFSET_ASSERT(fldAwardViewerDrawWork, unk10, 16);
OFFSET_ASSERT(fldAwardViewerDrawWork, startPos, 7088);
OFFSET_ASSERT(fldAwardViewerDrawWork, startX, 7096);
OFFSET_ASSERT(fldAwardViewerDrawWork, unk1bbc, 7100);
OFFSET_ASSERT(fldAwardViewerDrawWork, startScale, 7104);
OFFSET_ASSERT(fldAwardViewerDrawWork, startSpd, 7108);
OFFSET_ASSERT(fldAwardViewerDrawWork, startY, 7112);
OFFSET_ASSERT(fldAwardViewerDrawWork, unk1bcc, 7116);
OFFSET_ASSERT(fldAwardViewerDrawWork, pAnim, 7128);
OFFSET_ASSERT(fldAwardViewerDrawWork, pSound, 7136);
OFFSET_ASSERT(fldAwardViewerDrawWork, pEffect, 7144);
OFFSET_ASSERT(fldAwardViewerDrawWork, unk1bf0, 7152);
OFFSET_ASSERT(fldAwardViewerDrawWork, acceTween, 7160);
OFFSET_ASSERT(fldAwardViewerDrawWork, unk1c88, 7304);
OFFSET_ASSERT(fldAwardViewerDrawWork, curPos, 7312);
OFFSET_ASSERT(fldAwardViewerDrawWork, curSpd, 7316);
OFFSET_ASSERT(fldAwardViewerDrawWork, curX, 7320);
OFFSET_ASSERT(fldAwardViewerDrawWork, unk1c9c, 7324);
OFFSET_ASSERT(fldAwardViewerDrawWork, posX, 7328);
OFFSET_ASSERT(fldAwardViewerDrawWork, posY, 7332);
OFFSET_ASSERT(fldAwardViewerDrawWork, posZ, 7336);
OFFSET_ASSERT(fldAwardViewerDrawWork, unk1cac, 7340);
OFFSET_ASSERT(fldAwardViewerDrawWork, destX, 7344);
OFFSET_ASSERT(fldAwardViewerDrawWork, destY, 7348);
OFFSET_ASSERT(fldAwardViewerDrawWork, destZ, 7352);
OFFSET_ASSERT(fldAwardViewerDrawWork, unk1cbc, 7356);
OFFSET_ASSERT(fldAwardViewerDrawWork, curScale, 7360);
OFFSET_ASSERT(fldAwardViewerDrawWork, moveSpd, 7364);
OFFSET_ASSERT(fldAwardViewerDrawWork, curY, 7368);
OFFSET_ASSERT(fldAwardViewerDrawWork, unk1ccc, 7372);
OFFSET_ASSERT(fldAwardViewerDrawWork, accX, 7376);
OFFSET_ASSERT(fldAwardViewerDrawWork, accY, 7380);
OFFSET_ASSERT(fldAwardViewerDrawWork, accZ, 7384);
OFFSET_ASSERT(fldAwardViewerDrawWork, unk1cdc, 7388);
OFFSET_ASSERT(fldAwardViewerDrawWork, resX, 7392);
OFFSET_ASSERT(fldAwardViewerDrawWork, resY, 7396);
OFFSET_ASSERT(fldAwardViewerDrawWork, resZ, 7400);

/// Size 0x58.
typedef struct fldAwardViewerInput_tag
{
    u8 unk0[16]; ///< 0x0
    fldAwardInputHandleArray *pHandleArray; ///< 0x10
    s64 pInputData; ///< 0x18
    u8 unk20[24]; ///< 0x20
    s64 pSlider; ///< 0x38
    s64 pInputList; ///< 0x40
    s64 pInputHandle; ///< 0x48
    s64 pCancelHandle; ///< 0x50
} fldAwardViewerInput;
SIZE_ASSERT(fldAwardViewerInput, 88);
OFFSET_ASSERT(fldAwardViewerInput, unk0, 0);
OFFSET_ASSERT(fldAwardViewerInput, pHandleArray, 16);
OFFSET_ASSERT(fldAwardViewerInput, pInputData, 24);
OFFSET_ASSERT(fldAwardViewerInput, unk20, 32);
OFFSET_ASSERT(fldAwardViewerInput, pSlider, 56);
OFFSET_ASSERT(fldAwardViewerInput, pInputList, 64);
OFFSET_ASSERT(fldAwardViewerInput, pInputHandle, 72);
OFFSET_ASSERT(fldAwardViewerInput, pCancelHandle, 80);

/// Size 0x8.
typedef struct fldGalleryItemState_tag
{
    u8 unk0[2]; ///< 0x0
    s16 state; ///< 0x2
    s16 isOpen; ///< 0x4
    u8 unk6[2]; ///< 0x6
} fldGalleryItemState;
SIZE_ASSERT(fldGalleryItemState, 8);
OFFSET_ASSERT(fldGalleryItemState, unk0, 0);
OFFSET_ASSERT(fldGalleryItemState, state, 2);
OFFSET_ASSERT(fldGalleryItemState, isOpen, 4);
OFFSET_ASSERT(fldGalleryItemState, unk6, 6);

/// Size 0x20.
typedef struct fldMypalaceAwardViewerField_tag
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
} fldMypalaceAwardViewerField;
SIZE_ASSERT(fldMypalaceAwardViewerField, 32);
OFFSET_ASSERT(fldMypalaceAwardViewerField, unk0, 0);
OFFSET_ASSERT(fldMypalaceAwardViewerField, unk18, 24);

/// Size 0x8.
typedef struct fldMypalaceAwardViewerFields_tag
{
    fldMypalaceAwardViewerField *unk0; ///< 0x0
} fldMypalaceAwardViewerFields;
SIZE_ASSERT(fldMypalaceAwardViewerFields, 8);
OFFSET_ASSERT(fldMypalaceAwardViewerFields, unk0, 0);

/// Size 0x20.
typedef struct fldMypalaceAwardViewerOwnerSlot_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pFn; ///< 0x18
} fldMypalaceAwardViewerOwnerSlot;
SIZE_ASSERT(fldMypalaceAwardViewerOwnerSlot, 32);
OFFSET_ASSERT(fldMypalaceAwardViewerOwnerSlot, unk0, 0);
OFFSET_ASSERT(fldMypalaceAwardViewerOwnerSlot, pFn, 24);

/// Size 0x248C.
typedef struct itfIconLayout_tag
{
    u8 unk0[7560]; ///< 0x0
    s32 rootId; ///< 0x1D88
    u8 unk1d8c[4]; ///< 0x1D8C
    f32 rootX; ///< 0x1D90
    f32 rootY; ///< 0x1D94
    u8 unk1d98[16]; ///< 0x1D98
    f32 rootAngle; ///< 0x1DA8
    u8 unk1dac[4]; ///< 0x1DAC
    s32 subId; ///< 0x1DB0
    u8 unk1db4[4]; ///< 0x1DB4
    f32 subX; ///< 0x1DB8
    f32 subY; ///< 0x1DBC
    u8 unk1dc0[16]; ///< 0x1DC0
    f32 subAngle; ///< 0x1DD0
    u8 unk1dd4[4]; ///< 0x1DD4
    s32 cursorId; ///< 0x1DD8
    u8 unk1ddc[4]; ///< 0x1DDC
    f32 cursorX; ///< 0x1DE0
    f32 cursorY; ///< 0x1DE4
    u8 unk1de8[16]; ///< 0x1DE8
    f32 cursorAngle; ///< 0x1DF8
    u8 unk1dfc[4]; ///< 0x1DFC
    s32 frameId; ///< 0x1E00
    u8 unk1e04[4]; ///< 0x1E04
    f32 frameX; ///< 0x1E08
    f32 frameY; ///< 0x1E0C
    u8 unk1e10[16]; ///< 0x1E10
    f32 frameAngle; ///< 0x1E20
    u8 unk1e24[1404]; ///< 0x1E24
    s32 bodyId; ///< 0x23A0
    u8 unk23a4[4]; ///< 0x23A4
    f32 bodyX; ///< 0x23A8
    f32 bodyY; ///< 0x23AC
    u8 unk23b0[16]; ///< 0x23B0
    f32 bodyAngle; ///< 0x23C0
    u8 unk23c4[124]; ///< 0x23C4
    s32 tailId; ///< 0x2440
    u8 unk2444[4]; ///< 0x2444
    f32 tailX; ///< 0x2448
    f32 tailY; ///< 0x244C
    u8 unk2450[16]; ///< 0x2450
    f32 tailAngle; ///< 0x2460
    u8 unk2464[40]; ///< 0x2464
} itfIconLayout;
SIZE_ASSERT(itfIconLayout, 9356);
OFFSET_ASSERT(itfIconLayout, unk0, 0);
OFFSET_ASSERT(itfIconLayout, rootId, 7560);
OFFSET_ASSERT(itfIconLayout, unk1d8c, 7564);
OFFSET_ASSERT(itfIconLayout, rootX, 7568);
OFFSET_ASSERT(itfIconLayout, rootY, 7572);
OFFSET_ASSERT(itfIconLayout, unk1d98, 7576);
OFFSET_ASSERT(itfIconLayout, rootAngle, 7592);
OFFSET_ASSERT(itfIconLayout, unk1dac, 7596);
OFFSET_ASSERT(itfIconLayout, subId, 7600);
OFFSET_ASSERT(itfIconLayout, unk1db4, 7604);
OFFSET_ASSERT(itfIconLayout, subX, 7608);
OFFSET_ASSERT(itfIconLayout, subY, 7612);
OFFSET_ASSERT(itfIconLayout, unk1dc0, 7616);
OFFSET_ASSERT(itfIconLayout, subAngle, 7632);
OFFSET_ASSERT(itfIconLayout, unk1dd4, 7636);
OFFSET_ASSERT(itfIconLayout, cursorId, 7640);
OFFSET_ASSERT(itfIconLayout, unk1ddc, 7644);
OFFSET_ASSERT(itfIconLayout, cursorX, 7648);
OFFSET_ASSERT(itfIconLayout, cursorY, 7652);
OFFSET_ASSERT(itfIconLayout, unk1de8, 7656);
OFFSET_ASSERT(itfIconLayout, cursorAngle, 7672);
OFFSET_ASSERT(itfIconLayout, unk1dfc, 7676);
OFFSET_ASSERT(itfIconLayout, frameId, 7680);
OFFSET_ASSERT(itfIconLayout, unk1e04, 7684);
OFFSET_ASSERT(itfIconLayout, frameX, 7688);
OFFSET_ASSERT(itfIconLayout, frameY, 7692);
OFFSET_ASSERT(itfIconLayout, unk1e10, 7696);
OFFSET_ASSERT(itfIconLayout, frameAngle, 7712);
OFFSET_ASSERT(itfIconLayout, unk1e24, 7716);
OFFSET_ASSERT(itfIconLayout, bodyId, 9120);
OFFSET_ASSERT(itfIconLayout, unk23a4, 9124);
OFFSET_ASSERT(itfIconLayout, bodyX, 9128);
OFFSET_ASSERT(itfIconLayout, bodyY, 9132);
OFFSET_ASSERT(itfIconLayout, unk23b0, 9136);
OFFSET_ASSERT(itfIconLayout, bodyAngle, 9152);
OFFSET_ASSERT(itfIconLayout, unk23c4, 9156);
OFFSET_ASSERT(itfIconLayout, tailId, 9280);
OFFSET_ASSERT(itfIconLayout, unk2444, 9284);
OFFSET_ASSERT(itfIconLayout, tailX, 9288);
OFFSET_ASSERT(itfIconLayout, tailY, 9292);
OFFSET_ASSERT(itfIconLayout, unk2450, 9296);
OFFSET_ASSERT(itfIconLayout, tailAngle, 9312);
OFFSET_ASSERT(itfIconLayout, unk2464, 9316);

#ifdef __cplusplus
/// Size 0x58.
class royalMypalaceAwardViewer
{
public:
    royalMypalaceAwardViewerOwner *m_pOwner; ///< 0x8
    s64 m_pNode; ///< 0x10
    s64 m_pBackup; ///< 0x18
    s32 m_Flags; ///< 0x20
    u8 m_unk24[4]; ///< 0x24
    fldMypalaceAwardViewerFields *m_pFields; ///< 0x28
    s64 m_pItem; ///< 0x30
    s64 m_pSprite; ///< 0x38
    s64 m_pFrame; ///< 0x40
    s64 m_pCursor; ///< 0x48
    s64 m_pTitle; ///< 0x50

    virtual ~royalMypalaceAwardViewer();
    virtual s64 GetTypeList();
};
SIZE_ASSERT(royalMypalaceAwardViewer, 88);
OFFSET_ASSERT(royalMypalaceAwardViewer, m_pOwner, 8);
OFFSET_ASSERT(royalMypalaceAwardViewer, m_pNode, 16);
OFFSET_ASSERT(royalMypalaceAwardViewer, m_pBackup, 24);
OFFSET_ASSERT(royalMypalaceAwardViewer, m_Flags, 32);
OFFSET_ASSERT(royalMypalaceAwardViewer, m_unk24, 36);
OFFSET_ASSERT(royalMypalaceAwardViewer, m_pFields, 40);
OFFSET_ASSERT(royalMypalaceAwardViewer, m_pItem, 48);
OFFSET_ASSERT(royalMypalaceAwardViewer, m_pSprite, 56);
OFFSET_ASSERT(royalMypalaceAwardViewer, m_pFrame, 64);
OFFSET_ASSERT(royalMypalaceAwardViewer, m_pCursor, 72);
OFFSET_ASSERT(royalMypalaceAwardViewer, m_pTitle, 80);
#endif

/// Size 0x8.
typedef struct royalMypalaceAwardViewerOwner_tag
{
    fldMypalaceAwardViewerOwnerSlot *pSlot; ///< 0x0
} royalMypalaceAwardViewerOwner;
SIZE_ASSERT(royalMypalaceAwardViewerOwner, 8);
OFFSET_ASSERT(royalMypalaceAwardViewerOwner, pSlot, 0);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldAwardViewerResetInput(fldAwardViewerInput *a0);
s64 fldAwardViewerSetTab(fldAwardViewerInput *a0, s32 a1);
s64 subAwardViewerSetSwitchBinding(fclAwardViewerInput *a0, s64 a1, s64 a3);
void fldAwardViewerInitLayout(fldAwardTabLayout *a0, s32 a1, s32 *a2);
void fldAwardViewerUpdateLayout(fldAwardTabLayoutCopy *a0, s32 a1, s32 *a2, long double a3);
s64 subAwardViewerStart(s64 a1);
s64 fldAwardViewerTaskUpdate(gfdTask *a0, long double a1);
s64 fclScript_START_AWARD_VIEWER2(void);
s64 subAwardViewerLoadProc(gfdTask *a0);
s64 subAwardResTaskDestroy(gfdTask *a0);
void fldAwardViewerChangeTab(s64 a0, s32 a1, s32 a2, s32 a3);
s64 fldAwardViewerRefreshTab(fldAwardViewerDrawWork *a0);
void subAwardViewerDrawBackground(s64 a0, fclAwardViewerDrawState *a1);
void subAwardViewerDrawList(fclAwardViewerState *a0, s64 a1, fclAwardViewerLayout *a2, long double a3, long double a4);
s64 subAwardViewerDrawCursorFrame(f32 *a0, sprWork_s *a1, fclAwardCursorLayout *a2, s32 a3, f32 a4);
void subAwardViewerDrawEffects(sprWork_s *result, s32 a1, s32 *a3, s64 a4);
void subIconLayoutDraw(f32 *a0, sprWork_s *a1, itfIconLayout *a2, u32 a3, s32 a4, char a5, f32 a6);
s64 subMypCmnWindowCreate(void);
s64 subMypCmnWindowReset(void);
s32 fldMypalaceCheckReady(void);
s64 subViewerPanelOpen(void);
utlListNodeWork_s *subViewerPanelSetState(utlListNodeWork_s *result, u16 a1);
s64 subViewerPanelSetItem(fldGalleryItemState *a0);
s64 subViewerPanelClose(void);
s32 subMypCmnWindowCheckAnimEnd(void);
void subMypCmnWindowClose(void);
s64 khFontTestSetSwitchCursor(s64 a1);
void subMypCmnWindowSetScrollDir(s16 scrollDir);
s64 subMypCmnWindowGetPanelState(fldPair *a0, f32 *a1, f32 *a2);
extern u32 subAwardViewerTable[4] HIDDEN;
extern s32 subAwardLayoutIndexTable[4] HIDDEN;
extern s32 subAwardSpriteIndexTable[17] HIDDEN;
extern f32 subAwardScaleTable[7] HIDDEN;
extern const char *subAwardViewerTaskName;
extern s32 subAwardSpriteIdTable[6] HIDDEN;
extern s32 subAwardEffectIndexTable[3] HIDDEN;
extern void *subAwardResTask HIDDEN;
extern void *subAwardSwitchTableEnd HIDDEN;
#ifdef __cplusplus
}
#endif
