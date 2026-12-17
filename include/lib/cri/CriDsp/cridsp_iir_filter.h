#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
f32 criDspIir_SetCoefficients(s64 a0, f32 *a1, f32 *a2);
void criDspIirSimd_Process(CriDspIirSimdCoefTag *a0, CriDspIirDelayTag *a1, u32 a2, u32 a3, void **a4, void **a5);
f32 criDspIir_CalcLowpass(f32 *a0, f32 *a1, f32 a2, f32 a3, f32 a4);
f32 criDspIir_CalcNotch(f32 *a0, s64 a1, f32 a2, f32 a3, f32 a4);
f32 criDspIir_CalcLowShelf(f32 *a0, f32 *a1, f32 a2, f32 a3, f32 a4, f32 a5);
f32 criDspIir_CalcHighShelf(f32 *a0, f32 *a1, f32 a2, f32 a3, f32 a4, f32 a5);
f32 criDspIir_CalcPeaking(f32 *a0, f32 *a1, f32 a2, f32 a3, f32 a4, f32 a5);
#ifdef __cplusplus
}
#endif
