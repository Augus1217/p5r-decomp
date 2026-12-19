#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void cmpMiscSetQuestFlagBits(s64 id, u8 mask);
void cmpMiscClearQuestFlagBits(s64 id, u8 mask);
s32 cmpMiscTestQuestFlagBits(u32 id, u32 mask);
void cmpMiscSetQuestEntryState(s64 id, u8 state);
u32 cmpMiscGetQuestFlag(s32 num);
void cmpMissionSetQuestParam(u32 id, u32 param);
s32 cmpCommuGetQuestParam(u32 id);
s32 cmpCommuGetQuestOrder(s64 a1);
#ifdef __cplusplus
}
#endif
