#pragma once

#include "types.h"
#include "forward.h"

struct fldEnemyFlagTable_tag
{
    u8 unk0[8];
    s64 pFlags;
};
SIZE_ASSERT(fldEnemyFlagTable_tag, 16);
OFFSET_ASSERT(fldEnemyFlagTable_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyFlagTable_tag, pFlags, 8);

struct fldEnemyLayoutEntry_tag
{
    u8 unk0[4];
    s16 count;
};
SIZE_ASSERT(fldEnemyLayoutEntry_tag, 6);
OFFSET_ASSERT(fldEnemyLayoutEntry_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyLayoutEntry_tag, count, 4);

struct fldEnemyLayoutSlot_tag
{
    u8 unk0[2];
    s16 index;
};
SIZE_ASSERT(fldEnemyLayoutSlot_tag, 4);
OFFSET_ASSERT(fldEnemyLayoutSlot_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyLayoutSlot_tag, index, 2);

struct fldLayoutSource_tag
{
    s16 posX;
    s16 posY;
    s16 num;
    s16 subNum;
    s64 pBuf;
    s64 pEntries;
};
SIZE_ASSERT(fldLayoutSource_tag, 24);
OFFSET_ASSERT(fldLayoutSource_tag, posX, 0);
OFFSET_ASSERT(fldLayoutSource_tag, posY, 2);
OFFSET_ASSERT(fldLayoutSource_tag, num, 4);
OFFSET_ASSERT(fldLayoutSource_tag, subNum, 6);
OFFSET_ASSERT(fldLayoutSource_tag, pBuf, 8);
OFFSET_ASSERT(fldLayoutSource_tag, pEntries, 16);

struct fldLocalEnemyLayout_tag
{
    u8 unk0[6];
    s16 slotCount;
};
SIZE_ASSERT(fldLocalEnemyLayout_tag, 8);
OFFSET_ASSERT(fldLocalEnemyLayout_tag, unk0, 0);
OFFSET_ASSERT(fldLocalEnemyLayout_tag, slotCount, 6);

struct fldLocalEnemyPathEntry_tag
{
    u8 unk0[8];
    s64 pTable;
};
SIZE_ASSERT(fldLocalEnemyPathEntry_tag, 16);
OFFSET_ASSERT(fldLocalEnemyPathEntry_tag, unk0, 0);
OFFSET_ASSERT(fldLocalEnemyPathEntry_tag, pTable, 8);

struct fldLocalEnemyPath_tag
{
    u8 unk0[8];
    s64 pTable;
};
SIZE_ASSERT(fldLocalEnemyPath_tag, 16);
OFFSET_ASSERT(fldLocalEnemyPath_tag, unk0, 0);
OFFSET_ASSERT(fldLocalEnemyPath_tag, pTable, 8);

struct fldLocalEnemySpawnEntry_tag
{
    u8 unk0[16];
    s64 pTable;
};
SIZE_ASSERT(fldLocalEnemySpawnEntry_tag, 24);
OFFSET_ASSERT(fldLocalEnemySpawnEntry_tag, unk0, 0);
OFFSET_ASSERT(fldLocalEnemySpawnEntry_tag, pTable, 16);

struct fldLocalEnemySpawnFlag_tag
{
    u8 unk0[16];
    s64 pTable;
};
SIZE_ASSERT(fldLocalEnemySpawnFlag_tag, 24);
OFFSET_ASSERT(fldLocalEnemySpawnFlag_tag, unk0, 0);
OFFSET_ASSERT(fldLocalEnemySpawnFlag_tag, pTable, 16);

struct fldLocalEnemySpawn_tag
{
    u8 unk0[16];
    s64 pTable;
};
SIZE_ASSERT(fldLocalEnemySpawn_tag, 24);
OFFSET_ASSERT(fldLocalEnemySpawn_tag, unk0, 0);
OFFSET_ASSERT(fldLocalEnemySpawn_tag, pTable, 16);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldLocalCloneLayout(fldLayoutSource_tag *a0);
s64 j_gfdMemFree_7(s64 a1);
s64 fldLocalGetFirstId(u16 *ids);
s64 fldLocalGetEnemySlot(fldEnemyLayoutSlot_tag *a0);
s64 fldLocalGetEnemyCount(fldEnemyLayoutEntry_tag *a0);
s64 fldLocalGetEnemyLayoutCount(fldLocalEnemyLayout_tag *a0);
s64 fldLocalGetEnemyPathId(fldLocalEnemyPath_tag *a0, u32 a1);
s64 fldLocalGetEnemyPathKind(fldLocalEnemyPathEntry_tag *a0, u32 a1);
s64 fldLocalGetEnemyFlag(fldEnemyFlagTable_tag *a0, u32 a1);
s64 fldLocalGetEnemySpawnId(fldLocalEnemySpawn_tag *a0, u32 a1);
s64 fldLocalGetEnemySpawnKind(fldLocalEnemySpawnEntry_tag *a0, u32 a1);
s64 fldLocalGetEnemySpawnFlag(fldLocalEnemySpawnFlag_tag *a0, u32 a1);
s64 fldLocalGetEnemyFevNoStub(s64 a1);
s64 fldLocalFindEnemyFreeSlot(s64 a1, s64 a1_);
s64 fldLocalGetAdjustedSymbolNo(s64 a1);
s64 fldLocalFormatEnemyFevPath(char *buf, u16 enemyId, u16 slot);
s64 fldLocalFormatEnemyBmdPath(char *buf, u16 enemyId, u16 slot);
s64 fldLocalTableCreate(s64 a1);
void fldLocalTableSwapEntries(s64 a0);
s64 j_gfdMemFree_8(s64 a1);
s64 fldEnemyGetTableRow(u64 *a1, s32 a1_, u32 a3);
#ifdef __cplusplus
}
#endif
