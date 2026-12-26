#include "include_asm.h"
#include "app/camp/cmpStub.h"
#include "app/camp/cmpDraw.h"
#include "app/graphics/polygon/polygon.h"
#include "app/system/shared/shdPrimitive.h"

void cmpStubVoidA()
{
}

void cmpStubVoidB()
{
}

void cmpStubVoidC()
{
}

void cmpStubVoidD()
{
}

s32 cmpIsFlagSet()
{
    return 0;
}

s32 cmpGetMenuChangeState()
{
    return 0;
}

s32 cmpStubZeroA()
{
    return 0;
}

s32 cmpStubZeroB()
{
    return 0;
}

INCLUDE_ASM(cmpDataCreate);
INCLUDE_ASM(cmpBufferPoolGetPrimHandle);
void cmpPrimDataDrawScaled(polygonRectColor *pRects, u32 a1, u32 alpha, f32 x, f32 y, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10)
{
    f32 sx = shdScreenScaleApply(x);
    f32 sy = shdScreenScaleApplyY(y);
    u32 prio = shdPrimCurrentRenderPrio();
    plgPrimDataDrawInternal(pRects, a1, alpha, prio, sx, sy, a5, a6, a7, a8, a9, a10);
}


void cmpPrimDataDrawPooled(u32 a0, u32 alpha, f32 x, f32 y, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9)
{
    polygonRectColor *pEntries = (polygonRectColor *)cmpBufferPool->pEntries;
    if (pEntries)
    {
        f32 sx = shdScreenScaleApply(x);
        f32 sy = shdScreenScaleApplyY(y);
        u32 prio = shdPrimCurrentRenderPrio();
        plgPrimDataDrawInternal(pEntries, a0, alpha, prio, sx, sy, a4, a5, a6, a7, a8, a9);
    }
}


#ifdef NON_MATCHING
// 18/28 words differ
void cmpPrimAcquire(void)
{
    cmpBufferPool_t *pPool = cmpBufferPool;
    s32 count = pPool->refCount;
    if (count <= 0)
    {
        for (s64 i = 0; i != 95; ++i)
        {
            plgPrim_t *pPrim = plgPrimCreate((plgHandle_t *)pPool->pEntries, (u32)i);
            pPool = cmpBufferPool;
            pPool->prims[i] = (s64)pPrim;
        }
        count = 0;
        pPool->refCount = 0;
    }
    pPool->refCount = count + 1;
}

#else
void cmpPrimAcquire(void)
{
    cmpBufferPool_t *pPool = cmpBufferPool;
    s32 count = pPool->refCount;

    if (count <= 0)
    {
        for (s32 i = 0; i < 95; i++)
        {
            plgPrim_t *pPrim = plgPrimCreate((plgHandle_t *)pPool->pEntries, i);

            pPool = cmpBufferPool;
            pPool->prims[i] = (s64)pPrim;
        }
        count = 0;
        pPool->refCount = 0;
    }
    pPool->refCount = count + 1;
}

#endif

INCLUDE_ASM(cmpBufferPoolRelease);
INCLUDE_ASM(cmpBufferPoolGetPrim);
INCLUDE_ASM(j_cmpSpriteScreenX);
