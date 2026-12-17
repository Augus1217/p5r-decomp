#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonBoardRender.h"

INCLUDE_ASM(gfdEPLPolygonBoardGeometrySetup); // void gfdEPLPolygonBoardGeometrySetup(gfdEPLPolygonJob_tag *, gfdEPLPolygon_tag *, int)
INCLUDE_ASM(gfdEPLPolygonBoardCreateNull); // __int64 gfdEPLPolygonBoardCreateNull()
INCLUDE_ASM(gfdEPLPolygonBoardReleaseNull); // void gfdEPLPolygonBoardReleaseNull()
INCLUDE_ASM(gfdEPLPolygonBoardUpdateMotion); // void gfdEPLPolygonBoardUpdateMotion(gfdEplMotionUpdateParam_tag *arg)
INCLUDE_ASM(gfdEplPolygonBoardRender); // __int64 *gfdEplPolygonBoardRender(gfdEPLPolygonRender_tag *arg)
INCLUDE_ASM(gfdEPLPolygonBoardRenderHalf); // __int64 *gfdEPLPolygonBoardRenderHalf(gfdEPLPolygonRender_tag *arg)
INCLUDE_ASM(gfdEPLPolygonBoardRenderFade); // __int64 *gfdEPLPolygonBoardRenderFade(gfdEPLPolygonRender_tag *arg)
