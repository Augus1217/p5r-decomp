#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void *criSj_Destroy(void *a0);
void criSj_Reset(void *a0);
s64 criSj_GetChunk(s64 a0);
s64 criSj_UngetChunk(s64 a0);
s64 criSj_PutChunk(s64 a0);
s64 criSj_GetTotalSize(s64 a0);
u64 *criSj_SplitChunk(void *a0, u32 a1, u64 *a2, s64 a3);
void criSj_GetInputChunk(void *a0, CriChunk *a1);
s64 criSj_PutInputChunk(s64 a0, s64 *a1, u32 a2);
void criSjRbf_Finalize(s64 a0);
void criSj_Clear(s64 sj);
#ifdef __cplusplus
}
#endif
