#pragma once

#include "types.h"
#include "forward.h"
#include "app/calendar/cldScene.h"

/// Size 0x42.
typedef struct itfGaugeLevelsBase_tag
{
    u8 unk0[55]; ///< 0x0
    u8 levelRank; ///< 0x37
    u8 levelTier; ///< 0x38
    u8 levelStage; ///< 0x39
    u8 levelGrade; ///< 0x3A
    u8 levelBand; ///< 0x3B
    u8 levelSlot; ///< 0x3C
    u8 isUnlocked; ///< 0x3D
    u8 isCleared; ///< 0x3E
    u8 levelCode; ///< 0x3F
    u8 levelMask; ///< 0x40
    u8 levelKind; ///< 0x41
} itfGaugeLevelsBase;
SIZE_ASSERT(itfGaugeLevelsBase, 66);
OFFSET_ASSERT(itfGaugeLevelsBase, unk0, 0);
OFFSET_ASSERT(itfGaugeLevelsBase, levelRank, 55);
OFFSET_ASSERT(itfGaugeLevelsBase, levelTier, 56);
OFFSET_ASSERT(itfGaugeLevelsBase, levelStage, 57);
OFFSET_ASSERT(itfGaugeLevelsBase, levelGrade, 58);
OFFSET_ASSERT(itfGaugeLevelsBase, levelBand, 59);
OFFSET_ASSERT(itfGaugeLevelsBase, levelSlot, 60);
OFFSET_ASSERT(itfGaugeLevelsBase, isUnlocked, 61);
OFFSET_ASSERT(itfGaugeLevelsBase, isCleared, 62);
OFFSET_ASSERT(itfGaugeLevelsBase, levelCode, 63);
OFFSET_ASSERT(itfGaugeLevelsBase, levelMask, 64);
OFFSET_ASSERT(itfGaugeLevelsBase, levelKind, 65);

/// Size 0x90.
typedef struct itfGaugeLevelsFull_tag
{
    u8 unk0[55]; ///< 0x0
    u8 gaugeIdx; ///< 0x37
    u8 unk38[9]; ///< 0x38
    u8 colorR; ///< 0x41
    u8 colorG; ///< 0x42
    u8 colorB; ///< 0x43
    u8 unk44[8]; ///< 0x44
    s32 flashMask; ///< 0x4C
    u8 unk50[16]; ///< 0x50
    u8 levelCur; ///< 0x60
    u8 levelPrev; ///< 0x61
    u8 levelNext; ///< 0x62
    u8 levelMax; ///< 0x63
    u8 unk64[4]; ///< 0x64
    u8 state; ///< 0x68
    u8 activeLevel; ///< 0x69
    u8 mode; ///< 0x6A
    u8 kind; ///< 0x6B
    u8 frame; ///< 0x6C
    u8 frameMax; ///< 0x6D
    u8 timer; ///< 0x6E
    u8 unk6f[5]; ///< 0x6F
    u8 barCount; ///< 0x74
    u8 barIdx; ///< 0x75
    u8 barMax; ///< 0x76
    u8 segCount; ///< 0x77
    u8 segIdx; ///< 0x78
    u8 unk79[1]; ///< 0x79
    u8 flag; ///< 0x7A
    u8 unk7b[5]; ///< 0x7B
    u8 stepIdx; ///< 0x80
    u8 stepCount; ///< 0x81
    u8 stepMode; ///< 0x82
    u8 stepFlag; ///< 0x83
    u8 hitFlag; ///< 0x84
    u8 dimFlag; ///< 0x85
    u8 blinkFlag; ///< 0x86
    u8 unk87[5]; ///< 0x87
    u8 subColorR; ///< 0x8C
    u8 subColorG; ///< 0x8D
    u8 subColorB; ///< 0x8E
    u8 subColorA; ///< 0x8F
} itfGaugeLevelsFull;
SIZE_ASSERT(itfGaugeLevelsFull, 144);
OFFSET_ASSERT(itfGaugeLevelsFull, unk0, 0);
OFFSET_ASSERT(itfGaugeLevelsFull, gaugeIdx, 55);
OFFSET_ASSERT(itfGaugeLevelsFull, unk38, 56);
OFFSET_ASSERT(itfGaugeLevelsFull, colorR, 65);
OFFSET_ASSERT(itfGaugeLevelsFull, colorG, 66);
OFFSET_ASSERT(itfGaugeLevelsFull, colorB, 67);
OFFSET_ASSERT(itfGaugeLevelsFull, unk44, 68);
OFFSET_ASSERT(itfGaugeLevelsFull, flashMask, 76);
OFFSET_ASSERT(itfGaugeLevelsFull, unk50, 80);
OFFSET_ASSERT(itfGaugeLevelsFull, levelCur, 96);
OFFSET_ASSERT(itfGaugeLevelsFull, levelPrev, 97);
OFFSET_ASSERT(itfGaugeLevelsFull, levelNext, 98);
OFFSET_ASSERT(itfGaugeLevelsFull, levelMax, 99);
OFFSET_ASSERT(itfGaugeLevelsFull, unk64, 100);
OFFSET_ASSERT(itfGaugeLevelsFull, state, 104);
OFFSET_ASSERT(itfGaugeLevelsFull, activeLevel, 105);
OFFSET_ASSERT(itfGaugeLevelsFull, mode, 106);
OFFSET_ASSERT(itfGaugeLevelsFull, kind, 107);
OFFSET_ASSERT(itfGaugeLevelsFull, frame, 108);
OFFSET_ASSERT(itfGaugeLevelsFull, frameMax, 109);
OFFSET_ASSERT(itfGaugeLevelsFull, timer, 110);
OFFSET_ASSERT(itfGaugeLevelsFull, unk6f, 111);
OFFSET_ASSERT(itfGaugeLevelsFull, barCount, 116);
OFFSET_ASSERT(itfGaugeLevelsFull, barIdx, 117);
OFFSET_ASSERT(itfGaugeLevelsFull, barMax, 118);
OFFSET_ASSERT(itfGaugeLevelsFull, segCount, 119);
OFFSET_ASSERT(itfGaugeLevelsFull, segIdx, 120);
OFFSET_ASSERT(itfGaugeLevelsFull, unk79, 121);
OFFSET_ASSERT(itfGaugeLevelsFull, flag, 122);
OFFSET_ASSERT(itfGaugeLevelsFull, unk7b, 123);
OFFSET_ASSERT(itfGaugeLevelsFull, stepIdx, 128);
OFFSET_ASSERT(itfGaugeLevelsFull, stepCount, 129);
OFFSET_ASSERT(itfGaugeLevelsFull, stepMode, 130);
OFFSET_ASSERT(itfGaugeLevelsFull, stepFlag, 131);
OFFSET_ASSERT(itfGaugeLevelsFull, hitFlag, 132);
OFFSET_ASSERT(itfGaugeLevelsFull, dimFlag, 133);
OFFSET_ASSERT(itfGaugeLevelsFull, blinkFlag, 134);
OFFSET_ASSERT(itfGaugeLevelsFull, unk87, 135);
OFFSET_ASSERT(itfGaugeLevelsFull, subColorR, 140);
OFFSET_ASSERT(itfGaugeLevelsFull, subColorG, 141);
OFFSET_ASSERT(itfGaugeLevelsFull, subColorB, 142);
OFFSET_ASSERT(itfGaugeLevelsFull, subColorA, 143);

