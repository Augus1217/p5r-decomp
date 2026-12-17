#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
gfdTask_tag *fldSupportStart(gfdTask_tag *a0);
s64 fldSupportUpdate(gfdTask_tag *id, f32 deltaTime);
void fldSupportShutdown(gfdTask_tag *id);
void fldSupportSetEnable(gfdTask_tag *id, char flag);
void fldSupportStopReport(void);
void fldGreetingMessageStop(void);
void fldGreetingMessageEnd(void);
s64 fldItfCallThunk(void);
void fldMessageReset(void);
void fldMesStopAssist(void);
s64 fldTaskSetFlag(gfdTask_tag *a0, u64 a1);
f32 fldTaskAccumulate(gfdTask_tag *a1, f32 result);
s64 fldProcGreetingSetRequest(gfdTask_tag *a0, u64 a1, u64 a2);
s64 fldSetParams(gfdTask_tag *a0, u64 a1, u64 a2, f32 a3);
s64 fldSupportMsgRequest(gfdTask_tag *result, s16 a1, s32 a3, char a4);
bool fldEnemyCheckPathValid(gfdTask_tag *a1);
s64 fldSetReportValue(gfdTask_tag *result, s16 a1);
s64 fldLatchUpdate(gfdTask_tag *result);
s64 fldTaskGetHighFlags(gfdTask_tag *a1);
s64 fldTaskGetLastValue(gfdTask_tag *a1);
s64 fldGetValueBonus(s64 a1, s64 a1_);
#ifdef __cplusplus
}
#endif
