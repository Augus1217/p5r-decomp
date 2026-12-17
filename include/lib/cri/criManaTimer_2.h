#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 criManaTimer_SetBase(s64 timer, s64 base, s64 value);
s64 criManaTimer_IncrementSkipCount(u64 a0);
void criManaTimer_Nop(void);
s64 criManaTimer_SetCounters(u64 a0, s32 a1, s32 a2);
void criManaSystemTimer_Nop(void);
s64 criManaTimer_Destroy_0(_criheap_struct **timer);
void criManaStreamer_Nop(void);
s64 criManaTimer_FreeBuffer(s64 timer);
#ifdef __cplusplus
}
#endif
