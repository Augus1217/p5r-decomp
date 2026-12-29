#include "include_asm.h"
#include "app/field/fldLocalEnemy.h"
#include "app/field/fldLocalTable.h"
#include "app/field/fldCollis.h"
#include "app/battle/btlAction_types.h"
#include "app/data/datGlobal.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(fldLocalCloneLayout);
INCLUDE_ASM(j_gfdMemFree_7);
s32 fldLocalGetFirstId(u16 *ids)
{
    return *ids;
}

s32 fldLocalGetEnemySlot(fldEnemyLayoutSlot *pSlot)
{
    return (u16)pSlot->index;
}

s32 fldLocalGetEnemyCount(fldEnemyLayoutEntry *pEntry)
{
    return (u16)pEntry->count;
}

s32 fldLocalGetEnemyLayoutCount(fldLocalEnemyLayout *pLayout)
{
    return (u16)pLayout->slotCount;
}

s32 fldLocalGetEnemyPathId(fldLocalEnemyPath *pPath, u32 index)
{
    return ((u32 *)pPath->pTable)[(u64)index * 2];
}

s32 fldLocalGetEnemyPathKind(fldLocalEnemyPathEntry *pPath, u32 index)
{
    return ((u8 *)((u64 *)pPath->pTable + index))[4];
}

s64 fldLocalGetEnemyFlag(fldEnemyFlagTable *pTable, u32 index)
{
    return ((u8 *)((u64 *)pTable->pFlags + index))[5];
}

s32 fldLocalGetEnemySpawnId(fldLocalEnemySpawn *pSpawn, u32 index)
{
    return ((u32 *)pSpawn->pTable)[(u64)index * 2];
}

s32 fldLocalGetEnemySpawnKind(fldLocalEnemySpawnEntry *pSpawn, u32 index)
{
    return ((u8 *)((u64 *)pSpawn->pTable + index))[4];
}

s64 fldLocalGetEnemySpawnFlag(fldLocalEnemySpawnFlag *pSpawn, u32 index)
{
    return ((u8 *)((u64 *)pSpawn->pTable + index))[5];
}

u16 fldLocalGetEnemyFevNoStub(u16 enemyId)
{
    return fldLocalGetEnemyFevNo(enemyId);
}

#ifdef NON_MATCHING
// 26/28 words differ
u16 fldLocalFindEnemyFreeSlot(u16 major, u16 minor)
{
    fldNpcRef *pRef = fldCmnGetSymModelNo(major, minor);
    if (pRef == NULL) {
        return 0;
    }
    s32 (*pEntries)[2] = (s32 (*)[2])(pRef + 1);
    u32 i = pRef->npcId - 1;
    while ((i & 0x80000000) == 0) {
        s32 (*pEntry)[2] = &pEntries[i];
        if ((*pEntry)[0] != 0) {
            i--;
            if ((datGetFlag((*pEntry)[0]) & 1) == 0) {
                continue;
            }
        }
        return pEntry - pEntries;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 23/28 words differ
u16 fldLocalFindEnemyFreeSlot(u16 major, u16 minor)
{
    fldNpcRef *pRef = fldCmnGetSymModelNo(major, minor);
    if (pRef == NULL) {
        return 0;
    }
    s32 (*pTable)[2] = (s32 (*)[2])(pRef + 1);
    u32 i = pRef->npcId - 1;
    while ((i & 0x80000000) == 0) {
        s32 *pEntry = pTable[i];
        if (*pEntry != 0) {
            i--;
            if (!datGetFlag(*pEntry)) {
                continue;
            }
        }
        return (u64)((u8 *)pEntry - (u8 *)pTable) >> 3;
    }
    return 0;
}
#else
INCLUDE_ASM(fldLocalFindEnemyFreeSlot);
#endif

#endif

#ifdef NON_MATCHING
// 5/12 words differ
s32 fldLocalGetAdjustedSymbolNo(s64 symbolNo)
{
    s32 symbol = fldLocalGetSymbolIndex(symbolNo);
    s32 result = (u16)symbol == 10 ? 9 : symbol;
    return (u16)symbol == 9 ? 8 : result;
}

#else
INCLUDE_ASM(fldLocalGetAdjustedSymbolNo);
#endif

INCLUDE_ASM(fldLocalFormatEnemyFevPath);
INCLUDE_ASM(fldLocalFormatEnemyBmdPath);
#ifdef NON_MATCHING
// 5/64 words differ
void *fldLocalTableCreate(void *pFtd)
{
    fldLocalFtdHeader *pRoot = fldLocalFtdGetRoot(pFtd);
    u32 *pHead = (u32 *)&pRoot->unk0[(u32)pRoot->rootOffset];
    u32 magic = pHead[4];
    bool bSwap;

    if (magic == 0x46455630)
    {
        bSwap = false;
    }
    else
    {
        pHead[4] = __builtin_bswap32(magic);
        bSwap = (magic == 0x30564546);
    }

    u8 (**pTable)[246] = (u8 (**)[246])gfdMemCalloc(1, 2222);
    *pTable = (u8 (*)[246])(pTable + 1);
    gfdDevMemCopy(pTable + 1, &pRoot->unk0[(u32)pRoot->dataOffset + 16], 2214);
    if (bSwap)
    {
        fldLocalTableSwapEntries((fldLocalTableRecord *)(*pTable + 0));
        fldLocalTableSwapEntries((fldLocalTableRecord *)(*pTable + 3));
        fldLocalTableSwapEntries((fldLocalTableRecord *)(*pTable + 6));
        fldLocalTableSwapEntries((fldLocalTableRecord *)(*pTable + 1));
        fldLocalTableSwapEntries((fldLocalTableRecord *)(*pTable + 4));
        fldLocalTableSwapEntries((fldLocalTableRecord *)(*pTable + 7));
        fldLocalTableSwapEntries((fldLocalTableRecord *)(*pTable + 2));
        fldLocalTableSwapEntries((fldLocalTableRecord *)(*pTable + 5));
        fldLocalTableSwapEntries((fldLocalTableRecord *)(*pTable + 8));
    }
    return pTable;
}

#else
INCLUDE_ASM(fldLocalTableCreate);
#endif

INCLUDE_ASM(fldLocalTableSwapEntries);
INCLUDE_ASM(j_gfdMemFree_8);
u8 *fldEnemyGetTableRow(u64 *pTable, s32 group, u32 index)
{
    if (group == 0)
    {
        return *(u8 **)pTable + 246ULL * index;
    }
    if (group == 1)
    {
        return *(u8 **)pTable + 246ULL * index + 738;
    }
    if (group == 2)
    {
        return *(u8 **)pTable + 246ULL * index + 1476;
    }
    return NULL;
}
