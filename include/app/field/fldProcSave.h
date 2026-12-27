#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x280.
typedef struct appSaveBlockData_tag
{
    s16 recId; ///< 0x0
    u8 unk2[14]; ///< 0x2
    s16 recSeq; ///< 0x10
    u8 unk12[14]; ///< 0x12
    s16 recFlag; ///< 0x20
    u8 unk22[14]; ///< 0x22
    s16 recMode; ///< 0x30
    u8 unk32[14]; ///< 0x32
    s16 recLevel; ///< 0x40
    u8 unk42[14]; ///< 0x42
    s16 recScore; ///< 0x50
    u8 unk52[14]; ///< 0x52
    s16 recTime; ///< 0x60
    u8 unk62[14]; ///< 0x62
    s16 recCount; ///< 0x70
    u8 unk72[14]; ///< 0x72
    s16 recRank; ///< 0x80
    u8 unk82[14]; ///< 0x82
    s16 recIndex; ///< 0x90
    u8 unk92[14]; ///< 0x92
    s16 recType; ///< 0xA0
    u8 unka2[14]; ///< 0xA2
    s16 recState; ///< 0xB0
    u8 unkb2[14]; ///< 0xB2
    s16 recSlot; ///< 0xC0
    u8 unkc2[14]; ///< 0xC2
    s16 recKey; ///< 0xD0
    u8 unkd2[14]; ///< 0xD2
    s16 recLimit; ///< 0xE0
    u8 unke2[14]; ///< 0xE2
    s16 recMark; ///< 0xF0
    u8 unkf2[14]; ///< 0xF2
    s32 totalPoint; ///< 0x100
    s32 totalCount; ///< 0x104
    s32 totalTime; ///< 0x108
    s32 totalMoney; ///< 0x10C
    s32 totalWin; ///< 0x110
    s32 totalLose; ///< 0x114
    s32 totalKill; ///< 0x118
    s32 totalStep; ///< 0x11C
    s32 totalDay; ///< 0x120
    s32 totalCoin; ///< 0x124
    s32 totalExp; ///< 0x128
    s32 totalItem; ///< 0x12C
    s32 totalBattle; ///< 0x130
    s32 totalTalk; ///< 0x134
    s32 totalPlay; ///< 0x138
    u8 unk13c[324]; ///< 0x13C
} appSaveBlockData;
SIZE_ASSERT(appSaveBlockData, 640);
OFFSET_ASSERT(appSaveBlockData, recId, 0);
OFFSET_ASSERT(appSaveBlockData, unk2, 2);
OFFSET_ASSERT(appSaveBlockData, recSeq, 16);
OFFSET_ASSERT(appSaveBlockData, unk12, 18);
OFFSET_ASSERT(appSaveBlockData, recFlag, 32);
OFFSET_ASSERT(appSaveBlockData, unk22, 34);
OFFSET_ASSERT(appSaveBlockData, recMode, 48);
OFFSET_ASSERT(appSaveBlockData, unk32, 50);
OFFSET_ASSERT(appSaveBlockData, recLevel, 64);
OFFSET_ASSERT(appSaveBlockData, unk42, 66);
OFFSET_ASSERT(appSaveBlockData, recScore, 80);
OFFSET_ASSERT(appSaveBlockData, unk52, 82);
OFFSET_ASSERT(appSaveBlockData, recTime, 96);
OFFSET_ASSERT(appSaveBlockData, unk62, 98);
OFFSET_ASSERT(appSaveBlockData, recCount, 112);
OFFSET_ASSERT(appSaveBlockData, unk72, 114);
OFFSET_ASSERT(appSaveBlockData, recRank, 128);
OFFSET_ASSERT(appSaveBlockData, unk82, 130);
OFFSET_ASSERT(appSaveBlockData, recIndex, 144);
OFFSET_ASSERT(appSaveBlockData, unk92, 146);
OFFSET_ASSERT(appSaveBlockData, recType, 160);
OFFSET_ASSERT(appSaveBlockData, unka2, 162);
OFFSET_ASSERT(appSaveBlockData, recState, 176);
OFFSET_ASSERT(appSaveBlockData, unkb2, 178);
OFFSET_ASSERT(appSaveBlockData, recSlot, 192);
OFFSET_ASSERT(appSaveBlockData, unkc2, 194);
OFFSET_ASSERT(appSaveBlockData, recKey, 208);
OFFSET_ASSERT(appSaveBlockData, unkd2, 210);
OFFSET_ASSERT(appSaveBlockData, recLimit, 224);
OFFSET_ASSERT(appSaveBlockData, unke2, 226);
OFFSET_ASSERT(appSaveBlockData, recMark, 240);
OFFSET_ASSERT(appSaveBlockData, unkf2, 242);
OFFSET_ASSERT(appSaveBlockData, totalPoint, 256);
OFFSET_ASSERT(appSaveBlockData, totalCount, 260);
OFFSET_ASSERT(appSaveBlockData, totalTime, 264);
OFFSET_ASSERT(appSaveBlockData, totalMoney, 268);
OFFSET_ASSERT(appSaveBlockData, totalWin, 272);
OFFSET_ASSERT(appSaveBlockData, totalLose, 276);
OFFSET_ASSERT(appSaveBlockData, totalKill, 280);
OFFSET_ASSERT(appSaveBlockData, totalStep, 284);
OFFSET_ASSERT(appSaveBlockData, totalDay, 288);
OFFSET_ASSERT(appSaveBlockData, totalCoin, 292);
OFFSET_ASSERT(appSaveBlockData, totalExp, 296);
OFFSET_ASSERT(appSaveBlockData, totalItem, 300);
OFFSET_ASSERT(appSaveBlockData, totalBattle, 304);
OFFSET_ASSERT(appSaveBlockData, totalTalk, 308);
OFFSET_ASSERT(appSaveBlockData, totalPlay, 312);
OFFSET_ASSERT(appSaveBlockData, unk13c, 316);

