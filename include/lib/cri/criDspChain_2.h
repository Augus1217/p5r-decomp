#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
f32 criMath_GetSumOfSquares(u32 a0, float32x4_t *a1);
long double criMath_GetPeakAmplitude(u32 a0, float32x4_t *a1, f64 a2, long double a3);
u64 criDspChain_CalculateWorkSize(u32 *config);
u64 criDspChain_Create(u32 *config, u64 memory);
#ifdef __cplusplus
}
#endif
