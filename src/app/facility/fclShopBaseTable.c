#include "include_asm.h"
#include "app/facility/fclShopBaseTable.h"
#include "app/system/shared/shdList.h"
#include "app/system/shared/shdArchiver.h"
#include "app/data/datItem.h"
#include "app/facility/combine/fclCmb_5.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
typedef struct fclShopBaseTableEntry fclShopBaseTableEntry;
struct fclShopBaseTableEntry
{
    s32 field8; ///< 0x8
    s32 count; ///< 0x8
    u8 unkC[4]; ///< 0xC
    u32 dataOff; ///< 0x10
    u8 unk14[4]; ///< 0x14
};

typedef struct fclShopBaseTable fclShopBaseTable;
struct fclShopBaseTable
{
    fclShopBaseTableEntry *pEntries; ///< 0x0
    s32 field8; ///< 0x8
};

typedef struct fclShopBaseRoot fclShopBaseRoot;
struct fclShopBaseRoot
{
    s32 field8; ///< 0x8
    s32 count; ///< 0x8
    u8 unkC[4]; ///< 0xC
};

typedef struct fclShopBaseMarketTable fclShopBaseMarketTable;
struct fclShopBaseMarketTable
{
    u8 unk0[8]; ///< 0x0
    u32 dataOff; ///< 0x8
    u8 data[]; ///< 0xC
};

typedef struct fclShopBaseHelpFlagTable fclShopBaseHelpFlagTable;
struct fclShopBaseHelpFlagTable
{
    u8 unk0[16]; ///< 0x0
    u32 offset; ///< 0x10
    u8 unk1[0]; ///< 0x10
};

typedef struct fclShopBaseHelpFlagEntry fclShopBaseHelpFlagEntry;
struct fclShopBaseHelpFlagEntry
{
    u8 unk0[4]; ///< 0x0
    u32 flag; ///< 0x4
};

extern fclShopBaseTable *fclShopBaseCmbFallbackEntry;
extern const u32 fclShopBaseMarketIndices[];

INCLUDE_ASM(fclShopBaseGetItemRecord);
INCLUDE_ASM(fclShopBaseGetSlotRecord);
INCLUDE_ASM(fclShopBaseGetTradeRecord);
#ifdef NON_MATCHING
// 19/27 words differ
s64 fclCmbGetCommonDataEntry(s32 shopId)
{
    s32 id;
    s32 combineFlag;
    fclShopBaseTable *pTable;
    fclShopBaseTableEntry *pEntry;
    id = shopId;
    combineFlag = fclCmbGetCombineFlag();
    if (id == 6 && (combineFlag & 1) != 0)
        pTable = fclShopBaseCmbFallbackEntry;
    else
        pTable = ((fclShopBaseTable **)fclShopBaseTableList)[fclCmbCommonDataIndices[id] + 3];
    pEntry = pTable->pEntries;
    return (s64)&pEntry->count + pEntry->field8 + 8;
}

#else
INCLUDE_ASM(fclCmbGetCommonDataEntry);
#endif

#ifdef NON_MATCHING
// 63/64 words differ
ilist_s *fclShopBaseCreateHelpList(s32 shopId)
{
    s32 id;
    s32 combineFlag;
    fclShopBaseTable *pTable;
    fclShopBaseTableEntry *pEntry;
    fclShopBaseRoot *pRoot;
    fclShopBaseHelpFlagEntry *i;
    s32 count;
    s32 x;
    s32 y;
    ilist_s *pList;
    iitem_s *pItem;
    list_getParentList_ret_t *pParent;

    id = shopId;
    combineFlag = fclCmbGetCombineFlag();
    if (id == 6 && (combineFlag & 1) != 0)
        pTable = fclShopBaseCmbFallbackEntry;
    else
        pTable = ((fclShopBaseTable **)fclShopBaseTableList)[fclCmbCommonDataIndices[id] + 3];
    pEntry = pTable->pEntries;
    pRoot = (fclShopBaseRoot *)&pEntry->count + pEntry->field8;
    count = pRoot->count;
    pList = list_create(0, 0);
    if (count != 0)
    {
        for (i = (fclShopBaseHelpFlagEntry *)&pRoot->field8 + 3; ; i++)
        {
            x = *(s32 *)&i->unk0[0];
            if (x < 0)
                goto Next;
            y = i->flag;
            if (y < 0)
                goto Next;
            if (x == 0 || (j_datGetFlag(x) & 1) == 0)
                goto Add;
            if ((j_datGetFlag(y) & 1) == 0)
                goto Add;
            goto Next;
Add:
            pItem = list_add(pList, 140);
            pParent = list_getParentList(pItem);
            gfdDevMemCopy(pParent, &i->unk0[0], 140);
Next:
            if (--count == 0)
                return pList;
        }
    }
    return pList;
}

