#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void *criAfxI3DL2Reverb_GetDescriptor(void);
const char *criAfxI3DL2Reverb_GetName(void);
s64 criAfxI3DL2Reverb_CalcWorkSize(u32 *config);
u32 *criAfxI3DL2Reverb_Create(u32 *config, s64 work, s32 maxWorkSize);
f32 criAfxI3DL2Reverb_UpdateParameter(s64 reverb);
void criAfxDistortion_Init(void);
void *criAfxI3DL2Reverb_Reset(u64 *a0);
u32 *criAfxI3DL2Reverb_Process(void *a0, u64 *a1, u64 *a2, s32 a3, s32 a4, u32 *a5);
s64 criAfxI3DL2Reverb_SetParameter(u64 a0, u32 a1, f32 a2);
f32 criAfxI3DL2Reverb_GetParameter(s64 a0, u32 a1);
u32 *criAfxPitchShifter_GetRange(void *a0, u32 *a1, u32 *a2);
float32x4_t *criAfxI3DL2Reverb_MixSumDiff(void *a0, float32x4_t *a1, float32x4_t *a2, float32x4_t *a3, u32 a4, int32x2_t a5, f64 a6);
void *criAfxOscillator_GetDescriptor(void);
#ifdef __cplusplus
}
#endif
