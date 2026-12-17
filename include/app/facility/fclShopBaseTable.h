#pragma once

#include "types.h"
#include "forward.h"

struct fclShopBaseLineupEntry_tag
{
    s16 costumeId;
};
SIZE_ASSERT(fclShopBaseLineupEntry_tag, 2);
OFFSET_ASSERT(fclShopBaseLineupEntry_tag, costumeId, 0);

struct sub_984A10_ret_t
{
    s16 itemId;
};
SIZE_ASSERT(sub_984A10_ret_t, 2);
OFFSET_ASSERT(sub_984A10_ret_t, itemId, 0);

#ifdef __cplusplus
extern "C" {
#endif
s64 fclShopBaseGetItemRecord(s64 a1);
s64 fclShopBaseGetSlotRecord(s64 a1);
s64 fclShopBaseGetTradeRecord(s64 a1);
s64 fclCmbGetCommonDataEntry(s64 a1);
ilist_s *fclShopBaseCreateHelpList(u64 a0);
s64 fclShopBaseCheckItemListed(s64 a1);
s64 fclCheckHiddenItem(s64 a1);
s64 fclCommonCheckHelp(s64 a1);
void *fclShopBaseGetBookBonusTable(void);
void *fclShopBaseGetCardTradeTable(void);
sub_984A10_ret_t *fclGetMaterialTradeTable(void);
fclShopBaseLineupEntry_tag *fclShopBaseGetCostumeLineupTable(void);
s64 fclShopBaseGetMarketTable(s64 a1);
void *fclShopBaseGetSpecialTable(void);
u32 fclShopBaseGetDefaultItemId(void);
s64 fclShopBaseGetTableEntry(s64 a1);
s64 fclShopBaseGetTableFlag(s64 a1);
#ifdef __cplusplus
}
#endif