#else
#ifdef NON_MATCHING
// 4/60 words differ
ilist_s *fclShopBaseCreateHelpList(s32 shopId)
{
    s32 id = shopId;
    s32 combineFlag = fclCmbGetCombineFlag();
    u8 *pTable;
    u8 *pData;
    s32 *pEntry;
    u32 count;
    u64 i;
    ilist_s *pList;

    if (id == 6 && (combineFlag & 1) != 0)
        pTable = (u8 *)fclShopBaseCmbFallbackEntry;
    else
        pTable = (u8 *)fclShopBaseTableList[fclCmbCommonDataIndices[id] + 3];
    pData = pTable + ((u32 *)pTable)[4];
    count = ((u32 *)pData)[2];
    pList = list_create(0, NULL);
    pEntry = (s32 *)(pData + 16);
    for (i = 0; i < count; i++, pEntry += 35)
    {
        if (pEntry[0] < 0 || pEntry[1] < 0)
            continue;
        if (pEntry[0] != 0 && !j_datGetFlag(pEntry[0]))
            continue;
        if (pEntry[1] == 0 || !j_datGetFlag(pEntry[1]))
            gfdDevMemCopy(list_getParentList(list_add(pList, 140)), pEntry, 140);
    }
    return pList;
}

#else
INCLUDE_ASM(fclShopBaseCreateHelpList);
#endif

#endif

#ifdef NON_MATCHING
// 18/20 words differ
bool fclShopBaseCheckItemListed(u16 itemId)
{
    s32 count;
    u16 *i;
    count = ((fclShopBaseRoot *)fclItemIdListTable)->count;
    if (count < 1)
        return false;
    for (i = (u16 *)&((fclShopBaseRoot *)fclItemIdListTable)->field8 + 4; *i != itemId; i++)
    {
        if (--count == 0)
            return false;
    }
    return true;
}

#else
#ifdef NON_MATCHING
// 18/20 words differ
bool fclShopBaseCheckItemListed(u16 itemId)
{
    u8 *pTable = *(u8 **)fclItemIdListTable;
    u8 *pData = pTable + ((u32 *)pTable)[4];
    s32 count = ((s32 *)pData)[2];
    u16 *pId;

    if (count < 1)
        return false;
    pId = (u16 *)(pData + 16);
    do
    {
        if (*pId == itemId)
            return true;
        pId++;
    } while (--count != 0);
    return false;
}

