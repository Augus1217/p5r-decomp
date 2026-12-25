#include "include_asm.h"
#include "target/ps3/src/gfdVertex.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceRender.h"

s64 gfdVertexPoolCreate(gfdDeviceTextureSize *a0, u32 a1)
{
    s64 result = (s64)j_gfdRsdxHeapAllocAlign(16, (s64)a1 * 16);
    a0->byteSize = result;
    a0->width = a1;
    a0->height = 0;
    return result;
}

void gfdVertexPoolRelease(void **a1)
{
    if (*a1 != NULL)
    {
        gfdMemFree(*a1);
        a1[1] = NULL;
    }
}

#ifdef NON_MATCHING
// 1/15 words differ
s64 gfdVertexPoolAlloc(s64 *a0, gfdRenderFrameData *a1, s32 a2)
{
    u32 *pHdr = (u32 *)a0;
    u64 used = pHdr[3];
    if ((u32)(used + a2) > pHdr[2])
    {
        return 0;
    }
    s64 base = *a0;
    a1->num = a2;
    a1->pEntries = base + 16 * used;
    pHdr[3] += a2;
    return 1;
}

#else
INCLUDE_ASM(gfdVertexPoolAlloc);
#endif

INCLUDE_ASM(gfdDevUploadConstantArrays);
INCLUDE_ASM(gfdDeviceRenderDrawGamma);
#ifdef NON_MATCHING
// 9/9 words differ
s64 *(*(*gfdCrowdJobSetup(s64 *(*(*result))(gfdEplJobArgs *), s64 *(*a1)(gfdEplJobArgs *))))(gfdEplJobArgs *)
{
    u64 *slots = (u64 *)result;
    result[0] = gfdCrowdJobUpdate;
    result[1] = a1;
    slots[2] = appResrcSysBase->gfdRenderEffectFlags;
    slots[3] = 0;
    return result;
}
#else
INCLUDE_ASM(gfdCrowdJobSetup);
#endif

INCLUDE_ASM(gfdCrowdJobUpdate);
s64 gfdFloatDiffToInt(f32 *a1, f32 *a2)
{
    return (u32)(s32)(*a2 - *a1);
}
