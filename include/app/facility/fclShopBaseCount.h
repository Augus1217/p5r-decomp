#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x4.
typedef struct datDataEntry_tag
{
    s8 endCode; ///< 0x0
    u8 unk1[1]; ///< 0x1
    s16 value; ///< 0x2
} datDataEntry;
SIZE_ASSERT(datDataEntry, 4);
OFFSET_ASSERT(datDataEntry, endCode, 0);
OFFSET_ASSERT(datDataEntry, unk1, 1);
OFFSET_ASSERT(datDataEntry, value, 2);

/// Size 0x4.
typedef struct fldCalendarRet_tag
{
    s16 entryId; ///< 0x0
    s8 isEnabled; ///< 0x2
    u8 shopKind; ///< 0x3
} fldCalendarRet;
SIZE_ASSERT(fldCalendarRet, 4);
OFFSET_ASSERT(fldCalendarRet, entryId, 0);
OFFSET_ASSERT(fldCalendarRet, isEnabled, 2);
OFFSET_ASSERT(fldCalendarRet, shopKind, 3);

/// Size 0x2.
struct sub_9857F0_ret_t
{
    s16 itemId; ///< 0x0
};
SIZE_ASSERT(sub_9857F0_ret_t, 2);
OFFSET_ASSERT(sub_9857F0_ret_t, itemId, 0);

/// Size 0x2.
struct sub_985810_ret_t
{
    s16 itemId; ///< 0x0
};
SIZE_ASSERT(sub_985810_ret_t, 2);
OFFSET_ASSERT(sub_985810_ret_t, itemId, 0);

#ifdef __cplusplus
extern "C" {
#endif
void fclShopBaseResetFlags(void);
s64 fclShopBaseResetFlagsOnce(void);
f32 gfdScaleByFrameTime(f32 scale);
s32 fldGetLayerCount(void);
s64 fldLayerGetEntry(s64 a1);
s64 fldGetPageCount(void);
fclShopResult *fclShopResultGet(s64 index);
s32 fclIndexCount(void);
datDataEntry *datDataGetEntry(s64 index);
s64 fclIndexGet(s64 a1);
fldCalendarRet *fclIndexTableGetCalendarEntry(s64 a1);
s64 fclPublicShopGetItemText(s64 a1);
s64 fclPublicShopGetTitleText(s64 a1);
sub_9857F0_ret_t *fclShopBaseGetBuyItemId(s64 a1);
sub_985810_ret_t *fclShopBaseGetBuyItemParam(s64 a1);
extern void *fclShopBaseFlagTable HIDDEN;
extern u8 *fldLayerTable HIDDEN;
extern void *fldPageTable HIDDEN;
extern void *fclIndexTable HIDDEN;
extern void *fclItemTextTable HIDDEN;
extern void *fclRecordTable HIDDEN;
extern void *fclBuyItemIdTable HIDDEN;
extern void *fclBuyItemParamTable HIDDEN;
extern void *datDataTable HIDDEN;
#ifdef __cplusplus
}
#endif
