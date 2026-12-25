#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void mesGreetingProcessStart(void);
void *mesGreetingMessageCalc(gfdTask *id, f32 deltaTime) HIDDEN;
s32 mesGreetingCheck(void);
void mesGreetingNop(void);
void mesGreetingSetAssistValue(void *pData);
s64 mesRequestMessageGreeting(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6);
s64 mesSetPosLastMessageGreeting(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7);
s32 mesChkStateMessageGreeting(void);
s32 mesChkStateMessageGreetingEx(s32 speakerID, s32 Index);
void mesResetMessageGreeting(void);
void mesGreetingListReset(void);
void mesStopMessageGreeting(void);
void itfMesAssistEnd(void);
s64 j_itfGreetingGetValue(void);
extern mesAssistList_s *mesGreetingAssistList HIDDEN;
#ifdef __cplusplus
}
#endif
