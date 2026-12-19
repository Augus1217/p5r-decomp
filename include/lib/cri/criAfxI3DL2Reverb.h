#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void *criAfxI3DL2Reverb_GetDescriptor(void);
const char *criAfxI3DL2Reverb_GetName(void);
s32 criAfxI3DL2Reverb_CalcWorkSize(u32 *config);
u32 *criAfxI3DL2Reverb_Create(u32 *config, s64 work, s32 maxWorkSize);
f32 criAfxI3DL2Reverb_UpdateParameter(s64 reverb);
void criAfxDistortion_Init(void);
void *criAfxI3DL2Reverb_Reset(u64 *a0);
u32 *criAfxI3DL2Reverb_Process(void *a0, u64 *a1, u64 *a2, s32 a3, s32 a4, u32 *a5);
s64 criAfxI3DL2Reverb_SetParameter(u64 a0, u32 a1, f32 a2);
f32 criAfxI3DL2Reverb_GetParameter(s64 a0, u32 a1);
u32 *criAfxPitchShifter_GetRange(void *a0, u32 *a1, u32 *a2);
float32x4_t *criAfxI3DL2Reverb_MixSumDiff(void *a0, float32x4_t *a1, float32x4_t *a2, float32x4_t *a3, u32 a4, int32x2_t a5);
void *criAfxOscillator_GetDescriptor(void);
extern f32 CRIDSP_I3DL2_REVERB_LATE_DELAY_TIME[4] HIDDEN;
extern f32 CRIDSP_I3DL2_REVERB_HIDUMP_GAIN_COEF[4] HIDDEN;
extern f32 CRIDSP_I3DL2_REVERB_APF_DELAY_TIME[4] HIDDEN;
extern f32 criAfxI3DL2Reverb_min_level_millibel HIDDEN;
extern f32 criAfxI3DL2Reverb_hf_damping_coeff HIDDEN;
extern f32 criAfxI3DL2Reverb_room_lowpass_coeff HIDDEN;
extern f32 criAfxI3DL2Reverb_wet_mix HIDDEN;
extern f32 criAfxI3DL2Reverb_allpass_gain HIDDEN;
extern f32 criAfxI3DL2Reverb_dry_mix HIDDEN;
extern f32 criAfx_max_frequency_hz HIDDEN;
extern f32 criAfxI3DL2Reverb_comb_feedback HIDDEN;
extern f32 criAfxI3DL2Reverb_cross_mix HIDDEN;
extern f32 criAfxI3DL2Reverb_damping_gain HIDDEN;
extern f32 criAfxI3DL2Reverb_reflection_gain HIDDEN;
extern f32 criAfxI3DL2Reverb_density_gain HIDDEN;
extern f32 criAfxI3DL2Reverb_output_mix HIDDEN;
extern f32 criAfxI3DL2Reverb_diffusion_gain HIDDEN;
extern f32 CRIDSP_I3DL2_REVERB_EARLY_DELAY_TIME[2][5] HIDDEN;
extern f32 CRIDSP_I3DL2_REVERB_EARLY_DELAY_GAIN[2][5] HIDDEN;
#ifdef __cplusplus
}
#endif
