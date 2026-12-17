#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdExecute(gfdExecuteParams_tag *a0);
s32 gfdSystemFiberEntry(void *a0);
s32 gfdMainLoopFiberEntry(u64 arg);
s64 gfdSecondsToTicks(f64 a1);
f64 gfdTicksToSeconds(s64 a1);
#ifdef __cplusplus
}
#endif
