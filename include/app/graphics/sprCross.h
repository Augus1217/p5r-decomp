#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x538.
typedef struct sprCrossWordBoardRows_tag
{
    u8 unk0[62]; ///< 0x0
    s16 width; ///< 0x3E
    s16 height; ///< 0x40
    u8 unk42[7]; ///< 0x42
    u8 rowLastA; ///< 0x49
    u8 unk4a[60]; ///< 0x4A
    s16 cellX; ///< 0x86
    s16 cellY; ///< 0x88
    u8 cellTable[75]; ///< 0x8A
    u8 rowLastB; ///< 0xD5
    u8 unkd6[139]; ///< 0xD6
    u8 rowLastC; ///< 0x161
    u8 unk162[139]; ///< 0x162
    u8 rowLastD; ///< 0x1ED
    u8 unk1ee[139]; ///< 0x1EE
    u8 rowLastE; ///< 0x279
    u8 unk27a[139]; ///< 0x27A
    u8 rowLastF; ///< 0x305
    u8 unk306[139]; ///< 0x306
    u8 rowLastG; ///< 0x391
    u8 unk392[139]; ///< 0x392
    u8 rowLastH; ///< 0x41D
    u8 unk41e[139]; ///< 0x41E
    u8 rowLastI; ///< 0x4A9
    u8 unk4aa[139]; ///< 0x4AA
    u8 rowLastJ; ///< 0x535
    u8 unk536[2]; ///< 0x536
} sprCrossWordBoardRows;
SIZE_ASSERT(sprCrossWordBoardRows, 1336);
OFFSET_ASSERT(sprCrossWordBoardRows, unk0, 0);
OFFSET_ASSERT(sprCrossWordBoardRows, width, 62);
OFFSET_ASSERT(sprCrossWordBoardRows, height, 64);
OFFSET_ASSERT(sprCrossWordBoardRows, unk42, 66);
OFFSET_ASSERT(sprCrossWordBoardRows, rowLastA, 73);
OFFSET_ASSERT(sprCrossWordBoardRows, unk4a, 74);
OFFSET_ASSERT(sprCrossWordBoardRows, cellX, 134);
OFFSET_ASSERT(sprCrossWordBoardRows, cellY, 136);
OFFSET_ASSERT(sprCrossWordBoardRows, cellTable, 138);
OFFSET_ASSERT(sprCrossWordBoardRows, rowLastB, 213);
OFFSET_ASSERT(sprCrossWordBoardRows, unkd6, 214);
OFFSET_ASSERT(sprCrossWordBoardRows, rowLastC, 353);
OFFSET_ASSERT(sprCrossWordBoardRows, unk162, 354);
OFFSET_ASSERT(sprCrossWordBoardRows, rowLastD, 493);
OFFSET_ASSERT(sprCrossWordBoardRows, unk1ee, 494);
OFFSET_ASSERT(sprCrossWordBoardRows, rowLastE, 633);
OFFSET_ASSERT(sprCrossWordBoardRows, unk27a, 634);
OFFSET_ASSERT(sprCrossWordBoardRows, rowLastF, 773);
OFFSET_ASSERT(sprCrossWordBoardRows, unk306, 774);
OFFSET_ASSERT(sprCrossWordBoardRows, rowLastG, 913);
OFFSET_ASSERT(sprCrossWordBoardRows, unk392, 914);
OFFSET_ASSERT(sprCrossWordBoardRows, rowLastH, 1053);
OFFSET_ASSERT(sprCrossWordBoardRows, unk41e, 1054);
OFFSET_ASSERT(sprCrossWordBoardRows, rowLastI, 1193);
OFFSET_ASSERT(sprCrossWordBoardRows, unk4aa, 1194);
OFFSET_ASSERT(sprCrossWordBoardRows, rowLastJ, 1333);
OFFSET_ASSERT(sprCrossWordBoardRows, unk536, 1334);

/// Size 0x8.
typedef struct sprCrossWordChoice_tag
{
    s16 choiceIndex; ///< 0x0
    u8 unk2[4]; ///< 0x2
    s8 isSelected; ///< 0x6
    u8 unk7[1]; ///< 0x7
} sprCrossWordChoice;
SIZE_ASSERT(sprCrossWordChoice, 8);
OFFSET_ASSERT(sprCrossWordChoice, choiceIndex, 0);
OFFSET_ASSERT(sprCrossWordChoice, unk2, 2);
OFFSET_ASSERT(sprCrossWordChoice, isSelected, 6);
OFFSET_ASSERT(sprCrossWordChoice, unk7, 7);

/// Size 0xF60.
typedef struct sprCrossWordBoard_tag
{
    u8 unk0[62]; ///< 0x0
    s16 width; ///< 0x3E
    s16 height; ///< 0x40
    s16 cellNum; ///< 0x42
    u8 unk44[1408]; ///< 0x44
    sprCrossWordChoice choice; ///< 0x5C4
    u8 unk5cc[820]; ///< 0x5CC
    s64 pCells; ///< 0x900
    f32 posX; ///< 0x908
    f32 posY; ///< 0x90C
    u8 unk910[8]; ///< 0x910
    s64 pCursor; ///< 0x918
    u8 unk920[4]; ///< 0x920
    s16 mode; ///< 0x924
    u8 isBusy; ///< 0x926
    u8 unk927[1]; ///< 0x927
    s32 timer; ///< 0x928
    u8 unk92c[32]; ///< 0x92C
    s32 color; ///< 0x94C
    u8 unk950[4]; ///< 0x950
    u8 pad_954[4]; ///< 0x954
    s64 unk954; ///< 0x958
    s16 prevSelIndex; ///< 0x960
    s8 isDirty; ///< 0x962
    u8 unk963_[1]; ///< 0x963
    s16 selIndex; ///< 0x964
    u8 unk962; ///< 0x966
    u8 unk963[1]; ///< 0x967
    s32 unk964; ///< 0x968
    u8 unk968[1320]; ///< 0x96C
    s32 curIndex; ///< 0xE94
    s32 unke94; ///< 0xE98
    u8 unke98[4]; ///< 0xE9C
    s64 unke9c; ///< 0xEA0
    s16 prevHoverIndex; ///< 0xEA8
    s8 isHovered; ///< 0xEAA
    u8 unkeab_[1]; ///< 0xEAB
    s16 hoverIndex; ///< 0xEAC
    u8 unkeaa; ///< 0xEAE
    u8 unkeab[1]; ///< 0xEAF
    s32 unkeac; ///< 0xEB0
    u8 unkeb0[120]; ///< 0xEB4
    u8 pad_f2c[4]; ///< 0xF2C
    s64 unkf28; ///< 0xF30
    u8 unkf30[24]; ///< 0xF38
    void *pAnswers; ///< 0xF50
    s64 unkf50; ///< 0xF58
} sprCrossWordBoard;
SIZE_ASSERT(sprCrossWordBoard, 3936);
OFFSET_ASSERT(sprCrossWordBoard, unk0, 0);
OFFSET_ASSERT(sprCrossWordBoard, width, 62);
OFFSET_ASSERT(sprCrossWordBoard, height, 64);
OFFSET_ASSERT(sprCrossWordBoard, cellNum, 66);
OFFSET_ASSERT(sprCrossWordBoard, unk44, 68);
OFFSET_ASSERT(sprCrossWordBoard, choice, 1476);
OFFSET_ASSERT(sprCrossWordBoard, unk5cc, 1484);
OFFSET_ASSERT(sprCrossWordBoard, pCells, 2304);
OFFSET_ASSERT(sprCrossWordBoard, posX, 2312);
OFFSET_ASSERT(sprCrossWordBoard, posY, 2316);
OFFSET_ASSERT(sprCrossWordBoard, unk910, 2320);
OFFSET_ASSERT(sprCrossWordBoard, pCursor, 2328);
OFFSET_ASSERT(sprCrossWordBoard, unk920, 2336);
OFFSET_ASSERT(sprCrossWordBoard, mode, 2340);
OFFSET_ASSERT(sprCrossWordBoard, isBusy, 2342);
OFFSET_ASSERT(sprCrossWordBoard, unk927, 2343);
OFFSET_ASSERT(sprCrossWordBoard, timer, 2344);
OFFSET_ASSERT(sprCrossWordBoard, unk92c, 2348);
OFFSET_ASSERT(sprCrossWordBoard, color, 2380);
OFFSET_ASSERT(sprCrossWordBoard, unk950, 2384);
OFFSET_ASSERT(sprCrossWordBoard, unk954, 2392);
OFFSET_ASSERT(sprCrossWordBoard, prevSelIndex, 2400);
OFFSET_ASSERT(sprCrossWordBoard, isDirty, 2402);
OFFSET_ASSERT(sprCrossWordBoard, unk963_, 2403);
OFFSET_ASSERT(sprCrossWordBoard, selIndex, 2404);
OFFSET_ASSERT(sprCrossWordBoard, unk962, 2406);
OFFSET_ASSERT(sprCrossWordBoard, unk963, 2407);
OFFSET_ASSERT(sprCrossWordBoard, unk964, 2408);
OFFSET_ASSERT(sprCrossWordBoard, unk968, 2412);
OFFSET_ASSERT(sprCrossWordBoard, curIndex, 3732);
OFFSET_ASSERT(sprCrossWordBoard, unke94, 3736);
OFFSET_ASSERT(sprCrossWordBoard, unke98, 3740);
OFFSET_ASSERT(sprCrossWordBoard, unke9c, 3744);
OFFSET_ASSERT(sprCrossWordBoard, prevHoverIndex, 3752);
OFFSET_ASSERT(sprCrossWordBoard, isHovered, 3754);
OFFSET_ASSERT(sprCrossWordBoard, unkeab_, 3755);
OFFSET_ASSERT(sprCrossWordBoard, hoverIndex, 3756);
OFFSET_ASSERT(sprCrossWordBoard, unkeaa, 3758);
OFFSET_ASSERT(sprCrossWordBoard, unkeab, 3759);
OFFSET_ASSERT(sprCrossWordBoard, unkeac, 3760);
OFFSET_ASSERT(sprCrossWordBoard, unkeb0, 3764);
OFFSET_ASSERT(sprCrossWordBoard, unkf28, 3888);
OFFSET_ASSERT(sprCrossWordBoard, unkf30, 3896);
OFFSET_ASSERT(sprCrossWordBoard, pAnswers, 3920);
OFFSET_ASSERT(sprCrossWordBoard, unkf50, 3928);