/// Size 0x54.
typedef struct itfGaugeLevelsLong_tag
{
    u8 unk0[65]; ///< 0x0
    u8 colorR; ///< 0x41
    u8 colorG; ///< 0x42
    u8 colorB; ///< 0x43
    u8 activeLevel; ///< 0x44
    u8 level; ///< 0x45
    u8 levelPrev; ///< 0x46
    u8 stepIdx; ///< 0x47
    u8 stepCount; ///< 0x48
    u8 ticks; ///< 0x49
    u8 fromR; ///< 0x4A
    u8 fromG; ///< 0x4B
    u8 fromB; ///< 0x4C
    u8 fromA; ///< 0x4D
    u8 toR; ///< 0x4E
    u8 toG; ///< 0x4F
    u8 toB; ///< 0x50
    u8 toA; ///< 0x51
    u8 blend; ///< 0x52
    u8 blendMax; ///< 0x53
} itfGaugeLevelsLong;
SIZE_ASSERT(itfGaugeLevelsLong, 84);
OFFSET_ASSERT(itfGaugeLevelsLong, unk0, 0);
OFFSET_ASSERT(itfGaugeLevelsLong, colorR, 65);
OFFSET_ASSERT(itfGaugeLevelsLong, colorG, 66);
OFFSET_ASSERT(itfGaugeLevelsLong, colorB, 67);
OFFSET_ASSERT(itfGaugeLevelsLong, activeLevel, 68);
OFFSET_ASSERT(itfGaugeLevelsLong, level, 69);
OFFSET_ASSERT(itfGaugeLevelsLong, levelPrev, 70);
OFFSET_ASSERT(itfGaugeLevelsLong, stepIdx, 71);
OFFSET_ASSERT(itfGaugeLevelsLong, stepCount, 72);
OFFSET_ASSERT(itfGaugeLevelsLong, ticks, 73);
OFFSET_ASSERT(itfGaugeLevelsLong, fromR, 74);
OFFSET_ASSERT(itfGaugeLevelsLong, fromG, 75);
OFFSET_ASSERT(itfGaugeLevelsLong, fromB, 76);
OFFSET_ASSERT(itfGaugeLevelsLong, fromA, 77);
OFFSET_ASSERT(itfGaugeLevelsLong, toR, 78);
OFFSET_ASSERT(itfGaugeLevelsLong, toG, 79);
OFFSET_ASSERT(itfGaugeLevelsLong, toB, 80);
OFFSET_ASSERT(itfGaugeLevelsLong, toA, 81);
OFFSET_ASSERT(itfGaugeLevelsLong, blend, 82);
OFFSET_ASSERT(itfGaugeLevelsLong, blendMax, 83);

