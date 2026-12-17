#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criAfxBandpass_CalcPolynomial(s64 a0, u32 a1, u64 *a2);
s64 criAfxBandpass_CalcTransferFunction(s64 a0, u32 a1, s64 a2, u32 a3, u64 *a4, void *a5, f64 a6);
s64 criAfxBandpass_BilinearTransform(s64 a0, u32 a1, s64 a2, u32 a3, f64 *a4, f64 *a5, u32 *a6, f64 *a7, f64 a8, f64 a9, u32 *a10);
f64 *criAfxBandpass_CalcPoles(void *a0, f64 *a1, u32 *a2, u64 *a3, u32 *a4, f64 a5, f64 a6);
bool criAfxBandpass_CalcCoefficients(s64 a0, f64 a1, f64 a2, f64 a3);
s64 criAfx_CalcBandpassParameter(u64 out, s64 gainOut, f32 sampleRate, f32 freq, f32 q);
void *criAfxBandpass_GetDescriptor(void);
const char *criAfxBitCrusher_GetEffectName(void);
#ifdef __cplusplus
}
#endif