/// Size 0x5.
typedef struct sprCrossWordCharWord_tag
{
    s8 letter; ///< 0x0
    u8 delta; ///< 0x1
    u8 mode; ///< 0x2
    u8 unk3[1]; ///< 0x3
    u8 start; ///< 0x4
} sprCrossWordCharWord;
SIZE_ASSERT(sprCrossWordCharWord, 5);
OFFSET_ASSERT(sprCrossWordCharWord, letter, 0);
OFFSET_ASSERT(sprCrossWordCharWord, delta, 1);
OFFSET_ASSERT(sprCrossWordCharWord, mode, 2);
OFFSET_ASSERT(sprCrossWordCharWord, unk3, 3);
OFFSET_ASSERT(sprCrossWordCharWord, start, 4);

/// Size 0x42.
typedef struct sprCrossWordCursor_tag
{
    u8 unk0[62]; ///< 0x0
    s16 cursorCol; ///< 0x3E
    s16 cursorRow; ///< 0x40
} sprCrossWordCursor;
SIZE_ASSERT(sprCrossWordCursor, 66);
OFFSET_ASSERT(sprCrossWordCursor, unk0, 0);
OFFSET_ASSERT(sprCrossWordCursor, cursorCol, 62);
OFFSET_ASSERT(sprCrossWordCursor, cursorRow, 64);