/// Size 0x5F0.
typedef struct itfGaugeSource_tag
{
    u8 unk0[40]; ///< 0x0
    u8 stateFlags; ///< 0x28
    u8 unk29[3]; ///< 0x29
    s32 optionFlags; ///< 0x2C
    u8 unk30[8]; ///< 0x30
    s32 stage; ///< 0x38
    u8 unk3c[237]; ///< 0x3C
    u8 slotData[1007]; ///< 0x129
    s32 enabled; ///< 0x518
    s32 prevState; ///< 0x51C
    s32 prevLevel; ///< 0x520
    s32 prevIdx; ///< 0x524
    s32 prevCount; ///< 0x528
    s32 prevAlpha; ///< 0x52C
    s32 prevX; ///< 0x530
    s32 prevY; ///< 0x534
    s32 prevZ; ///< 0x538
    s32 prevW; ///< 0x53C
    s32 prevFrame; ///< 0x540
    s32 prevTimer; ///< 0x544
    s32 prevSpeed; ///< 0x548
    s32 prevMode; ///< 0x54C
    s32 prevLink; ///< 0x550
    s32 state; ///< 0x554
    s32 kind; ///< 0x558
    s32 targetId; ///< 0x55C
    u8 unk560[24]; ///< 0x560
    s64 handle; ///< 0x578
    u8 unk580[4]; ///< 0x580
    s32 count; ///< 0x584
    s32 curSlot; ///< 0x588
    s32 curLevel; ///< 0x58C
    s32 index; ///< 0x590
    u8 unk594[20]; ///< 0x594
    s32 modelNum; ///< 0x5A8
    u8 pad_5ac[4]; ///< 0x5AC
    void *pModelInfo; ///< 0x5B0
    u8 unk5b4[24]; ///< 0x5B8
    s64 flagBits; ///< 0x5D0
    s64 flagBytes; ///< 0x5D8
    s64 elapsed; ///< 0x5E0
    s32 unk5e4; ///< 0x5E8
    u8 pad_5ec[4]; ///< 0x5EC
} itfGaugeSource;
SIZE_ASSERT(itfGaugeSource, 1520);
OFFSET_ASSERT(itfGaugeSource, unk0, 0);
OFFSET_ASSERT(itfGaugeSource, stateFlags, 40);
OFFSET_ASSERT(itfGaugeSource, unk29, 41);
OFFSET_ASSERT(itfGaugeSource, optionFlags, 44);
OFFSET_ASSERT(itfGaugeSource, unk30, 48);
OFFSET_ASSERT(itfGaugeSource, stage, 56);
OFFSET_ASSERT(itfGaugeSource, unk3c, 60);
OFFSET_ASSERT(itfGaugeSource, slotData, 297);
OFFSET_ASSERT(itfGaugeSource, enabled, 1304);
OFFSET_ASSERT(itfGaugeSource, prevState, 1308);
OFFSET_ASSERT(itfGaugeSource, prevLevel, 1312);
OFFSET_ASSERT(itfGaugeSource, prevIdx, 1316);
OFFSET_ASSERT(itfGaugeSource, prevCount, 1320);
OFFSET_ASSERT(itfGaugeSource, prevAlpha, 1324);
OFFSET_ASSERT(itfGaugeSource, prevX, 1328);
OFFSET_ASSERT(itfGaugeSource, prevY, 1332);
OFFSET_ASSERT(itfGaugeSource, prevZ, 1336);
OFFSET_ASSERT(itfGaugeSource, prevW, 1340);
OFFSET_ASSERT(itfGaugeSource, prevFrame, 1344);
OFFSET_ASSERT(itfGaugeSource, prevTimer, 1348);
OFFSET_ASSERT(itfGaugeSource, prevSpeed, 1352);
OFFSET_ASSERT(itfGaugeSource, prevMode, 1356);
OFFSET_ASSERT(itfGaugeSource, prevLink, 1360);
OFFSET_ASSERT(itfGaugeSource, state, 1364);
OFFSET_ASSERT(itfGaugeSource, kind, 1368);
OFFSET_ASSERT(itfGaugeSource, targetId, 1372);
OFFSET_ASSERT(itfGaugeSource, unk560, 1376);
OFFSET_ASSERT(itfGaugeSource, handle, 1400);
OFFSET_ASSERT(itfGaugeSource, unk580, 1408);
OFFSET_ASSERT(itfGaugeSource, count, 1412);
OFFSET_ASSERT(itfGaugeSource, curSlot, 1416);
OFFSET_ASSERT(itfGaugeSource, curLevel, 1420);
OFFSET_ASSERT(itfGaugeSource, index, 1424);
OFFSET_ASSERT(itfGaugeSource, unk594, 1428);
OFFSET_ASSERT(itfGaugeSource, modelNum, 1448);
OFFSET_ASSERT(itfGaugeSource, pModelInfo, 1456);
OFFSET_ASSERT(itfGaugeSource, unk5b4, 1464);
OFFSET_ASSERT(itfGaugeSource, flagBits, 1488);
OFFSET_ASSERT(itfGaugeSource, flagBytes, 1496);
OFFSET_ASSERT(itfGaugeSource, elapsed, 1504);
OFFSET_ASSERT(itfGaugeSource, unk5e4, 1512);

/// Size 0xC.
typedef struct itfMenuInitParam_tag
{
    u8 unk0[8]; ///< 0x0
    s32 initArg; ///< 0x8
} itfMenuInitParam;
SIZE_ASSERT(itfMenuInitParam, 12);
OFFSET_ASSERT(itfMenuInitParam, unk0, 0);
OFFSET_ASSERT(itfMenuInitParam, initArg, 8);

/// Size 0x578.
typedef struct itfMenuInitSlotTable_tag
{
    u8 unk0[40]; ///< 0x0
    u8 slotFlags; ///< 0x28
    u8 unk29[3]; ///< 0x29
    u8 tableFlags; ///< 0x2C
    u8 unk2d[99]; ///< 0x2D
    s32 fileNum; ///< 0x90
    u8 unk94[4]; ///< 0x94
    fldModelInfo fileModelInfo; ///< 0x98
    u8 unka0[168]; ///< 0xA0
    s32 itemNum; ///< 0x148
    u8 unk14c[4]; ///< 0x14C
    fldModelInfo itemModelInfo; ///< 0x150
    u8 unk158[168]; ///< 0x158
    s32 patchNum; ///< 0x200
    u8 unk204[4]; ///< 0x204
    fldModelInfo patchModelInfo; ///< 0x208
    u8 unk210[168]; ///< 0x210
    s32 entryNum; ///< 0x2B8
    u8 unk2bc[4]; ///< 0x2BC
    fldModelInfo entryModelInfo; ///< 0x2C0
    u8 unk2c8[648]; ///< 0x2C8
    s32 pageIdx; ///< 0x550
    s32 initMode; ///< 0x554
    u32 initCount; ///< 0x558
    s32 targetId; ///< 0x55C
    s64 pHead; ///< 0x560
    s64 pTail; ///< 0x568
    s64 pCursor; ///< 0x570
} itfMenuInitSlotTable;
SIZE_ASSERT(itfMenuInitSlotTable, 1400);
OFFSET_ASSERT(itfMenuInitSlotTable, unk0, 0);
OFFSET_ASSERT(itfMenuInitSlotTable, slotFlags, 40);
OFFSET_ASSERT(itfMenuInitSlotTable, unk29, 41);
OFFSET_ASSERT(itfMenuInitSlotTable, tableFlags, 44);
OFFSET_ASSERT(itfMenuInitSlotTable, unk2d, 45);
OFFSET_ASSERT(itfMenuInitSlotTable, fileNum, 144);
OFFSET_ASSERT(itfMenuInitSlotTable, unk94, 148);
OFFSET_ASSERT(itfMenuInitSlotTable, fileModelInfo, 152);
OFFSET_ASSERT(itfMenuInitSlotTable, unka0, 160);
OFFSET_ASSERT(itfMenuInitSlotTable, itemNum, 328);
OFFSET_ASSERT(itfMenuInitSlotTable, unk14c, 332);
OFFSET_ASSERT(itfMenuInitSlotTable, itemModelInfo, 336);
OFFSET_ASSERT(itfMenuInitSlotTable, unk158, 344);
OFFSET_ASSERT(itfMenuInitSlotTable, patchNum, 512);
OFFSET_ASSERT(itfMenuInitSlotTable, unk204, 516);
OFFSET_ASSERT(itfMenuInitSlotTable, patchModelInfo, 520);
OFFSET_ASSERT(itfMenuInitSlotTable, unk210, 528);
OFFSET_ASSERT(itfMenuInitSlotTable, entryNum, 696);
OFFSET_ASSERT(itfMenuInitSlotTable, unk2bc, 700);
OFFSET_ASSERT(itfMenuInitSlotTable, entryModelInfo, 704);
OFFSET_ASSERT(itfMenuInitSlotTable, unk2c8, 712);
OFFSET_ASSERT(itfMenuInitSlotTable, pageIdx, 1360);
OFFSET_ASSERT(itfMenuInitSlotTable, initMode, 1364);
OFFSET_ASSERT(itfMenuInitSlotTable, initCount, 1368);
OFFSET_ASSERT(itfMenuInitSlotTable, targetId, 1372);
OFFSET_ASSERT(itfMenuInitSlotTable, pHead, 1376);
OFFSET_ASSERT(itfMenuInitSlotTable, pTail, 1384);
OFFSET_ASSERT(itfMenuInitSlotTable, pCursor, 1392);

