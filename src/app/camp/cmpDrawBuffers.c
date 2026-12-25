#include "include_asm.h"
#include "app/camp/cmpDrawBuffers.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/core/src/graphics/gfdIm2D.h"

INCLUDE_ASM(cmpDrawParticleUpdate);
f32 cmpParticleEmitterUpdateStub(cmpCountdown *a0)
{
    f32 rate = 0.0f;

    if (a0->enabled)
    {
        if (a0->elapsed >= (f32)a0->limit)
        {
            rate = 1.0f;
        }
        else if (a0->elapsed >= 0.0f)
        {
            rate = a0->elapsed / (f32)a0->limit;
        }
    }
    return rate;
}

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
u16 *cmpPoolAllocIndices(cmpPool *pPool, s32 count)
{
    u16 *pIndices;

    if (pPool == NULL || (pPool->flags[0] & 2))
    {
        return NULL;
    }
    pIndices = &pPool->pIndices[(u32)pPool->indexCount];
    pPool->indexCount += count;
    return pIndices;
}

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

#ifdef NON_MATCHING
// 1/20 words differ
cmpBuffers *cmpBuffersCreate(s32 count)
{
    cmpEntry *pEntry = (cmpEntry *)gfdMemAllocCore(sizeof(cmpEntry));

    gfdDevMemSet(pEntry, 0, sizeof(cmpEntry));
    pEntry->count = count * 4;
    return (cmpBuffers *)pEntry;
}
#else
INCLUDE_ASM(cmpBuffersCreate);
#endif

void cmpBuffersDestroy(cmpBuffers *buffers)
{
    cmpReleaseBuffers(buffers);
    gfdMemFree(buffers);
}

#ifdef NON_MATCHING
// 28/56 words differ
void cmpReleaseBuffers(cmpBuffers *a0)
{
    s32 flags = a0->flags;

    if (!(flags & 1))
    {
        return;
    }
    a0->flags = (flags & ~3) | 2;
    if (flags & 8)
    {
        if (a0->pData)
        {
            gfdMemFree((void *)a0->pData);
            a0->pData = 0;
        }
        if (a0->pCache)
        {
            gfdMemFree((void *)a0->pCache);
            a0->pCache = 0;
        }
        if (a0->pExtra)
        {
            gfdMemFree((void *)a0->pExtra);
            a0->pExtra = 0;
        }
        a0->flags &= ~8;
    }
    if (a0->pNext)
    {
        a0->pNext->pPrev = (s64)a0->pPrev;
    }
    if (a0->pPrev)
    {
        a0->pPrev->pNext = (s64)a0->pNext;
    }
    if (cmpBuffersTail == a0)
    {
        cmpBuffersTail = a0->pPrev;
    }
    if (cmpBuffersHead == a0)
    {
        cmpBuffersHead = a0->pNext;
    }
}

#else
#ifdef NON_MATCHING
// 26/56 words differ
void cmpReleaseBuffers(cmpBuffers *a0)
{
    s32 flags = a0->flags;

    if (!(flags & 1))
    {
        return;
    }
    a0->flags = (flags & ~3) | 2;
    if (flags & 8)
    {
        if ((void *)a0->pData != NULL)
        {
            gfdMemFree((void *)a0->pData);
            a0->pData = 0;
        }
        if ((void *)a0->pCache != NULL)
        {
            gfdMemFree((void *)a0->pCache);
            a0->pCache = 0;
        }
        if ((void *)a0->pExtra != NULL)
        {
            gfdMemFree((void *)a0->pExtra);
            a0->pExtra = 0;
        }
        a0->flags &= ~8;
    }
    if (a0->pNext != NULL)
    {
        a0->pNext->pPrev = a0->pPrev;
    }
    if (a0->pPrev != NULL)
    {
        a0->pPrev->pNext = a0->pNext;
    }
    if (cmpBuffersTail == a0)
    {
        cmpBuffersTail = a0->pPrev;
    }
    if (cmpBuffersHead == a0)
    {
        cmpBuffersHead = a0->pNext;
    }
}
#else
INCLUDE_ASM(cmpReleaseBuffers);
#endif

#endif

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