/// Size 0xED8.
typedef struct sprCrossWordLayout_tag
{
    u8 unk0[56]; ///< 0x0
    s32 focusIdx; ///< 0x38
    u8 unk3c[1500]; ///< 0x3C
    s64 pScreenInfo; ///< 0x618
    u8 unk620[812]; ///< 0x620
    s32 frameColor; ///< 0x94C
    u8 unk950[4]; ///< 0x950
    u8 pad_954[4]; ///< 0x954
    s64 unk954; ///< 0x958
    s16 cellPosX; ///< 0x960
    s8 cellPosSet; ///< 0x962
    u8 unk963_[1]; ///< 0x963
    s16 cellPosY; ///< 0x964
    u8 unk962; ///< 0x966
    u8 unk963[1]; ///< 0x967
    f32 cellSizeW; ///< 0x968
    u8 pad_96c[4]; ///< 0x96C
    s64 pCellTex; ///< 0x970
    s64 unk970; ///< 0x978
    s32 cellSizeMode; ///< 0x980
    s32 cellSizeH; ///< 0x984
    s32 unk980; ///< 0x988
    s32 cellFlags; ///< 0x98C
    s32 cellScale; ///< 0x990
    s16 unk98c; ///< 0x994
    u8 unk98e; ///< 0x996
    u8 unk98f[1]; ///< 0x997
    f32 unk990; ///< 0x998
    u8 unk994[24]; ///< 0x99C
    s32 textColor; ///< 0x9B4
    u8 unk9b8_[4]; ///< 0x9B8
    s32 textOffsetX; ///< 0x9BC
    u8 unk9b8[4]; ///< 0x9C0
    u8 pad_9c4[4]; ///< 0x9C4
    s64 textStyle; ///< 0x9C8
    f32 textHalfH; ///< 0x9D0
    s16 textHalfW; ///< 0x9D4
    u8 unk9ca; ///< 0x9D6
    u8 unk9cb[1]; ///< 0x9D7
    f32 textPosX; ///< 0x9D8
    f32 textPosY; ///< 0x9DC
    f32 insetX; ///< 0x9E0
    f32 unk9d8; ///< 0x9E4
    f32 insetY; ///< 0x9E8
    u8 pad_9ec[4]; ///< 0x9EC
    s64 frameStyle; ///< 0x9F0
    s64 scaleOrigin; ///< 0x9F8
    s32 unk9f0; ///< 0xA00
    s16 alpha; ///< 0xA04
    u8 unk9f6; ///< 0xA06
    u8 unk9f7; ///< 0xA07
    s32 hiliteOffsetX; ///< 0xA08
    u8 pad_a0c[4]; ///< 0xA0C
    s64 hiliteStyle; ///< 0xA10
    s32 hiliteColor; ///< 0xA18
    u8 pad_a1c[4]; ///< 0xA1C
    s64 hiliteOffsetY; ///< 0xA20
    s32 unka10; ///< 0xA28
    s16 unka14; ///< 0xA2C
    u8 unka16; ///< 0xA2E
    u8 unka17; ///< 0xA2F
    s64 shadowStyle; ///< 0xA30
    f32 shadowPosX; ///< 0xA38
    u8 pad_a3c[4]; ///< 0xA3C
    s64 shadowOffset; ///< 0xA40
    u8 unka2c[4]; ///< 0xA48
    s16 unka30; ///< 0xA4C
    u8 unka32; ///< 0xA4E
    u8 unka33[1]; ///< 0xA4F
    s32 shadowSize; ///< 0xA50
    f32 unka38; ///< 0xA54
    f32 lineWidth; ///< 0xA58
    f32 lineStyle; ///< 0xA5C
    f32 lineHeight; ///< 0xA60
    u8 pad_a64[4]; ///< 0xA64
    s64 lineTint; ///< 0xA68
    s64 cursorOffset; ///< 0xA70
    s32 cursorColor; ///< 0xA78
    s16 cursorStyle; ///< 0xA7C
    u8 cursorBlink; ///< 0xA7E
    u8 cursorVisible; ///< 0xA7F
    s32 cursorTint; ///< 0xA80
    u8 pad_a84[4]; ///< 0xA84
    s64 cursorSize; ///< 0xA88
    s32 unka6c; ///< 0xA90
    u8 pad_a94[4]; ///< 0xA94
    s64 cursorFrame; ///< 0xA98
    s32 cellPadX; ///< 0xAA0
    s16 cellPadY; ///< 0xAA4
    u8 unka7e; ///< 0xAA6
    u8 unka7f; ///< 0xAA7
    s64 cellOffset; ///< 0xAA8
    u8 unka88[4]; ///< 0xAB0
    u8 pad_ab4[4]; ///< 0xAB4
    s64 cellSize; ///< 0xAB8
    s32 cellGap; ///< 0xAC0
    s16 cellCount; ///< 0xAC4
    u8 cellMode; ///< 0xAC6
    s8 cellVisible; ///< 0xAC7
    s32 cellTint; ///< 0xAC8
    f32 rowPosX; ///< 0xACC
    f32 unkaa4; ///< 0xAD0
    f32 rowScale; ///< 0xAD4
    f32 rowSize; ///< 0xAD8
    u8 pad_adc[4]; ///< 0xADC
    s64 rowStyle; ///< 0xAE0
    s64 rowColor; ///< 0xAE8
    s32 unkac0; ///< 0xAF0
    s16 colPosX; ///< 0xAF4
    u8 unkac6; ///< 0xAF6
    u8 unkac7; ///< 0xAF7
    s32 unkac8; ///< 0xAF8
    u8 pad_afc[4]; ///< 0xAFC
    s64 colStyle; ///< 0xB00
    s32 colOffset; ///< 0xB08
    u8 pad_b0c[4]; ///< 0xB0C
    s64 colGap; ///< 0xB10
    s32 colFlags; ///< 0xB18
    s16 unkae4; ///< 0xB1C
    u8 unkae6; ///< 0xB1E
    u8 unkae7; ///< 0xB1F
    s64 colSize; ///< 0xB20
    s32 boxPad; ///< 0xB28
    u8 pad_b2c[4]; ///< 0xB2C
    s64 boxPos; ///< 0xB30
    u8 unkafc[4]; ///< 0xB38
    s16 boxScale; ///< 0xB3C
    u8 unkb02; ///< 0xB3E
    u8 unkb03[1]; ///< 0xB3F
    s32 boxSize; ///< 0xB40
    f32 unkb08; ///< 0xB44
    f32 boxHeight; ///< 0xB48
    f32 boxStyle; ///< 0xB4C
    f32 boxColor; ///< 0xB50
    u8 pad_b54[4]; ///< 0xB54
    s64 boxOffset; ///< 0xB58
    s64 unkb20; ///< 0xB60
    s32 boxFlags; ///< 0xB68
    s16 boxAlpha; ///< 0xB6C
    u8 unkb2e; ///< 0xB6E
    u8 unkb2f; ///< 0xB6F
    s32 labelPos; ///< 0xB70
    u8 pad_b74[4]; ///< 0xB74
    s64 labelOffset; ///< 0xB78
    s32 labelFlags; ///< 0xB80
    u8 pad_b84[4]; ///< 0xB84
    s64 labelSize; ///< 0xB88
    s32 labelTint; ///< 0xB90
    s16 labelAlpha; ///< 0xB94
    u8 labelMode; ///< 0xB96
    u8 labelHidden; ///< 0xB97
    s64 labelScale; ///< 0xB98
    u8 unkb58[4]; ///< 0xBA0
    u8 pad_ba4[4]; ///< 0xBA4
    s64 labelBox; ///< 0xBA8
    s32 hintMargin; ///< 0xBB0
    s16 hintStyle; ///< 0xBB4
    u8 hintMode; ///< 0xBB6
    s8 hintVisible; ///< 0xBB7
    s32 hintColor; ///< 0xBB8
    f32 unkb70; ///< 0xBBC
    f32 unkb74; ///< 0xBC0
    f32 hintPosX; ///< 0xBC4
    f32 unkb7c; ///< 0xBC8
    u8 pad_bcc[4]; ///< 0xBCC
    s64 hintSize; ///< 0xBD0
    s64 hintPos; ///< 0xBD8
    s32 hintOffsetX; ///< 0xBE0
    s16 hintOffsetY; ///< 0xBE4
    u8 unkb96; ///< 0xBE6
    u8 unkb97; ///< 0xBE7
    s32 hintFlags; ///< 0xBE8
    u8 pad_bec[4]; ///< 0xBEC
    s64 hintBox; ///< 0xBF0
    s32 hintIdx; ///< 0xBF8
    u8 pad_bfc[4]; ///< 0xBFC
    s64 hintScale; ///< 0xC00
    s32 unkbb0; ///< 0xC08
    s16 hintAlpha; ///< 0xC0C
    u8 unkbb6; ///< 0xC0E
    u8 unkbb7; ///< 0xC0F
    s64 hintSizeW; ///< 0xC10
    s32 hintSpacing; ///< 0xC18
    u8 pad_c1c[4]; ///< 0xC1C
    s64 hintTint; ///< 0xC20
    u8 unkbcc[4]; ///< 0xC28
    s16 hintBorder; ///< 0xC2C
    u8 unkbd2; ///< 0xC2E
    u8 unkbd3[1]; ///< 0xC2F
    s32 unkbd4; ///< 0xC30
    f32 unkbd8; ///< 0xC34
    f32 hintBorderW; ///< 0xC38
    f32 hintBorderH; ///< 0xC3C
    f32 hintBorderPos; ///< 0xC40
    u8 pad_c44[4]; ///< 0xC44
    s64 hintBorderOffset; ///< 0xC48
    s64 hintBorderBox; ///< 0xC50
    s32 hintBorderSize; ///< 0xC58
    s16 unkbfc; ///< 0xC5C
    u8 unkbfe; ///< 0xC5E
    u8 unkbff; ///< 0xC5F
    s32 hintBorderTint; ///< 0xC60
    u8 pad_c64[4]; ///< 0xC64
    s64 hintBorderScale; ///< 0xC68
    s32 hintBorderAlpha; ///< 0xC70
    u8 pad_c74[4]; ///< 0xC74
    s64 panelPos; ///< 0xC78
    s32 panelSize; ///< 0xC80
    s16 panelStyle; ///< 0xC84
    u8 panelMode; ///< 0xC86
    u8 panelHidden; ///< 0xC87
    s64 panelOffset; ///< 0xC88
    u8 unkc28[4]; ///< 0xC90
    u8 pad_c94[4]; ///< 0xC94
    s64 unkc2c; ///< 0xC98
    s8 panelDone; ///< 0xCA0
    s8 panelActive; ///< 0xCA1
    s8 panelLocked; ///< 0xCA2
    u8 unkca3_[1]; ///< 0xCA3
    s16 panelScale; ///< 0xCA4
    u8 unkc3a; ///< 0xCA6
    u8 unkc3b[1]; ///< 0xCA7
    s32 panelWidth; ///< 0xCA8
    f32 unkc40; ///< 0xCAC
    f32 panelHeight; ///< 0xCB0
    f32 unkc48; ///< 0xCB4
    f32 unkc4c; ///< 0xCB8
    u8 pad_cbc[4]; ///< 0xCBC
    s64 panelBox; ///< 0xCC0
    s64 panelFlags; ///< 0xCC8
    s32 panelTint; ///< 0xCD0
    s16 unkc64; ///< 0xCD4
    u8 unkc66; ///< 0xCD6
    u8 unkc67; ///< 0xCD7
    f32 unkc68; ///< 0xCD8
    u8 pad_cdc[4]; ///< 0xCDC
    s64 unkc6c; ///< 0xCE0
    s32 unkc74; ///< 0xCE8
    u8 pad_cec[4]; ///< 0xCEC
    s64 panelColor; ///< 0xCF0
    s32 unkc80; ///< 0xCF8
    s16 panelAlpha; ///< 0xCFC
    u8 unkc86; ///< 0xCFE
    u8 unkc87; ///< 0xCFF
    f32 panelMargin; ///< 0xD00
    s32 unkc8c; ///< 0xD04
    s16 panelLayer; ///< 0xD08
    s8 panelEnabled; ///< 0xD0A
    u8 unkd0b_[1]; ///< 0xD0B
    u8 pad_d0c[4]; ///< 0xD0C
    s64 panelExtent; ///< 0xD10
    u8 unkc9c[4]; ///< 0xD18
    u8 unkca0; ///< 0xD1C
    u8 unkca1; ///< 0xD1D
    u8 unkca2; ///< 0xD1E
    u8 unkca3[1]; ///< 0xD1F
    f32 unkca4; ///< 0xD20
    u8 pad_d24[4]; ///< 0xD24
    s64 panelBase; ///< 0xD28
    s64 panelBorder; ///< 0xD30
    f32 panelDepth; ///< 0xD38
    u8 unkd3c_[4]; ///< 0xD3C
    s64 unkcc0; ///< 0xD40
    u8 unkcc8[4]; ///< 0xD48
    s16 unkccc; ///< 0xD4C
    u8 unkcce; ///< 0xD4E
    u8 unkccf[1]; ///< 0xD4F
    f32 unkcd0; ///< 0xD50
    u8 unkcd4[8]; ///< 0xD54
    s32 panelEdgeColor; ///< 0xD5C
    u8 unkd60_[16]; ///< 0xD60
    s16 gridStyle; ///< 0xD70
    s8 gridEnabled; ///< 0xD72
    u8 unkd73_[1]; ///< 0xD73
    s32 gridPosX; ///< 0xD74
    f32 cellWidth; ///< 0xD78
    s32 unkcfc; ///< 0xD7C
    s32 gridOffset; ///< 0xD80
    u8 unkd04[4]; ///< 0xD84
    s16 unkd08; ///< 0xD88
    u8 unkd0a; ///< 0xD8A
    u8 unkd0b[1]; ///< 0xD8B
    f32 unkd0c; ///< 0xD8C
    s64 gridSize; ///< 0xD90
    s64 gridFlags; ///< 0xD98
    s32 gridWidth; ///< 0xDA0
    u8 unkda4_[4]; ///< 0xDA4
    s32 unkd28; ///< 0xDA8
    s32 unkd2c; ///< 0xDAC
    u8 unkd30[4]; ///< 0xDB0
    s16 unkd34; ///< 0xDB4
    u8 unkd36; ///< 0xDB6
    u8 unkd37[1]; ///< 0xDB7
    f32 unkd38; ///< 0xDB8
    u8 unkd3c[8]; ///< 0xDBC
    s32 gridColor; ///< 0xDC4
    u8 unkdc8_[16]; ///< 0xDC8
    s16 gridMode; ///< 0xDD8
    s8 gridVisible; ///< 0xDDA
    u8 unkddb_[1]; ///< 0xDDB
    s32 gridScale; ///< 0xDDC
    u8 unkd60[4]; ///< 0xDE0
    u8 pad_de4[4]; ///< 0xDE4
    s64 unkd64; ///< 0xDE8
    u8 unkd6c[4]; ///< 0xDF0
    s16 unkd70; ///< 0xDF4
    u8 unkd72; ///< 0xDF6
    u8 unkd73[1]; ///< 0xDF7
    f32 unkd74; ///< 0xDF8
    u8 pad_dfc[4]; ///< 0xDFC
    s64 unkd78; ///< 0xE00
    s64 unkd80; ///< 0xE08
    u8 unkd88[8]; ///< 0xE10
    s64 unkd90; ///< 0xE18
    u8 unkd98[4]; ///< 0xE20
    s16 unkd9c; ///< 0xE24
    u8 unkd9e; ///< 0xE26
    u8 unkd9f[1]; ///< 0xE27
    f32 unkda0; ///< 0xE28
    s32 lineColor; ///< 0xE2C
    u8 unke30_[16]; ///< 0xE30
    s8 lineMode; ///< 0xE40
    u8 unke41_[3]; ///< 0xE41
    f32 lineScale; ///< 0xE44
    u8 unke48[4]; ///< 0xE48
    s32 unkdc4; ///< 0xE4C
    u8 unkdc8[4]; ///< 0xE50
    u8 pad_e54[4]; ///< 0xE54
    s64 unkdcc; ///< 0xE58
    u8 unkdd4[4]; ///< 0xE60
    s16 unkdd8; ///< 0xE64
    u8 unkdda; ///< 0xE66
    u8 unkddb[1]; ///< 0xE67
    f32 unkddc; ///< 0xE68
    u8 unkde0[76]; ///< 0xE6C
    s32 unke2c; ///< 0xEB8
    u8 unke30[4]; ///< 0xEBC
    s64 unke34; ///< 0xEC0
    u8 unke3c[4]; ///< 0xEC8
    u8 unke40; ///< 0xECC
    u8 pad_ecd[1]; ///< 0xECD
    s16 unke41; ///< 0xECE
    u8 unke43[1]; ///< 0xED0
    u8 pad_ed1[3]; ///< 0xED1
    f32 unke44; ///< 0xED4
} sprCrossWordLayout;
SIZE_ASSERT(sprCrossWordLayout, 3800);
OFFSET_ASSERT(sprCrossWordLayout, unk0, 0);
OFFSET_ASSERT(sprCrossWordLayout, focusIdx, 56);
OFFSET_ASSERT(sprCrossWordLayout, unk3c, 60);
OFFSET_ASSERT(sprCrossWordLayout, pScreenInfo, 1560);
OFFSET_ASSERT(sprCrossWordLayout, unk620, 1568);
OFFSET_ASSERT(sprCrossWordLayout, frameColor, 2380);
OFFSET_ASSERT(sprCrossWordLayout, unk950, 2384);
OFFSET_ASSERT(sprCrossWordLayout, unk954, 2392);
OFFSET_ASSERT(sprCrossWordLayout, cellPosX, 2400);
OFFSET_ASSERT(sprCrossWordLayout, cellPosSet, 2402);
OFFSET_ASSERT(sprCrossWordLayout, unk963_, 2403);
OFFSET_ASSERT(sprCrossWordLayout, cellPosY, 2404);
OFFSET_ASSERT(sprCrossWordLayout, unk962, 2406);
OFFSET_ASSERT(sprCrossWordLayout, unk963, 2407);
OFFSET_ASSERT(sprCrossWordLayout, cellSizeW, 2408);
OFFSET_ASSERT(sprCrossWordLayout, pCellTex, 2416);
OFFSET_ASSERT(sprCrossWordLayout, unk970, 2424);
OFFSET_ASSERT(sprCrossWordLayout, cellSizeMode, 2432);
OFFSET_ASSERT(sprCrossWordLayout, cellSizeH, 2436);
OFFSET_ASSERT(sprCrossWordLayout, unk980, 2440);
OFFSET_ASSERT(sprCrossWordLayout, cellFlags, 2444);
OFFSET_ASSERT(sprCrossWordLayout, cellScale, 2448);
OFFSET_ASSERT(sprCrossWordLayout, unk98c, 2452);
OFFSET_ASSERT(sprCrossWordLayout, unk98e, 2454);
OFFSET_ASSERT(sprCrossWordLayout, unk98f, 2455);
OFFSET_ASSERT(sprCrossWordLayout, unk990, 2456);
OFFSET_ASSERT(sprCrossWordLayout, unk994, 2460);
OFFSET_ASSERT(sprCrossWordLayout, textColor, 2484);
OFFSET_ASSERT(sprCrossWordLayout, unk9b8_, 2488);
OFFSET_ASSERT(sprCrossWordLayout, textOffsetX, 2492);
OFFSET_ASSERT(sprCrossWordLayout, unk9b8, 2496);
OFFSET_ASSERT(sprCrossWordLayout, textStyle, 2504);
OFFSET_ASSERT(sprCrossWordLayout, textHalfH, 2512);
OFFSET_ASSERT(sprCrossWordLayout, textHalfW, 2516);
OFFSET_ASSERT(sprCrossWordLayout, unk9ca, 2518);
OFFSET_ASSERT(sprCrossWordLayout, unk9cb, 2519);
OFFSET_ASSERT(sprCrossWordLayout, textPosX, 2520);
OFFSET_ASSERT(sprCrossWordLayout, textPosY, 2524);
OFFSET_ASSERT(sprCrossWordLayout, insetX, 2528);
OFFSET_ASSERT(sprCrossWordLayout, unk9d8, 2532);
OFFSET_ASSERT(sprCrossWordLayout, insetY, 2536);
OFFSET_ASSERT(sprCrossWordLayout, frameStyle, 2544);
OFFSET_ASSERT(sprCrossWordLayout, scaleOrigin, 2552);
OFFSET_ASSERT(sprCrossWordLayout, unk9f0, 2560);
OFFSET_ASSERT(sprCrossWordLayout, alpha, 2564);
OFFSET_ASSERT(sprCrossWordLayout, unk9f6, 2566);
OFFSET_ASSERT(sprCrossWordLayout, unk9f7, 2567);
OFFSET_ASSERT(sprCrossWordLayout, hiliteOffsetX, 2568);
OFFSET_ASSERT(sprCrossWordLayout, hiliteStyle, 2576);
OFFSET_ASSERT(sprCrossWordLayout, hiliteColor, 2584);
OFFSET_ASSERT(sprCrossWordLayout, hiliteOffsetY, 2592);
OFFSET_ASSERT(sprCrossWordLayout, unka10, 2600);
OFFSET_ASSERT(sprCrossWordLayout, unka14, 2604);
OFFSET_ASSERT(sprCrossWordLayout, unka16, 2606);
OFFSET_ASSERT(sprCrossWordLayout, unka17, 2607);
OFFSET_ASSERT(sprCrossWordLayout, shadowStyle, 2608);
OFFSET_ASSERT(sprCrossWordLayout, shadowPosX, 2616);
OFFSET_ASSERT(sprCrossWordLayout, shadowOffset, 2624);
OFFSET_ASSERT(sprCrossWordLayout, unka2c, 2632);
OFFSET_ASSERT(sprCrossWordLayout, unka30, 2636);
OFFSET_ASSERT(sprCrossWordLayout, unka32, 2638);
OFFSET_ASSERT(sprCrossWordLayout, unka33, 2639);
OFFSET_ASSERT(sprCrossWordLayout, shadowSize, 2640);
OFFSET_ASSERT(sprCrossWordLayout, unka38, 2644);
OFFSET_ASSERT(sprCrossWordLayout, lineWidth, 2648);
OFFSET_ASSERT(sprCrossWordLayout, lineStyle, 2652);
OFFSET_ASSERT(sprCrossWordLayout, lineHeight, 2656);
OFFSET_ASSERT(sprCrossWordLayout, lineTint, 2664);
OFFSET_ASSERT(sprCrossWordLayout, cursorOffset, 2672);
OFFSET_ASSERT(sprCrossWordLayout, cursorColor, 2680);
OFFSET_ASSERT(sprCrossWordLayout, cursorStyle, 2684);
OFFSET_ASSERT(sprCrossWordLayout, cursorBlink, 2686);
OFFSET_ASSERT(sprCrossWordLayout, cursorVisible, 2687);
OFFSET_ASSERT(sprCrossWordLayout, cursorTint, 2688);
OFFSET_ASSERT(sprCrossWordLayout, cursorSize, 2696);
OFFSET_ASSERT(sprCrossWordLayout, unka6c, 2704);
OFFSET_ASSERT(sprCrossWordLayout, cursorFrame, 2712);
OFFSET_ASSERT(sprCrossWordLayout, cellPadX, 2720);
OFFSET_ASSERT(sprCrossWordLayout, cellPadY, 2724);
OFFSET_ASSERT(sprCrossWordLayout, unka7e, 2726);
OFFSET_ASSERT(sprCrossWordLayout, unka7f, 2727);
OFFSET_ASSERT(sprCrossWordLayout, cellOffset, 2728);
OFFSET_ASSERT(sprCrossWordLayout, unka88, 2736);
OFFSET_ASSERT(sprCrossWordLayout, cellSize, 2744);
OFFSET_ASSERT(sprCrossWordLayout, cellGap, 2752);
OFFSET_ASSERT(sprCrossWordLayout, cellCount, 2756);
OFFSET_ASSERT(sprCrossWordLayout, cellMode, 2758);
OFFSET_ASSERT(sprCrossWordLayout, cellVisible, 2759);
OFFSET_ASSERT(sprCrossWordLayout, cellTint, 2760);
OFFSET_ASSERT(sprCrossWordLayout, rowPosX, 2764);
OFFSET_ASSERT(sprCrossWordLayout, unkaa4, 2768);
OFFSET_ASSERT(sprCrossWordLayout, rowScale, 2772);
OFFSET_ASSERT(sprCrossWordLayout, rowSize, 2776);
OFFSET_ASSERT(sprCrossWordLayout, rowStyle, 2784);
OFFSET_ASSERT(sprCrossWordLayout, rowColor, 2792);
OFFSET_ASSERT(sprCrossWordLayout, unkac0, 2800);
OFFSET_ASSERT(sprCrossWordLayout, colPosX, 2804);
OFFSET_ASSERT(sprCrossWordLayout, unkac6, 2806);
OFFSET_ASSERT(sprCrossWordLayout, unkac7, 2807);
OFFSET_ASSERT(sprCrossWordLayout, unkac8, 2808);
OFFSET_ASSERT(sprCrossWordLayout, colStyle, 2816);
OFFSET_ASSERT(sprCrossWordLayout, colOffset, 2824);
OFFSET_ASSERT(sprCrossWordLayout, colGap, 2832);
OFFSET_ASSERT(sprCrossWordLayout, colFlags, 2840);
OFFSET_ASSERT(sprCrossWordLayout, unkae4, 2844);
OFFSET_ASSERT(sprCrossWordLayout, unkae6, 2846);
OFFSET_ASSERT(sprCrossWordLayout, unkae7, 2847);
OFFSET_ASSERT(sprCrossWordLayout, colSize, 2848);
OFFSET_ASSERT(sprCrossWordLayout, boxPad, 2856);
OFFSET_ASSERT(sprCrossWordLayout, boxPos, 2864);
OFFSET_ASSERT(sprCrossWordLayout, unkafc, 2872);
OFFSET_ASSERT(sprCrossWordLayout, boxScale, 2876);
OFFSET_ASSERT(sprCrossWordLayout, unkb02, 2878);
OFFSET_ASSERT(sprCrossWordLayout, unkb03, 2879);
OFFSET_ASSERT(sprCrossWordLayout, boxSize, 2880);
OFFSET_ASSERT(sprCrossWordLayout, unkb08, 2884);
OFFSET_ASSERT(sprCrossWordLayout, boxHeight, 2888);
OFFSET_ASSERT(sprCrossWordLayout, boxStyle, 2892);
OFFSET_ASSERT(sprCrossWordLayout, boxColor, 2896);
OFFSET_ASSERT(sprCrossWordLayout, boxOffset, 2904);
OFFSET_ASSERT(sprCrossWordLayout, unkb20, 2912);
OFFSET_ASSERT(sprCrossWordLayout, boxFlags, 2920);
OFFSET_ASSERT(sprCrossWordLayout, boxAlpha, 2924);
OFFSET_ASSERT(sprCrossWordLayout, unkb2e, 2926);
OFFSET_ASSERT(sprCrossWordLayout, unkb2f, 2927);
OFFSET_ASSERT(sprCrossWordLayout, labelPos, 2928);
OFFSET_ASSERT(sprCrossWordLayout, labelOffset, 2936);
OFFSET_ASSERT(sprCrossWordLayout, labelFlags, 2944);
OFFSET_ASSERT(sprCrossWordLayout, labelSize, 2952);
OFFSET_ASSERT(sprCrossWordLayout, labelTint, 2960);
OFFSET_ASSERT(sprCrossWordLayout, labelAlpha, 2964);
OFFSET_ASSERT(sprCrossWordLayout, labelMode, 2966);
OFFSET_ASSERT(sprCrossWordLayout, labelHidden, 2967);
OFFSET_ASSERT(sprCrossWordLayout, labelScale, 2968);
OFFSET_ASSERT(sprCrossWordLayout, unkb58, 2976);
OFFSET_ASSERT(sprCrossWordLayout, labelBox, 2984);
OFFSET_ASSERT(sprCrossWordLayout, hintMargin, 2992);
OFFSET_ASSERT(sprCrossWordLayout, hintStyle, 2996);
OFFSET_ASSERT(sprCrossWordLayout, hintMode, 2998);
OFFSET_ASSERT(sprCrossWordLayout, hintVisible, 2999);
OFFSET_ASSERT(sprCrossWordLayout, hintColor, 3000);
OFFSET_ASSERT(sprCrossWordLayout, unkb70, 3004);
OFFSET_ASSERT(sprCrossWordLayout, unkb74, 3008);
OFFSET_ASSERT(sprCrossWordLayout, hintPosX, 3012);
OFFSET_ASSERT(sprCrossWordLayout, unkb7c, 3016);
OFFSET_ASSERT(sprCrossWordLayout, hintSize, 3024);
OFFSET_ASSERT(sprCrossWordLayout, hintPos, 3032);
OFFSET_ASSERT(sprCrossWordLayout, hintOffsetX, 3040);
OFFSET_ASSERT(sprCrossWordLayout, hintOffsetY, 3044);
OFFSET_ASSERT(sprCrossWordLayout, unkb96, 3046);
OFFSET_ASSERT(sprCrossWordLayout, unkb97, 3047);
OFFSET_ASSERT(sprCrossWordLayout, hintFlags, 3048);
OFFSET_ASSERT(sprCrossWordLayout, hintBox, 3056);
OFFSET_ASSERT(sprCrossWordLayout, hintIdx, 3064);
OFFSET_ASSERT(sprCrossWordLayout, hintScale, 3072);
OFFSET_ASSERT(sprCrossWordLayout, unkbb0, 3080);
OFFSET_ASSERT(sprCrossWordLayout, hintAlpha, 3084);
OFFSET_ASSERT(sprCrossWordLayout, unkbb6, 3086);
OFFSET_ASSERT(sprCrossWordLayout, unkbb7, 3087);
OFFSET_ASSERT(sprCrossWordLayout, hintSizeW, 3088);
OFFSET_ASSERT(sprCrossWordLayout, hintSpacing, 3096);
OFFSET_ASSERT(sprCrossWordLayout, hintTint, 3104);
OFFSET_ASSERT(sprCrossWordLayout, unkbcc, 3112);
OFFSET_ASSERT(sprCrossWordLayout, hintBorder, 3116);
OFFSET_ASSERT(sprCrossWordLayout, unkbd2, 3118);
OFFSET_ASSERT(sprCrossWordLayout, unkbd3, 3119);
OFFSET_ASSERT(sprCrossWordLayout, unkbd4, 3120);
OFFSET_ASSERT(sprCrossWordLayout, unkbd8, 3124);
OFFSET_ASSERT(sprCrossWordLayout, hintBorderW, 3128);
OFFSET_ASSERT(sprCrossWordLayout, hintBorderH, 3132);
OFFSET_ASSERT(sprCrossWordLayout, hintBorderPos, 3136);
OFFSET_ASSERT(sprCrossWordLayout, hintBorderOffset, 3144);
OFFSET_ASSERT(sprCrossWordLayout, hintBorderBox, 3152);
OFFSET_ASSERT(sprCrossWordLayout, hintBorderSize, 3160);
OFFSET_ASSERT(sprCrossWordLayout, unkbfc, 3164);
OFFSET_ASSERT(sprCrossWordLayout, unkbfe, 3166);
OFFSET_ASSERT(sprCrossWordLayout, unkbff, 3167);
OFFSET_ASSERT(sprCrossWordLayout, hintBorderTint, 3168);
OFFSET_ASSERT(sprCrossWordLayout, hintBorderScale, 3176);
OFFSET_ASSERT(sprCrossWordLayout, hintBorderAlpha, 3184);
OFFSET_ASSERT(sprCrossWordLayout, panelPos, 3192);
OFFSET_ASSERT(sprCrossWordLayout, panelSize, 3200);
OFFSET_ASSERT(sprCrossWordLayout, panelStyle, 3204);
OFFSET_ASSERT(sprCrossWordLayout, panelMode, 3206);
OFFSET_ASSERT(sprCrossWordLayout, panelHidden, 3207);
OFFSET_ASSERT(sprCrossWordLayout, panelOffset, 3208);
OFFSET_ASSERT(sprCrossWordLayout, unkc28, 3216);
OFFSET_ASSERT(sprCrossWordLayout, unkc2c, 3224);
OFFSET_ASSERT(sprCrossWordLayout, panelDone, 3232);
OFFSET_ASSERT(sprCrossWordLayout, panelActive, 3233);
OFFSET_ASSERT(sprCrossWordLayout, panelLocked, 3234);
OFFSET_ASSERT(sprCrossWordLayout, unkca3_, 3235);
OFFSET_ASSERT(sprCrossWordLayout, panelScale, 3236);
OFFSET_ASSERT(sprCrossWordLayout, unkc3a, 3238);
OFFSET_ASSERT(sprCrossWordLayout, unkc3b, 3239);
OFFSET_ASSERT(sprCrossWordLayout, panelWidth, 3240);
OFFSET_ASSERT(sprCrossWordLayout, unkc40, 3244);
OFFSET_ASSERT(sprCrossWordLayout, panelHeight, 3248);
OFFSET_ASSERT(sprCrossWordLayout, unkc48, 3252);
OFFSET_ASSERT(sprCrossWordLayout, unkc4c, 3256);
OFFSET_ASSERT(sprCrossWordLayout, panelBox, 3264);
OFFSET_ASSERT(sprCrossWordLayout, panelFlags, 3272);
OFFSET_ASSERT(sprCrossWordLayout, panelTint, 3280);
OFFSET_ASSERT(sprCrossWordLayout, unkc64, 3284);
OFFSET_ASSERT(sprCrossWordLayout, unkc66, 3286);
OFFSET_ASSERT(sprCrossWordLayout, unkc67, 3287);
OFFSET_ASSERT(sprCrossWordLayout, unkc68, 3288);
OFFSET_ASSERT(sprCrossWordLayout, unkc6c, 3296);
OFFSET_ASSERT(sprCrossWordLayout, unkc74, 3304);
OFFSET_ASSERT(sprCrossWordLayout, panelColor, 3312);
OFFSET_ASSERT(sprCrossWordLayout, unkc80, 3320);
OFFSET_ASSERT(sprCrossWordLayout, panelAlpha, 3324);
OFFSET_ASSERT(sprCrossWordLayout, unkc86, 3326);
OFFSET_ASSERT(sprCrossWordLayout, unkc87, 3327);
OFFSET_ASSERT(sprCrossWordLayout, panelMargin, 3328);
OFFSET_ASSERT(sprCrossWordLayout, unkc8c, 3332);
OFFSET_ASSERT(sprCrossWordLayout, panelLayer, 3336);
OFFSET_ASSERT(sprCrossWordLayout, panelEnabled, 3338);
OFFSET_ASSERT(sprCrossWordLayout, unkd0b_, 3339);
OFFSET_ASSERT(sprCrossWordLayout, panelExtent, 3344);
OFFSET_ASSERT(sprCrossWordLayout, unkc9c, 3352);
OFFSET_ASSERT(sprCrossWordLayout, unkca0, 3356);
OFFSET_ASSERT(sprCrossWordLayout, unkca1, 3357);
OFFSET_ASSERT(sprCrossWordLayout, unkca2, 3358);
OFFSET_ASSERT(sprCrossWordLayout, unkca3, 3359);
OFFSET_ASSERT(sprCrossWordLayout, unkca4, 3360);
OFFSET_ASSERT(sprCrossWordLayout, panelBase, 3368);
OFFSET_ASSERT(sprCrossWordLayout, panelBorder, 3376);
OFFSET_ASSERT(sprCrossWordLayout, panelDepth, 3384);
OFFSET_ASSERT(sprCrossWordLayout, unkd3c_, 3388);
OFFSET_ASSERT(sprCrossWordLayout, unkcc0, 3392);
OFFSET_ASSERT(sprCrossWordLayout, unkcc8, 3400);
OFFSET_ASSERT(sprCrossWordLayout, unkccc, 3404);
OFFSET_ASSERT(sprCrossWordLayout, unkcce, 3406);
OFFSET_ASSERT(sprCrossWordLayout, unkccf, 3407);
OFFSET_ASSERT(sprCrossWordLayout, unkcd0, 3408);
OFFSET_ASSERT(sprCrossWordLayout, unkcd4, 3412);
OFFSET_ASSERT(sprCrossWordLayout, panelEdgeColor, 3420);
OFFSET_ASSERT(sprCrossWordLayout, unkd60_, 3424);
OFFSET_ASSERT(sprCrossWordLayout, gridStyle, 3440);
OFFSET_ASSERT(sprCrossWordLayout, gridEnabled, 3442);
OFFSET_ASSERT(sprCrossWordLayout, unkd73_, 3443);
OFFSET_ASSERT(sprCrossWordLayout, gridPosX, 3444);
OFFSET_ASSERT(sprCrossWordLayout, cellWidth, 3448);
OFFSET_ASSERT(sprCrossWordLayout, unkcfc, 3452);
OFFSET_ASSERT(sprCrossWordLayout, gridOffset, 3456);
OFFSET_ASSERT(sprCrossWordLayout, unkd04, 3460);
OFFSET_ASSERT(sprCrossWordLayout, unkd08, 3464);
OFFSET_ASSERT(sprCrossWordLayout, unkd0a, 3466);
OFFSET_ASSERT(sprCrossWordLayout, unkd0b, 3467);
OFFSET_ASSERT(sprCrossWordLayout, unkd0c, 3468);
OFFSET_ASSERT(sprCrossWordLayout, gridSize, 3472);
OFFSET_ASSERT(sprCrossWordLayout, gridFlags, 3480);
OFFSET_ASSERT(sprCrossWordLayout, gridWidth, 3488);
OFFSET_ASSERT(sprCrossWordLayout, unkda4_, 3492);
OFFSET_ASSERT(sprCrossWordLayout, unkd28, 3496);
OFFSET_ASSERT(sprCrossWordLayout, unkd2c, 3500);
OFFSET_ASSERT(sprCrossWordLayout, unkd30, 3504);
OFFSET_ASSERT(sprCrossWordLayout, unkd34, 3508);
OFFSET_ASSERT(sprCrossWordLayout, unkd36, 3510);
OFFSET_ASSERT(sprCrossWordLayout, unkd37, 3511);
OFFSET_ASSERT(sprCrossWordLayout, unkd38, 3512);
OFFSET_ASSERT(sprCrossWordLayout, unkd3c, 3516);
OFFSET_ASSERT(sprCrossWordLayout, gridColor, 3524);
OFFSET_ASSERT(sprCrossWordLayout, unkdc8_, 3528);
OFFSET_ASSERT(sprCrossWordLayout, gridMode, 3544);
OFFSET_ASSERT(sprCrossWordLayout, gridVisible, 3546);
OFFSET_ASSERT(sprCrossWordLayout, unkddb_, 3547);
OFFSET_ASSERT(sprCrossWordLayout, gridScale, 3548);
OFFSET_ASSERT(sprCrossWordLayout, unkd60, 3552);
OFFSET_ASSERT(sprCrossWordLayout, unkd64, 3560);
OFFSET_ASSERT(sprCrossWordLayout, unkd6c, 3568);
OFFSET_ASSERT(sprCrossWordLayout, unkd70, 3572);
OFFSET_ASSERT(sprCrossWordLayout, unkd72, 3574);
OFFSET_ASSERT(sprCrossWordLayout, unkd73, 3575);
OFFSET_ASSERT(sprCrossWordLayout, unkd74, 3576);
OFFSET_ASSERT(sprCrossWordLayout, unkd78, 3584);
OFFSET_ASSERT(sprCrossWordLayout, unkd80, 3592);
OFFSET_ASSERT(sprCrossWordLayout, unkd88, 3600);
OFFSET_ASSERT(sprCrossWordLayout, unkd90, 3608);
OFFSET_ASSERT(sprCrossWordLayout, unkd98, 3616);
OFFSET_ASSERT(sprCrossWordLayout, unkd9c, 3620);
OFFSET_ASSERT(sprCrossWordLayout, unkd9e, 3622);
OFFSET_ASSERT(sprCrossWordLayout, unkd9f, 3623);
OFFSET_ASSERT(sprCrossWordLayout, unkda0, 3624);
OFFSET_ASSERT(sprCrossWordLayout, lineColor, 3628);
OFFSET_ASSERT(sprCrossWordLayout, unke30_, 3632);
OFFSET_ASSERT(sprCrossWordLayout, lineMode, 3648);
OFFSET_ASSERT(sprCrossWordLayout, unke41_, 3649);
OFFSET_ASSERT(sprCrossWordLayout, lineScale, 3652);
OFFSET_ASSERT(sprCrossWordLayout, unke48, 3656);
OFFSET_ASSERT(sprCrossWordLayout, unkdc4, 3660);
OFFSET_ASSERT(sprCrossWordLayout, unkdc8, 3664);
OFFSET_ASSERT(sprCrossWordLayout, unkdcc, 3672);
OFFSET_ASSERT(sprCrossWordLayout, unkdd4, 3680);
OFFSET_ASSERT(sprCrossWordLayout, unkdd8, 3684);
OFFSET_ASSERT(sprCrossWordLayout, unkdda, 3686);
OFFSET_ASSERT(sprCrossWordLayout, unkddb, 3687);
OFFSET_ASSERT(sprCrossWordLayout, unkddc, 3688);
OFFSET_ASSERT(sprCrossWordLayout, unkde0, 3692);
OFFSET_ASSERT(sprCrossWordLayout, unke2c, 3768);
OFFSET_ASSERT(sprCrossWordLayout, unke30, 3772);
OFFSET_ASSERT(sprCrossWordLayout, unke34, 3776);
OFFSET_ASSERT(sprCrossWordLayout, unke3c, 3784);
OFFSET_ASSERT(sprCrossWordLayout, unke40, 3788);
OFFSET_ASSERT(sprCrossWordLayout, unke41, 3790);
OFFSET_ASSERT(sprCrossWordLayout, unke43, 3792);
OFFSET_ASSERT(sprCrossWordLayout, unke44, 3796);

