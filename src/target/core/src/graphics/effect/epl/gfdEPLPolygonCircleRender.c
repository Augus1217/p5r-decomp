#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonCircleRender.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/job/gfdThreadJob.h"

INCLUDE_ASM(gfdEPLPolygonCircleUpdateMotion);
INCLUDE_ASM(gfdEplPolygonBoardScaleRender);
INCLUDE_ASM(gfdEPLPolygonCircleRenderHalf);
INCLUDE_ASM(gfdEPLPolygonCircleRenderFade);
void gfdEPLPolygonCircleBehaviorSetup(gfdEPLPolygonJob *a0, gfdEPLPolygon *a1, f32 a2)
{
    s32 bits = *(s32 *)&a2;
    a0->pFunc = gfdEPLPolygonCircleResTable[2 * (u64)(u32)a1->resIndex];
    a0->pParams = (s64)a1;
    a0->resId = bits;
}

#ifdef NON_MATCHING
// 12/12 words differ
void gfdEPLPolygonCircleGeometrySetup(gfdEPLPolygonJob *a0, gfdEPLPolygon *a1)
{
    s64 *entry = &gfdEPLPolygonCircleResTable[2 * (u64)(u32)a1->resIndex];
    a0->pFunc = entry[1];
    a0->pParams = (s64)a1;
    a0->resId = appResrcSysBase->gfdRenderEffectFlags;
}
#else
INCLUDE_ASM(gfdEPLPolygonCircleGeometrySetup);
#endif

INCLUDE_ASM(gfdEPLPolygonCircleAllocNull);
INCLUDE_ASM(gfdEPLPolygonCircleReleaseNull);
