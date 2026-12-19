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

#ifdef __cplusplus
extern "C" {
#endif
s32 itfChatIsArrived(s64 a1);
itfEventFlags *itfChatGetEntryFlags(s32 index);
s32 itfChatGetEntryIndex(s32 chatId);
s64 itfChatAddEntry(u16 a0, itfCalDate *a1);
s32 itfChatIsGroupEnabled(s64 a1);
void itfChatSetReadFlag(s32 index, bool read);
s32 itfChatIsRead(s32 index);
s32 datChatCountUnread(void);
s64 datSkillCardCopyClear(void);
void cmpSwapSkillCard(s64 a0);
void datSkillCardCopySetFlag(u16 a0);
s32 cmpSkillCardCheck(u16 id);
#ifdef __cplusplus
}
#endif
