#include "include_asm.h"
#include "target/ps3/src/gfdEpl.h"
#include "target/ps3/src/job/gfdThreadJob.h"

INCLUDE_ASM(gfdEplPolygonRingUpdate);
INCLUDE_ASM(gfdEplPolygonRingRender);
INCLUDE_ASM(gfdEplPolygonRingUvUpdate);
INCLUDE_ASM(gfdEplPolygonRingUvRender);
INCLUDE_ASM(gfdEplPolygonDiscUpdate);
INCLUDE_ASM(gfdEplPolygonDiscRender);
INCLUDE_ASM(gfdEplPolygonRingBandUpdate);
INCLUDE_ASM(gfdEplPolygonRingBandRender);
void gfdEPLPolygonFlashBehaviorSetup(gfdEPLPolygonJob *pJob, gfdEPLPolygon *pPolygon, f32 a2)
{
    s32 bits = *(s32 *)&a2;
    pJob->pFunc = gfdEPLPolygonFlashResTable[2 * (u64)(u32)pPolygon->resIndex];
    pJob->pParams = (s64)pPolygon;
    pJob->resId = bits;
}

INCLUDE_ASM(gfdEPLPolygonFlashGeometrySetup);
s64 gfdEPLPolygonFlashAllocNull()
{
    return 0;
}

INCLUDE_ASM(gfdThJobEPLPolygonFlashReleaseJobData);
INCLUDE_ASM(gfdEplPolygonFlashUpdate);
INCLUDE_ASM(gfdEplPolygonFlashRender);
INCLUDE_ASM(gfdEplPolygonFlashRandUpdate);
INCLUDE_ASM(gfdEplPolygonFlashRandRender);
INCLUDE_ASM(gfdEplPolygonFlashAxisUpdate);
INCLUDE_ASM(gfdEplPolygonFlashAxisRender);
INCLUDE_ASM(gfdEplPolygonFlashAxisRandUpdate);
INCLUDE_ASM(gfdEplPolygonFlashAxisRandRender);
INCLUDE_ASM(gfdEplPolygonFlashRotUpdate);
INCLUDE_ASM(gfdEplPolygonFlashRotRender);
INCLUDE_ASM(gfdEPLParticleUpdateColorPos);
