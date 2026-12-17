#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
const char *criAfxAmplitudeAnalyzer_GetName(void);
s64 criAfxAmplitudeAnalyzer_GetWorkSize(u32 *a0);
u64 criAfxAmplitudeAnalyzer_AllocWork(s64 a0, s64 a1, s32 a2);
void criAfxAmplitudeAnalyzer_Nop(void);
s64 criAfxAmplitudeAnalyzer_Reset(u32 *a0);
s64 criAfxAmplitudeAnalyzer_Process(u32 *a0, s64 a1, s64 a2, u32 a3, s32 a4, u32 *a5);
void *criAfxAmplitudeAnalyzer_SetParameter(void *analyzer, s32 flag, f32 value);
f32 criAfxAmplitudeAnalyzer_GetParameter(s64 a0, s32 a1);
f32 criAfxAmplitudeAnalyzer_ApplyParameters(s64 a0);
s64 criAfxAmplitudeAnalyzer_GetNumProcessChannels(u64 a0, u32 *a1, u32 *a2);
s64 criAfxAmplitudeAnalyzer_CalcChannelLevel(u64 a0, f32 *a1, u32 a2);
#ifdef __cplusplus
}
#endif
