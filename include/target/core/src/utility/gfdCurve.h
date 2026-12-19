#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
f32 gfdCurveSampleTable(gfdCurve4 *pCurve4, f32 x);
void gfdCurve4RebuildPointTableBezier(gfdCurve4 *pCurve4);
f32 gfdCurve4GetYForXPointTable(gfdCurve4 *pCurve4, f32 x);
#ifdef __cplusplus
}
#endif
