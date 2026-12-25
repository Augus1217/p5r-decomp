#include "include_asm.h"
#include "app/unknown/fldSwitchBindingArea.h"
#include "app/kernel/fldInput.h"
#include "app/kernel/fldInput_2.h"
#include "lib/nn/gfx/detail.h"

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
f32 *fldSelectRectCopyVertices(fldSelectRect *a0, s64 *a1)
{
    void **pBuf = &a0->pVertexBuf;
    if (pBuf == (void **)a1)
    {
        return fldSelectRectCalcBounds(&a0->bounds, (gameRainTexture_t *)pBuf);
    }
    u64 count = a1[1];
    if ((u64)(a0->refCount & 0x7FFFFFFF) < count)
    {
        u64 doubled = (a0->refCount & 0x7FFFFFFF) * 2;
        u64 newCapacity = doubled > count ? doubled : count;
        void *newBuf;
        a0->vertexNum = 0;
        if (newCapacity)
        {
            newBuf = ((void *(*)(fldSelectRectAllocator *, u64, u64))a0->pAllocator->pFirstNode->pPrev)(a0->pAllocator, newCapacity * 8, 4);
        }
        else
        {
            newBuf = nullptr;
        }
        if (*pBuf)
        {
            j_memcpy_got(newBuf, *pBuf, a0->vertexNum * 8);
            if ((a0->refCount & 0x80000000) == 0)
            {
                ((void (*)(fldSelectRectAllocator *, void *))a0->pAllocator->pFirstNode->pNext)(a0->pAllocator, a0->pVertexBuf);
            }
        }
        a0->pVertexBuf = newBuf;
        a0->refCount = newCapacity;
    }
    u64 used = a0->vertexNum;
    u64 rest = count - used;
    void *dst = *pBuf;
    const void *src = *(void **)a1;
    u64 len = count * 8;
    if (count > used)
    {
        j_memcpy_got(dst, src, used * 8);
        dst = (u8 *)*pBuf + used * 8;
        src = (u8 *)*(void **)a1 + used * 8;
        len = rest * 8;
    }
    j_memcpy_got(dst, src, len);
    a0->vertexNum = count;
    return fldSelectRectCalcBounds(&a0->bounds, (gameRainTexture_t *)pBuf);
}
#else
INCLUDE_ASM(fldSelectRectCopyVertices);
#endif

INCLUDE_ASM(fldSelectRectGetVertexX);
INCLUDE_ASM(fldRainDirVecListGetMeanX);
#ifdef NON_MATCHING
// 45/47 words differ
f32 *fldSelectRectMove(fldScrKeyBinding *a0, f32 *a1)
{
    f32 *p = (f32 *)a0->pVertex;
    f32 *end = p + a0->bindingKey * 2;
    while (p != end)
    {
        f32 y = p[1] + a1[1];
        p[0] = p[0] + a1[0];
        p[1] = y;
        p += 2;
    }
    return fldSelectRectCalcBounds(&a0->bounds, (gameRainTexture_t *)&a0->pVertex);
}
#else
INCLUDE_ASM(fldSelectRectMove);
#endif
