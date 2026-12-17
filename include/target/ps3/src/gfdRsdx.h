#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdRsdxHeapAlloc(s64 a1);
s64 RsdxHeapAllocAlign(s64 a1, s64 a1_);
s64 gfdRsdxHeapFree(s64 a1);
s64 gfdRsdxHeapRealloc(s64 a1, s64 a1_);
s64 gfdRsdxHeapCalloc(s64 a1, s64 a1_);
s64 gfdRsdxHeapGetSize(s64 a1);
#ifdef __cplusplus
}
#endif
