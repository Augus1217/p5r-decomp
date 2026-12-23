#include "include_asm.h"
#include "target/ps3/src/gfdVertex.h"
#include "target/core/src/kernel/gfdMemory.h"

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
INCLUDE_ASM(gfdCrowdJobSetup);
INCLUDE_ASM(gfdCrowdJobUpdate);
s64 gfdFloatDiffToInt(f32 *a1, f32 *a2)
{
    return (u32)(s32)(*a2 - *a1);
}
