#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criAfxPitchShifter_Init(void);
void criAfxPitchShifter_Term(void);
f32 *criAfxMidSideMixer_Process(void *a0, u64 *a1, s64 *a2, u32 a3, s32 a4, u32 *a5);
s64 criAfxPitchShifter_SetGain(u64 a0, u32 a1, f32 a2);
f32 criAfxPitchShifter_GetGain(s64 a0, u32 a1);
s64 criAfxDistortion_GetRange(u64 a0, u32 *a1, u32 *a2);
void *criAfxMeter_GetDescriptor(void);
const char *criAfxPhaser_GetName(void);
#ifdef __cplusplus
}
#endif
