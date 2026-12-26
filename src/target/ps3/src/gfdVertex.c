#include "include_asm.h"
#include "target/ps3/src/gfdVertex.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceRender.h"

s64 gfdVertexPoolCreate(gfdDeviceTextureSize *pPool, u32 count)
{
    s64 result = (s64)j_gfdRsdxHeapAllocAlign(16, (s64)count * 16);
    pPool->byteSize = result;
    pPool->width = count;
    pPool->height = 0;
    return result;
}

void gfdVertexPoolRelease(void **pPool)
{
    if (*pPool != NULL)
    {
        gfdMemFree(*pPool);
        pPool[1] = NULL;
    }
}

#ifdef NON_MATCHING
// 1/15 words differ
s64 gfdVertexPoolAlloc(s64 *pPool, gfdRenderFrameData *pFrame, s32 count)
{
    u32 *pHdr = (u32 *)pPool;
    u64 used = pHdr[3];
    if ((u32)(used + count) > pHdr[2])
    {
        return 0;
    }
    s64 base = *pPool;
    pFrame->num = count;
    pFrame->pEntries = base + 16 * used;
    pHdr[3] += count;
    return 1;
}

#else
INCLUDE_ASM(gfdVertexPoolAlloc);
#endif

INCLUDE_ASM(gfdDevUploadConstantArrays);
INCLUDE_ASM(gfdDeviceRenderDrawGamma);
s64 *(*(*gfdCrowdJobSetup(s64 *(*(*result))(gfdEplJobArgs *), s64 *(*pObject)(gfdEplJobArgs *))))(gfdEplJobArgs *)
{
    u64 *slots = (u64 *)result;
    result[0] = gfdCrowdJobUpdate;
    result[1] = pObject;
    slots[2] = appResrcSysBase->gfdRenderEffectFlags;
    slots[3] = 0;
    return result;
}

INCLUDE_ASM(gfdCrowdJobUpdate);
s64 gfdFloatDiffToInt(f32 *pFrom, f32 *pTo)
{
    return (u32)(s32)(*pTo - *pFrom);
}