/// Size 0x898.
typedef struct sprCrossWordTileAnim_tag
{
    u8 unk0[24]; ///< 0x0
    f32 animTime; ///< 0x18
    u8 unk1c[1548]; ///< 0x1C
    s64 tileSlots[76]; ///< 0x628
    s32 slotIdx; ///< 0x888
    s32 animState; ///< 0x88C
    s16 animIdx; ///< 0x890
    s16 animNext; ///< 0x892
    s16 prevSlotIdx; ///< 0x894
    u8 pad_896[2]; ///< 0x896
} sprCrossWordTileAnim;
SIZE_ASSERT(sprCrossWordTileAnim, 2200);
OFFSET_ASSERT(sprCrossWordTileAnim, unk0, 0);
OFFSET_ASSERT(sprCrossWordTileAnim, animTime, 24);
OFFSET_ASSERT(sprCrossWordTileAnim, unk1c, 28);
OFFSET_ASSERT(sprCrossWordTileAnim, tileSlots, 1576);
OFFSET_ASSERT(sprCrossWordTileAnim, slotIdx, 2184);
OFFSET_ASSERT(sprCrossWordTileAnim, animState, 2188);
OFFSET_ASSERT(sprCrossWordTileAnim, animIdx, 2192);
OFFSET_ASSERT(sprCrossWordTileAnim, animNext, 2194);
OFFSET_ASSERT(sprCrossWordTileAnim, prevSlotIdx, 2196);

