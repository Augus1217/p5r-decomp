#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void *gfdRsdxHeapAlloc(u64 size);
s64 gfdRsdxHeapAllocAlign(s64 a1, s64 a2);
void gfdRsdxHeapFree(void *p);
s64 gfdRsdxHeapRealloc(s64 a1, s64 a2);
void *gfdRsdxHeapCalloc(u64 count, u64 size);
s64 gfdRsdxHeapGetSize(s64 a1);
#ifdef __cplusplus
}
#endif
