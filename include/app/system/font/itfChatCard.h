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
s64 itfChatIsArrived(s64 a1);
itfEventFlags *itfChatGetEntryFlags(s64 a0);
s64 itfChatGetEntryIndex(s64 a1);
s64 itfChatAddEntry(u16 a0, itfCalDate *a1);
s64 itfChatIsGroupEnabled(s64 a1);
s64 itfChatSetReadFlag(s64 a1, s64 a1_);
s64 itfChatIsRead(s64 a1);
s64 datChatCountUnread(void);
s64 datSkillCardCopyClear(void);
void cmpSwapSkillCard(s64 a0);
void datSkillCardCopySetFlag(u16 a0);
s64 cmpSkillCardCheck(u16 id);
#ifdef __cplusplus
}
#endif
