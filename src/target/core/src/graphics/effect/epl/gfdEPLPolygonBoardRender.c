#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonBoardRender.h"
#include "target/ps3/src/gfdTh.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/job/gfdThreadJob.h"

#ifdef NON_MATCHING
// 25/32 words differ
void gfdEPLPolygonBoardGeometrySetup(gfdEPLPolygonJob *pJob, gfdEPLPolygon *pPolygon, s32 pass)
{
    u64 *pEntry;

    switch (pass)
    {
    case 6:
        pEntry = &list[4 * (u64)(u32)pPolygon->resIndex + 3];
        break;
    case 4:
        pEntry = &list[4 * (u64)(u32)pPolygon->resIndex + 2];
        break;
    case 1:
        pEntry = &list[4 * (u64)(u32)pPolygon->resIndex + 1];
        break;
    default:
        pEntry = NULL;
        break;
    }
    if (pEntry)
    {
        pJob->pFunc = *pEntry;
    }
    pJob->pParams = (s64)pPolygon;
    pJob->resId = appResrcSysBase->gfdRenderEffectFlags;
}
#else
INCLUDE_ASM(gfdEPLPolygonBoardGeometrySetup);
#endif

INCLUDE_ASM(gfdEPLPolygonBoardCreateNull);
INCLUDE_ASM(gfdEPLPolygonBoardReleaseNull);
INCLUDE_ASM(gfdEPLPolygonBoardUpdateMotion);
INCLUDE_ASM(gfdEplPolygonBoardRender);
INCLUDE_ASM(gfdEPLPolygonBoardRenderHalf);
INCLUDE_ASM(gfdEPLPolygonBoardRenderFade);
