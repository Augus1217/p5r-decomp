#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void cmpMiscSetQuestFlagBits(s64 id, u8 mask);
void cmpMiscClearQuestFlagBits(s64 id, u8 mask);
s64 cmpMiscTestQuestFlagBits(s64 id, s64 mask);
void cmpMiscSetQuestEntryState(s64 id, u8 state);
u32 cmpMiscGetQuestFlag(s32 num);
void cmpMissionSetQuestParam(s64 a1, s64 a1_);
s64 cmpCommuGetQuestParam(s64 a1);
s64 cmpCommuGetQuestOrder(s64 a1);
#ifdef __cplusplus
}
#endif
