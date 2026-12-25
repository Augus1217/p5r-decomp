#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdExecute(gfdExecuteParams *a0);
s32 gfdSystemFiberEntry(void *a0) HIDDEN;
s32 gfdMainLoopFiberEntry(u64 arg) HIDDEN;
s64 gfdSecondsToTicks(f64 a1);
f64 gfdTicksToSeconds(s64 a1);
extern s32 gfdExitCode HIDDEN;
extern const char *gfdPS3ShaderTag HIDDEN;
#ifdef __cplusplus
}
#endif
