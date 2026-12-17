#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 criSjRbf_GetChunk(s64 a0, CriSjLine a1, u32 a2, s64 a3);
s64 criSjRbf_UngetChunk(s64 result, CriSjLine a1, s64 *a2);
s64 criSjRbf_PutChunk(s64 result, CriSjLine a1, s64 *a2);
s64 criSjRbf_GetTotalSize(s64 a0, CriSjLine a1);
s32 criSjRbf_CalculateWorkSize(CriSjRbfConfig *a0);
void *criSjRbf_Create(CriSjRbfConfig *a0, void *a1, s32 a2);
s64 criSjRbf_Destroy(void *obj);
void *criSjRbf_CreateOnHeap(void *a0, s32 a1, s32 a2, s32 a3, s64 a4, void *a5);
#ifdef __cplusplus
}
#endif
