#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct fldEnemyFlagTable_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pFlags; ///< 0x8
} fldEnemyFlagTable;
SIZE_ASSERT(fldEnemyFlagTable, 16);
OFFSET_ASSERT(fldEnemyFlagTable, unk0, 0);
OFFSET_ASSERT(fldEnemyFlagTable, pFlags, 8);

/// Size 0x6.
typedef struct fldEnemyLayoutEntry_tag
{
    u8 unk0[4]; ///< 0x0
    s16 count; ///< 0x4
} fldEnemyLayoutEntry;
SIZE_ASSERT(fldEnemyLayoutEntry, 6);
OFFSET_ASSERT(fldEnemyLayoutEntry, unk0, 0);
OFFSET_ASSERT(fldEnemyLayoutEntry, count, 4);

/// Size 0x4.
typedef struct fldEnemyLayoutSlot_tag
{
    u8 unk0[2]; ///< 0x0
    s16 index; ///< 0x2
} fldEnemyLayoutSlot;
SIZE_ASSERT(fldEnemyLayoutSlot, 4);
OFFSET_ASSERT(fldEnemyLayoutSlot, unk0, 0);
OFFSET_ASSERT(fldEnemyLayoutSlot, index, 2);

/// Size 0x18.
typedef struct fldLayoutSource_tag
{
    s16 posX; ///< 0x0
    s16 posY; ///< 0x2
    s16 num; ///< 0x4
    s16 subNum; ///< 0x6
    s64 pBuf; ///< 0x8
    s64 pEntries; ///< 0x10
} fldLayoutSource;
SIZE_ASSERT(fldLayoutSource, 24);
OFFSET_ASSERT(fldLayoutSource, posX, 0);
OFFSET_ASSERT(fldLayoutSource, posY, 2);
OFFSET_ASSERT(fldLayoutSource, num, 4);
OFFSET_ASSERT(fldLayoutSource, subNum, 6);
OFFSET_ASSERT(fldLayoutSource, pBuf, 8);
OFFSET_ASSERT(fldLayoutSource, pEntries, 16);

/// Size 0x8.
typedef struct fldLocalEnemyLayout_tag
{
    u8 unk0[6]; ///< 0x0
    s16 slotCount; ///< 0x6
} fldLocalEnemyLayout;
SIZE_ASSERT(fldLocalEnemyLayout, 8);
OFFSET_ASSERT(fldLocalEnemyLayout, unk0, 0);
OFFSET_ASSERT(fldLocalEnemyLayout, slotCount, 6);

/// Size 0x10.
typedef struct fldLocalEnemyPathEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTable; ///< 0x8
} fldLocalEnemyPathEntry;
SIZE_ASSERT(fldLocalEnemyPathEntry, 16);
OFFSET_ASSERT(fldLocalEnemyPathEntry, unk0, 0);
OFFSET_ASSERT(fldLocalEnemyPathEntry, pTable, 8);

/// Size 0x10.
typedef struct fldLocalEnemyPath_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTable; ///< 0x8
} fldLocalEnemyPath;
SIZE_ASSERT(fldLocalEnemyPath, 16);
OFFSET_ASSERT(fldLocalEnemyPath, unk0, 0);
OFFSET_ASSERT(fldLocalEnemyPath, pTable, 8);

/// Size 0x18.
typedef struct fldLocalEnemySpawnEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pTable; ///< 0x10
} fldLocalEnemySpawnEntry;
SIZE_ASSERT(fldLocalEnemySpawnEntry, 24);
OFFSET_ASSERT(fldLocalEnemySpawnEntry, unk0, 0);
OFFSET_ASSERT(fldLocalEnemySpawnEntry, pTable, 16);

/// Size 0x18.
typedef struct fldLocalEnemySpawnFlag_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pTable; ///< 0x10
} fldLocalEnemySpawnFlag;
SIZE_ASSERT(fldLocalEnemySpawnFlag, 24);
OFFSET_ASSERT(fldLocalEnemySpawnFlag, unk0, 0);
OFFSET_ASSERT(fldLocalEnemySpawnFlag, pTable, 16);

/// Size 0x18.
typedef struct fldLocalEnemySpawn_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pTable; ///< 0x10
} fldLocalEnemySpawn;
SIZE_ASSERT(fldLocalEnemySpawn, 24);
OFFSET_ASSERT(fldLocalEnemySpawn, unk0, 0);
OFFSET_ASSERT(fldLocalEnemySpawn, pTable, 16);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldLocalCloneLayout(fldLayoutSource *a0);
s64 j_gfdMemFree_7(s64 a1);
s64 fldLocalGetFirstId(u16 *ids);
s64 fldLocalGetEnemySlot(fldEnemyLayoutSlot *a0);
s64 fldLocalGetEnemyCount(fldEnemyLayoutEntry *a0);
s64 fldLocalGetEnemyLayoutCount(fldLocalEnemyLayout *a0);
s64 fldLocalGetEnemyPathId(fldLocalEnemyPath *a0, u32 a1);
s64 fldLocalGetEnemyPathKind(fldLocalEnemyPathEntry *a0, u32 a1);
s64 fldLocalGetEnemyFlag(fldEnemyFlagTable *a0, u32 a1);
s64 fldLocalGetEnemySpawnId(fldLocalEnemySpawn *a0, u32 a1);
s64 fldLocalGetEnemySpawnKind(fldLocalEnemySpawnEntry *a0, u32 a1);
s64 fldLocalGetEnemySpawnFlag(fldLocalEnemySpawnFlag *a0, u32 a1);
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
