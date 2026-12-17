#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criTsc_Initialize(void);
void criTsc_Finalize(void);
u64 criTsc_GetCount(void);
u64 criTsc_GetCounterFrequency(void);
u64 criTsc_GetElapsedCount(u64 a0, u64 a1);
#ifdef __cplusplus
}
#endif
