#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
const char *criAfxPitchShifter_GetName(void);
s32 criAfxPitchShifter_CalcWorkSize(u32 *config);
u64 criAfxPitchShifter_Create(u32 *config, s64 work, s32 maxWorkSize);
void criAfxPitchShifter_UpdateParameter(s64 pitchShifter);
void criAfxPitchShifter_Finalize(void);
u32 *criAfxPitchShifter_Reset(void *a0);
void criAfxPitchShifter_Process(u32 *a0, u64 *a1, u64 *a2, u32 a3, s32 a4, u32 *a5, s64 a6, s64 a7, __int128 a8, __int128 a9, __int128 a10, __int128 a11, __int128 a12, __int128 a13, __int128 a14, __int128 a15, __int128 a16, __int128 a17, __int128 a18, __int128 a19, __int128 a20, __int128 a21, __int128 a22, __int128 a23, __int128 a24, __int128 a25, __int128 a26, __int128 a27, __int128 a28, __int128 a29, __int128 a30, __int128 a31, __int128 a32, __int128 a33, __int128 a34, __int128 a35, __int128 a36, __int128 a37, int8x16_t a38, int8x16_t a39);
s64 criAfxPitchShifter_SetParameter(u64 a0, u32 a1, f32 a2);
f32 criAfxPitchShifter_GetParameter(s64 a0, u32 a1);
s64 criAfx_GetSampleRate(u64 a0, u32 *a1, u32 *a2);
void *criAfxPitchShifter_ResampleSpectrum(u32 a0, s64 a1, s64 a2, void *a3, void *a4, f32 a5);
s64 criAfxPitchShifter_AccumulateOverlap(u64 a0, float32x4_t *a1, float32x4_t *a2, float32x4_t *a3, int32x2_t a4);
f32 criAfxPitchShifter_CalcMeanSquare(u32 a0, float32x4_t *a1);
extern f32 criAfxPitchShifter_interpolation_index_table[4] HIDDEN;
extern f32 criAfxPitchShifter_oversample_ratio HIDDEN;
extern f32 criAfxPitchShifter_phase_ratio HIDDEN;
extern f32 criAfxPitchShifter_window_length HIDDEN;
extern f32 criAfxPitchShifter_window_scale HIDDEN;
extern f32 criAfxPitchShifter_pitch_ratio HIDDEN;
#ifdef __cplusplus
}
#endif
