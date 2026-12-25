#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 cpkCore_Init(s64 a0, s64 a1, s32 a2);
void *cpkCore_Alloc(s64 a0, s32 a1, s64 a2, s32 a3) HIDDEN;
void cpkCore_Free(s64 a0, void *a1) HIDDEN;
void cpkCore_SetupUserHeapFuncSub(void **a0, _CriMemoryAllocatorObj *a1, void *a2, void *a3, void *a4);
s64 cpkCore_Finalize(s64 a0);
s64 cpkCore_StopLoader(u64 a0, s32 a1);
void cpkCore_FreeTocs(s64 a0);
u32 *cpkCore_CancelLoad(void *a0);
s64 cpkCore_PollLoadEnd(s64 a0);
#ifdef __cplusplus
}
#endif
