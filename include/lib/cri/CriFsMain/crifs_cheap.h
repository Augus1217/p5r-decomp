#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
u64 *criCHeap_CreateWithCntrlErr(s64 a0, s32 a1, s32 a2);
u64 *criCHeap_Create(s64 a0, s32 a1);
void *criCHeap_Alloc(_criCHeapBlock *a0, s32 a1, s32 a2);
s32 criCHeap_Free(_criCHeapBlock *a0, void *a1);
void *criCHeap_InArea(_criCHeapBlock *a0, void *a1);
#ifdef __cplusplus
}
#endif
