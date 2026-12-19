#include "include_asm.h"
#include "app/camp/cmpDrawBuffers.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(cmpDrawParticleUpdate);
INCLUDE_ASM(cmpParticleEmitterUpdateStub);
bool cmpCountdownReached(cmpCountdown *a0, s32 a1)
{
    if (!a0->enabled)
    {
        return true;
    }
    return !(a0->elapsed < (f32)(a0->limit - a1));
}

INCLUDE_ASM(cmpDrawGetQuadOffset);
INCLUDE_ASM(cmpDrawQuadParamRender);
INCLUDE_ASM(cmpDrawRingBorder);
INCLUDE_ASM(cmpSlotClaim);
#ifdef NON_MATCHING
// 7/17 words differ
s64 cmpPoolAllocEntries(cmpPool *a0, s32 a1, u32 *a2)
{
    s64 result = 0;

    if (a0 && a2 && !(a0->flags[0] & 2))
    {
        s64 entryCount = (u32)a0->entryCount;
        s64 pEntries = a0->pEntries;

        *a2 = entryCount;
        result = pEntries + 24 * entryCount;
        a0->entryCount += a1;
    }
    return result;
}
#else
INCLUDE_ASM(cmpPoolAllocEntries);
#endif

#ifdef NON_MATCHING
// 2/12 words differ
u16 *cmpPoolAllocIndices(cmpPool *a0, s32 a1)
{
    s64 indexCount;
    s64 result;

    if (!a0 || (a0->flags[0] & 2))
    {
        return 0;
    }
    indexCount = (u32)a0->indexCount;
    result = a0->pIndices + 2 * indexCount;
    a0->indexCount = indexCount + a1;
    return result;
}
#else
INCLUDE_ASM(cmpPoolAllocIndices);
#endif

void cmpPoolCopyEntries(cmpPool *a0, s64 a1, u32 a2, u32 a3)
{
    if (a0 && !(a0->flags[0] & 2))
    {
        if (a0->pDevEntries)
        {
            gfdDevMemCopy(a0->pDevEntries + 24LL * a3, a1, 24LL * a2);
        }
    }
}

INCLUDE_ASM(cmpBuffersCreate);
INCLUDE_ASM(cmpBuffersDestroy);
INCLUDE_ASM(cmpReleaseBuffers);
INCLUDE_ASM(cmpEntryInit);
INCLUDE_ASM(cmpQuadBufferSetQuad);
void cmpMarkDirty(u32 *a0)
{
    *a0 |= 2;
}

INCLUDE_ASM(cmpQuadBufferFlush);
INCLUDE_ASM(wpeSplineCreate);
void wpeFreeBuffers(void **a1)
{
    if (a1[0])
    {
        gfdMemFree(a1[0]);
        a1[0] = NULL;
    }
    if (a1[2])
    {
        gfdMemFree(a1[2]);
        a1[2] = NULL;
    }
    if (a1[3])
    {
        gfdMemFree(a1[3]);
        a1[3] = NULL;
    }
    gfdMemFree(a1);
}

INCLUDE_ASM(wpeSplineGetPoint);
