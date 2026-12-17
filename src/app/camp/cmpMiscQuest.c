#include "include_asm.h"
#include "app/camp/cmpMiscQuest.h"

INCLUDE_ASM(cmpMiscSetQuestFlagBits); // void cmpMiscSetQuestFlagBits(__int64 id, unsigned __int8 mask)
INCLUDE_ASM(cmpMiscClearQuestFlagBits); // void cmpMiscClearQuestFlagBits(__int64 id, unsigned __int8 mask)
INCLUDE_ASM(cmpMiscTestQuestFlagBits); // __int64 cmpMiscTestQuestFlagBits(__int64 id, __int64 mask)
INCLUDE_ASM(cmpMiscSetQuestEntryState); // void cmpMiscSetQuestEntryState(__int64 id, unsigned __int8 state)
INCLUDE_ASM(cmpMiscGetQuestFlag); // unsigned int cmpMiscGetQuestFlag(int num)
INCLUDE_ASM(cmpMissionSetQuestParam); // void cmpMissionSetQuestParam(__int64 a1, __int64 a2)
INCLUDE_ASM(cmpCommuGetQuestParam); // __int64 cmpCommuGetQuestParam(__int64 a1)
INCLUDE_ASM(cmpCommuGetQuestOrder); // __int64 cmpCommuGetQuestOrder(__int64 a1)
