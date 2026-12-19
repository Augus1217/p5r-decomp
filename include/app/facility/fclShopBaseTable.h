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
s32 fclShopBaseCheckItemListed(s64 a1);
s32 fclCheckHiddenItem(s64 a1);
s32 fclCommonCheckHelp(s64 a1);
void *fclShopBaseGetBookBonusTable(void);
void *fclShopBaseGetCardTradeTable(void);
sub_984A10_ret_t *fclGetMaterialTradeTable(void);
fclShopBaseLineupEntry *fclShopBaseGetCostumeLineupTable(void);
s64 fclShopBaseGetMarketTable(s64 a1);
void *fclShopBaseGetSpecialTable(void);
u32 fclShopBaseGetDefaultItemId(void);
s64 fclShopBaseGetTableEntry(s64 a1);
s32 fclShopBaseGetTableFlag(s64 a1);
#ifdef __cplusplus
}
#endif
