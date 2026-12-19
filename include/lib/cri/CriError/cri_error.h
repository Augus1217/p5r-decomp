#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void *criErr_GetMessage(s64 a1, s64 a2, s64 a3);
const char *criErr_ConvertIdToMessage(const char *a0, u32 a1, u32 a2, s64 a3, u32 a4);
void criErr_SetCallback(void *a0);
void criErr_Notify(s32 a0, s64 a1);
s64 criErr_NotifyGeneric(CriErrorLevel a0, s64 a1, CriError a2);
void criErr_NotifyPrmArray(s32 a0, s64 a1, s64 a2, s64 a3, s64 a4);
void criErr_Notify1(s32 a0, const char *a1, s64 a2);
void criErr_Notify2(s32 a0, s64 a1, s64 a2, s64 a3);
s32 criError_IsSetFunction(void);
extern char criErr_notifyBuffer[256] HIDDEN;
#ifdef __cplusplus
}
#endif
