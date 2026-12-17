#include "include_asm.h"
#include "app/system/font/itfChatCard.h"

INCLUDE_ASM(itfChatIsArrived); // __int64 itfChatIsArrived(__int64 a1)
INCLUDE_ASM(itfChatGetEntryFlags); // itfEventFlags_tag *itfChatGetEntryFlags(__int64)
INCLUDE_ASM(itfChatGetEntryIndex); // __int64 itfChatGetEntryIndex(__int64 a1)
INCLUDE_ASM(itfChatAddEntry); // __int64 itfChatAddEntry(unsigned __int16, itfCalDate_tag *)
INCLUDE_ASM(itfChatIsGroupEnabled); // __int64 itfChatIsGroupEnabled(__int64 a1)
INCLUDE_ASM(itfChatSetReadFlag); // __int64 itfChatSetReadFlag(__int64 a1, __int64 a2)
INCLUDE_ASM(itfChatIsRead); // __int64 itfChatIsRead(__int64 a1)
INCLUDE_ASM(datChatCountUnread); // __int64 datChatCountUnread()
INCLUDE_ASM(datSkillCardCopyClear); // __int64 datSkillCardCopyClear()
INCLUDE_ASM(cmpSwapSkillCard); // void cmpSwapSkillCard(__int64)
INCLUDE_ASM(datSkillCardCopySetFlag); // void datSkillCardCopySetFlag(unsigned __int16)
INCLUDE_ASM(cmpSkillCardCheck); // __int64 cmpSkillCardCheck(unsigned __int16 id)
