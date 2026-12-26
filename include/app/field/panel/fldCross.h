#pragma once

#include "types.h"
#include "forward.h"
#include "app/field/fldFont.h"

/// Size 0x8.
typedef struct fldCellSpan_tag
{
    s8 start; ///< 0x0
    u8 kind; ///< 0x1
    u8 isSolid; ///< 0x2
    u8 unk3[1]; ///< 0x3
    u8 height; ///< 0x4
    u8 unk5[3]; ///< 0x5
} fldCellSpan;
SIZE_ASSERT(fldCellSpan, 8);
OFFSET_ASSERT(fldCellSpan, start, 0);
OFFSET_ASSERT(fldCellSpan, kind, 1);
OFFSET_ASSERT(fldCellSpan, isSolid, 2);
OFFSET_ASSERT(fldCellSpan, unk3, 3);
OFFSET_ASSERT(fldCellSpan, height, 4);
OFFSET_ASSERT(fldCellSpan, unk5, 5);

/// Size 0xFF0.
typedef struct fldCrossWordState_tag
{
    s32 state; ///< 0x0
    u8 unk4[20]; ///< 0x4
    f32 offsetX; ///< 0x18
    u8 unk1c[28]; ///< 0x1C
    s32 mode; ///< 0x38
    u8 unk3c[2]; ///< 0x3C
    s16 cellX; ///< 0x3E
    s16 cellY; ///< 0x40
    u8 unk42[1426]; ///< 0x42
    fldPanelStampEntry stampEntry; ///< 0x5D4
    u8 unk5dc[60]; ///< 0x5DC
    s64 pData; ///< 0x618
    s64 pRectColor; ///< 0x620
    u8 unk628[668]; ///< 0x628
    f32 pivotX; ///< 0x8C4
    f32 pivotY; ///< 0x8C8
    u8 unk8cc[4]; ///< 0x8CC
    f32 sizeX; ///< 0x8D0
    f32 sizeY; ///< 0x8D4
    u8 unk8d8[6]; ///< 0x8D8
    u8 active; ///< 0x8DE
    u8 unk8df[5]; ///< 0x8DF
    u8 pad_8e4[4]; ///< 0x8E4
    f64 angle; ///< 0x8E8
    s16 weight; ///< 0x8F0
    u8 unk8e8[4]; ///< 0x8F2
    u8 pad_8f6[2]; ///< 0x8F6
    f32 flags; ///< 0x8F8
    f32 unk8f0; ///< 0x8FC
    u8 unk8f4[6]; ///< 0x900
    u8 unk8fa; ///< 0x906
    u8 unk8fb[69]; ///< 0x907
    s16 cellCol; ///< 0x94C
    s16 cellRow; ///< 0x94E
    u8 unk950_[4]; ///< 0x950
    f32 accel; ///< 0x954
    f64 speed; ///< 0x958
    s16 unk94e; ///< 0x960
    s8 isBusy; ///< 0x962
    u8 unk963_[3]; ///< 0x963
    u8 pad_966[2]; ///< 0x966
    f32 unk954; ///< 0x968
    f32 unk958; ///< 0x96C
    u8 unk95c[6]; ///< 0x970
    u8 unk962; ///< 0x976
    u8 unk963[61]; ///< 0x977
    s16 dstCol; ///< 0x9B4
    s16 dstRow; ///< 0x9B6
    u8 unk9b8_[4]; ///< 0x9B8
    f32 dstX; ///< 0x9BC
    f32 dstY; ///< 0x9C0
    u8 unk9c4_[4]; ///< 0x9C4
    f64 lockFlags; ///< 0x9C8
    s16 unk9b6; ///< 0x9D0
    u8 unk9b8[4]; ///< 0x9D2
    u8 pad_9d6[2]; ///< 0x9D6
    f32 unk9bc; ///< 0x9D8
    f32 unk9c0; ///< 0x9DC
    u8 unk9c4[6]; ///< 0x9E0
    u8 unk9ca; ///< 0x9E6
    u8 unk9cb[21]; ///< 0x9E7
    f32 scrollX; ///< 0x9FC
    f32 scrollY; ///< 0xA00
    u8 unka04_[4]; ///< 0xA04
    s32 stepNo; ///< 0xA08
    f32 stepTime; ///< 0xA0C
    u8 unka10_[6]; ///< 0xA10
    s8 isStepping; ///< 0xA16
    u8 unka17_[1]; ///< 0xA17
    f32 unk9fc; ///< 0xA18
    f32 packed; ///< 0xA1C
    u8 unka04[4]; ///< 0xA20
    f32 lastX; ///< 0xA24
    f32 lastY; ///< 0xA28
    u8 unka10[6]; ///< 0xA2C
    u8 dirty; ///< 0xA32
    u8 unka17[5]; ///< 0xA33
    f64 unka1c; ///< 0xA38
    s16 unka1e; ///< 0xA40
    u8 unka20[4]; ///< 0xA42
    u8 pad_a46[2]; ///< 0xA46
    f32 unka24; ///< 0xA48
    f32 unka28; ///< 0xA4C
    u8 unka2c[6]; ///< 0xA50
    u8 unka32; ///< 0xA56
    u8 unka33[13]; ///< 0xA57
    f32 dropX; ///< 0xA64
    f32 dropY; ///< 0xA68
    u8 unka6c_[4]; ///< 0xA6C
    s32 dropNo; ///< 0xA70
    f32 dropTime; ///< 0xA74
    u8 unka78_[6]; ///< 0xA78
    s8 isDropped; ///< 0xA7E
    u8 unka7f_[5]; ///< 0xA7F
    s16 slotNo; ///< 0xA84
    s16 slotCount; ///< 0xA86
    f32 unka64; ///< 0xA88
    f32 fadeTime; ///< 0xA8C
    f32 fadeDelay; ///< 0xA90
    f32 unka70; ///< 0xA94
    f32 moveFlags; ///< 0xA98
    u8 unka78[6]; ///< 0xA9C
    u8 unka7e; ///< 0xAA2
    u8 unka7f[5]; ///< 0xAA3
    f64 unka84; ///< 0xAA8
    s16 unka86; ///< 0xAB0
    u8 unka88[4]; ///< 0xAB2
    u8 pad_ab6[2]; ///< 0xAB6
    f32 unka8c; ///< 0xAB8
    f32 unka90; ///< 0xABC
    u8 unka94[6]; ///< 0xAC0
    u8 unka9a; ///< 0xAC6
    u8 unka9b[5]; ///< 0xAC7
    f32 originX; ///< 0xACC
    f32 originY; ///< 0xAD0
    u8 unkad4_[4]; ///< 0xAD4
    s32 rowNo; ///< 0xAD8
    f32 rowTime; ///< 0xADC
    u8 unkae0_[6]; ///< 0xAE0
    s8 isRowActive; ///< 0xAE6
    u8 unkae7_[5]; ///< 0xAE7
    s16 rowCol; ///< 0xAEC
    s16 rowIdx; ///< 0xAEE
    u8 unkaf0_[4]; ///< 0xAF0
    f32 rowOffset; ///< 0xAF4
    f32 targetX; ///< 0xAF8
    f32 unkad0; ///< 0xAFC
    u8 unkad4[2]; ///< 0xB00
    s8 isSel; ///< 0xB02
    u8 unkb03_[1]; ///< 0xB03
    f32 unkad8; ///< 0xB04
    f32 unkadc; ///< 0xB08
    u8 unkae0[6]; ///< 0xB0C
    u8 unkae6; ///< 0xB12
    u8 unkae7[5]; ///< 0xB13
    f64 unkaec; ///< 0xB18
    s16 unkaee; ///< 0xB20
    u8 unkaf0[4]; ///< 0xB22
    u8 pad_b26[2]; ///< 0xB26
    f32 unkaf4; ///< 0xB28
    f32 unkaf8; ///< 0xB2C
    u8 unkafc[6]; ///< 0xB30
    u8 unkb02; ///< 0xB36
    u8 unkb03[1]; ///< 0xB37
    f32 hitX; ///< 0xB38
    u8 unkb3c_[4]; ///< 0xB3C
    s32 hitNo; ///< 0xB40
    f32 hitTime; ///< 0xB44
    u8 unkb48_[6]; ///< 0xB48
    s8 isHit; ///< 0xB4E
    u8 unkb4f_[5]; ///< 0xB4F
    s16 hitCol; ///< 0xB54
    s16 hitRow; ///< 0xB56
    u8 unkb58_[4]; ///< 0xB58
    f32 hitPosX; ///< 0xB5C
    f32 hitPosY; ///< 0xB60
    u8 unkb64_[4]; ///< 0xB64
    f32 drawFlags; ///< 0xB68
    f32 unkb38; ///< 0xB6C
    u8 unkb3c[4]; ///< 0xB70
    f32 unkb40; ///< 0xB74
    f32 unkb44; ///< 0xB78
    u8 unkb48[6]; ///< 0xB7C
    u8 unkb4e; ///< 0xB82
    u8 unkb4f[5]; ///< 0xB83
    f64 unkb54; ///< 0xB88
    s16 unkb56; ///< 0xB90
    u8 unkb58[4]; ///< 0xB92
    u8 pad_b96[2]; ///< 0xB96
    f32 unkb5c; ///< 0xB98
    f32 alpha; ///< 0xB9C
    f32 wordX; ///< 0xBA0
    u8 unkba4_[2]; ///< 0xBA4
    u8 unkb6a; ///< 0xBA6
    u8 unkb6b[1]; ///< 0xBA7
    s32 wordNo; ///< 0xBA8
    f32 wordTime; ///< 0xBAC
    u8 unkbb0_[6]; ///< 0xBB0
    s8 isWordOpen; ///< 0xBB6
    u8 unkbb7_[5]; ///< 0xBB7
    s16 wordCol; ///< 0xBBC
    s16 wordRow; ///< 0xBBE
    u8 unkbc0_[4]; ///< 0xBC0
    f32 wordPosX; ///< 0xBC4
    f32 wordPosY; ///< 0xBC8
    u8 unkbcc_[6]; ///< 0xBCC
    s8 isWordDone; ///< 0xBD2
    u8 unkbd3_[5]; ///< 0xBD3
    f32 unkb9c; ///< 0xBD8
    f32 unkba0; ///< 0xBDC
    u8 unkba4[4]; ///< 0xBE0
    f32 unkba8; ///< 0xBE4
    f32 unkbac; ///< 0xBE8
    u8 unkbb0[6]; ///< 0xBEC
    u8 unkbb6; ///< 0xBF2
    u8 unkbb7[5]; ///< 0xBF3
    f64 unkbbc; ///< 0xBF8
    s16 unkbbe; ///< 0xC00
    u8 unkbc0[4]; ///< 0xC02
    u8 pad_c06[2]; ///< 0xC06
    f32 scaleY; ///< 0xC08
    f32 unkbc8; ///< 0xC0C
    s32 cursorNo; ///< 0xC10
    u8 unkc14_[2]; ///< 0xC14
    u8 unkbd2; ///< 0xC16
    u8 unkbd3[7]; ///< 0xC17
    s8 isCursorOn; ///< 0xC1E
    u8 unkc1f_[5]; ///< 0xC1F
    s16 cursorCol; ///< 0xC24
    s16 frame; ///< 0xC26
    u8 unkc28_[4]; ///< 0xC28
    f32 posX; ///< 0xC2C
    f32 posY; ///< 0xC30
    u8 unkc34_[6]; ///< 0xC34
    s8 isActive; ///< 0xC3A
    u8 unkc3b_[13]; ///< 0xC3B
    f32 unkc04; ///< 0xC48
    f32 unkc08; ///< 0xC4C
    u8 unkc0c[4]; ///< 0xC50
    f32 unkc10; ///< 0xC54
    f32 unkc14; ///< 0xC58
    u8 unkc18[6]; ///< 0xC5C
    u8 unkc1e; ///< 0xC62
    u8 unkc1f[5]; ///< 0xC63
    f64 velY; ///< 0xC68
    s16 velX; ///< 0xC70
    u8 unkc28[4]; ///< 0xC72
    u8 pad_c76[2]; ///< 0xC76
    f32 accelX; ///< 0xC78
    f32 accelY; ///< 0xC7C
    u8 unkc34[6]; ///< 0xC80
    u8 hasTarget; ///< 0xC86
    u8 unkc3b[5]; ///< 0xC87
    s16 gridX; ///< 0xC8C
    s16 gridY; ///< 0xC8E
    u8 unkc90_[4]; ///< 0xC90
    f32 speedX; ///< 0xC94
    f32 speedY; ///< 0xC98
    u8 unkc9c_[6]; ///< 0xC9C
    s8 isFocused; ///< 0xCA2
    u8 unkca3_[21]; ///< 0xCA3
    f32 unkc6c; ///< 0xCB8
    f32 unkc70; ///< 0xCBC
    u8 unkc74[4]; ///< 0xCC0
    f32 unkc78; ///< 0xCC4
    f32 unkc7c; ///< 0xCC8
    u8 unkc80[6]; ///< 0xCCC
    u8 unkc86; ///< 0xCD2
    u8 unkc87[5]; ///< 0xCD3
    f64 unkc8c; ///< 0xCD8
    s16 unkc8e; ///< 0xCE0
    u8 unkc90[4]; ///< 0xCE2
    u8 pad_ce6[2]; ///< 0xCE6
    f32 unkc94; ///< 0xCE8
    f32 unkc98; ///< 0xCEC
    u8 unkc9c[4]; ///< 0xCF0
    s16 glyphId; ///< 0xCF4
    u8 inputCode; ///< 0xCF6
    u8 unkca3[5]; ///< 0xCF7
    f32 shiftX; ///< 0xCFC
    f32 offsetY; ///< 0xD00
    u8 unkd04_[6]; ///< 0xD04
    s8 isEnabled; ///< 0xD0A
    u8 unkd0b_[61]; ///< 0xD0B
    f64 unkcf4; ///< 0xD48
    s16 unkcf6; ///< 0xD50
    u8 unkcf8[4]; ///< 0xD52
    u8 pad_d56[2]; ///< 0xD56
    f32 unkcfc; ///< 0xD58
    f32 scaleZ; ///< 0xD5C
    u8 unkd04[6]; ///< 0xD60
    u8 unkd0a; ///< 0xD66
    u8 unkd0b[1]; ///< 0xD67
    f32 scaleX; ///< 0xD68
    u8 unkd6c_[6]; ///< 0xD6C
    s8 isHidden; ///< 0xD72
    u8 unkd73_[69]; ///< 0xD73
    f64 unkd5c; ///< 0xDB8
    s16 unkd5e; ///< 0xDC0
    u8 unkd60[2]; ///< 0xDC2
    s16 dir; ///< 0xDC4
    u8 pad_dc6[2]; ///< 0xDC6
    f32 unkd64; ///< 0xDC8
    f32 rotX; ///< 0xDCC
    f32 rotY; ///< 0xDD0
    u8 unkdd4_[2]; ///< 0xDD4
    u8 unkd72; ///< 0xDD6
    u8 unkd73[3]; ///< 0xDD7
    s8 isFlipped; ///< 0xDDA
    u8 unkddb_[77]; ///< 0xDDB
    f64 tint; ///< 0xE28
    s16 unkdc6; ///< 0xE30
    u8 unkdc8[4]; ///< 0xE32
    u8 pad_e36[2]; ///< 0xE36
    f32 opacity; ///< 0xE38
    f32 unkdd0; ///< 0xE3C
    u8 unkdd4[2]; ///< 0xE40
    s8 isReady; ///< 0xE42
    u8 unke43_[3]; ///< 0xE43
    u8 unkdda; ///< 0xE46
    u8 unkddb[77]; ///< 0xE47
    s16 texX; ///< 0xE94
    s16 texY; ///< 0xE96
    f64 widthX; ///< 0xE98
    s16 widthY; ///< 0xEA0
    u8 unke30[4]; ///< 0xEA2
    u8 pad_ea6[2]; ///< 0xEA6
    f32 pivotFlags; ///< 0xEA8
    f32 unke38; ///< 0xEAC
    u8 unke3c[6]; ///< 0xEB0
    u8 unke42; ///< 0xEB6
    u8 unke43[37]; ///< 0xEB7
    f32 anchorX; ///< 0xEDC
    f32 anchorY; ///< 0xEE0
    u8 unkee4_[4]; ///< 0xEE4
    s32 phase; ///< 0xEE8
    f32 phaseTime; ///< 0xEEC
    u8 unkef0_[6]; ///< 0xEF0
    s8 isOpen; ///< 0xEF6
    u8 unkef7_[5]; ///< 0xEF7
    s16 dstCellX; ///< 0xEFC
    s16 dstCellY; ///< 0xEFE
    u8 unkf00_[4]; ///< 0xF00
    s32 index; ///< 0xF04
    f64 lerpT; ///< 0xF08
    s16 unke96; ///< 0xF10
    s8 hitFlag; ///< 0xF12
    u8 unkf13_[3]; ///< 0xF13
    u8 pad_f16[2]; ///< 0xF16
    f32 visible; ///< 0xF18
    f32 maxLen; ///< 0xF1C
    u8 unkea4[6]; ///< 0xF20
    u8 unkeaa; ///< 0xF26
    u8 unkeab[1]; ///< 0xF27
    fldCellSpan *pSpan; ///< 0xF28
    u8 unkf30_[8]; ///< 0xF30
    itfMessageManager *pMesMgr; ///< 0xF38
    u8 unkf40_[16]; ///< 0xF40
    fldRange *pRange; ///< 0xF50
    f32 unkedc; ///< 0xF58
    f32 unkee0; ///< 0xF5C
    u8 unkee4[4]; ///< 0xF60
    f32 unkee8; ///< 0xF64
    f32 unkeec; ///< 0xF68
    u8 unkef0[6]; ///< 0xF6C
    u8 unkef6; ///< 0xF72
    u8 unkef7[5]; ///< 0xF73
    f64 unkefc; ///< 0xF78
    s16 unkefe; ///< 0xF80
    u8 unkf00[4]; ///< 0xF82
    u8 pad_f86[2]; ///< 0xF86
    f32 unkf04; ///< 0xF88
    f32 unkf08; ///< 0xF8C
    u8 unkf0c[6]; ///< 0xF90
    u8 unkf12; ///< 0xF96
    u8 unkf13[5]; ///< 0xF97
    u8 unkf18; ///< 0xF9C
    u8 unkf19[3]; ///< 0xF9D
    f32 unkf1c; ///< 0xFA0
    u8 unkf20[8]; ///< 0xFA4
    u8 pad_fac[4]; ///< 0xFAC
    s64 unkf28; ///< 0xFB0
    u8 unkf30[8]; ///< 0xFB8
    s64 unkf38; ///< 0xFC0
    u8 unkf40[16]; ///< 0xFC8
    s64 unkf50; ///< 0xFD8
    u8 unkf58[8]; ///< 0xFE0
    s64 unkf60; ///< 0xFE8
} fldCrossWordState;
SIZE_ASSERT(fldCrossWordState, 4080);
OFFSET_ASSERT(fldCrossWordState, state, 0);
OFFSET_ASSERT(fldCrossWordState, unk4, 4);
OFFSET_ASSERT(fldCrossWordState, offsetX, 24);
OFFSET_ASSERT(fldCrossWordState, unk1c, 28);
OFFSET_ASSERT(fldCrossWordState, mode, 56);
OFFSET_ASSERT(fldCrossWordState, unk3c, 60);
OFFSET_ASSERT(fldCrossWordState, cellX, 62);
OFFSET_ASSERT(fldCrossWordState, cellY, 64);
OFFSET_ASSERT(fldCrossWordState, unk42, 66);
OFFSET_ASSERT(fldCrossWordState, stampEntry, 1492);
OFFSET_ASSERT(fldCrossWordState, unk5dc, 1500);
OFFSET_ASSERT(fldCrossWordState, pData, 1560);
OFFSET_ASSERT(fldCrossWordState, pRectColor, 1568);
OFFSET_ASSERT(fldCrossWordState, unk628, 1576);
OFFSET_ASSERT(fldCrossWordState, pivotX, 2244);
OFFSET_ASSERT(fldCrossWordState, pivotY, 2248);
OFFSET_ASSERT(fldCrossWordState, unk8cc, 2252);
OFFSET_ASSERT(fldCrossWordState, sizeX, 2256);
OFFSET_ASSERT(fldCrossWordState, sizeY, 2260);
OFFSET_ASSERT(fldCrossWordState, unk8d8, 2264);
OFFSET_ASSERT(fldCrossWordState, active, 2270);
OFFSET_ASSERT(fldCrossWordState, unk8df, 2271);
OFFSET_ASSERT(fldCrossWordState, angle, 2280);
OFFSET_ASSERT(fldCrossWordState, weight, 2288);
OFFSET_ASSERT(fldCrossWordState, unk8e8, 2290);
OFFSET_ASSERT(fldCrossWordState, flags, 2296);
OFFSET_ASSERT(fldCrossWordState, unk8f0, 2300);
OFFSET_ASSERT(fldCrossWordState, unk8f4, 2304);
OFFSET_ASSERT(fldCrossWordState, unk8fa, 2310);
OFFSET_ASSERT(fldCrossWordState, unk8fb, 2311);
OFFSET_ASSERT(fldCrossWordState, cellCol, 2380);
OFFSET_ASSERT(fldCrossWordState, cellRow, 2382);
OFFSET_ASSERT(fldCrossWordState, unk950_, 2384);
OFFSET_ASSERT(fldCrossWordState, accel, 2388);
OFFSET_ASSERT(fldCrossWordState, speed, 2392);
OFFSET_ASSERT(fldCrossWordState, unk94e, 2400);
OFFSET_ASSERT(fldCrossWordState, isBusy, 2402);
OFFSET_ASSERT(fldCrossWordState, unk963_, 2403);
OFFSET_ASSERT(fldCrossWordState, unk954, 2408);
OFFSET_ASSERT(fldCrossWordState, unk958, 2412);
OFFSET_ASSERT(fldCrossWordState, unk95c, 2416);
OFFSET_ASSERT(fldCrossWordState, unk962, 2422);
OFFSET_ASSERT(fldCrossWordState, unk963, 2423);
OFFSET_ASSERT(fldCrossWordState, dstCol, 2484);
OFFSET_ASSERT(fldCrossWordState, dstRow, 2486);
OFFSET_ASSERT(fldCrossWordState, unk9b8_, 2488);
OFFSET_ASSERT(fldCrossWordState, dstX, 2492);
OFFSET_ASSERT(fldCrossWordState, dstY, 2496);
OFFSET_ASSERT(fldCrossWordState, unk9c4_, 2500);
OFFSET_ASSERT(fldCrossWordState, lockFlags, 2504);
OFFSET_ASSERT(fldCrossWordState, unk9b6, 2512);
OFFSET_ASSERT(fldCrossWordState, unk9b8, 2514);
OFFSET_ASSERT(fldCrossWordState, unk9bc, 2520);
OFFSET_ASSERT(fldCrossWordState, unk9c0, 2524);
OFFSET_ASSERT(fldCrossWordState, unk9c4, 2528);
OFFSET_ASSERT(fldCrossWordState, unk9ca, 2534);
OFFSET_ASSERT(fldCrossWordState, unk9cb, 2535);
OFFSET_ASSERT(fldCrossWordState, scrollX, 2556);
OFFSET_ASSERT(fldCrossWordState, scrollY, 2560);
OFFSET_ASSERT(fldCrossWordState, unka04_, 2564);
OFFSET_ASSERT(fldCrossWordState, stepNo, 2568);
OFFSET_ASSERT(fldCrossWordState, stepTime, 2572);
OFFSET_ASSERT(fldCrossWordState, unka10_, 2576);
OFFSET_ASSERT(fldCrossWordState, isStepping, 2582);
OFFSET_ASSERT(fldCrossWordState, unka17_, 2583);
OFFSET_ASSERT(fldCrossWordState, unk9fc, 2584);
OFFSET_ASSERT(fldCrossWordState, packed, 2588);
OFFSET_ASSERT(fldCrossWordState, unka04, 2592);
OFFSET_ASSERT(fldCrossWordState, lastX, 2596);
OFFSET_ASSERT(fldCrossWordState, lastY, 2600);
OFFSET_ASSERT(fldCrossWordState, unka10, 2604);
OFFSET_ASSERT(fldCrossWordState, dirty, 2610);
OFFSET_ASSERT(fldCrossWordState, unka17, 2611);
OFFSET_ASSERT(fldCrossWordState, unka1c, 2616);
OFFSET_ASSERT(fldCrossWordState, unka1e, 2624);
OFFSET_ASSERT(fldCrossWordState, unka20, 2626);
OFFSET_ASSERT(fldCrossWordState, unka24, 2632);
OFFSET_ASSERT(fldCrossWordState, unka28, 2636);
OFFSET_ASSERT(fldCrossWordState, unka2c, 2640);
OFFSET_ASSERT(fldCrossWordState, unka32, 2646);
OFFSET_ASSERT(fldCrossWordState, unka33, 2647);
OFFSET_ASSERT(fldCrossWordState, dropX, 2660);
OFFSET_ASSERT(fldCrossWordState, dropY, 2664);
OFFSET_ASSERT(fldCrossWordState, unka6c_, 2668);
OFFSET_ASSERT(fldCrossWordState, dropNo, 2672);
OFFSET_ASSERT(fldCrossWordState, dropTime, 2676);
OFFSET_ASSERT(fldCrossWordState, unka78_, 2680);
OFFSET_ASSERT(fldCrossWordState, isDropped, 2686);
OFFSET_ASSERT(fldCrossWordState, unka7f_, 2687);
OFFSET_ASSERT(fldCrossWordState, slotNo, 2692);
OFFSET_ASSERT(fldCrossWordState, slotCount, 2694);
OFFSET_ASSERT(fldCrossWordState, unka64, 2696);
OFFSET_ASSERT(fldCrossWordState, fadeTime, 2700);
OFFSET_ASSERT(fldCrossWordState, fadeDelay, 2704);
OFFSET_ASSERT(fldCrossWordState, unka70, 2708);
OFFSET_ASSERT(fldCrossWordState, moveFlags, 2712);
OFFSET_ASSERT(fldCrossWordState, unka78, 2716);
OFFSET_ASSERT(fldCrossWordState, unka7e, 2722);
OFFSET_ASSERT(fldCrossWordState, unka7f, 2723);
OFFSET_ASSERT(fldCrossWordState, unka84, 2728);
OFFSET_ASSERT(fldCrossWordState, unka86, 2736);
OFFSET_ASSERT(fldCrossWordState, unka88, 2738);
OFFSET_ASSERT(fldCrossWordState, unka8c, 2744);
OFFSET_ASSERT(fldCrossWordState, unka90, 2748);
OFFSET_ASSERT(fldCrossWordState, unka94, 2752);
OFFSET_ASSERT(fldCrossWordState, unka9a, 2758);
OFFSET_ASSERT(fldCrossWordState, unka9b, 2759);
OFFSET_ASSERT(fldCrossWordState, originX, 2764);
OFFSET_ASSERT(fldCrossWordState, originY, 2768);
OFFSET_ASSERT(fldCrossWordState, unkad4_, 2772);
OFFSET_ASSERT(fldCrossWordState, rowNo, 2776);
OFFSET_ASSERT(fldCrossWordState, rowTime, 2780);
OFFSET_ASSERT(fldCrossWordState, unkae0_, 2784);
OFFSET_ASSERT(fldCrossWordState, isRowActive, 2790);
OFFSET_ASSERT(fldCrossWordState, unkae7_, 2791);
OFFSET_ASSERT(fldCrossWordState, rowCol, 2796);
OFFSET_ASSERT(fldCrossWordState, rowIdx, 2798);
OFFSET_ASSERT(fldCrossWordState, unkaf0_, 2800);
OFFSET_ASSERT(fldCrossWordState, rowOffset, 2804);
OFFSET_ASSERT(fldCrossWordState, targetX, 2808);
OFFSET_ASSERT(fldCrossWordState, unkad0, 2812);
OFFSET_ASSERT(fldCrossWordState, unkad4, 2816);
OFFSET_ASSERT(fldCrossWordState, isSel, 2818);
OFFSET_ASSERT(fldCrossWordState, unkb03_, 2819);
OFFSET_ASSERT(fldCrossWordState, unkad8, 2820);
OFFSET_ASSERT(fldCrossWordState, unkadc, 2824);
OFFSET_ASSERT(fldCrossWordState, unkae0, 2828);
OFFSET_ASSERT(fldCrossWordState, unkae6, 2834);
OFFSET_ASSERT(fldCrossWordState, unkae7, 2835);
OFFSET_ASSERT(fldCrossWordState, unkaec, 2840);
OFFSET_ASSERT(fldCrossWordState, unkaee, 2848);
OFFSET_ASSERT(fldCrossWordState, unkaf0, 2850);
OFFSET_ASSERT(fldCrossWordState, unkaf4, 2856);
OFFSET_ASSERT(fldCrossWordState, unkaf8, 2860);
OFFSET_ASSERT(fldCrossWordState, unkafc, 2864);
OFFSET_ASSERT(fldCrossWordState, unkb02, 2870);
OFFSET_ASSERT(fldCrossWordState, unkb03, 2871);
OFFSET_ASSERT(fldCrossWordState, hitX, 2872);
OFFSET_ASSERT(fldCrossWordState, unkb3c_, 2876);
OFFSET_ASSERT(fldCrossWordState, hitNo, 2880);
OFFSET_ASSERT(fldCrossWordState, hitTime, 2884);
OFFSET_ASSERT(fldCrossWordState, unkb48_, 2888);
OFFSET_ASSERT(fldCrossWordState, isHit, 2894);
OFFSET_ASSERT(fldCrossWordState, unkb4f_, 2895);
OFFSET_ASSERT(fldCrossWordState, hitCol, 2900);
OFFSET_ASSERT(fldCrossWordState, hitRow, 2902);
OFFSET_ASSERT(fldCrossWordState, unkb58_, 2904);
OFFSET_ASSERT(fldCrossWordState, hitPosX, 2908);
OFFSET_ASSERT(fldCrossWordState, hitPosY, 2912);
OFFSET_ASSERT(fldCrossWordState, unkb64_, 2916);
OFFSET_ASSERT(fldCrossWordState, drawFlags, 2920);
OFFSET_ASSERT(fldCrossWordState, unkb38, 2924);
OFFSET_ASSERT(fldCrossWordState, unkb3c, 2928);
OFFSET_ASSERT(fldCrossWordState, unkb40, 2932);
OFFSET_ASSERT(fldCrossWordState, unkb44, 2936);
OFFSET_ASSERT(fldCrossWordState, unkb48, 2940);
OFFSET_ASSERT(fldCrossWordState, unkb4e, 2946);
OFFSET_ASSERT(fldCrossWordState, unkb4f, 2947);
OFFSET_ASSERT(fldCrossWordState, unkb54, 2952);
OFFSET_ASSERT(fldCrossWordState, unkb56, 2960);
OFFSET_ASSERT(fldCrossWordState, unkb58, 2962);
OFFSET_ASSERT(fldCrossWordState, unkb5c, 2968);
OFFSET_ASSERT(fldCrossWordState, alpha, 2972);
OFFSET_ASSERT(fldCrossWordState, wordX, 2976);
OFFSET_ASSERT(fldCrossWordState, unkba4_, 2980);
OFFSET_ASSERT(fldCrossWordState, unkb6a, 2982);
OFFSET_ASSERT(fldCrossWordState, unkb6b, 2983);
OFFSET_ASSERT(fldCrossWordState, wordNo, 2984);
OFFSET_ASSERT(fldCrossWordState, wordTime, 2988);
OFFSET_ASSERT(fldCrossWordState, unkbb0_, 2992);
OFFSET_ASSERT(fldCrossWordState, isWordOpen, 2998);
OFFSET_ASSERT(fldCrossWordState, unkbb7_, 2999);
OFFSET_ASSERT(fldCrossWordState, wordCol, 3004);
OFFSET_ASSERT(fldCrossWordState, wordRow, 3006);
OFFSET_ASSERT(fldCrossWordState, unkbc0_, 3008);
OFFSET_ASSERT(fldCrossWordState, wordPosX, 3012);
OFFSET_ASSERT(fldCrossWordState, wordPosY, 3016);
OFFSET_ASSERT(fldCrossWordState, unkbcc_, 3020);
OFFSET_ASSERT(fldCrossWordState, isWordDone, 3026);
OFFSET_ASSERT(fldCrossWordState, unkbd3_, 3027);
OFFSET_ASSERT(fldCrossWordState, unkb9c, 3032);
OFFSET_ASSERT(fldCrossWordState, unkba0, 3036);
OFFSET_ASSERT(fldCrossWordState, unkba4, 3040);
OFFSET_ASSERT(fldCrossWordState, unkba8, 3044);
OFFSET_ASSERT(fldCrossWordState, unkbac, 3048);
OFFSET_ASSERT(fldCrossWordState, unkbb0, 3052);
OFFSET_ASSERT(fldCrossWordState, unkbb6, 3058);
OFFSET_ASSERT(fldCrossWordState, unkbb7, 3059);
OFFSET_ASSERT(fldCrossWordState, unkbbc, 3064);
OFFSET_ASSERT(fldCrossWordState, unkbbe, 3072);
OFFSET_ASSERT(fldCrossWordState, unkbc0, 3074);
OFFSET_ASSERT(fldCrossWordState, scaleY, 3080);
OFFSET_ASSERT(fldCrossWordState, unkbc8, 3084);
OFFSET_ASSERT(fldCrossWordState, cursorNo, 3088);
OFFSET_ASSERT(fldCrossWordState, unkc14_, 3092);
OFFSET_ASSERT(fldCrossWordState, unkbd2, 3094);
OFFSET_ASSERT(fldCrossWordState, unkbd3, 3095);
OFFSET_ASSERT(fldCrossWordState, isCursorOn, 3102);
OFFSET_ASSERT(fldCrossWordState, unkc1f_, 3103);
OFFSET_ASSERT(fldCrossWordState, cursorCol, 3108);
OFFSET_ASSERT(fldCrossWordState, frame, 3110);
OFFSET_ASSERT(fldCrossWordState, unkc28_, 3112);
OFFSET_ASSERT(fldCrossWordState, posX, 3116);
OFFSET_ASSERT(fldCrossWordState, posY, 3120);
OFFSET_ASSERT(fldCrossWordState, unkc34_, 3124);
OFFSET_ASSERT(fldCrossWordState, isActive, 3130);
OFFSET_ASSERT(fldCrossWordState, unkc3b_, 3131);
OFFSET_ASSERT(fldCrossWordState, unkc04, 3144);
OFFSET_ASSERT(fldCrossWordState, unkc08, 3148);
OFFSET_ASSERT(fldCrossWordState, unkc0c, 3152);
OFFSET_ASSERT(fldCrossWordState, unkc10, 3156);
OFFSET_ASSERT(fldCrossWordState, unkc14, 3160);
OFFSET_ASSERT(fldCrossWordState, unkc18, 3164);
OFFSET_ASSERT(fldCrossWordState, unkc1e, 3170);
OFFSET_ASSERT(fldCrossWordState, unkc1f, 3171);
OFFSET_ASSERT(fldCrossWordState, velY, 3176);
OFFSET_ASSERT(fldCrossWordState, velX, 3184);
OFFSET_ASSERT(fldCrossWordState, unkc28, 3186);
OFFSET_ASSERT(fldCrossWordState, accelX, 3192);
OFFSET_ASSERT(fldCrossWordState, accelY, 3196);
OFFSET_ASSERT(fldCrossWordState, unkc34, 3200);
OFFSET_ASSERT(fldCrossWordState, hasTarget, 3206);
OFFSET_ASSERT(fldCrossWordState, unkc3b, 3207);
OFFSET_ASSERT(fldCrossWordState, gridX, 3212);
OFFSET_ASSERT(fldCrossWordState, gridY, 3214);
OFFSET_ASSERT(fldCrossWordState, unkc90_, 3216);
OFFSET_ASSERT(fldCrossWordState, speedX, 3220);
OFFSET_ASSERT(fldCrossWordState, speedY, 3224);
OFFSET_ASSERT(fldCrossWordState, unkc9c_, 3228);
OFFSET_ASSERT(fldCrossWordState, isFocused, 3234);
OFFSET_ASSERT(fldCrossWordState, unkca3_, 3235);
OFFSET_ASSERT(fldCrossWordState, unkc6c, 3256);
OFFSET_ASSERT(fldCrossWordState, unkc70, 3260);
OFFSET_ASSERT(fldCrossWordState, unkc74, 3264);
OFFSET_ASSERT(fldCrossWordState, unkc78, 3268);
OFFSET_ASSERT(fldCrossWordState, unkc7c, 3272);
OFFSET_ASSERT(fldCrossWordState, unkc80, 3276);
OFFSET_ASSERT(fldCrossWordState, unkc86, 3282);
OFFSET_ASSERT(fldCrossWordState, unkc87, 3283);
OFFSET_ASSERT(fldCrossWordState, unkc8c, 3288);
OFFSET_ASSERT(fldCrossWordState, unkc8e, 3296);
OFFSET_ASSERT(fldCrossWordState, unkc90, 3298);
OFFSET_ASSERT(fldCrossWordState, unkc94, 3304);
OFFSET_ASSERT(fldCrossWordState, unkc98, 3308);
OFFSET_ASSERT(fldCrossWordState, unkc9c, 3312);
OFFSET_ASSERT(fldCrossWordState, glyphId, 3316);
OFFSET_ASSERT(fldCrossWordState, inputCode, 3318);
OFFSET_ASSERT(fldCrossWordState, unkca3, 3319);
OFFSET_ASSERT(fldCrossWordState, shiftX, 3324);
OFFSET_ASSERT(fldCrossWordState, offsetY, 3328);
OFFSET_ASSERT(fldCrossWordState, unkd04_, 3332);
OFFSET_ASSERT(fldCrossWordState, isEnabled, 3338);
OFFSET_ASSERT(fldCrossWordState, unkd0b_, 3339);
OFFSET_ASSERT(fldCrossWordState, unkcf4, 3400);
OFFSET_ASSERT(fldCrossWordState, unkcf6, 3408);
OFFSET_ASSERT(fldCrossWordState, unkcf8, 3410);
OFFSET_ASSERT(fldCrossWordState, unkcfc, 3416);
OFFSET_ASSERT(fldCrossWordState, scaleZ, 3420);
OFFSET_ASSERT(fldCrossWordState, unkd04, 3424);
OFFSET_ASSERT(fldCrossWordState, unkd0a, 3430);
OFFSET_ASSERT(fldCrossWordState, unkd0b, 3431);
OFFSET_ASSERT(fldCrossWordState, scaleX, 3432);
OFFSET_ASSERT(fldCrossWordState, unkd6c_, 3436);
OFFSET_ASSERT(fldCrossWordState, isHidden, 3442);
OFFSET_ASSERT(fldCrossWordState, unkd73_, 3443);
OFFSET_ASSERT(fldCrossWordState, unkd5c, 3512);
OFFSET_ASSERT(fldCrossWordState, unkd5e, 3520);
OFFSET_ASSERT(fldCrossWordState, unkd60, 3522);
OFFSET_ASSERT(fldCrossWordState, dir, 3524);
OFFSET_ASSERT(fldCrossWordState, unkd64, 3528);
OFFSET_ASSERT(fldCrossWordState, rotX, 3532);
OFFSET_ASSERT(fldCrossWordState, rotY, 3536);
OFFSET_ASSERT(fldCrossWordState, unkdd4_, 3540);
OFFSET_ASSERT(fldCrossWordState, unkd72, 3542);
OFFSET_ASSERT(fldCrossWordState, unkd73, 3543);
OFFSET_ASSERT(fldCrossWordState, isFlipped, 3546);
OFFSET_ASSERT(fldCrossWordState, unkddb_, 3547);
OFFSET_ASSERT(fldCrossWordState, tint, 3624);
OFFSET_ASSERT(fldCrossWordState, unkdc6, 3632);
OFFSET_ASSERT(fldCrossWordState, unkdc8, 3634);
OFFSET_ASSERT(fldCrossWordState, opacity, 3640);
OFFSET_ASSERT(fldCrossWordState, unkdd0, 3644);
OFFSET_ASSERT(fldCrossWordState, unkdd4, 3648);
OFFSET_ASSERT(fldCrossWordState, isReady, 3650);
OFFSET_ASSERT(fldCrossWordState, unke43_, 3651);
OFFSET_ASSERT(fldCrossWordState, unkdda, 3654);
OFFSET_ASSERT(fldCrossWordState, unkddb, 3655);
OFFSET_ASSERT(fldCrossWordState, texX, 3732);
OFFSET_ASSERT(fldCrossWordState, texY, 3734);
OFFSET_ASSERT(fldCrossWordState, widthX, 3736);
OFFSET_ASSERT(fldCrossWordState, widthY, 3744);
OFFSET_ASSERT(fldCrossWordState, unke30, 3746);
OFFSET_ASSERT(fldCrossWordState, pivotFlags, 3752);
OFFSET_ASSERT(fldCrossWordState, unke38, 3756);
OFFSET_ASSERT(fldCrossWordState, unke3c, 3760);
OFFSET_ASSERT(fldCrossWordState, unke42, 3766);
OFFSET_ASSERT(fldCrossWordState, unke43, 3767);
OFFSET_ASSERT(fldCrossWordState, anchorX, 3804);
OFFSET_ASSERT(fldCrossWordState, anchorY, 3808);
OFFSET_ASSERT(fldCrossWordState, unkee4_, 3812);
OFFSET_ASSERT(fldCrossWordState, phase, 3816);
OFFSET_ASSERT(fldCrossWordState, phaseTime, 3820);
OFFSET_ASSERT(fldCrossWordState, unkef0_, 3824);
OFFSET_ASSERT(fldCrossWordState, isOpen, 3830);
OFFSET_ASSERT(fldCrossWordState, unkef7_, 3831);
OFFSET_ASSERT(fldCrossWordState, dstCellX, 3836);
OFFSET_ASSERT(fldCrossWordState, dstCellY, 3838);
OFFSET_ASSERT(fldCrossWordState, unkf00_, 3840);
OFFSET_ASSERT(fldCrossWordState, index, 3844);
OFFSET_ASSERT(fldCrossWordState, lerpT, 3848);
OFFSET_ASSERT(fldCrossWordState, unke96, 3856);
OFFSET_ASSERT(fldCrossWordState, hitFlag, 3858);
OFFSET_ASSERT(fldCrossWordState, unkf13_, 3859);
OFFSET_ASSERT(fldCrossWordState, visible, 3864);
OFFSET_ASSERT(fldCrossWordState, maxLen, 3868);
OFFSET_ASSERT(fldCrossWordState, unkea4, 3872);
OFFSET_ASSERT(fldCrossWordState, unkeaa, 3878);
OFFSET_ASSERT(fldCrossWordState, unkeab, 3879);
OFFSET_ASSERT(fldCrossWordState, pSpan, 3880);
OFFSET_ASSERT(fldCrossWordState, unkf30_, 3888);
OFFSET_ASSERT(fldCrossWordState, pMesMgr, 3896);
OFFSET_ASSERT(fldCrossWordState, unkf40_, 3904);
OFFSET_ASSERT(fldCrossWordState, pRange, 3920);
OFFSET_ASSERT(fldCrossWordState, unkedc, 3928);
OFFSET_ASSERT(fldCrossWordState, unkee0, 3932);
OFFSET_ASSERT(fldCrossWordState, unkee4, 3936);
OFFSET_ASSERT(fldCrossWordState, unkee8, 3940);
OFFSET_ASSERT(fldCrossWordState, unkeec, 3944);
OFFSET_ASSERT(fldCrossWordState, unkef0, 3948);
OFFSET_ASSERT(fldCrossWordState, unkef6, 3954);
OFFSET_ASSERT(fldCrossWordState, unkef7, 3955);
OFFSET_ASSERT(fldCrossWordState, unkefc, 3960);
OFFSET_ASSERT(fldCrossWordState, unkefe, 3968);
OFFSET_ASSERT(fldCrossWordState, unkf00, 3970);
OFFSET_ASSERT(fldCrossWordState, unkf04, 3976);
OFFSET_ASSERT(fldCrossWordState, unkf08, 3980);
OFFSET_ASSERT(fldCrossWordState, unkf0c, 3984);
OFFSET_ASSERT(fldCrossWordState, unkf12, 3990);
OFFSET_ASSERT(fldCrossWordState, unkf13, 3991);
OFFSET_ASSERT(fldCrossWordState, unkf18, 3996);
OFFSET_ASSERT(fldCrossWordState, unkf19, 3997);
OFFSET_ASSERT(fldCrossWordState, unkf1c, 4000);
OFFSET_ASSERT(fldCrossWordState, unkf20, 4004);
OFFSET_ASSERT(fldCrossWordState, unkf28, 4016);
OFFSET_ASSERT(fldCrossWordState, unkf30, 4024);
OFFSET_ASSERT(fldCrossWordState, unkf38, 4032);
OFFSET_ASSERT(fldCrossWordState, unkf40, 4040);
OFFSET_ASSERT(fldCrossWordState, unkf50, 4056);
OFFSET_ASSERT(fldCrossWordState, unkf58, 4064);
OFFSET_ASSERT(fldCrossWordState, unkf60, 4072);