/// Size 0x128.
typedef struct itfMenuInitWork_tag
{
    s32 unk0; ///< 0x0
    s32 initState; ///< 0x4
    s64 pHeader; ///< 0x8
    s32 headerNum; ///< 0x10
    s32 headerOfs; ///< 0x14
    u8 unk18[112]; ///< 0x18
    s32 countTable[14]; ///< 0x88
    s32 slotNum; ///< 0xC0
    s32 limitTable[14]; ///< 0xC4
    s32 cursorPos; ///< 0xFC
    s32 mirrorIdx; ///< 0x100
    s32 initMode; ///< 0x104
    s64 pCurrent; ///< 0x108
    s64 pHead; ///< 0x110
    s64 pTail; ///< 0x118
    s64 pNext; ///< 0x120
} itfMenuInitWork;
SIZE_ASSERT(itfMenuInitWork, 296);
OFFSET_ASSERT(itfMenuInitWork, unk0, 0);
OFFSET_ASSERT(itfMenuInitWork, initState, 4);
OFFSET_ASSERT(itfMenuInitWork, pHeader, 8);
OFFSET_ASSERT(itfMenuInitWork, headerNum, 16);
OFFSET_ASSERT(itfMenuInitWork, headerOfs, 20);
OFFSET_ASSERT(itfMenuInitWork, unk18, 24);
OFFSET_ASSERT(itfMenuInitWork, countTable, 136);
OFFSET_ASSERT(itfMenuInitWork, slotNum, 192);
OFFSET_ASSERT(itfMenuInitWork, limitTable, 196);
OFFSET_ASSERT(itfMenuInitWork, cursorPos, 252);
OFFSET_ASSERT(itfMenuInitWork, mirrorIdx, 256);
OFFSET_ASSERT(itfMenuInitWork, initMode, 260);
OFFSET_ASSERT(itfMenuInitWork, pCurrent, 264);
OFFSET_ASSERT(itfMenuInitWork, pHead, 272);
OFFSET_ASSERT(itfMenuInitWork, pTail, 280);
OFFSET_ASSERT(itfMenuInitWork, pNext, 288);

/// Size 0x520.
typedef struct itfMenuPageParam_tag
{
    u8 unk0[40]; ///< 0x0
    s32 flags; ///< 0x28
    u8 unk2c[272]; ///< 0x2C
    u8 entries[988]; ///< 0x13C
    s32 itemNum; ///< 0x518
    u8 unk51c[4]; ///< 0x51C
} itfMenuPageParam;
SIZE_ASSERT(itfMenuPageParam, 1312);
OFFSET_ASSERT(itfMenuPageParam, unk0, 0);
OFFSET_ASSERT(itfMenuPageParam, flags, 40);
OFFSET_ASSERT(itfMenuPageParam, unk2c, 44);
OFFSET_ASSERT(itfMenuPageParam, entries, 316);
OFFSET_ASSERT(itfMenuPageParam, itemNum, 1304);
OFFSET_ASSERT(itfMenuPageParam, unk51c, 1308);

