#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void *criAfxReverb_GetDescriptor(void);
const char *criAfxReverb_GetName(void);
s32 criAfxReverb_CalcWorkSize(u32 *config);
s64 criAfx_NextPrime(u32 sampleCount, f32 scale);
u64 criAfxReverb_Create(s64 config, s64 work, s32 maxWorkSize);
void criAfxReverb_UpdateParameter(s64 reverb);
void criAfxReverb_Finalize(void);
u32 *criAfxReverb_Reset(void *reverb);
float32x4_t *criAfxReverb_Process(void *a0, u64 *a1, u64 *a2, u32 a3, s32 a4, u32 *a5);
s64 criAfxReverb_SetParameter(u64 a0, u32 a1, f32 a2);
f32 criAfxReverb_GetParameter(s64 a0, u32 a1);
s32 *criSurrounder_GetSpeakerFormat(void *a0, s32 *a1, s32 *a2);
float32x4_t *criAfxReverb_ProcessBlock(float32x4_t *a0, u32 a1, float32x4_t *a2, float32x4_t *a3, f64 a4, f64 a5, f64 a6, f64 a7, f64 a8, f64 a9);
void *criAfxMixer_GetDescriptor(void);
extern f32 CRIAFXREVERB_SCALE HIDDEN;
extern f32 criAfxReverb_delay_samples HIDDEN;
extern f32 RSF_DELAY_COEF[9] HIDDEN;
extern f32 APF_DELAY[5] HIDDEN;
extern f32 APF_GAIN[5] HIDDEN;
extern f32 RSF_COF_COEF[9] HIDDEN;
extern f32 OUTPUT_COEF[2][9] HIDDEN;
#ifdef __cplusplus
}
#endif
