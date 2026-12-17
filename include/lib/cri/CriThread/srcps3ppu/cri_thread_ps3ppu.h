#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criThread_Destroy(void *a0);
void criThread_Sleep(s32 a0);
u32 criThread_GetCurrentThreadId(void);
void criThread_SetPriority(void *a0, s32 a1);
s32 criThread_GetPriority(void *a0);
s64 criThread_SetAffinityMask(s64 a0, u64 a1);
void criSvm_IncrementInitCount(void);
#ifdef __cplusplus
}
#endif
