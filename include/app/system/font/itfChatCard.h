#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct itfCalDate_tag
{
    u8 year; ///< 0x0
    u8 month; ///< 0x1
    u8 day; ///< 0x2
    u8 calTime; ///< 0x3
    u8 unk4[12]; ///< 0x4
} itfCalDate;
SIZE_ASSERT(itfCalDate, 16);
OFFSET_ASSERT(itfCalDate, year, 0);
OFFSET_ASSERT(itfCalDate, month, 1);
OFFSET_ASSERT(itfCalDate, day, 2);
OFFSET_ASSERT(itfCalDate, calTime, 3);
OFFSET_ASSERT(itfCalDate, unk4, 4);

/// Size 0x10.
typedef struct itfEventFlags_tag
{
    u8 flags[1]; ///< 0x0
    u8 month; ///< 0x1
    u8 day; ///< 0x2
    u8 calTime; ///< 0x3
    s32 nibbles; ///< 0x4
    s16 tableId; ///< 0x8
    s16 order; ///< 0xA
    s8 chatState; ///< 0xC
    u8 unkd[1]; ///< 0xD
    s16 entryNum; ///< 0xE
} itfEventFlags;
SIZE_ASSERT(itfEventFlags, 16);
OFFSET_ASSERT(itfEventFlags, flags, 0);
OFFSET_ASSERT(itfEventFlags, month, 1);
OFFSET_ASSERT(itfEventFlags, day, 2);
OFFSET_ASSERT(itfEventFlags, calTime, 3);
OFFSET_ASSERT(itfEventFlags, nibbles, 4);
OFFSET_ASSERT(itfEventFlags, tableId, 8);
OFFSET_ASSERT(itfEventFlags, order, 10);
OFFSET_ASSERT(itfEventFlags, chatState, 12);
OFFSET_ASSERT(itfEventFlags, unkd, 13);
OFFSET_ASSERT(itfEventFlags, entryNum, 14);

#ifdef __cplusplus
extern "C" {
#endif
s32 itfChatIsArrived(s16 chatId);
itfEventFlags *itfChatGetEntryFlags(s32 index);
s32 itfChatGetEntryIndex(s32 chatId);
s64 itfChatAddEntry(u16 a0, itfCalDate *a1);
bool itfChatIsGroupEnabled(s16 groupId);
bool itfChatSetReadFlag(u16 index, bool bRead);
bool itfChatIsRead(u16 index);
s32 datChatCountUnread(void);
s64 datSkillCardCopyClear(void);
void cmpSwapSkillCard(void *pBuf);
void datSkillCardCopySetFlag(u16 id);
s32 cmpSkillCardCheck(u16 id);
#ifdef __cplusplus
}
#endif
