#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
f32 criAfxBiquadFilter_NormalizeCoefficients(f32 *a0, f32 *a1, f32 *a2);
f32 *criAfxIirScalar_Process(void *a0, s64 a1, s32 a2, u32 a3, s64 a4, s64 a5);
f32 criDspBiquad_SetCoefficient(s64 biquad, f32 *num, f32 *den);
s64 criAfxIirSimd_Process(u64 a0, s64 a1, u32 a2, s32 a3, u8 *a4, u8 *a5);
f32 criAfxBiquadFilter_CalcLowpassCoefficients(f32 *a0, f32 *a1, f32 a2, f32 a3, f32 a4);
f32 criAfxBiquadFilter_CalcHighpassCoefficients(f32 *a0, f32 *a1, f32 a2, f32 a3, f32 a4);
f32 criAfxBiquadFilter_CalcBandpassCoefficients(f32 *a0, s64 a1, f32 a2, f32 a3, f32 a4);
f32 criAfxBiquadFilter_CalcNotchCoefficients(f32 *a0, s64 a1, f32 a2, f32 a3, f32 a4);
f32 criDspBiquad_CalcHighShelf(f32 *b, f32 *a, f32 sampleRate, f32 freq, f32 q, f32 gain);
f32 criDspBiquad_CalcLowShelf(f32 *b, f32 *a, f32 sampleRate, f32 freq, f32 q, f32 gain);
f32 criIrReverb_CalculateCoefficients(f32 *a0, f32 *a1, f32 a2, f32 a3, f32 a4, f32 a5);
extern f32 CRIATOM_TWO_PI HIDDEN;
#ifdef __cplusplus
}
#endif
