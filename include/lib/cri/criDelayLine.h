#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 criDelayLine_Initialize(u64 a0);
s64 criDelayLine_Setup(s64 a0, s64 a1, s32 a2, s32 a3);
s64 criDelayLine_GetOffset(s64 a0);
#ifdef __cplusplus
}
#endif