#else
#ifdef NON_MATCHING
// 1/20 words differ
bool fclShopBaseCheckItemListed(u16 itemId)
{
    u32 *words = (u32 *)fclItemIdListTable;
    u8 *data = (u8 *)words + words[4];
    s32 count = ((s32 *)data)[2];
    u16 *pId = (u16 *)(data + 16);
    if (count < 1)
    {
        return false;
    }
    while (*pId != itemId)
    {
        pId++;
        if (--count == 0)
        {
            return false;
        }
    }
    return true;
}
#else
INCLUDE_ASM(fclShopBaseCheckItemListed);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 27/31 words differ
s32 fclCheckHiddenItem(s64 itemId)
{
    s16 id;
    s32 count;
    s16 *i;
    id = (s16)itemId;
    if ((datItemQueryByte(itemId) & 2) != 0)
        return 1;
    count = ((fclShopBaseRoot *)fclHiddenItemRangeTable)->count;
    if (count >= 1)
    {
        for (i = (s16 *)&((fclShopBaseRoot *)fclHiddenItemRangeTable)->field8 + 5; *(i - 1) > id || *i < id; i += 2)
        {
            if (--count == 0)
                return 0;
        }
        return 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 30/36 words differ
s32 fclCheckHiddenItem(s64 itemId)
{
    u8 *pTable;
    u8 *pData;
    s32 count;
    s16 *pRange;

    if ((datItemQueryByte(itemId) & 2) != 0)
        return 1;
    pTable = *(u8 **)fclHiddenItemRangeTable;
    pData = pTable + ((u32 *)pTable)[4];
    count = ((s32 *)pData)[2];
    if (count < 1)
        return 0;
    pRange = (s16 *)(pData + 16);
    while (pRange[0] > (s16)itemId || pRange[1] < (s16)itemId)
    {
        pRange += 2;
        if (--count == 0)
            return 0;
    }
    return 1;
}

#else
INCLUDE_ASM(fclCheckHiddenItem);
#endif

#endif

#ifdef NON_MATCHING
// 8/14 words differ
bool fclCommonCheckHelp(s32 index)
{
    u32 flag;
    bool ret;
    flag = *(u32 *)&((fclShopBaseHelpFlagTable *)fclHelpFlagTable)->unk1[((fclShopBaseHelpFlagTable *)fclHelpFlagTable)->offset + index * 4];
    ret = false;
    if (flag != 0 && (j_datGetFlag(flag) & 1) == 0)
    {
        ret = true;
    }
    return ret;
}

#else
#ifdef NON_MATCHING
// 16/20 words differ
bool fclCommonCheckHelp(s32 index)
{
    u8 *pTable = *(u8 **)fclHelpFlagTable;
    u32 flag = *(u32 *)(pTable + ((u32 *)pTable)[4] + index * 4 + 16);

    if (flag != 0 && !j_datGetFlag(flag))
        return true;
    return false;
}

#else
#ifdef NON_MATCHING
// 1/20 words differ
bool fclCommonCheckHelp(s32 index)
{
    u32 *words = (u32 *)fclHelpFlagTable;
    u8 *data = (u8 *)words + words[4];
    s32 flagNo = ((s32 *)(data + 16))[index];
    if (flagNo != 0 && (j_datGetFlag(flagNo) & 1) == 0)
    {
        return true;
    }
    return false;
}
#else
INCLUDE_ASM(fclCommonCheckHelp);
#endif

#endif

#endif

INCLUDE_ASM(fclShopBaseGetBookBonusTable);
INCLUDE_ASM(fclShopBaseGetCardTradeTable);
INCLUDE_ASM(fclGetMaterialTradeTable);
INCLUDE_ASM(fclShopBaseGetCostumeLineupTable);
#ifdef NON_MATCHING
// 11/12 words differ
s64 fclShopBaseGetMarketTable(s64 index)
{
    fclShopBaseTableEntry *pEntry;
    pEntry = ((fclShopBaseTable **)fclShopBaseTableList)[fclShopBaseMarketIndices[(s32)index] + 3];
    return (s64)&pEntry->count + pEntry->field8 + 8;
}

#else
INCLUDE_ASM(fclShopBaseGetMarketTable);
#endif

INCLUDE_ASM(fclShopBaseGetSpecialTable);
u32 fclShopBaseGetDefaultItemId(void)
{
    u8 *p = (u8 *)fclShopBaseDefaultTable + ((u32 *)fclShopBaseDefaultTable)[4];

    return ((u32 *)p)[2];
}

INCLUDE_ASM(fclShopBaseGetTableEntry);
INCLUDE_ASM(fclShopBaseGetTableFlag);
