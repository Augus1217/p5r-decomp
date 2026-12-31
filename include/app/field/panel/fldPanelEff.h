#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct fldPanelBuffer_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pData; ///< 0x8
} fldPanelBuffer;
SIZE_ASSERT(fldPanelBuffer, 16);
OFFSET_ASSERT(fldPanelBuffer, unk0, 0);
OFFSET_ASSERT(fldPanelBuffer, pData, 8);

/// Size 0x5A8.
typedef struct fldPanelMmtEffDrawParam_tag
{
    u8 unk0[16]; ///< 0x0
    s32 dispValue; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s64 pSprWork; ///< 0x18
    s32 mode; ///< 0x20
    f32 startX; ///< 0x24
    f32 startY; ///< 0x28
    f32 startZ; ///< 0x2C
    s32 kind; ///< 0x30
    f32 originX; ///< 0x34
    f32 originY; ///< 0x38
    f32 originZ; ///< 0x3C
    s32 layer; ///< 0x40
    f32 rotX; ///< 0x44
    f32 rotY; ///< 0x48
    f32 rotZ; ///< 0x4C
    u8 unk50[324]; ///< 0x50
    f32 ofsTable[5]; ///< 0x194
    f32 posX; ///< 0x1A8
    u8 unk1ac[8]; ///< 0x1AC
    f32 scale; ///< 0x1B4
    u8 unk1b8[8]; ///< 0x1B8
    f32 baseY; ///< 0x1C0
    u8 unk1c4[120]; ///< 0x1C4
    f32 accum; ///< 0x23C
    u8 unk240[36]; ///< 0x240
    u32 entryTable[19]; ///< 0x264
    s32 idx; ///< 0x2B0
    u8 unk2b4[36]; ///< 0x2B4
    u32 rowTable[9]; ///< 0x2D8
    s32 listIdx; ///< 0x2FC
    u8 unk300[484]; ///< 0x300
    f32 rateAcc; ///< 0x4E4
    u8 unk4e8[36]; ///< 0x4E8
    u32 auxTable[19]; ///< 0x50C
    s32 auxIdx; ///< 0x558
    u8 unk55c[36]; ///< 0x55C
    u32 subRowTable[9]; ///< 0x580
    s32 rowIdx; ///< 0x5A4
} fldPanelMmtEffDrawParam;
SIZE_ASSERT(fldPanelMmtEffDrawParam, 1448);
OFFSET_ASSERT(fldPanelMmtEffDrawParam, unk0, 0);
OFFSET_ASSERT(fldPanelMmtEffDrawParam, dispValue, 16);
OFFSET_ASSERT(fldPanelMmtEffDrawParam, unk14, 20);
OFFSET_ASSERT(fldPanelMmtEffDrawParam, pSprWork, 24);
OFFSET_ASSERT(fldPanelMmtEffDrawParam, mode, 32);
OFFSET_ASSERT(fldPanelMmtEffDrawParam, startX, 36);
OFFSET_ASSERT(fldPanelMmtEffDrawParam, startY, 40);
OFFSET_ASSERT(fldPanelMmtEffDrawParam, startZ, 44);
OFFSET_ASSERT(fldPanelMmtEffDrawParam, kind, 48);
OFFSET_ASSERT(fldPanelMmtEffDrawParam, originX, 52);
OFFSET_ASSERT(fldPanelMmtEffDrawParam, originY, 56);
OFFSET_ASSERT(fldPanelMmtEffDrawParam, originZ, 60);
OFFSET_ASSERT(fldPanelMmtEffDrawParam, layer, 64);
OFFSET_ASSERT(fldPanelMmtEffDrawParam, rotX, 68);
OFFSET_ASSERT(fldPanelMmtEffDrawParam, rotY, 72);
OFFSET_ASSERT(fldPanelMmtEffDrawParam, rotZ, 76);
OFFSET_ASSERT(fldPanelMmtEffDrawParam, unk50, 80);
OFFSET_ASSERT(fldPanelMmtEffDrawParam, ofsTable, 404);
OFFSET_ASSERT(fldPanelMmtEffDrawParam, posX, 424);
OFFSET_ASSERT(fldPanelMmtEffDrawParam, unk1ac, 428);
OFFSET_ASSERT(fldPanelMmtEffDrawParam, scale, 436);
OFFSET_ASSERT(fldPanelMmtEffDrawParam, unk1b8, 440);
OFFSET_ASSERT(fldPanelMmtEffDrawParam, baseY, 448);
OFFSET_ASSERT(fldPanelMmtEffDrawParam, unk1c4, 452);
OFFSET_ASSERT(fldPanelMmtEffDrawParam, accum, 572);
OFFSET_ASSERT(fldPanelMmtEffDrawParam, unk240, 576);
OFFSET_ASSERT(fldPanelMmtEffDrawParam, entryTable, 612);
OFFSET_ASSERT(fldPanelMmtEffDrawParam, idx, 688);
OFFSET_ASSERT(fldPanelMmtEffDrawParam, unk2b4, 692);
OFFSET_ASSERT(fldPanelMmtEffDrawParam, rowTable, 728);
OFFSET_ASSERT(fldPanelMmtEffDrawParam, listIdx, 764);
OFFSET_ASSERT(fldPanelMmtEffDrawParam, unk300, 768);
OFFSET_ASSERT(fldPanelMmtEffDrawParam, rateAcc, 1252);
OFFSET_ASSERT(fldPanelMmtEffDrawParam, unk4e8, 1256);
OFFSET_ASSERT(fldPanelMmtEffDrawParam, auxTable, 1292);
OFFSET_ASSERT(fldPanelMmtEffDrawParam, auxIdx, 1368);
OFFSET_ASSERT(fldPanelMmtEffDrawParam, unk55c, 1372);
OFFSET_ASSERT(fldPanelMmtEffDrawParam, subRowTable, 1408);
OFFSET_ASSERT(fldPanelMmtEffDrawParam, rowIdx, 1444);

