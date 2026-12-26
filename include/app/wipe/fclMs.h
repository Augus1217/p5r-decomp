#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xE.
struct sub_985830_ret_t
{
    u8 unk0[12]; ///< 0x0
    s16 shopItemId; ///< 0xC
};
SIZE_ASSERT(sub_985830_ret_t, 14);
OFFSET_ASSERT(sub_985830_ret_t, unk0, 0);
OFFSET_ASSERT(sub_985830_ret_t, shopItemId, 12);

#ifdef __cplusplus
extern "C" {
#endif
sub_985830_ret_t *fclShopGetRecordEntry(s64 a1);
s64 fclMsShopFlagGetPtr(s64 a1);
s32 fclMsShopTableGetCount(void);
s64 fclMsShopTableGetEntryData(s64 a1);
s32 wpeTableCount(void);
s64 fclMsShopTableGetItemData(s64 a1);
s64 fldGetEntryCount(void);
s32 fldFindEntryIndex(s64 key);
s64 nameEntryGetSlotPtr(s64 a1);
s32 fclNameEntryGetFieldValue(void);
s64 fclShopGetPriceType1(s64 a1);
s64 fclShopGetPriceType2(s64 a1);
s64 fclShopGetPriceType9(s64 a1);
s32 fclMenuInputUpdate(utlListCtrlWork_s *pCtrl, u64 pSoundId, u64 pScrollPos);
extern u8 *fldEntryTable HIDDEN;
extern void *nameEntryTable HIDDEN;
extern u8 *fclPriceTableType1 HIDDEN;
extern u8 *fclPriceTableType2 HIDDEN;
extern void *gameRecordTable HIDDEN;
extern void *fclMsShopTable HIDDEN;
extern void *fclMsShopCountTable HIDDEN;
extern void *wpeTable HIDDEN;
extern u8 *fclPriceTableType9 HIDDEN;
#ifdef __cplusplus
}
#endif