/// Size 0xE0.
typedef struct itfWeightAddendExt_tag
{
    f32 wgtA; ///< 0x0
    f32 extAa; ///< 0x4
    f32 extAb; ///< 0x8
    f32 extAc; ///< 0xC
    f32 extAd; ///< 0x10
    f32 extAe; ///< 0x14
    f32 extAf; ///< 0x18
    f32 extAg; ///< 0x1C
    f32 extAh; ///< 0x20
    f32 extAi; ///< 0x24
    f32 extAj; ///< 0x28
    f32 extAk; ///< 0x2C
    f32 extAl; ///< 0x30
    f32 extAm; ///< 0x34
    f32 extAn; ///< 0x38
    f32 extAo; ///< 0x3C
    f32 extAp; ///< 0x40
    f32 extAq; ///< 0x44
    f32 extAr; ///< 0x48
    f32 extAs; ///< 0x4C
    f32 extAt; ///< 0x50
    f32 extAu; ///< 0x54
    f32 extAv; ///< 0x58
    f32 extAw; ///< 0x5C
    f32 extAx; ///< 0x60
    f32 extAy; ///< 0x64
    f32 extAz; ///< 0x68
    f32 extBa; ///< 0x6C
    f32 extBb; ///< 0x70
    f32 extBc; ///< 0x74
    f32 extBd; ///< 0x78
    f32 extBe; ///< 0x7C
    f32 extBf; ///< 0x80
    f32 extBg; ///< 0x84
    f32 extBh; ///< 0x88
    f32 extBi; ///< 0x8C
    f32 extBj; ///< 0x90
    f32 extBk; ///< 0x94
    f32 extBl; ///< 0x98
    f32 extBm; ///< 0x9C
    f32 extBn; ///< 0xA0
    f32 extBo; ///< 0xA4
    f32 extBp; ///< 0xA8
    f32 extBq; ///< 0xAC
    f32 extBr; ///< 0xB0
    f32 extBs; ///< 0xB4
    f32 extBt; ///< 0xB8
    f32 extBu; ///< 0xBC
    f32 extBv; ///< 0xC0
    f32 extBw; ///< 0xC4
    f32 extBx; ///< 0xC8
    f32 extBy; ///< 0xCC
    f32 extBz; ///< 0xD0
    f32 extCa; ///< 0xD4
    f32 extCb; ///< 0xD8
    u8 unkdc[4]; ///< 0xDC
} itfWeightAddendExt;
SIZE_ASSERT(itfWeightAddendExt, 224);
OFFSET_ASSERT(itfWeightAddendExt, wgtA, 0);
OFFSET_ASSERT(itfWeightAddendExt, extAa, 4);
OFFSET_ASSERT(itfWeightAddendExt, extAb, 8);
OFFSET_ASSERT(itfWeightAddendExt, extAc, 12);
OFFSET_ASSERT(itfWeightAddendExt, extAd, 16);
OFFSET_ASSERT(itfWeightAddendExt, extAe, 20);
OFFSET_ASSERT(itfWeightAddendExt, extAf, 24);
OFFSET_ASSERT(itfWeightAddendExt, extAg, 28);
OFFSET_ASSERT(itfWeightAddendExt, extAh, 32);
OFFSET_ASSERT(itfWeightAddendExt, extAi, 36);
OFFSET_ASSERT(itfWeightAddendExt, extAj, 40);
OFFSET_ASSERT(itfWeightAddendExt, extAk, 44);
OFFSET_ASSERT(itfWeightAddendExt, extAl, 48);
OFFSET_ASSERT(itfWeightAddendExt, extAm, 52);
OFFSET_ASSERT(itfWeightAddendExt, extAn, 56);
OFFSET_ASSERT(itfWeightAddendExt, extAo, 60);
OFFSET_ASSERT(itfWeightAddendExt, extAp, 64);
OFFSET_ASSERT(itfWeightAddendExt, extAq, 68);
OFFSET_ASSERT(itfWeightAddendExt, extAr, 72);
OFFSET_ASSERT(itfWeightAddendExt, extAs, 76);
OFFSET_ASSERT(itfWeightAddendExt, extAt, 80);
OFFSET_ASSERT(itfWeightAddendExt, extAu, 84);
OFFSET_ASSERT(itfWeightAddendExt, extAv, 88);
OFFSET_ASSERT(itfWeightAddendExt, extAw, 92);
OFFSET_ASSERT(itfWeightAddendExt, extAx, 96);
OFFSET_ASSERT(itfWeightAddendExt, extAy, 100);
OFFSET_ASSERT(itfWeightAddendExt, extAz, 104);
OFFSET_ASSERT(itfWeightAddendExt, extBa, 108);
OFFSET_ASSERT(itfWeightAddendExt, extBb, 112);
OFFSET_ASSERT(itfWeightAddendExt, extBc, 116);
OFFSET_ASSERT(itfWeightAddendExt, extBd, 120);
OFFSET_ASSERT(itfWeightAddendExt, extBe, 124);
OFFSET_ASSERT(itfWeightAddendExt, extBf, 128);
OFFSET_ASSERT(itfWeightAddendExt, extBg, 132);
OFFSET_ASSERT(itfWeightAddendExt, extBh, 136);
OFFSET_ASSERT(itfWeightAddendExt, extBi, 140);
OFFSET_ASSERT(itfWeightAddendExt, extBj, 144);
OFFSET_ASSERT(itfWeightAddendExt, extBk, 148);
OFFSET_ASSERT(itfWeightAddendExt, extBl, 152);
OFFSET_ASSERT(itfWeightAddendExt, extBm, 156);
OFFSET_ASSERT(itfWeightAddendExt, extBn, 160);
OFFSET_ASSERT(itfWeightAddendExt, extBo, 164);
OFFSET_ASSERT(itfWeightAddendExt, extBp, 168);
OFFSET_ASSERT(itfWeightAddendExt, extBq, 172);
OFFSET_ASSERT(itfWeightAddendExt, extBr, 176);
OFFSET_ASSERT(itfWeightAddendExt, extBs, 180);
OFFSET_ASSERT(itfWeightAddendExt, extBt, 184);
OFFSET_ASSERT(itfWeightAddendExt, extBu, 188);
OFFSET_ASSERT(itfWeightAddendExt, extBv, 192);
OFFSET_ASSERT(itfWeightAddendExt, extBw, 196);
OFFSET_ASSERT(itfWeightAddendExt, extBx, 200);
OFFSET_ASSERT(itfWeightAddendExt, extBy, 204);
OFFSET_ASSERT(itfWeightAddendExt, extBz, 208);
OFFSET_ASSERT(itfWeightAddendExt, extCa, 212);
OFFSET_ASSERT(itfWeightAddendExt, extCb, 216);
OFFSET_ASSERT(itfWeightAddendExt, unkdc, 220);