/// Size 0x168.
typedef struct fldPanelMmtEffEntryArray_tag
{
    u8 unk0[32]; ///< 0x0
    s16 flags; ///< 0x20
    u8 unk22[14]; ///< 0x22
    s16 flagsB; ///< 0x30
    u8 unk32[14]; ///< 0x32
    s16 flagsC; ///< 0x40
    u8 unk42[14]; ///< 0x42
    s16 flagsD; ///< 0x50
    u8 unk52[14]; ///< 0x52
    s16 flagsE; ///< 0x60
    u8 unk62[14]; ///< 0x62
    s16 flagsF; ///< 0x70
    u8 unk72[14]; ///< 0x72
    s16 flagsG; ///< 0x80
    u8 unk82[14]; ///< 0x82
    s16 flagsH; ///< 0x90
    u8 unk92[14]; ///< 0x92
    s16 flagsI; ///< 0xA0
    u8 unka2[14]; ///< 0xA2
    s16 flagsJ; ///< 0xB0
    u8 unkb2[14]; ///< 0xB2
    s16 flagsK; ///< 0xC0
    u8 unkc2[14]; ///< 0xC2
    s16 flagsL; ///< 0xD0
    u8 unkd2[14]; ///< 0xD2
    s16 flagsM; ///< 0xE0
    u8 unke2[14]; ///< 0xE2
    s16 flagsN; ///< 0xF0
    u8 unkf2[14]; ///< 0xF2
    s16 flagsO; ///< 0x100
    u8 unk102[14]; ///< 0x102
    s16 flagsP; ///< 0x110
    u8 unk112[14]; ///< 0x112
    s16 flagsQ; ///< 0x120
    u8 unk122[14]; ///< 0x122
    s16 flagsR; ///< 0x130
    u8 unk132[14]; ///< 0x132
    s16 flagsS; ///< 0x140
    u8 unk142[14]; ///< 0x142
    s16 flagsT; ///< 0x150
    u8 unk152[14]; ///< 0x152
    s16 flagsU; ///< 0x160
    u8 unk162[6]; ///< 0x162
} fldPanelMmtEffEntryArray;
SIZE_ASSERT(fldPanelMmtEffEntryArray, 360);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, unk0, 0);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, flags, 32);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, unk22, 34);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, flagsB, 48);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, unk32, 50);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, flagsC, 64);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, unk42, 66);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, flagsD, 80);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, unk52, 82);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, flagsE, 96);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, unk62, 98);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, flagsF, 112);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, unk72, 114);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, flagsG, 128);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, unk82, 130);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, flagsH, 144);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, unk92, 146);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, flagsI, 160);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, unka2, 162);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, flagsJ, 176);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, unkb2, 178);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, flagsK, 192);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, unkc2, 194);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, flagsL, 208);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, unkd2, 210);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, flagsM, 224);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, unke2, 226);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, flagsN, 240);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, unkf2, 242);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, flagsO, 256);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, unk102, 258);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, flagsP, 272);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, unk112, 274);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, flagsQ, 288);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, unk122, 290);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, flagsR, 304);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, unk132, 306);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, flagsS, 320);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, unk142, 322);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, flagsT, 336);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, unk152, 338);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, flagsU, 352);
OFFSET_ASSERT(fldPanelMmtEffEntryArray, unk162, 354);

