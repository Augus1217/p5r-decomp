#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
u64 *criServer_Create(void *a0, s32 a1, s64 a2);
s64 criServer_ThreadMain(s64 a0) HIDDEN;
void criServer_Destroy(CriServerObjTag *a0);
void criServer_Execute(CriServerObjTag *a0);
u32 criServer_GetThreadId(CriServerObjTag *a0);
void criServer_SetThreadPriority(CriServerObjTag *a0, s32 a1);
s64 criServer_SetThreadAffinityMask(s64 a0, u64 a1);
#ifdef __cplusplus
}
#endif