/// Size 0x880.
typedef struct sprCrossWordTileDrawParam_tag
{
    u8 unk0[1560]; ///< 0x0
    s64 pOwner; ///< 0x618
    u8 unk620[8]; ///< 0x620
    s64 pDrawPartA; ///< 0x628
    s64 pDrawPartB; ///< 0x630
    s64 pDrawPartC; ///< 0x638
    s64 pDrawPartD; ///< 0x640
    s64 pDrawPartE; ///< 0x648
    s64 pDrawPartF; ///< 0x650
    s64 pDrawPartG; ///< 0x658
    s64 pDrawPartH; ///< 0x660
    s64 pDrawPartI; ///< 0x668
    s64 pDrawPartJ; ///< 0x670
    s64 pDrawPartK; ///< 0x678
    s64 pDrawPartL; ///< 0x680
    s64 pDrawPartM; ///< 0x688
    s64 pDrawPartN; ///< 0x690
    s64 pDrawPartO; ///< 0x698
    s64 pDrawPartP; ///< 0x6A0
    s64 pDrawPartQ; ///< 0x6A8
    s64 pDrawPartR; ///< 0x6B0
    s64 pDrawPartS; ///< 0x6B8
    s64 pDrawPartT; ///< 0x6C0
    s64 pDrawPartU; ///< 0x6C8
    s64 pDrawPartV; ///< 0x6D0
    s64 pDrawPartW; ///< 0x6D8
    s64 pDrawPartX; ///< 0x6E0
    s64 pDrawPartY; ///< 0x6E8
    s64 pDrawPartZ; ///< 0x6F0
    s64 pDrawPartAA; ///< 0x6F8
    s64 pDrawPartAB; ///< 0x700
    s64 pDrawPartAC; ///< 0x708
    s64 pDrawPartAD; ///< 0x710
    s64 pDrawPartAE; ///< 0x718
    s64 pDrawPartAF; ///< 0x720
    s64 pDrawPartAG; ///< 0x728
    s64 pDrawPartAH; ///< 0x730
    s64 pDrawPartAI; ///< 0x738
    s64 pDrawPartAJ; ///< 0x740
    s64 pDrawPartAK; ///< 0x748
    s64 pDrawPartAL; ///< 0x750
    s64 pDrawPartAM; ///< 0x758
    s64 pDrawPartAN; ///< 0x760
    s64 pDrawPartAO; ///< 0x768
    s64 pDrawPartAP; ///< 0x770
    s64 pDrawPartAQ; ///< 0x778
    s64 pDrawPartAR; ///< 0x780
    s64 pDrawPartAS; ///< 0x788
    s64 pDrawPartAT; ///< 0x790
    s64 pDrawPartAU; ///< 0x798
    s64 pDrawPartAV; ///< 0x7A0
    s64 pDrawPartAW; ///< 0x7A8
    s64 pDrawPartAX; ///< 0x7B0
    s64 pDrawPartAY; ///< 0x7B8
    s64 pDrawPartAZ; ///< 0x7C0
    s64 pDrawPartBA; ///< 0x7C8
    s64 pDrawPartBB; ///< 0x7D0
    s64 pDrawPartBC; ///< 0x7D8
    s64 pDrawPartBD; ///< 0x7E0
    s64 pDrawPartBE; ///< 0x7E8
    s64 pDrawPartBF; ///< 0x7F0
    s64 pDrawPartBG; ///< 0x7F8
    s64 pDrawPartBH; ///< 0x800
    s64 pDrawPartBI; ///< 0x808
    s64 pDrawPartBJ; ///< 0x810
    s64 pDrawPartBK; ///< 0x818
    s64 pDrawPartBL; ///< 0x820
    s64 pDrawPartBM; ///< 0x828
    s64 pDrawPartBN; ///< 0x830
    s64 pDrawPartBO; ///< 0x838
    s64 pDrawPartBP; ///< 0x840
    s64 pDrawPartBQ; ///< 0x848
    s64 pDrawPartBR; ///< 0x850
    s64 pDrawPartBS; ///< 0x858
    s64 pDrawPartBT; ///< 0x860
    s64 pDrawPartBU; ///< 0x868
    s64 pDrawPartBV; ///< 0x870
    s64 pDrawPartBW; ///< 0x878
} sprCrossWordTileDrawParam;
SIZE_ASSERT(sprCrossWordTileDrawParam, 2176);
OFFSET_ASSERT(sprCrossWordTileDrawParam, unk0, 0);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pOwner, 1560);
OFFSET_ASSERT(sprCrossWordTileDrawParam, unk620, 1568);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartA, 1576);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartB, 1584);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartC, 1592);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartD, 1600);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartE, 1608);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartF, 1616);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartG, 1624);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartH, 1632);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartI, 1640);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartJ, 1648);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartK, 1656);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartL, 1664);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartM, 1672);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartN, 1680);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartO, 1688);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartP, 1696);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartQ, 1704);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartR, 1712);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartS, 1720);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartT, 1728);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartU, 1736);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartV, 1744);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartW, 1752);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartX, 1760);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartY, 1768);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartZ, 1776);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartAA, 1784);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartAB, 1792);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartAC, 1800);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartAD, 1808);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartAE, 1816);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartAF, 1824);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartAG, 1832);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartAH, 1840);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartAI, 1848);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartAJ, 1856);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartAK, 1864);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartAL, 1872);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartAM, 1880);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartAN, 1888);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartAO, 1896);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartAP, 1904);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartAQ, 1912);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartAR, 1920);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartAS, 1928);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartAT, 1936);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartAU, 1944);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartAV, 1952);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartAW, 1960);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartAX, 1968);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartAY, 1976);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartAZ, 1984);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartBA, 1992);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartBB, 2000);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartBC, 2008);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartBD, 2016);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartBE, 2024);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartBF, 2032);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartBG, 2040);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartBH, 2048);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartBI, 2056);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartBJ, 2064);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartBK, 2072);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartBL, 2080);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartBM, 2088);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartBN, 2096);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartBO, 2104);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartBP, 2112);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartBQ, 2120);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartBR, 2128);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartBS, 2136);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartBT, 2144);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartBU, 2152);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartBV, 2160);
OFFSET_ASSERT(sprCrossWordTileDrawParam, pDrawPartBW, 2168);