/// Size 0x50.
typedef struct fldGameSaveHeader_tag
{
    s32 magic; ///< 0x0
    s32 version; ///< 0x4
    s32 size; ///< 0x8
    s32 checksum; ///< 0xC
    s32 flags; ///< 0x10
    s32 saveCount; ///< 0x14
    s32 playTime; ///< 0x18
    s32 stepCount; ///< 0x1C
    s32 gameId; ///< 0x20
    s32 slotId; ///< 0x24
    s32 dateYear; ///< 0x28
    s32 dateMonth; ///< 0x2C
    s32 dateDay; ///< 0x30
    s32 dateHour; ///< 0x34
    s32 dateMinute; ///< 0x38
    s32 dateSecond; ///< 0x3C
    s32 level; ///< 0x40
    s32 money; ///< 0x44
    s32 rank; ///< 0x48
    s32 unlockFlags; ///< 0x4C
} fldGameSaveHeader;
SIZE_ASSERT(fldGameSaveHeader, 80);
OFFSET_ASSERT(fldGameSaveHeader, magic, 0);
OFFSET_ASSERT(fldGameSaveHeader, version, 4);
OFFSET_ASSERT(fldGameSaveHeader, size, 8);
OFFSET_ASSERT(fldGameSaveHeader, checksum, 12);
OFFSET_ASSERT(fldGameSaveHeader, flags, 16);
OFFSET_ASSERT(fldGameSaveHeader, saveCount, 20);
OFFSET_ASSERT(fldGameSaveHeader, playTime, 24);
OFFSET_ASSERT(fldGameSaveHeader, stepCount, 28);
OFFSET_ASSERT(fldGameSaveHeader, gameId, 32);
OFFSET_ASSERT(fldGameSaveHeader, slotId, 36);
OFFSET_ASSERT(fldGameSaveHeader, dateYear, 40);
OFFSET_ASSERT(fldGameSaveHeader, dateMonth, 44);
OFFSET_ASSERT(fldGameSaveHeader, dateDay, 48);
OFFSET_ASSERT(fldGameSaveHeader, dateHour, 52);
OFFSET_ASSERT(fldGameSaveHeader, dateMinute, 56);
OFFSET_ASSERT(fldGameSaveHeader, dateSecond, 60);
OFFSET_ASSERT(fldGameSaveHeader, level, 64);
OFFSET_ASSERT(fldGameSaveHeader, money, 68);
OFFSET_ASSERT(fldGameSaveHeader, rank, 72);
OFFSET_ASSERT(fldGameSaveHeader, unlockFlags, 76);

