#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criIrReverb_CalculateWorkSize(s64 a0);
u32 *criIrReverb_Create(s64 a0, void *a1, s32 a2);
void criIrReverb_Destroy(u32 *a0);
u64 criIrReverb_Reset(u32 *a0);
void criIrReverb_Process(u32 *a0, s64 a1, s64 a2, u32 a3, s32 a4, u32 *a5);
s64 criAfxIrReverb_UpdateIrIndex(s64 a0);
void criAfxIrReverb_ProcessLoop(void) HIDDEN;
const char *criIrReverb_GetName(void);
void *criDspUtl_GetDescriptor(void);
s64 criIrReverb_SetParameterValue(u64 a0, u32 a1, f32 a2);
f32 criIrReverb_GetParameterValue(s64 a0, u32 a1);
f32 criIrReverb_SetParameters(s64 a0);
u32 *criIrReverb_GetChannelCount(void *a0, u32 *a1, u32 *a2);
#ifdef __cplusplus
}
#endif