/// Size 0x50.
typedef struct sprCrossWordTileSet_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pSlots; ///< 0x48
} sprCrossWordTileSet;
SIZE_ASSERT(sprCrossWordTileSet, 80);
OFFSET_ASSERT(sprCrossWordTileSet, unk0, 0);
OFFSET_ASSERT(sprCrossWordTileSet, pSlots, 72);

/// Size 0xF58.
typedef struct sprCrossWordWordCheck_tag
{
    u8 unk0[73]; ///< 0x0
    u8 checkRecords[3807]; ///< 0x49
    sprCrossWordCharWord *pCharWord; ///< 0xF28
    u8 unkf30[32]; ///< 0xF30
    sprCrossWordWordEntry *pWordEntry; ///< 0xF50
} sprCrossWordWordCheck;
SIZE_ASSERT(sprCrossWordWordCheck, 3928);
OFFSET_ASSERT(sprCrossWordWordCheck, unk0, 0);
OFFSET_ASSERT(sprCrossWordWordCheck, checkRecords, 73);
OFFSET_ASSERT(sprCrossWordWordCheck, pCharWord, 3880);
OFFSET_ASSERT(sprCrossWordWordCheck, unkf30, 3888);
OFFSET_ASSERT(sprCrossWordWordCheck, pWordEntry, 3920);

