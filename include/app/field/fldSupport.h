#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *fldSupportStart(gfdTask *a0);
s64 fldSupportUpdate(gfdTask *id, f32 deltaTime) HIDDEN;
void fldSupportShutdown(gfdTask *id) HIDDEN;
void fldSupportSetEnable(gfdTask *id, char flag);
void fldSupportStopReport(void);
void fldGreetingMessageStop(void);
void fldGreetingMessageEnd(void);
s64 fldItfCallThunk(void);
void fldMessageReset(void);
void fldMesStopAssist(void);
s64 fldTaskSetFlag(gfdTask *a0, u64 a1);
f32 fldTaskAccumulate(gfdTask *pTask, f32 result);
s64 fldProcGreetingSetRequest(gfdTask *pTask, u32 a1, u32 a2);
s64 fldSetParams(gfdTask *a0, u64 a1, u64 a2, f32 a3);
s64 fldSupportMsgRequest(gfdTask *result, s16 a1, s32 a3, char a4);
bool fldEnemyCheckPathValid(gfdTask *pTask);
s64 fldSetReportValue(gfdTask *result, s16 a1);
s64 fldLatchUpdate(gfdTask *result);
s32 fldTaskGetHighFlags(gfdTask *pTask);
s32 fldTaskGetLastValue(gfdTask *pTask);
s32 fldGetValueBonus(s16 type, s32 baseValue);
#ifdef __cplusplus
}
#endif
