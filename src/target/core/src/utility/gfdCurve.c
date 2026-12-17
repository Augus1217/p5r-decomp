#include "include_asm.h"
#include "target/core/src/utility/gfdCurve.h"

INCLUDE_ASM(gfdCurveSampleTable); // long double gfdCurveSampleTable(__int64 a1, float a2, long double a3, float a4)
INCLUDE_ASM(gfdCurve4RebuildPointTableBezier); // void gfdCurve4RebuildPointTableBezier(gfdCurve4_tag *pCurve4)
INCLUDE_ASM(gfdCurve4GetYForXPointTable); // float gfdCurve4GetYForXPointTable(gfdCurve4_tag *pCurve4, float x)
