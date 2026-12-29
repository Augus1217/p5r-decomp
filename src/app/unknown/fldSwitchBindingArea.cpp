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
    fldVec2 **pBuf = &pRect->pVertexBuf;
    if (pBuf == (fldVec2 **)pSrc)
    {
        return fldSelectRectCalcBounds(&pRect->bounds, (gameRainTexture_t *)pBuf);
    }
    u64 count = pSrc[1];
    if ((u64)(pRect->capacity & 0x7FFFFFFF) < count)
    {
        u64 doubled = (pRect->capacity & 0x7FFFFFFF) * 2;
        u64 newCapacity = doubled > count ? doubled : count;
        fldVec2 *newBuf;
        pRect->vertexNum = 0;
        if (newCapacity)
        {
            newBuf = ((fldVec2 *(*)(fldSelectRectAllocator *, u64, u64))pRect->pAllocator->pFirstNode->pPrev)(pRect->pAllocator, newCapacity * 8, 4);
        }
        else
        {
            newBuf = nullptr;
        }
        if (*pBuf)
        {
            j_memcpy_got(newBuf, *pBuf, pRect->vertexNum * 8);
            if ((pRect->capacity & 0x80000000) == 0)
            {
                ((void (*)(fldSelectRectAllocator *, void *))pRect->pAllocator->pFirstNode->pNext)(pRect->pAllocator, pRect->pVertexBuf);
            }
        }
        pRect->pVertexBuf = newBuf;
        pRect->capacity = newCapacity;
    }
    u64 used = pRect->vertexNum;
    u64 rest = count - used;
    fldVec2 *dst = *pBuf;
    const fldVec2 *src = *(fldVec2 **)pSrc;
    u64 len = count * 8;
    if (count > used)
    {
        j_memcpy_got(dst, src, used * 8);
        dst = *pBuf + used;
        src = *(fldVec2 **)pSrc + used;
        len = rest * 8;
    }
    j_memcpy_got(dst, src, len);
    pRect->vertexNum = count;
    return fldSelectRectCalcBounds(&pRect->bounds, (gameRainTexture_t *)pBuf);
}

#else
f32 *fldSelectRectCopyVertices(fldSelectRect *pRect, s64 *pSrc)
{
    fldVec2 **pBuf = &pRect->pVertexBuf;
    if (pBuf == (fldVec2 **)pSrc)
    {
        return fldSelectRectCalcBounds(&pRect->bounds, (gameRainTexture_t *)pBuf);
    }
    u64 capacity = pRect->capacity & 0x7FFFFFFF;
    u64 count = pSrc[1];
    if (capacity < count)
    {
        u64 doubled = capacity * 2;
        u64 newCapacity = doubled > count ? doubled : count;
        fldVec2 *newBuf;
        pRect->vertexNum = 0;
        if (newCapacity)
        {
            newBuf = ((fldVec2 *(*)(fldSelectRectAllocator *, u64, u64))pRect->pAllocator->pFirstNode->pPrev)(pRect->pAllocator, newCapacity * 8, 4);
        }
        else
        {
            newBuf = nullptr;
        }
        if (*pBuf)
        {
            j_memcpy_got(newBuf, *pBuf, pRect->vertexNum * 8);
            if ((pRect->capacity & 0x80000000) == 0)
            {
                fldVec2 *pOldBuf = pRect->pVertexBuf;
                fldSelectRectAllocator *pAllocator = pRect->pAllocator;
                ((void (*)(fldSelectRectAllocator *, void *))pAllocator->pFirstNode->pNext)(pAllocator, pOldBuf);
            }
        }
        pRect->pVertexBuf = newBuf;
        pRect->capacity = newCapacity;
    }
    u64 used = pRect->vertexNum;
    fldVec2 **ppSrc = (fldVec2 **)pSrc;
    if (count > used)
    {
        u64 rest = count - used;
        j_memcpy_got(*pBuf, *ppSrc, used * 8);
        j_memcpy_got(*pBuf + used, *ppSrc + used, rest * 8);
    }
    else
    {
        j_memcpy_got(*pBuf, *ppSrc, count * 8);
    }
    pRect->vertexNum = count;
    return fldSelectRectCalcBounds(&pRect->bounds, (gameRainTexture_t *)pBuf);
}

#endif

fldVec2 fldSelectRectGetVertexX(fldSelectRect *pRect, s32 index)
{
    return pRect->pVertexBuf[index];
}

fldVec2 fldSelectRectGetMeanX(fldSelectRect *pRect)
{
    u64 count = pRect->vertexNum;
    f32 sumX = 0.0f;
    f32 sumY = 0.0f;
    fldVec2 *pEnd = pRect->pVertexBuf + count;
    for (fldVec2 *p = pRect->pVertexBuf; p != pEnd; p++)
    {
        sumX += p->x;
        sumY += p->y;
    }
    f32 inv = 1.0f / (f32)count;
    fldVec2 mean;
    mean.x = inv * sumX;
    mean.y = inv * sumY;
    return mean;
}

#ifdef NON_MATCHING
// 45/47 words differ
f32 *fldSelectRectMove(fldSelectRect *pRect, f32 *pDelta)
{
    fldVec2 *p = pRect->pVertexBuf;
    fldVec2 *end = p + pRect->vertexNum;
    while (p != end)
    {
        f32 y = p->y + pDelta[1];
        p->x = p->x + pDelta[0];
        p->y = y;
        p++;
    }
    return fldSelectRectCalcBounds(&pRect->bounds, (gameRainTexture_t *)&pRect->pVertexBuf);
}

#else
#ifdef NON_MATCHING
// 49/61 words differ
f32 *fldSelectRectMove(fldSelectRect *pRect, f32 *pDelta)
{
    fldVec2 *pVertex = pRect->pVertexBuf;
    u64 count = pRect->vertexNum;
    if (count != 0)
    {
        fldVec2 *pEnd = pVertex + count;
        do
        {
            fldVec2 moved;
            moved.x = pVertex->x + pDelta[0];
            moved.y = pVertex->y + pDelta[1];
            *pVertex = moved;
            pVertex++;
        } while (pVertex != pEnd);
    }
    return fldSelectRectCalcBounds(&pRect->bounds, (gameRainTexture_t *)&pRect->pVertexBuf);
}

#else
#ifdef NON_MATCHING
// 51/61 words differ
f32 *fldSelectRectMove(fldSelectRect *pRect, f32 *pDelta)
{
    fldVec2 *pVertex = pRect->pVertexBuf;
    fldVec2 *pEnd = pVertex + pRect->vertexNum;
    fldVec2 *pOffset = (fldVec2 *)pDelta;
    for (; pVertex != pEnd; ++pVertex)
    {
        pVertex->x = pVertex->x + pOffset->x;
        pVertex->y = pVertex->y + pOffset->y;
    }
    return fldSelectRectCalcBounds(&pRect->bounds, (gameRainTexture_t *)&pRect->pVertexBuf);
}
#else
INCLUDE_ASM(fldSelectRectMove);
#endif

#endif

#endif
