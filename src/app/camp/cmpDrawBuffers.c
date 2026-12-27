#include "include_asm.h"
#include "app/camp/cmpDrawBuffers.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/core/src/graphics/gfdIm2D.h"
#include "app/battle/btlAction_types.h"
#include "app/camp/cmpDraw.h"

INCLUDE_ASM(cmpDrawParticleUpdate);
f32 cmpParticleEmitterUpdateStub(cmpCountdown *pCountdown)
{
    f32 rate = 0.0f;

    if (pCountdown->enabled)
    {
        if (pCountdown->elapsed >= (f32)pCountdown->limit)
        {
            rate = 1.0f;
        }
        else if (pCountdown->elapsed >= 0.0f)
        {
            rate = pCountdown->elapsed / (f32)pCountdown->limit;
        }
    }
    return rate;
}

bool cmpCountdownReached(cmpCountdown *pCountdown, s32 a1)
{
    if (!pCountdown->enabled)
    {
        return true;
    }
    return !(pCountdown->elapsed < (f32)(pCountdown->limit - a1));
}

INCLUDE_ASM(cmpDrawGetQuadOffset);
void cmpDrawQuadParamRender(cmpDrawQuadParamSet *pParam, cmpDrawQuadVertexUv *pOffset, u8 red, u8 green, u8 blue, u8 alpha, f32 x, f32 y, f32 depth, f32 scaleX, f32 scaleY, f32 rotate)
{
    gfdCommonVec2 corners[4];

    corners[0].x = (pOffset->offsetX + pParam->startX) * scaleX;
    corners[0].y = (pOffset->posX + pParam->startY) * scaleY;
    corners[1].x = (pOffset->posY + pParam->midX) * scaleX;
    corners[1].y = (pOffset->posZ + pParam->midY) * scaleY;
    corners[2].x = (pOffset->texU + pParam->endX) * scaleX;
    corners[2].y = (pOffset->texV + pParam->endY) * scaleY;
    corners[3].x = (pOffset->uvWidth + pParam->lastX) * scaleX;
    corners[3].y = (pOffset->uvHeight + pParam->lastY) * scaleY;
    cmpDrawPolyRenderVecOffsetEx_Inner(x, y, depth, corners, red, green, blue, alpha, 1.0f, rotate);
}

INCLUDE_ASM(cmpDrawRingBorder);
cmpBuffers *cmpSlotClaim(void *owner)
{
    cmpBuffers *pBuffers = cmpBuffersHead;

    while (pBuffers != NULL)
    {
        if ((pBuffers->flags & 2) == 0)
        {
            s32 useCount = pBuffers->useCount;
            void *pOwner = pBuffers->pOwner;

            if (useCount == 0 && pOwner == NULL)
            {
                pBuffers->pOwner = owner;
                return pBuffers;
            }
            if (pOwner == owner)
            {
                return pBuffers;
            }
        }
        pBuffers = pBuffers->pNext;
    }
    return pBuffers;
}

#ifdef NON_MATCHING
// 7/17 words differ
s64 cmpPoolAllocEntries(cmpPool *pPool, s32 count, u32 *pIndex)
{
    s64 result = 0;

    if (pPool && pIndex && !(pPool->flags[0] & 2))
    {
        s64 entryCount = (u32)pPool->entryCount;
        s64 pEntries = pPool->pEntries;

        *pIndex = entryCount;
        result = pEntries + 24 * entryCount;
        pPool->entryCount += count;
    }
    return result;
}

#else
INCLUDE_ASM(cmpPoolAllocEntries);
#endif

