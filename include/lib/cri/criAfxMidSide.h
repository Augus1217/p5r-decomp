#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
u32 *criAfxMidSide_GetParameter(void *a0, u32 *a1, u32 *a2);
void *criAfxPanner_GetDescriptor(void);
const char *criAfxMidSide_GetName(void);
s64 criAfxMidSide_CalcWorkSize(u32 *a0);
u64 criAfxMidSideMixer_Create(u32 *a0, s64 a1, s32 a2);
void criAfxMidSideMixer_UpdateParameter(s64 a0);
#ifdef __cplusplus
}
#endif
