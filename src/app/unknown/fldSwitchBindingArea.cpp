#include "include_asm.h"
#include "app/unknown/fldSwitchBindingArea.h"
#include "app/kernel/fldInput.h"
#include "app/kernel/fldInput_2.h"
#include "lib/nn/gfx/detail.h"
#include "app/field/fldMisc.h"

INCLUDE_ASM(_ZN20fldSwitchBindingAreaD0Ev);
#ifdef NON_MATCHING
// 59/212 words differ
f32 *fldSelectRectSetVertices(void *a0, fldKeyhelpSlotRef *pPoints, s32 count)
{
    fldSelectRect *pRect = (fldSelectRect *)a0;
    fldVec2 **pBuf = &pRect->pVertexBuf;
    pRect->vertexNum = 0;
    u64 capacity = pRect->capacity & 0x7FFFFFFF;
    if (capacity < (u64)count)
    {
        u64 doubled = capacity * 2;
        u64 newCapacity = doubled > (u64)count ? doubled : (u64)count;
        fldVec2 *pNewBuf;
        if (newCapacity)
        {
            pNewBuf = ((fldVec2 *(*)(fldSelectRectAllocator *, u64, u64))pRect->pAllocator->pFirstNode->pPrev)(pRect->pAllocator, newCapacity * 8, 4);
        }
        else
        {
            pNewBuf = nullptr;
        }
        if (*pBuf)
        {
            j_memcpy_got(pNewBuf, *pBuf, pRect->vertexNum * 8);
            if ((pRect->capacity & 0x80000000) == 0)
            {
                ((void (*)(fldSelectRectAllocator *, void *))pRect->pAllocator->pFirstNode->pNext)(pRect->pAllocator, pRect->pVertexBuf);
            }
        }
        pRect->pVertexBuf = pNewBuf;
        pRect->capacity = newCapacity;
    }
    for (s32 i = 0; i < count; i++)
    {
        fldKeyhelpSlotRef item = pPoints[i];
        u64 used = pRect->vertexNum;
        if (used == (u64)(pRect->capacity & 0x7FFFFFFF))
        {
            u64 doubled = used * 2;
            u64 newCapacity = doubled > used + 1 ? doubled : used + 1;
            fldVec2 *pNewBuf;
            if (newCapacity)
            {
                pNewBuf = ((fldVec2 *(*)(fldSelectRectAllocator *, u64, u64))pRect->pAllocator->pFirstNode->pPrev)(pRect->pAllocator, newCapacity * 8, 4);
            }
            else
            {
                pNewBuf = nullptr;
            }
            if (*pBuf)
            {
                j_memcpy_got(pNewBuf, *pBuf, pRect->vertexNum * 8);
                if ((pRect->capacity & 0x80000000) == 0)
                {
                    ((void (*)(fldSelectRectAllocator *, void *))pRect->pAllocator->pFirstNode->pNext)(pRect->pAllocator, pRect->pVertexBuf);
                }
            }
            pRect->pVertexBuf = pNewBuf;
            pRect->capacity = newCapacity;
        }
        *(fldKeyhelpSlotRef *)&pRect->pVertexBuf[pRect->vertexNum] = item;
        pRect->vertexNum++;
    }
    return fldSelectRectCalcBounds(&pRect->bounds, (gameRainTexture_t *)pBuf);
}
#else
INCLUDE_ASM(fldSelectRectSetVertices);
#endif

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
INCLUDE_ASM(fldSelectRectMove);
#endif
