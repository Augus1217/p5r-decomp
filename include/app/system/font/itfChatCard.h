#pragma once

#include "types.h"
#include "forward.h"

struct itfCalDate_tag
{
    u8 year;
    u8 month;
    u8 day;
    u8 calTime;
    u8 unk4[12];
};
SIZE_ASSERT(itfCalDate_tag, 16);
OFFSET_ASSERT(itfCalDate_tag, year, 0);
OFFSET_ASSERT(itfCalDate_tag, month, 1);
OFFSET_ASSERT(itfCalDate_tag, day, 2);
OFFSET_ASSERT(itfCalDate_tag, calTime, 3);
OFFSET_ASSERT(itfCalDate_tag, unk4, 4);

#ifdef __cplusplus
extern "C" {
#endif
s64 itfChatIsArrived(s64 a1);
itfEventFlags_tag *itfChatGetEntryFlags(s64 a0);
s64 itfChatGetEntryIndex(s64 a1);
s64 itfChatAddEntry(u16 a0, itfCalDate_tag *a1);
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
