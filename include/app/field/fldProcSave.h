#pragma once

#include "types.h"
#include "forward.h"

struct appSaveBlockData_tag
{
    s16 recId;
    u8 unk2[14];
    s16 recSeq;
    u8 unk12[14];
    s16 recFlag;
    u8 unk22[14];
    s16 recMode;
    u8 unk32[14];
    s16 recLevel;
    u8 unk42[14];
    s16 recScore;
    u8 unk52[14];
    s16 recTime;
    u8 unk62[14];
    s16 recCount;
    u8 unk72[14];
    s16 recRank;
    u8 unk82[14];
    s16 recIndex;
    u8 unk92[14];
    s16 recType;
    u8 unka2[14];
    s16 recState;
    u8 unkb2[14];
    s16 recSlot;
    u8 unkc2[14];
    s16 recKey;
    u8 unkd2[14];
    s16 recLimit;
    u8 unke2[14];
    s16 recMark;
    u8 unkf2[14];
    s32 totalPoint;
    s32 totalCount;
    s32 totalTime;
    s32 totalMoney;
    s32 totalWin;
    s32 totalLose;
    s32 totalKill;
    s32 totalStep;
    s32 totalDay;
    s32 totalCoin;
    s32 totalExp;
    s32 totalItem;
    s32 totalBattle;
    s32 totalTalk;
    s32 totalPlay;
    u8 unk13c[324];
};
SIZE_ASSERT(appSaveBlockData_tag, 640);
OFFSET_ASSERT(appSaveBlockData_tag, recId, 0);
OFFSET_ASSERT(appSaveBlockData_tag, unk2, 2);
OFFSET_ASSERT(appSaveBlockData_tag, recSeq, 16);
OFFSET_ASSERT(appSaveBlockData_tag, unk12, 18);
OFFSET_ASSERT(appSaveBlockData_tag, recFlag, 32);
OFFSET_ASSERT(appSaveBlockData_tag, unk22, 34);
OFFSET_ASSERT(appSaveBlockData_tag, recMode, 48);
OFFSET_ASSERT(appSaveBlockData_tag, unk32, 50);
OFFSET_ASSERT(appSaveBlockData_tag, recLevel, 64);
OFFSET_ASSERT(appSaveBlockData_tag, unk42, 66);
OFFSET_ASSERT(appSaveBlockData_tag, recScore, 80);
OFFSET_ASSERT(appSaveBlockData_tag, unk52, 82);
OFFSET_ASSERT(appSaveBlockData_tag, recTime, 96);
OFFSET_ASSERT(appSaveBlockData_tag, unk62, 98);
OFFSET_ASSERT(appSaveBlockData_tag, recCount, 112);
OFFSET_ASSERT(appSaveBlockData_tag, unk72, 114);
OFFSET_ASSERT(appSaveBlockData_tag, recRank, 128);
OFFSET_ASSERT(appSaveBlockData_tag, unk82, 130);
OFFSET_ASSERT(appSaveBlockData_tag, recIndex, 144);
OFFSET_ASSERT(appSaveBlockData_tag, unk92, 146);
OFFSET_ASSERT(appSaveBlockData_tag, recType, 160);
OFFSET_ASSERT(appSaveBlockData_tag, unka2, 162);
OFFSET_ASSERT(appSaveBlockData_tag, recState, 176);
OFFSET_ASSERT(appSaveBlockData_tag, unkb2, 178);
OFFSET_ASSERT(appSaveBlockData_tag, recSlot, 192);
OFFSET_ASSERT(appSaveBlockData_tag, unkc2, 194);
OFFSET_ASSERT(appSaveBlockData_tag, recKey, 208);
OFFSET_ASSERT(appSaveBlockData_tag, unkd2, 210);
OFFSET_ASSERT(appSaveBlockData_tag, recLimit, 224);
OFFSET_ASSERT(appSaveBlockData_tag, unke2, 226);
OFFSET_ASSERT(appSaveBlockData_tag, recMark, 240);
OFFSET_ASSERT(appSaveBlockData_tag, unkf2, 242);
OFFSET_ASSERT(appSaveBlockData_tag, totalPoint, 256);
OFFSET_ASSERT(appSaveBlockData_tag, totalCount, 260);
OFFSET_ASSERT(appSaveBlockData_tag, totalTime, 264);
OFFSET_ASSERT(appSaveBlockData_tag, totalMoney, 268);
OFFSET_ASSERT(appSaveBlockData_tag, totalWin, 272);
OFFSET_ASSERT(appSaveBlockData_tag, totalLose, 276);
OFFSET_ASSERT(appSaveBlockData_tag, totalKill, 280);
OFFSET_ASSERT(appSaveBlockData_tag, totalStep, 284);
OFFSET_ASSERT(appSaveBlockData_tag, totalDay, 288);
OFFSET_ASSERT(appSaveBlockData_tag, totalCoin, 292);
OFFSET_ASSERT(appSaveBlockData_tag, totalExp, 296);
OFFSET_ASSERT(appSaveBlockData_tag, totalItem, 300);
OFFSET_ASSERT(appSaveBlockData_tag, totalBattle, 304);
OFFSET_ASSERT(appSaveBlockData_tag, totalTalk, 308);
OFFSET_ASSERT(appSaveBlockData_tag, totalPlay, 312);
OFFSET_ASSERT(appSaveBlockData_tag, unk13c, 316);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldProcOptionTableSave(s64 a1, s64 a1_, s64 a3);
u16 *fldProcOptionTableSwapEndian(appSaveBlockData_tag *a0);
s64 fldProcOptionTableLoad(s64 a1, s64 a1_, s64 a3);
s64 fldProcOptionPointSave(s64 a1, s64 a1_, s64 a3);
s64 fldProcOptionPointLoad(s64 a1, s64 a1_, s64 a3);
s64 gameSaveHeaderWrite(s64 a1, s64 a1_, s64 a3);
s64 gameSaveHeaderRead(s64 a1, s64 a1_, s64 a3);
s64 gameSaveSystemWrite(s64 a1, s64 a1_, s64 a3);
s64 gameSaveSystemRead(s64 a1, s64 a1_, s64 a3);
s64 gameSaveSystemExtWrite(s64 a1, s64 a1_, s64 a3);
void gameSaveSystemExtSwap(u32 *a0);
s64 gameSaveSystemExtRead(s64 a1, s64 a1_, s64 a3);
s64 gameSaveTableWrite(s64 a1, s64 a1_, s64 a3);
#ifdef __cplusplus
}
#endif
