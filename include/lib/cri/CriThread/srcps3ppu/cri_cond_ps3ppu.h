#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void *criCond_Create(void *a0, s32 a1);
void criCond_Destroy(void *a0);
void criCond_Wait(void *a0);
void criCond_Signal(void *a0);
s64 criCond_TimedWait(u32 *a0, s64 a1);
void *criThread_CreateWithConfig(void *a0, s32 a1, s32 a2, void *a3, void *a4, char *a5, CriThreadConfigTag *a6);
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
s64 crithread_process(void *a0);
#endif
