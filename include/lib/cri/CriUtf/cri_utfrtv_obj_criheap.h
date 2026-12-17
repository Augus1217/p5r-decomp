#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 criUtfRtv_Create(s64 a0, s64 a1, u32 a2);
s64 criUtfRtv_allocByCriHeap(void *a0, u32 a1, s64 a2, u32 a3, u32 a4);
void criUtfRtv_freeByCriHeap(void *a0, void *a1);
#ifdef __cplusplus
}
#endif
