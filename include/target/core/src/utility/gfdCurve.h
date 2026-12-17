#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
long double gfdCurveSampleTable(s64 a1, f32 a1_, long double a3, f32 a4);
void gfdCurve4RebuildPointTableBezier(gfdCurve4_tag *pCurve4);
f32 gfdCurve4GetYForXPointTable(gfdCurve4_tag *pCurve4, f32 x);
#ifdef __cplusplus
}
#endif
