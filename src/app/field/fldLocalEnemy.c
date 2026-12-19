#include "include_asm.h"
#include "app/field/fldLocalEnemy.h"

INCLUDE_ASM(fldLocalCloneLayout);
INCLUDE_ASM(j_gfdMemFree_7);
s32 fldLocalGetFirstId(u16 *ids)
{
    return *ids;
}

s32 fldLocalGetEnemySlot(fldEnemyLayoutSlot *a0)
{
    return (u16)a0->index;
}

s32 fldLocalGetEnemyCount(fldEnemyLayoutEntry *a0)
{
    return (u16)a0->count;
}

s32 fldLocalGetEnemyLayoutCount(fldLocalEnemyLayout *a0)
{
    return (u16)a0->slotCount;
}

s32 fldLocalGetEnemyPathId(fldLocalEnemyPath *a0, u32 a1)
{
    return ((u32 *)a0->pTable)[(u64)a1 * 2];
}

s32 fldLocalGetEnemyPathKind(fldLocalEnemyPathEntry *a0, u32 a1)
{
    return ((u8 *)((u64 *)a0->pTable + a1))[4];
}

s64 fldLocalGetEnemyFlag(fldEnemyFlagTable *a0, u32 a1)
{
    return ((u8 *)((u64 *)a0->pFlags + a1))[5];
}

s32 fldLocalGetEnemySpawnId(fldLocalEnemySpawn *a0, u32 a1)
{
    return ((u32 *)a0->pTable)[(u64)a1 * 2];
}

s32 fldLocalGetEnemySpawnKind(fldLocalEnemySpawnEntry *a0, u32 a1)
{
    return ((u8 *)((u64 *)a0->pTable + a1))[4];
}

s64 fldLocalGetEnemySpawnFlag(fldLocalEnemySpawnFlag *a0, u32 a1)
{
    return ((u8 *)((u64 *)a0->pTable + a1))[5];
}

INCLUDE_ASM(fldLocalGetEnemyFevNoStub);
INCLUDE_ASM(fldLocalFindEnemyFreeSlot);
INCLUDE_ASM(fldLocalGetAdjustedSymbolNo);
INCLUDE_ASM(fldLocalFormatEnemyFevPath);
INCLUDE_ASM(fldLocalFormatEnemyBmdPath);
INCLUDE_ASM(fldLocalTableCreate);
INCLUDE_ASM(fldLocalTableSwapEntries);
INCLUDE_ASM(j_gfdMemFree_8);
INCLUDE_ASM(fldEnemyGetTableRow);
