#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
const char *criSurrounder_GetName(void);
s64 criSurrounder_CalculateWorkSize(s64 a0);
u64 criAfxSurrounder_Create(s64 a0, s64 a1, s32 a2);
void criAfxSurrounder_UpdateParameter(s64 a0);
void criSurrounder_Finalize(void);
s64 criSurrounder_CheckMode(u64 a0);
u32 *criSurrounder_Process(void *a0, s64 a1, s64 a2, u32 a3, s32 a4, u32 *a5);
#ifdef __cplusplus
}
#endif
