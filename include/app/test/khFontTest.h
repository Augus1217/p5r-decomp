#pragma once

#include "types.h"
#include "forward.h"

struct gameByteSwapRecord_tag
{
    s16 version;
    s16 flags;
    s16 left;
    s16 top;
    s16 right;
    s16 bottom;
    u8 unkc[6];
    s16 count;
    s32 size;
    s32 offset;
};
SIZE_ASSERT(gameByteSwapRecord_tag, 28);
OFFSET_ASSERT(gameByteSwapRecord_tag, version, 0);
OFFSET_ASSERT(gameByteSwapRecord_tag, flags, 2);
OFFSET_ASSERT(gameByteSwapRecord_tag, left, 4);
OFFSET_ASSERT(gameByteSwapRecord_tag, top, 6);
OFFSET_ASSERT(gameByteSwapRecord_tag, right, 8);
OFFSET_ASSERT(gameByteSwapRecord_tag, bottom, 10);
OFFSET_ASSERT(gameByteSwapRecord_tag, unkc, 12);
OFFSET_ASSERT(gameByteSwapRecord_tag, count, 18);
OFFSET_ASSERT(gameByteSwapRecord_tag, size, 20);
OFFSET_ASSERT(gameByteSwapRecord_tag, offset, 24);

#ifdef __cplusplus
extern "C" {
#endif
s64 khFontTestGetItemSubId(s64 a1);
s64 khFontTestGetItemCategory(s64 a1);
s64 khMypalaceGetEntryFlag(s64 a1);
s64 khFontTestGetItemKind(s64 a1);
s64 khFontTestGetItemPrice(s64 a1);
s64 subAreaGetName(s64 a1);
s64 msnOrnamentGetCount(void);
s64 msnSubTableGetEntry(s64 a1);
s64 gameDataGetWeaponOrnamentInfo(s64 a1);
s64 msnAwardGetCount(void);
s64 msnAwardGetKind(s64 a1);
s64 msnDataGetAwardValue(s64 a1);
s64 awardGetTargetCount(s64 a1);
s64 awardGetCondType(s64 a1);
s64 subAwardGetName(s64 a1);
s64 subMypTableTaskStart(gfdTask_tag *a0);
s64 subMypTableLoadProc(void *a0);
s64 gameFreeWorkDataC(gfdTask_tag *a0);
u16 *gameByteSwapRecordU16(gameByteSwapRecord_tag *a0);
u16 *gameByteSwapU16A(u16 *result);
u16 *gameByteSwapU16B(u16 *result);
u16 *gameByteSwapU16C(u16 *result);
u16 *gameByteSwapU16D(u16 *result);
u16 *gameByteSwapU16E(u16 *result);
u16 *gameByteSwapU16F(u16 *result);
u16 *gameByteSwapU16G(u16 *result);
u16 *gameByteSwapU16H(u16 *result);
#ifdef __cplusplus
}
#endif
