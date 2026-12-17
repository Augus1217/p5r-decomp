#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
f32 criMath_Sqrt(f32 a0);
f32 criMath_Sin(f32 a0);
f32 criMath_Cos(f32 a0);
f32 criMath_Clamp(f32 a0, f32 a1, f32 a2);
f32 criMath_WrapAround(f32 a0, f32 a1, f32 a2);
f32 criMath_Round(f32 a0);
float32x4_t criMath_Sin4(float32x4_t a0, f64 a1);
float32x4_t criMath_Cos4(float32x4_t a0, f64 a1);
float32x4_t criMath_Trunc4(float32x4_t a0, f64 a1);
long double criMathCurve_GetValue(s32 a0, long double a1);
long double criMathCurve_GetValueWithStrength(s32 a0, long double a1, f32 a2);
#ifdef __cplusplus
}
#endif