/// Size 0xF58.
typedef struct fldCrossWordView_tag
{
    u8 unk0[1560]; ///< 0x0
    s64 pLayout; ///< 0x618
    u8 unk620[2312]; ///< 0x620
    s64 pCellSpan; ///< 0xF28
    u8 unkf30[32]; ///< 0xF30
    s64 pRange; ///< 0xF50
} fldCrossWordView;
SIZE_ASSERT(fldCrossWordView, 3928);
OFFSET_ASSERT(fldCrossWordView, unk0, 0);
OFFSET_ASSERT(fldCrossWordView, pLayout, 1560);
OFFSET_ASSERT(fldCrossWordView, unk620, 1568);
OFFSET_ASSERT(fldCrossWordView, pCellSpan, 3880);
OFFSET_ASSERT(fldCrossWordView, unkf30, 3888);
OFFSET_ASSERT(fldCrossWordView, pRange, 3920);

/// Size 0x50.
typedef struct fldFreeWork_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pListNode; ///< 0x48
} fldFreeWork;
SIZE_ASSERT(fldFreeWork, 80);
OFFSET_ASSERT(fldFreeWork, unk0, 0);
OFFSET_ASSERT(fldFreeWork, pListNode, 72);

/// Size 0x10.
typedef struct fldRange_tag
{
    s16 rangeId; ///< 0x0
    s16 index; ///< 0x2
    s16 enabled; ///< 0x4
    u8 unk6[2]; ///< 0x6
    s16 value; ///< 0x8
    u8 unka[6]; ///< 0xA
} fldRange;
SIZE_ASSERT(fldRange, 16);
OFFSET_ASSERT(fldRange, rangeId, 0);
OFFSET_ASSERT(fldRange, index, 2);
OFFSET_ASSERT(fldRange, enabled, 4);
OFFSET_ASSERT(fldRange, unk6, 6);
OFFSET_ASSERT(fldRange, value, 8);
OFFSET_ASSERT(fldRange, unka, 10);