/// Size 0xF0.
typedef struct fldGameSaveSystem_tag
{
    s32 magic; ///< 0x0
    s32 version; ///< 0x4
    s32 saveSize; ///< 0x8
    s32 checksum; ///< 0xC
    s32 slotId; ///< 0x10
    s32 playTime; ///< 0x14
    s32 saveCount; ///< 0x18
    s32 flags; ///< 0x1C
    s32 gameDate; ///< 0x20
    s32 money; ///< 0x24
    s32 stepCount; ///< 0x28
    s32 battleCount; ///< 0x2C
    s32 dungeonId; ///< 0x30
    s32 lastFloor; ///< 0x34
    s32 clearRate; ///< 0x38
    s32 tutorialFlags; ///< 0x3C
    s32 partyNum; ///< 0x40
    s32 itemNum; ///< 0x44
    s32 skillNum; ///< 0x48
    s32 personaNum; ///< 0x4C
    s32 expPoints; ///< 0x50
    s32 hpMax; ///< 0x54
    s32 spMax; ///< 0x58
    s32 lastSaveTime; ///< 0x5C
    s32 bootCount; ///< 0x60
    u32 extData[35]; ///< 0x64
} fldGameSaveSystem;
SIZE_ASSERT(fldGameSaveSystem, 240);
OFFSET_ASSERT(fldGameSaveSystem, magic, 0);
OFFSET_ASSERT(fldGameSaveSystem, version, 4);
OFFSET_ASSERT(fldGameSaveSystem, saveSize, 8);
OFFSET_ASSERT(fldGameSaveSystem, checksum, 12);
OFFSET_ASSERT(fldGameSaveSystem, slotId, 16);
OFFSET_ASSERT(fldGameSaveSystem, playTime, 20);
OFFSET_ASSERT(fldGameSaveSystem, saveCount, 24);
OFFSET_ASSERT(fldGameSaveSystem, flags, 28);
OFFSET_ASSERT(fldGameSaveSystem, gameDate, 32);
OFFSET_ASSERT(fldGameSaveSystem, money, 36);
OFFSET_ASSERT(fldGameSaveSystem, stepCount, 40);
OFFSET_ASSERT(fldGameSaveSystem, battleCount, 44);
OFFSET_ASSERT(fldGameSaveSystem, dungeonId, 48);
OFFSET_ASSERT(fldGameSaveSystem, lastFloor, 52);
OFFSET_ASSERT(fldGameSaveSystem, clearRate, 56);
OFFSET_ASSERT(fldGameSaveSystem, tutorialFlags, 60);
OFFSET_ASSERT(fldGameSaveSystem, partyNum, 64);
OFFSET_ASSERT(fldGameSaveSystem, itemNum, 68);
OFFSET_ASSERT(fldGameSaveSystem, skillNum, 72);
OFFSET_ASSERT(fldGameSaveSystem, personaNum, 76);
OFFSET_ASSERT(fldGameSaveSystem, expPoints, 80);
OFFSET_ASSERT(fldGameSaveSystem, hpMax, 84);
OFFSET_ASSERT(fldGameSaveSystem, spMax, 88);
OFFSET_ASSERT(fldGameSaveSystem, lastSaveTime, 92);
OFFSET_ASSERT(fldGameSaveSystem, bootCount, 96);
OFFSET_ASSERT(fldGameSaveSystem, extData, 100);

#ifdef __cplusplus
extern "C" {
#endif
u8 *fldProcOptionTableSave(u32 version, u32 count, appSaveBlockData *pBuf);
u16 *fldProcOptionTableSwapEndian(appSaveBlockData *a0);
u8 *fldProcOptionTableLoad(u32 version, u32 count, appSaveBlockData *pBuf);
u32 *fldProcOptionPointSave(u32 version, u32 size, u32 *pBuf);
u32 *fldProcOptionPointLoad(u32 version, u32 size, u32 *pBuf);
s64 gameSaveHeaderWrite(s64 a1, s64 a2, s64 a3);
s64 gameSaveHeaderRead(s64 a1, s64 a2, s64 a3);
s64 gameSaveSystemWrite(s64 a1, s64 a2, s64 a3);
s64 gameSaveSystemRead(s64 a1, s64 a2, s64 a3);
u8 *gameSaveSystemExtWrite(u32 version, u32 size, u32 *pBuf);
void gameSaveSystemExtSwap(u32 *pWords);
u8 *gameSaveSystemExtRead(u32 version, u32 size, u32 *pBuf);
u8 *gameSaveTableWrite(s32 tableId, u32 id, void *pBuffer);
extern fldGameSaveHeader gameSaveHeader HIDDEN;
extern fldGameSaveSystem gameSaveSystem HIDDEN;
extern u16 fldProcOptionTable[318] HIDDEN;
#ifdef __cplusplus
}
#endif
