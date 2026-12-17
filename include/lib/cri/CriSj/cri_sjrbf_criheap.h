#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criSjRbf_GetRequiredMemorySizeWithConfig(u32 a0, u32 a1, u32 a2, _CriSjConfig *a3);
void *criSj_CreateNamedRingBuffer(_criheap_struct *a0, u32 a1, u32 a2, u32 a3, char *a4);
#ifdef __cplusplus
}
#endif
