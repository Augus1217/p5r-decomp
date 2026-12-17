#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
f64 criMathCmplx_Add(f64 *a0, f64 *a1, f64 *a2);
f64 criMathCmplx_Mul(f64 *a0, f64 *a1, f64 *a2);
f64 criMathCmplx_Div(f64 *a0, f64 *a1, f64 *a2);
f64 criMathCmplx_MulGain(f64 *a0, f64 *a1, f64 a2);
#ifdef __cplusplus
}
#endif
