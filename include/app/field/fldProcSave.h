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

#ifdef __cplusplus
extern "C" {
#endif
s64 fldProcOptionTableSave(s64 a1, s64 a2, s64 a3);
u16 *fldProcOptionTableSwapEndian(appSaveBlockData *a0);
s64 fldProcOptionTableLoad(s64 a1, s64 a2, s64 a3);
s64 fldProcOptionPointSave(s64 a1, s64 a2, s64 a3);
s64 fldProcOptionPointLoad(s64 a1, s64 a2, s64 a3);
s64 gameSaveHeaderWrite(s64 a1, s64 a2, s64 a3);
s64 gameSaveHeaderRead(s64 a1, s64 a2, s64 a3);
s64 gameSaveSystemWrite(s64 a1, s64 a2, s64 a3);
s64 gameSaveSystemRead(s64 a1, s64 a2, s64 a3);
s64 gameSaveSystemExtWrite(s64 a1, s64 a2, s64 a3);
void gameSaveSystemExtSwap(u32 *a0);
s64 gameSaveSystemExtRead(s64 a1, s64 a2, s64 a3);
s64 gameSaveTableWrite(s64 a1, s64 a2, s64 a3);
extern fldGameSaveHeader gameSaveHeader HIDDEN;
extern fldGameSaveSystem gameSaveSystem HIDDEN;
extern u16 fldProcOptionTable[318] HIDDEN;
#ifdef __cplusplus
}
#endif