/// Size 0xC8.
typedef struct itfWeightAddend_tag
{
    f32 partA; ///< 0x0
    f32 addAa; ///< 0x4
    f32 addAb; ///< 0x8
    f32 addAc; ///< 0xC
    f32 addAd; ///< 0x10
    f32 addAe; ///< 0x14
    f32 addAf; ///< 0x18
    f32 addAg; ///< 0x1C
    f32 addAh; ///< 0x20
    f32 addAi; ///< 0x24
    f32 addAj; ///< 0x28
    f32 addAk; ///< 0x2C
    f32 addAl; ///< 0x30
    f32 addAm; ///< 0x34
    f32 addAn; ///< 0x38
    f32 addAo; ///< 0x3C
    f32 addAp; ///< 0x40
    f32 addAq; ///< 0x44
    f32 addAr; ///< 0x48
    f32 addAs; ///< 0x4C
    f32 addAt; ///< 0x50
    f32 addAu; ///< 0x54
    f32 addAv; ///< 0x58
    f32 addAw; ///< 0x5C
    f32 addAx; ///< 0x60
    f32 addAy; ///< 0x64
    f32 addAz; ///< 0x68
    f32 addBa; ///< 0x6C
    f32 addBb; ///< 0x70
    f32 addBc; ///< 0x74
    f32 addBd; ///< 0x78
    f32 addBe; ///< 0x7C
    f32 addBf; ///< 0x80
    f32 addBg; ///< 0x84
    f32 addBh; ///< 0x88
    f32 addBi; ///< 0x8C
    f32 addBj; ///< 0x90
    f32 addBk; ///< 0x94
    f32 addBl; ///< 0x98
    f32 addBm; ///< 0x9C
    f32 addBn; ///< 0xA0
    f32 addBo; ///< 0xA4
    f32 addBp; ///< 0xA8
    f32 addBq; ///< 0xAC
    f32 addBr; ///< 0xB0
    f32 addBs; ///< 0xB4
    f32 addBt; ///< 0xB8
    f32 addBu; ///< 0xBC
    f32 addBv; ///< 0xC0
    f32 addBw; ///< 0xC4
} itfWeightAddend;
SIZE_ASSERT(itfWeightAddend, 200);
OFFSET_ASSERT(itfWeightAddend, partA, 0);
OFFSET_ASSERT(itfWeightAddend, addAa, 4);
OFFSET_ASSERT(itfWeightAddend, addAb, 8);
OFFSET_ASSERT(itfWeightAddend, addAc, 12);
OFFSET_ASSERT(itfWeightAddend, addAd, 16);
OFFSET_ASSERT(itfWeightAddend, addAe, 20);
OFFSET_ASSERT(itfWeightAddend, addAf, 24);
OFFSET_ASSERT(itfWeightAddend, addAg, 28);
OFFSET_ASSERT(itfWeightAddend, addAh, 32);
OFFSET_ASSERT(itfWeightAddend, addAi, 36);
OFFSET_ASSERT(itfWeightAddend, addAj, 40);
OFFSET_ASSERT(itfWeightAddend, addAk, 44);
OFFSET_ASSERT(itfWeightAddend, addAl, 48);
OFFSET_ASSERT(itfWeightAddend, addAm, 52);
OFFSET_ASSERT(itfWeightAddend, addAn, 56);
OFFSET_ASSERT(itfWeightAddend, addAo, 60);
OFFSET_ASSERT(itfWeightAddend, addAp, 64);
OFFSET_ASSERT(itfWeightAddend, addAq, 68);
OFFSET_ASSERT(itfWeightAddend, addAr, 72);
OFFSET_ASSERT(itfWeightAddend, addAs, 76);
OFFSET_ASSERT(itfWeightAddend, addAt, 80);
OFFSET_ASSERT(itfWeightAddend, addAu, 84);
OFFSET_ASSERT(itfWeightAddend, addAv, 88);
OFFSET_ASSERT(itfWeightAddend, addAw, 92);
OFFSET_ASSERT(itfWeightAddend, addAx, 96);
OFFSET_ASSERT(itfWeightAddend, addAy, 100);
OFFSET_ASSERT(itfWeightAddend, addAz, 104);
OFFSET_ASSERT(itfWeightAddend, addBa, 108);
OFFSET_ASSERT(itfWeightAddend, addBb, 112);
OFFSET_ASSERT(itfWeightAddend, addBc, 116);
OFFSET_ASSERT(itfWeightAddend, addBd, 120);
OFFSET_ASSERT(itfWeightAddend, addBe, 124);
OFFSET_ASSERT(itfWeightAddend, addBf, 128);
OFFSET_ASSERT(itfWeightAddend, addBg, 132);
OFFSET_ASSERT(itfWeightAddend, addBh, 136);
OFFSET_ASSERT(itfWeightAddend, addBi, 140);
OFFSET_ASSERT(itfWeightAddend, addBj, 144);
OFFSET_ASSERT(itfWeightAddend, addBk, 148);
OFFSET_ASSERT(itfWeightAddend, addBl, 152);
OFFSET_ASSERT(itfWeightAddend, addBm, 156);
OFFSET_ASSERT(itfWeightAddend, addBn, 160);
OFFSET_ASSERT(itfWeightAddend, addBo, 164);
OFFSET_ASSERT(itfWeightAddend, addBp, 168);
OFFSET_ASSERT(itfWeightAddend, addBq, 172);
OFFSET_ASSERT(itfWeightAddend, addBr, 176);
OFFSET_ASSERT(itfWeightAddend, addBs, 180);
OFFSET_ASSERT(itfWeightAddend, addBt, 184);
OFFSET_ASSERT(itfWeightAddend, addBu, 188);
OFFSET_ASSERT(itfWeightAddend, addBv, 192);
OFFSET_ASSERT(itfWeightAddend, addBw, 196);

