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
    pJob->resId = gfdGlb.gfdRenderEffectFlags;
}

#else
#ifdef NON_MATCHING
// 24/32 words differ
void gfdEPLPolygonBoardGeometrySetup(gfdEPLPolygonJob *pJob, gfdEPLPolygon *pPolygon, s32 pass)
{
    u64 (*pTable)[4] = (u64 (*)[4])list;

    switch (pass)
    {
    case 6:
        pJob->pFunc = pTable[pPolygon->resIndex][3];
        break;
    case 4:
        pJob->pFunc = pTable[pPolygon->resIndex][2];
        break;
    case 1:
        pJob->pFunc = pTable[pPolygon->resIndex][1];
        break;
    }
    pJob->pParams = (s64)pPolygon;
    pJob->resId = gfdGlb.gfdRenderEffectFlags;
}

#else
INCLUDE_ASM(gfdEPLPolygonBoardGeometrySetup);
#endif

#endif

s64 gfdEPLPolygonBoardCreateNull()
{
    return 0;
}

void gfdEPLPolygonBoardReleaseNull(void *)
{
}

INCLUDE_ASM(gfdEPLPolygonBoardUpdateMotion);
INCLUDE_ASM(gfdEplPolygonBoardRender);
INCLUDE_ASM(gfdEPLPolygonBoardRenderHalf);
INCLUDE_ASM(gfdEPLPolygonBoardRenderFade);
