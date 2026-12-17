#include "include_asm.h"
#include "lib/cri/CriMath/cri_math.h"

INCLUDE_ASM(criMath_Sqrt); // float criMath_Sqrt(float)
INCLUDE_ASM(criMath_Sin); // float criMath_Sin(float)
INCLUDE_ASM(criMath_Cos); // float criMath_Cos(float)
INCLUDE_ASM(criMath_Clamp); // float criMath_Clamp(float, float, float)
INCLUDE_ASM(criMath_WrapAround); // float criMath_WrapAround(float, float, float)
INCLUDE_ASM(criMath_Round); // float criMath_Round(float)
INCLUDE_ASM(criMath_Sin4); // float32x4_t criMath_Sin4(float32x4_t, double)
INCLUDE_ASM(criMath_Cos4); // float32x4_t criMath_Cos4(float32x4_t, double)
INCLUDE_ASM(criMath_Trunc4); // float32x4_t criMath_Trunc4(float32x4_t, double)
INCLUDE_ASM(criMathCurve_GetValue); // long double criMathCurve_GetValue(int, long double)
INCLUDE_ASM(criMathCurve_GetValueWithStrength); // long double criMathCurve_GetValueWithStrength(int, long double, float)