/// Size 0xDC.
typedef struct itfWeightSumExt_tag
{
    f32 wgtA; ///< 0x0
    f32 wgtB; ///< 0x4
    f32 wgtC; ///< 0x8
    f32 wgtD; ///< 0xC
    f32 wgtE; ///< 0x10
    f32 wgtF; ///< 0x14
    f32 wgtG; ///< 0x18
    f32 wgtH; ///< 0x1C
    f32 wgtI; ///< 0x20
    f32 wgtJ; ///< 0x24
    f32 wgtK; ///< 0x28
    f32 wgtL; ///< 0x2C
    f32 wgtM; ///< 0x30
    f32 wgtN; ///< 0x34
    f32 wgtO; ///< 0x38
    f32 wgtP; ///< 0x3C
    f32 wgtQ; ///< 0x40
    f32 wgtR; ///< 0x44
    f32 wgtS; ///< 0x48
    f32 wgtT; ///< 0x4C
    f32 wgtU; ///< 0x50
    f32 wgtV; ///< 0x54
    f32 wgtW; ///< 0x58
    f32 wgtX; ///< 0x5C
    f32 wgtY; ///< 0x60
    f32 wgtZ; ///< 0x64
    f32 wgtAA; ///< 0x68
    f32 wgtAB; ///< 0x6C
    f32 wgtAC; ///< 0x70
    f32 wgtAD; ///< 0x74
    f32 wgtAE; ///< 0x78
    f32 wgtAF; ///< 0x7C
    f32 wgtAG; ///< 0x80
    f32 wgtAH; ///< 0x84
    f32 wgtAI; ///< 0x88
    f32 wgtAJ; ///< 0x8C
    f32 wgtAK; ///< 0x90
    f32 wgtAL; ///< 0x94
    f32 wgtAM; ///< 0x98
    f32 wgtAN; ///< 0x9C
    f32 wgtAO; ///< 0xA0
    f32 wgtAP; ///< 0xA4
    f32 wgtAQ; ///< 0xA8
    f32 wgtAR; ///< 0xAC
    f32 wgtAS; ///< 0xB0
    f32 wgtAT; ///< 0xB4
    f32 wgtAU; ///< 0xB8
    f32 wgtAV; ///< 0xBC
    f32 wgtAW; ///< 0xC0
    f32 wgtAX; ///< 0xC4
    f32 wgtAY; ///< 0xC8
    f32 wgtAZ; ///< 0xCC
    f32 wgtBA; ///< 0xD0
    f32 wgtBB; ///< 0xD4
    f32 wgtBC; ///< 0xD8
} itfWeightSumExt;
SIZE_ASSERT(itfWeightSumExt, 220);
OFFSET_ASSERT(itfWeightSumExt, wgtA, 0);
OFFSET_ASSERT(itfWeightSumExt, wgtB, 4);
OFFSET_ASSERT(itfWeightSumExt, wgtC, 8);
OFFSET_ASSERT(itfWeightSumExt, wgtD, 12);
OFFSET_ASSERT(itfWeightSumExt, wgtE, 16);
OFFSET_ASSERT(itfWeightSumExt, wgtF, 20);
OFFSET_ASSERT(itfWeightSumExt, wgtG, 24);
OFFSET_ASSERT(itfWeightSumExt, wgtH, 28);
OFFSET_ASSERT(itfWeightSumExt, wgtI, 32);
OFFSET_ASSERT(itfWeightSumExt, wgtJ, 36);
OFFSET_ASSERT(itfWeightSumExt, wgtK, 40);
OFFSET_ASSERT(itfWeightSumExt, wgtL, 44);
OFFSET_ASSERT(itfWeightSumExt, wgtM, 48);
OFFSET_ASSERT(itfWeightSumExt, wgtN, 52);
OFFSET_ASSERT(itfWeightSumExt, wgtO, 56);
OFFSET_ASSERT(itfWeightSumExt, wgtP, 60);
OFFSET_ASSERT(itfWeightSumExt, wgtQ, 64);
OFFSET_ASSERT(itfWeightSumExt, wgtR, 68);
OFFSET_ASSERT(itfWeightSumExt, wgtS, 72);
OFFSET_ASSERT(itfWeightSumExt, wgtT, 76);
OFFSET_ASSERT(itfWeightSumExt, wgtU, 80);
OFFSET_ASSERT(itfWeightSumExt, wgtV, 84);
OFFSET_ASSERT(itfWeightSumExt, wgtW, 88);
OFFSET_ASSERT(itfWeightSumExt, wgtX, 92);
OFFSET_ASSERT(itfWeightSumExt, wgtY, 96);
OFFSET_ASSERT(itfWeightSumExt, wgtZ, 100);
OFFSET_ASSERT(itfWeightSumExt, wgtAA, 104);
OFFSET_ASSERT(itfWeightSumExt, wgtAB, 108);
OFFSET_ASSERT(itfWeightSumExt, wgtAC, 112);
OFFSET_ASSERT(itfWeightSumExt, wgtAD, 116);
OFFSET_ASSERT(itfWeightSumExt, wgtAE, 120);
OFFSET_ASSERT(itfWeightSumExt, wgtAF, 124);
OFFSET_ASSERT(itfWeightSumExt, wgtAG, 128);
OFFSET_ASSERT(itfWeightSumExt, wgtAH, 132);
OFFSET_ASSERT(itfWeightSumExt, wgtAI, 136);
OFFSET_ASSERT(itfWeightSumExt, wgtAJ, 140);
OFFSET_ASSERT(itfWeightSumExt, wgtAK, 144);
OFFSET_ASSERT(itfWeightSumExt, wgtAL, 148);
OFFSET_ASSERT(itfWeightSumExt, wgtAM, 152);
OFFSET_ASSERT(itfWeightSumExt, wgtAN, 156);
OFFSET_ASSERT(itfWeightSumExt, wgtAO, 160);
OFFSET_ASSERT(itfWeightSumExt, wgtAP, 164);
OFFSET_ASSERT(itfWeightSumExt, wgtAQ, 168);
OFFSET_ASSERT(itfWeightSumExt, wgtAR, 172);
OFFSET_ASSERT(itfWeightSumExt, wgtAS, 176);
OFFSET_ASSERT(itfWeightSumExt, wgtAT, 180);
OFFSET_ASSERT(itfWeightSumExt, wgtAU, 184);
OFFSET_ASSERT(itfWeightSumExt, wgtAV, 188);
OFFSET_ASSERT(itfWeightSumExt, wgtAW, 192);
OFFSET_ASSERT(itfWeightSumExt, wgtAX, 196);
OFFSET_ASSERT(itfWeightSumExt, wgtAY, 200);
OFFSET_ASSERT(itfWeightSumExt, wgtAZ, 204);
OFFSET_ASSERT(itfWeightSumExt, wgtBA, 208);
OFFSET_ASSERT(itfWeightSumExt, wgtBB, 212);
OFFSET_ASSERT(itfWeightSumExt, wgtBC, 216);