/// Size 0xA.
typedef struct sprCrossWordWordEntry_tag
{
    s16 row; ///< 0x0
    s16 start; ///< 0x2
    s16 dir; ///< 0x4
    s16 field_6; ///< 0x6
    s16 len; ///< 0x8
} sprCrossWordWordEntry;
SIZE_ASSERT(sprCrossWordWordEntry, 10);
OFFSET_ASSERT(sprCrossWordWordEntry, row, 0);
OFFSET_ASSERT(sprCrossWordWordEntry, start, 2);
OFFSET_ASSERT(sprCrossWordWordEntry, dir, 4);
OFFSET_ASSERT(sprCrossWordWordEntry, field_6, 6);
OFFSET_ASSERT(sprCrossWordWordEntry, len, 8);

/// Size 0x18.
typedef struct sprStringRecord_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[16]; ///< 0x8
} sprStringRecord;
SIZE_ASSERT(sprStringRecord, 24);
OFFSET_ASSERT(sprStringRecord, unk0, 0);
OFFSET_ASSERT(sprStringRecord, unk8, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 sprCrossWordTaskUpdate(gfdTask *a1) HIDDEN;
void subCrossWordTaskStart(s64 a1);
f32 sprCrossWordInitBoard(sprCrossWordBoard *a0);
void sprCrossWordMoveCursor(sprCrossWordCursor *a0, s32 a1, s32 a2);
s32 sprCrossWordCheckCursorWord(sprCrossWordWordCheck *a0);
s64 sprCrossWordPlaceTile(sprCrossWordBoardRows *a1);
s64 sprCrossWordCreateTileDrawTask(gfdTask *a0, sprCrossWordTileDrawParam *a1);
s64 sprCrossWordUpdateTileAnim(sprCrossWordTileAnim *a0);
s32 sprCrossWordPickRandomTile(s64 a0, sprCrossWordTileSet *a1);
f32 sprCrossWordInitTileLayout(sprCrossWordLayout *a0);
void subCrossWordCellDraw(fldCrossWordState *a0, s16 a1, char a2, s16 a3, s32 a4, s32 a5, f32 a6, f32 a7);
void subCrossWordDrawCell(fldCrossWordState *a0, u16 a1, char a2, s16 a3, s32 a4, s32 a5, f32 a6, f32 a7);
extern sprStringRecord sprCrossWordHandleParam HIDDEN;
extern char sprCrossWordTileSlotIds[18] HIDDEN;
extern char sprCrossWordTileAnimIds[18] HIDDEN;
extern const char *subCrossWordTaskName;
#ifdef __cplusplus
}
#endif