#ifdef NON_MATCHING
// 2/12 words differ
u16 *cmpPoolAllocIndices(cmpPool *pPool, s32 count)
{
    s64 indexCount;
    s64 result;

    if (!pPool || (pPool->flags[0] & 2))
    {
        return 0;
    }
    indexCount = (u32)pPool->indexCount;
    result = pPool->pIndices + 2 * indexCount;
    pPool->indexCount = indexCount + count;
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

void cmpPoolCopyEntries(cmpPool *pPool, s64 pSrc, u32 count, u32 index)
{
    if (pPool && !(pPool->flags[0] & 2))
    {
        if (pPool->pDevEntries)
        {
            gfdDevMemCopy(pPool->pDevEntries + 24LL * index, pSrc, 24LL * count);
        }
    }
}

cmpBuffers *cmpBuffersCreate(s32 count)
{
    cmpEntry *pEntry = (cmpEntry *)gfdMemAllocCore(sizeof(cmpEntry));

    gfdDevMemSet(pEntry, 0, sizeof(cmpEntry));
    pEntry->count = count * 4;
    return (cmpBuffers *)pEntry;
}

void cmpBuffersDestroy(cmpBuffers *buffers)
{
    cmpReleaseBuffers(buffers);
    gfdMemFree(buffers);
}

#ifdef NON_MATCHING
// 28/56 words differ
void cmpReleaseBuffers(cmpBuffers *pBuffers)
{
    s32 flags = pBuffers->flags;

    if (!(flags & 1))
    {
        return;
    }
    pBuffers->flags = (flags & ~3) | 2;
    if (flags & 8)
    {
        if (pBuffers->pData)
        {
            gfdMemFree((void *)pBuffers->pData);
            pBuffers->pData = 0;
        }
        if (pBuffers->pCache)
        {
            gfdMemFree((void *)pBuffers->pCache);
            pBuffers->pCache = 0;
        }
        if (pBuffers->pExtra)
        {
            gfdMemFree((void *)pBuffers->pExtra);
            pBuffers->pExtra = 0;
        }
        pBuffers->flags &= ~8;
    }
    if (pBuffers->pNext)
    {
        pBuffers->pNext->pPrev = (s64)pBuffers->pPrev;
    }
    if (pBuffers->pPrev)
    {
        pBuffers->pPrev->pNext = (s64)pBuffers->pNext;
    }
    if (cmpBuffersTail == pBuffers)
    {
        cmpBuffersTail = pBuffers->pPrev;
    }
    if (cmpBuffersHead == pBuffers)
    {
        cmpBuffersHead = pBuffers->pNext;
    }
}

#else
#ifdef NON_MATCHING
// 26/56 words differ
void cmpReleaseBuffers(cmpBuffers *pBuffers)
{
    s32 flags = pBuffers->flags;

    if (!(flags & 1))
    {
        return;
    }
    pBuffers->flags = (flags & ~3) | 2;
    if (flags & 8)
    {
        if ((void *)pBuffers->pData != NULL)
        {
            gfdMemFree((void *)pBuffers->pData);
            pBuffers->pData = 0;
        }
        if ((void *)pBuffers->pCache != NULL)
        {
            gfdMemFree((void *)pBuffers->pCache);
            pBuffers->pCache = 0;
        }
        if ((void *)pBuffers->pExtra != NULL)
        {
            gfdMemFree((void *)pBuffers->pExtra);
            pBuffers->pExtra = 0;
        }
        pBuffers->flags &= ~8;
    }
    if (pBuffers->pNext != NULL)
    {
        pBuffers->pNext->pPrev = pBuffers->pPrev;
    }
    if (pBuffers->pPrev != NULL)
    {
        pBuffers->pPrev->pNext = pBuffers->pNext;
    }
    if (cmpBuffersTail == pBuffers)
    {
        cmpBuffersTail = pBuffers->pPrev;
    }
    if (cmpBuffersHead == pBuffers)
    {
        cmpBuffersHead = pBuffers->pNext;
    }
}

#else
INCLUDE_ASM(cmpReleaseBuffers);
#endif

#endif

INCLUDE_ASM(cmpEntryInit);
INCLUDE_ASM(cmpQuadBufferSetQuad);
void cmpMarkDirty(u32 *pFlags)
{
    *pFlags |= 2;
}

void cmpQuadBufferFlush(cmpQuadRenderBatch *pBatch, u32 prio)
{
    if (pBatch->vertexCount != 0)
    {
        pBatch->flags |= 2;
        gfdRenderSetAlphaFunc(prio, 0, pBatch->pOwner);
        gfdIm2DRenderIndexedPrimitive(prio, 3, pBatch->pVertices, pBatch->vertexCount, pBatch->pIndices, pBatch->indexCount, 1, !(pBatch->flags & 8), NULL);
        if (!(pBatch->flags & 8))
        {
            pBatch->vertexCount = 0;
            pBatch->indexCount = 0;
            pBatch->flags &= ~4;
        }
    }
}

INCLUDE_ASM(wpeSplineCreate);
void wpeFreeBuffers(void **ppBuffers)
{
    if (ppBuffers[0])
    {
        gfdMemFree(ppBuffers[0]);
        ppBuffers[0] = NULL;
    }
    if (ppBuffers[2])
    {
        gfdMemFree(ppBuffers[2]);
        ppBuffers[2] = NULL;
    }
    if (ppBuffers[3])
    {
        gfdMemFree(ppBuffers[3]);
        ppBuffers[3] = NULL;
    }
    gfdMemFree(ppBuffers);
}

INCLUDE_ASM(wpeSplineGetPoint);
