#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criSjUni_Finalize(s64 a0);
void criSjUni_Reset(u64 *a0);
void criSjUni_GetChunk(s64 a0, u32 a1, u32 a2, u64 *a3);
void criSjUni_UngetChunk(u64 a0, u32 a1, s64 a2);
void criSjUni_PutChunk(u64 a0, u32 a1, s64 a2);
s64 criSjUni_GetTotalSize(s64 a0, u32 a1);
s32 criSjUni_CalculateWorkSize(u32 *a0);
void *criSjUni_Create(CriSjUniConfig *a0, void *a1, s32 a2);
s32 criSjUni_GetNumChainPool(void *a0);
s64 criSjUni_Destroy(s64 a0);
u64 *criSjUni_CreateOnHeap(void *a0, s32 a1, s32 a2, s32 *a3);
#ifdef __cplusplus
}
#endif
