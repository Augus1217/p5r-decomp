#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criTimer_Finalize(void);
u32 criTimer_GetTimeMs(void);
u32 criTimer_GetElapsedTime(u32 a0, u32 a1);
#ifdef __cplusplus
}
#endif