/// Size 0xF58.
typedef struct itfCrossWordCharState_tag
{
    u8 unk0[3880]; ///< 0x0
    s64 pCursor; ///< 0xF28
    u8 unkf30[32]; ///< 0xF30
    s64 pSpan; ///< 0xF50
} itfCrossWordCharState;
SIZE_ASSERT(itfCrossWordCharState, 3928);
OFFSET_ASSERT(itfCrossWordCharState, unk0, 0);
OFFSET_ASSERT(itfCrossWordCharState, pCursor, 3880);
OFFSET_ASSERT(itfCrossWordCharState, unkf30, 3888);
OFFSET_ASSERT(itfCrossWordCharState, pSpan, 3920);

#ifdef __cplusplus
extern "C" {
#endif
void fldCrossWordCursorDraw(fldCrossWordState *pState, char alphaBack, char alphaFront, char bShowBack, f32 posX, f32 posY, f32 offsetX, f32 offsetY, f32 scale);
void fldCrossWordCellDraw(fldCrossWordView *pView, s64 cellArg, s64 rowArg, s64 colArg, s64 grayArg, s64 colorOffArg, s64 colorSelArg, f32 x, f32 y);
void itfCrossWordCharDraw(itfCrossWordCharState *pState, s16 charCode, u16 rangeId, u16 index, s32 alpha, s16 colorSub, s16 colorSel, f32 posX, f32 posY);
f32 fldCrossWordBoardDraw(fldCrossWordState *a0, f32 a1, f32 a2);
f32 fldCrossWordSlotUpdate(s64 a1, s64 a2);
void fldCrossWordSlotTimerUpdate(fldCrossWordState *a0, s16 a1);
void subCrossWordDrawButtons(fldCrossWordState *a0, s16 a1);
s64 fldDrawEffectTaskUpdate(gfdTask *a1) HIDDEN;
void subArgFree(fldFreeWork *pWork) HIDDEN;
#ifdef __cplusplus
}
#endif
