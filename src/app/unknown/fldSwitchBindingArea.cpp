#include "include_asm.h"
#include "app/unknown/fldSwitchBindingArea.h"
#include "app/kernel/fldInput.h"
#include "app/kernel/fldInput_2.h"
#include "lib/nn/gfx/detail.h"
#include "app/field/fldMisc.h"

INCLUDE_ASM(_ZN20fldSwitchBindingAreaD0Ev);
INCLUDE_ASM(fldSelectRectSetVertices);
INCLUDE_ASM(_ZN20fldSwitchBindingArea7HitTestEPf);
void fldSwitchBindingArea::Init(s32 *a0, char a1)
{
    appSwitchBindingArea *self = (appSwitchBindingArea *)this;
    if ((u64)self->pointCount < 3)
    {
        return;
    }
    appUiPolygonDraw((appSwitchPoints *)&self->pPoints, a0, a1 & 1);
}

INCLUDE_ASM(_ZN20fldSwitchBindingArea6RenderEv);
#ifdef NON_MATCHING
// 77/78 words differ
f32 *fldSelectRectCopyVertices(fldSelectRect *pRect, s64 *pSrc)
{
    void **pBuf = &pRect->pVertexBuf;
    if (pBuf == (void **)pSrc)
    {
        return fldSelectRectCalcBounds(&pRect->bounds, (gameRainTexture_t *)pBuf);
    }
    u64 count = pSrc[1];
    if ((u64)(pRect->refCount & 0x7FFFFFFF) < count)
    {
        u64 doubled = (pRect->refCount & 0x7FFFFFFF) * 2;
        u64 newCapacity = doubled > count ? doubled : count;
        void *newBuf;
        pRect->vertexNum = 0;
        if (newCapacity)
        {
            newBuf = ((void *(*)(fldSelectRectAllocator *, u64, u64))pRect->pAllocator->pFirstNode->pPrev)(pRect->pAllocator, newCapacity * 8, 4);
        }
        else
        {
            newBuf = nullptr;
        }
        if (*pBuf)
        {
            j_memcpy_got(newBuf, *pBuf, pRect->vertexNum * 8);
            if ((pRect->refCount & 0x80000000) == 0)
            {
                ((void (*)(fldSelectRectAllocator *, void *))pRect->pAllocator->pFirstNode->pNext)(pRect->pAllocator, pRect->pVertexBuf);
            }
        }
        pRect->pVertexBuf = newBuf;
        pRect->refCount = newCapacity;
    }
    u64 used = pRect->vertexNum;
    u64 rest = count - used;
    void *dst = *pBuf;
    const void *src = *(void **)pSrc;
    u64 len = count * 8;
    if (count > used)
    {
        j_memcpy_got(dst, src, used * 8);
        dst = (u8 *)*pBuf + used * 8;
        src = (u8 *)*(void **)pSrc + used * 8;
        len = rest * 8;
    }
    j_memcpy_got(dst, src, len);
    pRect->vertexNum = count;
    return fldSelectRectCalcBounds(&pRect->bounds, (gameRainTexture_t *)pBuf);
}

#else
f32 *fldSelectRectCopyVertices(fldSelectRect *pRect, s64 *pSrc)
{
    void **pBuf = &pRect->pVertexBuf;
    if (pBuf == (void **)pSrc)
    {
        return fldSelectRectCalcBounds(&pRect->bounds, (gameRainTexture_t *)pBuf);
    }
    u64 capacity = pRect->refCount & 0x7FFFFFFF;
    u64 count = pSrc[1];
    if (capacity < count)
    {
        u64 doubled = capacity * 2;
        u64 newCapacity = doubled > count ? doubled : count;
        void *newBuf;
        pRect->vertexNum = 0;
        if (newCapacity)
        {
            newBuf = ((void *(*)(fldSelectRectAllocator *, u64, u64))pRect->pAllocator->pFirstNode->pPrev)(pRect->pAllocator, newCapacity * 8, 4);
        }
        else
        {
            newBuf = nullptr;
        }
        if (*pBuf)
        {
            j_memcpy_got(newBuf, *pBuf, pRect->vertexNum * 8);
            if ((pRect->refCount & 0x80000000) == 0)
            {
                void *pOldBuf = pRect->pVertexBuf;
                fldSelectRectAllocator *pAllocator = pRect->pAllocator;
                ((void (*)(fldSelectRectAllocator *, void *))pAllocator->pFirstNode->pNext)(pAllocator, pOldBuf);
            }
        }
        pRect->pVertexBuf = newBuf;
        pRect->refCount = newCapacity;
    }
    u64 used = pRect->vertexNum;
    gameRainTextureValue **ppSrc = (gameRainTextureValue **)pSrc;
    if (count > used)
    {
        u64 rest = count - used;
        j_memcpy_got(*pBuf, *ppSrc, used * 8);
        j_memcpy_got((gameRainTextureValue *)*pBuf + used, *ppSrc + used, rest * 8);
    }
    else
    {
        j_memcpy_got(*pBuf, *ppSrc, count * 8);
    }
    pRect->vertexNum = count;
    return fldSelectRectCalcBounds(&pRect->bounds, (gameRainTexture_t *)pBuf);
}

#endif

fldVec2 fldSelectRectGetVertexX(fldRainDirVecList *pSet, s32 index)
{
    fldVec2 *pVertices = (fldVec2 *)pSet->pVecs;
    return pVertices[index];
}

fldVec2 fldRainDirVecListGetMeanX(fldRainDirVecList *pList)
{
    s64 count = pList->vecCount;
    f32 sumX = 0.0f;
    f32 sumY = 0.0f;
    gameRainTextureValue *pEnd = pList->pVecs + count;
    for (gameRainTextureValue *p = pList->pVecs; p != pEnd; p++)
    {
        sumX += p->x;
        sumY += p->value;
    }
    f32 inv = 1.0f / (f32)(u64)count;
    fldVec2 mean;
    mean.x = inv * sumX;
    mean.y = inv * sumY;
    return mean;
}

#ifdef NON_MATCHING
// 45/47 words differ
f32 *fldSelectRectMove(fldScrKeyBinding *pBinding, f32 *pDelta)
{
    f32 *p = (f32 *)pBinding->pVertex;
    f32 *end = p + pBinding->bindingKey * 2;
    while (p != end)
    {
        f32 y = p[1] + pDelta[1];
        p[0] = p[0] + pDelta[0];
        p[1] = y;
        p += 2;
    }
    return fldSelectRectCalcBounds(&pBinding->bounds, (gameRainTexture_t *)&pBinding->pVertex);
}

#else
#ifdef NON_MATCHING
// 49/61 words differ
f32 *fldSelectRectMove(fldScrKeyBinding *pBinding, f32 *pDelta)
{
    gameRainTextureValue *pVertex = (gameRainTextureValue *)pBinding->pVertex;
    s64 count = pBinding->bindingKey;
    if (count != 0)
    {
        gameRainTextureValue *pEnd = pVertex + count;
        do
        {
            gameRainTextureValue moved;
            moved.x = pVertex->x + pDelta[0];
            moved.value = pVertex->value + pDelta[1];
            *pVertex = moved;
            pVertex++;
        } while (pVertex != pEnd);
    }
    return fldSelectRectCalcBounds(&pBinding->bounds, (gameRainTexture_t *)&pBinding->pVertex);
}

#else
INCLUDE_ASM(fldSelectRectMove);
#endif

#endif
