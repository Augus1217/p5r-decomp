#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x2.
typedef struct fclShopBaseLineupEntry_tag
{
    s16 costumeId; ///< 0x0
} fclShopBaseLineupEntry;
SIZE_ASSERT(fclShopBaseLineupEntry, 2);
OFFSET_ASSERT(fclShopBaseLineupEntry, costumeId, 0);

/// Size 0x2.
struct sub_984A10_ret_t
{
    s16 itemId; ///< 0x0
};
SIZE_ASSERT(sub_984A10_ret_t, 2);
OFFSET_ASSERT(sub_984A10_ret_t, itemId, 0);

#ifdef __cplusplus
extern "C" {
#endif
s64 fclShopBaseGetItemRecord(s64 a1);
s64 fclShopBaseGetSlotRecord(s64 a1);
s64 fclShopBaseGetTradeRecord(s64 a1);
s64 fclCmbGetCommonDataEntry(s32 shopId);
ilist_s *fclShopBaseCreateHelpList(s32 shopId);
bool fclShopBaseCheckItemListed(u16 itemId);
s32 fclCheckHiddenItem(s64 itemId);
bool fclCommonCheckHelp(s32 index);
void *fclShopBaseGetBookBonusTable(void);
void *fclShopBaseGetCardTradeTable(void);
sub_984A10_ret_t *fclGetMaterialTradeTable(void);
fclShopBaseLineupEntry *fclShopBaseGetCostumeLineupTable(void);
s64 fclShopBaseGetMarketTable(s64 index);
void *fclShopBaseGetSpecialTable(void);
u32 fclShopBaseGetDefaultItemId(void);
s64 fclShopBaseGetTableEntry(s64 a1);
s32 fclShopBaseGetTableFlag(s64 a1);
extern u32 fclCmbCommonDataIndices[9] HIDDEN;
extern s64 fclShopBaseTableList[0] HIDDEN;
extern void *fclShopBaseItemRecords HIDDEN;
extern void *fclShopBaseSlotRecords HIDDEN;
extern u8 fclItemIdListTable[8] HIDDEN;
extern u8 fclHiddenItemRangeTable[8] HIDDEN;
extern u8 fclHelpFlagTable[8] HIDDEN;
extern void *fclShopBaseBookBonusTable HIDDEN;
extern void *fclShopBaseCardTradeTable HIDDEN;
extern void *fclMaterialTradeTable HIDDEN;
extern void *fclShopBaseCostumeLineupTable HIDDEN;
extern void *fclShopBaseSpecialTable HIDDEN;
extern void *fclShopBaseDefaultTable HIDDEN;
extern void *fclShopBaseTradeRecords HIDDEN;
#ifdef __cplusplus
}
#endif
