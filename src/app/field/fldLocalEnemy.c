#include "include_asm.h"
#include "app/field/fldLocalEnemy.h"
#include "app/field/fldLocalTable.h"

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

#ifdef NON_MATCHING
// 6/6 words differ
s64 fldLocalGetEnemyFevNoStub(s64 a1)
{
    return fldLocalGetEnemyFevNo(a1);
}
#else
INCLUDE_ASM(fldLocalGetEnemyFevNoStub);
#endif

INCLUDE_ASM(fldLocalFindEnemyFreeSlot);
#ifdef NON_MATCHING
// 5/12 words differ
s32 fldLocalGetAdjustedSymbolNo(s64 a1)
{
    s32 symbol = fldLocalGetSymbolIndex(a1);
    s32 result = (u16)symbol == 10 ? 9 : symbol;
    return (u16)symbol == 9 ? 8 : result;
}
#else
INCLUDE_ASM(fldLocalGetAdjustedSymbolNo);
#endif

INCLUDE_ASM(fldLocalFormatEnemyFevPath);
INCLUDE_ASM(fldLocalFormatEnemyBmdPath);
INCLUDE_ASM(fldLocalTableCreate);
INCLUDE_ASM(fldLocalTableSwapEntries);
INCLUDE_ASM(j_gfdMemFree_8);
s64 fldEnemyGetTableRow(u64 *a1, s32 a2, u32 a3)
{
    if (a2 == 0)
    {
        return *a1 + 246ULL * a3;
    }
    if (a2 == 1)
    {
        return *a1 + 246ULL * a3 + 738;
    }
    if (a2 == 2)
    {
        return *a1 + 246ULL * a3 + 1476;
    }
    return 0;
}