/// Size 0x5B8.
typedef struct fldPanelMmtEffMain_tag
{
    u8 unk0[16]; ///< 0x0
    s32 unk10; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s64 unk18; ///< 0x18
    s32 unk20; ///< 0x20
    f32 unk24; ///< 0x24
    f32 unk28; ///< 0x28
    f32 unk2c; ///< 0x2C
    s32 unk30; ///< 0x30
    f32 unk34; ///< 0x34
    f32 unk38; ///< 0x38
    f32 unk3c; ///< 0x3C
    s32 unk40; ///< 0x40
    f32 unk44; ///< 0x44
    f32 unk48; ///< 0x48
    f32 unk4c; ///< 0x4C
    u8 unk50[344]; ///< 0x50
    f32 unk1a8; ///< 0x1A8
    u8 unk1ac[8]; ///< 0x1AC
    f32 unk1b4; ///< 0x1B4
    u8 unk1b8[8]; ///< 0x1B8
    f32 unk1c0; ///< 0x1C0
    u8 unk1c4[8]; ///< 0x1C4
    u8 slotStates[112]; ///< 0x1CC
    f32 unk23c; ///< 0x23C
    u8 unk240[36]; ///< 0x240
    u8 pad_264[4]; ///< 0x264
    s64 rangeA; ///< 0x268
    s64 rangeB; ///< 0x270
    s64 rangeC; ///< 0x278
    s64 rangeD; ///< 0x280
    s64 unk284; ///< 0x288
    u8 unk28c[32]; ///< 0x290
    s32 mode; ///< 0x2B0
    s32 unk2b0; ///< 0x2B4
    u8 unk2b4[36]; ///< 0x2B8
    u8 pad_2dc[4]; ///< 0x2DC
    s64 orderA; ///< 0x2E0
    s64 orderB; ///< 0x2E8
    s64 orderC; ///< 0x2F0
    s64 orderD; ///< 0x2F8
    s32 unk2f8; ///< 0x300
    s32 unk2fc; ///< 0x304
    u8 unk300[484]; ///< 0x308
    f32 unk4e4; ///< 0x4EC
    u8 unk4e8[36]; ///< 0x4F0
    u8 pad_514[4]; ///< 0x514
    s64 timerA; ///< 0x518
    s64 timerB; ///< 0x520
    s64 timerC; ///< 0x528
    s64 unk524; ///< 0x530
    s64 unk52c; ///< 0x538
    u8 unk534[24]; ///< 0x540
    s32 subMode; ///< 0x558
    u8 unk55c_[8]; ///< 0x55C
    s32 unk558; ///< 0x564
    u8 unk55c[24]; ///< 0x568
    s64 initFlags; ///< 0x580
    u8 unk588[4]; ///< 0x588
    u8 pad_58c[4]; ///< 0x58C
    s64 slotA; ///< 0x590
    s64 slotB; ///< 0x598
    s64 slotC; ///< 0x5A0
    s64 unk598; ///< 0x5A8
    s32 unk5a0; ///< 0x5B0
    s32 unk5a4; ///< 0x5B4
} fldPanelMmtEffMain;
SIZE_ASSERT(fldPanelMmtEffMain, 1464);
OFFSET_ASSERT(fldPanelMmtEffMain, unk0, 0);
OFFSET_ASSERT(fldPanelMmtEffMain, unk10, 16);
OFFSET_ASSERT(fldPanelMmtEffMain, unk14, 20);
OFFSET_ASSERT(fldPanelMmtEffMain, unk18, 24);
OFFSET_ASSERT(fldPanelMmtEffMain, unk20, 32);
OFFSET_ASSERT(fldPanelMmtEffMain, unk24, 36);
OFFSET_ASSERT(fldPanelMmtEffMain, unk28, 40);
OFFSET_ASSERT(fldPanelMmtEffMain, unk2c, 44);
OFFSET_ASSERT(fldPanelMmtEffMain, unk30, 48);
OFFSET_ASSERT(fldPanelMmtEffMain, unk34, 52);
OFFSET_ASSERT(fldPanelMmtEffMain, unk38, 56);
OFFSET_ASSERT(fldPanelMmtEffMain, unk3c, 60);
OFFSET_ASSERT(fldPanelMmtEffMain, unk40, 64);
OFFSET_ASSERT(fldPanelMmtEffMain, unk44, 68);
OFFSET_ASSERT(fldPanelMmtEffMain, unk48, 72);
OFFSET_ASSERT(fldPanelMmtEffMain, unk4c, 76);
OFFSET_ASSERT(fldPanelMmtEffMain, unk50, 80);
OFFSET_ASSERT(fldPanelMmtEffMain, unk1a8, 424);
OFFSET_ASSERT(fldPanelMmtEffMain, unk1ac, 428);
OFFSET_ASSERT(fldPanelMmtEffMain, unk1b4, 436);
OFFSET_ASSERT(fldPanelMmtEffMain, unk1b8, 440);
OFFSET_ASSERT(fldPanelMmtEffMain, unk1c0, 448);
OFFSET_ASSERT(fldPanelMmtEffMain, unk1c4, 452);
OFFSET_ASSERT(fldPanelMmtEffMain, slotStates, 460);
OFFSET_ASSERT(fldPanelMmtEffMain, unk23c, 572);
OFFSET_ASSERT(fldPanelMmtEffMain, unk240, 576);
OFFSET_ASSERT(fldPanelMmtEffMain, rangeA, 616);
OFFSET_ASSERT(fldPanelMmtEffMain, rangeB, 624);
OFFSET_ASSERT(fldPanelMmtEffMain, rangeC, 632);
OFFSET_ASSERT(fldPanelMmtEffMain, rangeD, 640);
OFFSET_ASSERT(fldPanelMmtEffMain, unk284, 648);
OFFSET_ASSERT(fldPanelMmtEffMain, unk28c, 656);
OFFSET_ASSERT(fldPanelMmtEffMain, mode, 688);
OFFSET_ASSERT(fldPanelMmtEffMain, unk2b0, 692);
OFFSET_ASSERT(fldPanelMmtEffMain, unk2b4, 696);
OFFSET_ASSERT(fldPanelMmtEffMain, orderA, 736);
OFFSET_ASSERT(fldPanelMmtEffMain, orderB, 744);
OFFSET_ASSERT(fldPanelMmtEffMain, orderC, 752);
OFFSET_ASSERT(fldPanelMmtEffMain, orderD, 760);
OFFSET_ASSERT(fldPanelMmtEffMain, unk2f8, 768);
OFFSET_ASSERT(fldPanelMmtEffMain, unk2fc, 772);
OFFSET_ASSERT(fldPanelMmtEffMain, unk300, 776);
OFFSET_ASSERT(fldPanelMmtEffMain, unk4e4, 1260);
OFFSET_ASSERT(fldPanelMmtEffMain, unk4e8, 1264);
OFFSET_ASSERT(fldPanelMmtEffMain, timerA, 1304);
OFFSET_ASSERT(fldPanelMmtEffMain, timerB, 1312);
OFFSET_ASSERT(fldPanelMmtEffMain, timerC, 1320);
OFFSET_ASSERT(fldPanelMmtEffMain, unk524, 1328);
OFFSET_ASSERT(fldPanelMmtEffMain, unk52c, 1336);
OFFSET_ASSERT(fldPanelMmtEffMain, unk534, 1344);
OFFSET_ASSERT(fldPanelMmtEffMain, subMode, 1368);
OFFSET_ASSERT(fldPanelMmtEffMain, unk55c_, 1372);
OFFSET_ASSERT(fldPanelMmtEffMain, unk558, 1380);
OFFSET_ASSERT(fldPanelMmtEffMain, unk55c, 1384);
OFFSET_ASSERT(fldPanelMmtEffMain, initFlags, 1408);
OFFSET_ASSERT(fldPanelMmtEffMain, unk588, 1416);
OFFSET_ASSERT(fldPanelMmtEffMain, slotA, 1424);
OFFSET_ASSERT(fldPanelMmtEffMain, slotB, 1432);
OFFSET_ASSERT(fldPanelMmtEffMain, slotC, 1440);
OFFSET_ASSERT(fldPanelMmtEffMain, unk598, 1448);
OFFSET_ASSERT(fldPanelMmtEffMain, unk5a0, 1456);
OFFSET_ASSERT(fldPanelMmtEffMain, unk5a4, 1460);

