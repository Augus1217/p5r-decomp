#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void gfdEPLPolygonCircleUpdateMotion(gfdEplMotionUpdateParam_tag *arg);
s64 *gfdEplPolygonBoardScaleRender(gfdEPLPolygonRender_tag *arg);
s64 *gfdEPLPolygonCircleRenderHalf(gfdEPLPolygonRender_tag *arg);
s64 *gfdEPLPolygonCircleRenderFade(gfdEPLPolygonRender_tag *arg);
void gfdEPLPolygonCircleBehaviorSetup(gfdEPLPolygonJob_tag *a0, gfdEPLPolygon_tag *a1, f32 a2);
void gfdEPLPolygonCircleGeometrySetup(gfdEPLPolygonJob_tag *a0, gfdEPLPolygon_tag *a1);
s64 gfdEPLPolygonCircleAllocNull(void);
void gfdEPLPolygonCircleReleaseNull(void);
#ifdef __cplusplus
}
#endif