/// Size 0xC8.
typedef struct itfWeightSum_tag
{
    f32 partA; ///< 0x0
    f32 partB; ///< 0x4
    f32 partC; ///< 0x8
    f32 partD; ///< 0xC
    f32 partE; ///< 0x10
    f32 partF; ///< 0x14
    f32 partG; ///< 0x18
    f32 partH; ///< 0x1C
    f32 partI; ///< 0x20
    f32 partJ; ///< 0x24
    f32 partK; ///< 0x28
    f32 partL; ///< 0x2C
    f32 partM; ///< 0x30
    f32 partN; ///< 0x34
    f32 partO; ///< 0x38
    f32 partP; ///< 0x3C
    f32 partQ; ///< 0x40
    f32 partR; ///< 0x44
    f32 partS; ///< 0x48
    f32 partT; ///< 0x4C
    f32 partU; ///< 0x50
    f32 partV; ///< 0x54
    f32 partW; ///< 0x58
    f32 partX; ///< 0x5C
    f32 partY; ///< 0x60
    f32 partZ; ///< 0x64
    f32 partAA; ///< 0x68
    f32 partAB; ///< 0x6C
    f32 partAC; ///< 0x70
    f32 partAD; ///< 0x74
    f32 partAE; ///< 0x78
    f32 partAF; ///< 0x7C
    f32 partAG; ///< 0x80
    f32 partAH; ///< 0x84
    f32 partAI; ///< 0x88
    f32 partAJ; ///< 0x8C
    f32 partAK; ///< 0x90
    f32 partAL; ///< 0x94
    f32 partAM; ///< 0x98
    f32 partAN; ///< 0x9C
    f32 partAO; ///< 0xA0
    f32 partAP; ///< 0xA4
    f32 partAQ; ///< 0xA8
    f32 partAR; ///< 0xAC
    f32 partAS; ///< 0xB0
    f32 partAT; ///< 0xB4
    f32 partAU; ///< 0xB8
    f32 partAV; ///< 0xBC
    f32 partAW; ///< 0xC0
    f32 partAX; ///< 0xC4
} itfWeightSum;
SIZE_ASSERT(itfWeightSum, 200);
OFFSET_ASSERT(itfWeightSum, partA, 0);
OFFSET_ASSERT(itfWeightSum, partB, 4);
OFFSET_ASSERT(itfWeightSum, partC, 8);
OFFSET_ASSERT(itfWeightSum, partD, 12);
OFFSET_ASSERT(itfWeightSum, partE, 16);
OFFSET_ASSERT(itfWeightSum, partF, 20);
OFFSET_ASSERT(itfWeightSum, partG, 24);
OFFSET_ASSERT(itfWeightSum, partH, 28);
OFFSET_ASSERT(itfWeightSum, partI, 32);
OFFSET_ASSERT(itfWeightSum, partJ, 36);
OFFSET_ASSERT(itfWeightSum, partK, 40);
OFFSET_ASSERT(itfWeightSum, partL, 44);
OFFSET_ASSERT(itfWeightSum, partM, 48);
OFFSET_ASSERT(itfWeightSum, partN, 52);
OFFSET_ASSERT(itfWeightSum, partO, 56);
OFFSET_ASSERT(itfWeightSum, partP, 60);
OFFSET_ASSERT(itfWeightSum, partQ, 64);
OFFSET_ASSERT(itfWeightSum, partR, 68);
OFFSET_ASSERT(itfWeightSum, partS, 72);
OFFSET_ASSERT(itfWeightSum, partT, 76);
OFFSET_ASSERT(itfWeightSum, partU, 80);
OFFSET_ASSERT(itfWeightSum, partV, 84);
OFFSET_ASSERT(itfWeightSum, partW, 88);
OFFSET_ASSERT(itfWeightSum, partX, 92);
OFFSET_ASSERT(itfWeightSum, partY, 96);
OFFSET_ASSERT(itfWeightSum, partZ, 100);
OFFSET_ASSERT(itfWeightSum, partAA, 104);
OFFSET_ASSERT(itfWeightSum, partAB, 108);
OFFSET_ASSERT(itfWeightSum, partAC, 112);
OFFSET_ASSERT(itfWeightSum, partAD, 116);
OFFSET_ASSERT(itfWeightSum, partAE, 120);
OFFSET_ASSERT(itfWeightSum, partAF, 124);
OFFSET_ASSERT(itfWeightSum, partAG, 128);
OFFSET_ASSERT(itfWeightSum, partAH, 132);
OFFSET_ASSERT(itfWeightSum, partAI, 136);
OFFSET_ASSERT(itfWeightSum, partAJ, 140);
OFFSET_ASSERT(itfWeightSum, partAK, 144);
OFFSET_ASSERT(itfWeightSum, partAL, 148);
OFFSET_ASSERT(itfWeightSum, partAM, 152);
OFFSET_ASSERT(itfWeightSum, partAN, 156);
OFFSET_ASSERT(itfWeightSum, partAO, 160);
OFFSET_ASSERT(itfWeightSum, partAP, 164);
OFFSET_ASSERT(itfWeightSum, partAQ, 168);
OFFSET_ASSERT(itfWeightSum, partAR, 172);
OFFSET_ASSERT(itfWeightSum, partAS, 176);
OFFSET_ASSERT(itfWeightSum, partAT, 180);
OFFSET_ASSERT(itfWeightSum, partAU, 184);
OFFSET_ASSERT(itfWeightSum, partAV, 188);
OFFSET_ASSERT(itfWeightSum, partAW, 192);
OFFSET_ASSERT(itfWeightSum, partAX, 196);

#ifdef __cplusplus
extern "C" {
#endif
s64 itfMenuInitTask(u32 *pFlags, void *pSlotTable, u32 flags);
s64 itfMenuInitWorkBuild(itfMenuInitWork *a0, itfMenuInitSlotTable *a1, u32 a2);
s64 itfMenuInitSlotFlagsBuild(u32 *a0, itfMenuInitSlotTable *a1, u32 a2);
void itfMenuPageUpdate(u32 *a0, itfGaugeSource *a1, u32 a2, char a3);
s32 itfMenuGaugeCollectSlots(itfGaugeSource *a0, itfMenuInitParam *a1, s32 a2, s32 a3, s32 a4);
s64 itfGaugeLevelsBuild(itfGaugeSource *a0, u32 a1, s32 *a2);
s64 itfGaugeLevelsBuildBase(itfGaugeSource *a0, u32 a1, itfGaugeLevelsBase *a2);
s64 itfGaugeLevelsBuildLong(itfGaugeSource *a0, u32 a1, itfGaugeLevelsLong *a2);
s32 itfGaugeGetActiveLevel(s64 a1);
s64 itfGaugeLevelsBuildFull(u32 *a0, u32 a1, itfGaugeLevelsFull *a2);
s32 itfMenuGaugeInfer(u32 *a0, void *a1, itfMenuPageParam *a2, void *a3);
bool itfMenuGaugeFindSlots(itfGaugeSource *a0, u32 a1, u32 a2, s32 *a3, u64 *a4);
s64 itfRoyalCardLevelCopy(u64 *a0, void *a1, void *a2);
void itfWeightTableAdd(itfWeightSum *pDst, itfWeightSum *pSum, itfWeightAddend *pAddend);
void itfWeightTableAddExt(itfWeightSumExt *pDst, itfWeightSumExt *pSum, itfWeightAddendExt *pAddend);
void itfWeightTableSoftmax(itfWeightSumExt *a0);
s64 itfMenuPageDraw(s64 pWork, s64 pSlotTable, s64 flagsArg);
s64 itfMenuMainCheckReady(void);
s64 itfFormatIdName(s64 idArg, s64 pBuffer);
s32 itfRoyalCardGetTableOffset(s64 kind);
extern u8 itfMenuGaugeInferJumpTable0[2] HIDDEN;
#ifdef __cplusplus
}
#endif