/// Size 0x1D0.
typedef struct fldPanelMmtEffStarWork_tag
{
    u8 unk0[376]; ///< 0x0
    u8 isEnabled; ///< 0x178
    u8 isHidden; ///< 0x179
    u8 isDone; ///< 0x17A
    u8 unk17b[1]; ///< 0x17B
    u8 pad_17c[4]; ///< 0x17C
    s64 offsetPos; ///< 0x180
    s64 offsetVel; ///< 0x188
    s64 offsetSeed; ///< 0x190
    f32 jitterX; ///< 0x198
    f32 jitterY; ///< 0x19C
    f32 unk19c; ///< 0x1A0
    u8 unk1a0[4]; ///< 0x1A4
    f32 jitterOffset; ///< 0x1A8
    f32 jitterZ; ///< 0x1AC
    f32 jitterW; ///< 0x1B0
    f32 baseX; ///< 0x1B4
    f32 baseY; ///< 0x1B8
    f32 baseZ; ///< 0x1BC
    f32 timeX; ///< 0x1C0
    f32 timeY; ///< 0x1C4
    f32 timeZ; ///< 0x1C8
    f32 unk1c8; ///< 0x1CC
} fldPanelMmtEffStarWork;
SIZE_ASSERT(fldPanelMmtEffStarWork, 464);
OFFSET_ASSERT(fldPanelMmtEffStarWork, unk0, 0);
OFFSET_ASSERT(fldPanelMmtEffStarWork, isEnabled, 376);
OFFSET_ASSERT(fldPanelMmtEffStarWork, isHidden, 377);
OFFSET_ASSERT(fldPanelMmtEffStarWork, isDone, 378);
OFFSET_ASSERT(fldPanelMmtEffStarWork, unk17b, 379);
OFFSET_ASSERT(fldPanelMmtEffStarWork, offsetPos, 384);
OFFSET_ASSERT(fldPanelMmtEffStarWork, offsetVel, 392);
OFFSET_ASSERT(fldPanelMmtEffStarWork, offsetSeed, 400);
OFFSET_ASSERT(fldPanelMmtEffStarWork, jitterX, 408);
OFFSET_ASSERT(fldPanelMmtEffStarWork, jitterY, 412);
OFFSET_ASSERT(fldPanelMmtEffStarWork, unk19c, 416);
OFFSET_ASSERT(fldPanelMmtEffStarWork, unk1a0, 420);
OFFSET_ASSERT(fldPanelMmtEffStarWork, jitterOffset, 424);
OFFSET_ASSERT(fldPanelMmtEffStarWork, jitterZ, 428);
OFFSET_ASSERT(fldPanelMmtEffStarWork, jitterW, 432);
OFFSET_ASSERT(fldPanelMmtEffStarWork, baseX, 436);
OFFSET_ASSERT(fldPanelMmtEffStarWork, baseY, 440);
OFFSET_ASSERT(fldPanelMmtEffStarWork, baseZ, 444);
OFFSET_ASSERT(fldPanelMmtEffStarWork, timeX, 448);
OFFSET_ASSERT(fldPanelMmtEffStarWork, timeY, 452);
OFFSET_ASSERT(fldPanelMmtEffStarWork, timeZ, 456);
OFFSET_ASSERT(fldPanelMmtEffStarWork, unk1c8, 460);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *fldPanelStampBCreate(gfdTask *pParent);
s64 fldPanelStampBUpdate(gfdTask *a1) HIDDEN;
s64 fldPanelStampBDestroy(gfdTask *a0) HIDDEN;
void fldPanelSearchObjTimerStart(void);
void fldPanelSearchObjTimerStop(void);
void fldPanelCloseWindow(void);
void fldPanelSearchObjStub(void) HIDDEN;
s64 fldPanelMmtEffDraw(s64 a1, fldPanelMmtEffDrawParam *a2);
gfdTask *fldPanelSuisenCreate(gfdTask *pParent, u32 dispValue);
s64 fldPanelMmtEffUpdate(gfdTask *a1, f32 a2) HIDDEN;
s64 fldPanelSuisenDestroy(gfdTask *a0) HIDDEN;
bool fldPanelSearchObjTaskIsState1(gfdTask *result);
s32 fldPanelMmtEffCheckEnd(fldPanelMmtEffEntryArray *pEntries);
s64 fldPanelSearchObjTaskSetFlag(gfdTask *a0, u64 a1);
s64 fldTaskGetSprStatus(gfdTask *result);
s64 fldPanelMmtEffReset(gfdTask *a0);
void fldPanelMmtEffInitStar(fldPanelMmtEffStarWork *a0);
s64 fldPanelMmtEffSetState(gfdTask *result, s32 a1);
void fldPanelMmtEffInitSparkA(fldPanelMmtEffMain *a0);
void fldPanelMmtEffInitSparkB(fldPanelMmtEffMain *a0);
void fldPanelResetVisibleState(gfdTask *task);
gfdTask *fldPanelTaskMarkEnd(gfdTask *result);
void fldFreeBufferAndSelfB(fldPanelBuffer *pBuffer);
void fldObjAnimSetMeshVisible(fldLocalListLeft *a0);
extern s32 fldDataMmtEffTableA[0] HIDDEN;
extern s32 fldDataMmtEffTableC[0] HIDDEN;
extern f32 fldDataMmtEffColor[4] HIDDEN;
extern u8 fldDataMmtEffParam[88] HIDDEN;
extern void(*fldPanelMmtEffDrawFunc)(void) HIDDEN;
extern void *fldPanelStampBTask HIDDEN;
#ifdef __cplusplus
}
#endif
