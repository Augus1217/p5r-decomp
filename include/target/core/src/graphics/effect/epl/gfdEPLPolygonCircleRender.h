#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void gfdEPLPolygonCircleUpdateMotion(gfdEplMotionUpdateParam *arg);
s64 *gfdEplPolygonBoardScaleRender(gfdEPLPolygonRender *arg) HIDDEN;
s64 *gfdEPLPolygonCircleRenderHalf(gfdEPLPolygonRender *arg) HIDDEN;
s64 *gfdEPLPolygonCircleRenderFade(gfdEPLPolygonRender *arg) HIDDEN;
void gfdEPLPolygonCircleBehaviorSetup(gfdEPLPolygonJob *pJob, gfdEPLPolygon *pPolygon, f32 a2);
void gfdEPLPolygonCircleGeometrySetup(gfdEPLPolygonJob *pJob, gfdEPLPolygon *pPolygon);
void *gfdEPLPolygonCircleAllocNull(gfdEPLPolygonCircle *pCircle);
void gfdEPLPolygonCircleReleaseNull(void *pJob);
extern s64 gfdEPLPolygonCircleResTable[2] HIDDEN;
#ifdef __cplusplus
}
#endif
