#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void gfdEPLPolygonCircleUpdateMotion(gfdEplMotionUpdateParam *arg);
s64 *gfdEplPolygonBoardScaleRender(gfdEPLPolygonRender *arg);
s64 *gfdEPLPolygonCircleRenderHalf(gfdEPLPolygonRender *arg);
s64 *gfdEPLPolygonCircleRenderFade(gfdEPLPolygonRender *arg);
void gfdEPLPolygonCircleBehaviorSetup(gfdEPLPolygonJob *a0, gfdEPLPolygon *a1, f32 a2);
void gfdEPLPolygonCircleGeometrySetup(gfdEPLPolygonJob *a0, gfdEPLPolygon *a1);
s64 gfdEPLPolygonCircleAllocNull(void);
void gfdEPLPolygonCircleReleaseNull(void *pJob);
extern s64 gfdEPLPolygonCircleResTable[2] HIDDEN;
#ifdef __cplusplus
}
#endif
