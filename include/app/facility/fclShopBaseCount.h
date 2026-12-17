#pragma once

#include "types.h"
#include "forward.h"

struct datDataEntry_tag
{
    u8 unk0[2];
    s16 value;
};
SIZE_ASSERT(datDataEntry_tag, 4);
OFFSET_ASSERT(datDataEntry_tag, unk0, 0);
OFFSET_ASSERT(datDataEntry_tag, value, 2);

struct fldCalendarRet_tag
{
    s16 entryId;
    u8 unk2[1];
    u8 shopKind;
};
SIZE_ASSERT(fldCalendarRet_tag, 4);
OFFSET_ASSERT(fldCalendarRet_tag, entryId, 0);
OFFSET_ASSERT(fldCalendarRet_tag, unk2, 2);
OFFSET_ASSERT(fldCalendarRet_tag, shopKind, 3);

struct sub_9857F0_ret_t
{
    s16 itemId;
};
SIZE_ASSERT(sub_9857F0_ret_t, 2);
OFFSET_ASSERT(sub_9857F0_ret_t, itemId, 0);

struct sub_985810_ret_t
{
    s16 itemId;
};
SIZE_ASSERT(sub_985810_ret_t, 2);
OFFSET_ASSERT(sub_985810_ret_t, itemId, 0);

#ifdef __cplusplus
extern "C" {
#endif
void fclShopBaseResetFlags(void);
s64 fclShopBaseResetFlagsOnce(void);
f32 gfdScaleByFrameTime(f32 a1);
s64 fldGetLayerCount(void);
s64 fldLayerGetEntry(s64 a1);
s64 fldGetPageCount(void);
fclShopResult_tag *fclShopResultGet(s64 index);
s64 fclIndexCount(void);
datDataEntry_tag *datDataGetEntry(s64 index);
s64 fclIndexGet(s64 a1);
fldCalendarRet_tag *fclIndexTableGetCalendarEntry(s64 a1);
s64 fclPublicShopGetItemText(s64 a1);
s64 fclPublicShopGetTitleText(s64 a1);
sub_9857F0_ret_t *fclShopBaseGetBuyItemId(s64 a1);
sub_985810_ret_t *fclShopBaseGetBuyItemParam(s64 a1);
#ifdef __cplusplus
}
#endif
