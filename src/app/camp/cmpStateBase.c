#include "include_asm.h"
#include "lib/nn/gfx/detail.h"
#include "app/camp/cmpStateBase.h"
#include "target/core/src/gfd.h"

void cmpStateBaseSet(_cmpStateBase_t *pWork, s32 state, s32 frame)
{
    s32 prev = pWork->state;
    if (prev != state) {
        pWork->timer = 0.0f;
        pWork->maxTime = frame;
        pWork->state = state;
        pWork->kepState = prev;
    }
}

void cmpStateBaseReset(_cmpStateBase_t *pWork, s32 state, s32 frame)
{
    s32 prev = pWork->state;
    pWork->timer = 0.0f;
    pWork->maxTime = frame;
    pWork->state = state;
    pWork->kepState = prev;
}

#ifdef NON_MATCHING
// 4/29 words differ
s32 cmpStateBaseUpdateRate(cmpStateBaseWork *pWork, f32 rate)
{
    if (pWork->timer >= (f32)*(s32 *)&pWork->duration) {
        return 1;
    }
    f32 delta = gfdGetDeltaTime();
    pWork->timer = pWork->timer + (delta / 0.033333335f) * rate;
    return 0;
}

#else
#ifdef NON_MATCHING
// 1/29 words differ
s32 cmpStateBaseUpdateRate(cmpStateBaseWork *pWork, f32 rate)
{
    f32 timer = pWork->timer;
    if (timer >= (f32)*(s32 *)&pWork->duration)
    {
        return 1;
    }
    f32 step = gfdGetDeltaTime() / 0.033333335f;
    pWork->timer = pWork->timer + step * rate;
    return 0;
}

#else
#ifdef NON_MATCHING
// 1/32 words differ
s32 cmpStateBaseUpdateRate(cmpStateBaseWork *pWork, f32 rate)
{
    if (pWork->timer >= (f32)*(s32 *)&pWork->duration) {
        return 1;
    }
    f32 step = gfdGetDeltaTime() / 0.033333335f;
    pWork->timer = pWork->timer + step * rate;
    return 0;
}

#else
INCLUDE_ASM(cmpStateBaseUpdateRate);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 41/47 words differ
f32 cmpStateBaseCalcRate(cmpStateBaseWork *pWork, s32 mode, f32 start, f32 end)
{
    f32 duration = (f32)*(s32 *)&pWork->duration;
    f32 timer = pWork->timer;
    if (!(timer < end && timer < duration)) {
        return 1.0f;
    }
    if (timer < start) {
        return 0.0f;
    }
    f32 rate = (timer - start) / (end - start);
    if (mode == 3) {
        return (1.0f - j_cosf_got(rate * 3.1416f)) * 0.5f;
    }
    if (mode == 2) {
        return rate * rate;
    }
    if (mode == 1) {
        return 1.0f - (1.0f - rate) * (1.0f - rate);
    }
    return rate;
}

#else
#ifdef NON_MATCHING
// 30/45 words differ
f32 cmpStateBaseCalcRate(cmpStateBaseWork *pWork, s32 mode, f32 start, f32 end)
{
    f32 timer = pWork->timer;
    if (pWork->timer >= end || timer >= (f32)*(s32 *)&pWork->duration)
    {
        return 1.0f;
    }
    if (timer < start)
    {
        return 0.0f;
    }
    f32 rate = (timer - start) / (end - start);
    switch (mode)
    {
    case 3:
        return (1.0f - j_cosf_got(rate * 3.14159274f)) * 0.5f;
    case 2:
        return rate * rate;
    case 1:
        return 1.0f - (1.0f - rate) * (1.0f - rate);
    }
    return rate;
}

#else
#ifdef NON_MATCHING
// 30/45 words differ
f32 cmpStateBaseCalcRate(cmpStateBaseWork *pWork, s32 mode, f32 start, f32 end)
{
    f32 duration = (f32)*(s32 *)&pWork->duration;
    f32 timer = pWork->timer;
    f32 rate;
    if (timer < end && timer < duration)
    {
        if (timer < start)
        {
            return 0.0f;
        }
        rate = (timer - start) / (end - start);
        if (mode == 3)
        {
            return (1.0f - j_cosf_got(rate * 3.14159274f)) * 0.5f;
        }
        if (mode == 2)
        {
            return rate * rate;
        }
        if (mode == 1)
        {
            return 1.0f - (1.0f - rate) * (1.0f - rate);
        }
        return rate;
    }
    return 1.0f;
}
#else
INCLUDE_ASM(cmpStateBaseCalcRate);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 8/9 words differ
void cmpSystemMenuInit(cmpSystemMenuObject *pObj, cmpSystemMenuAllocator *pAllocator)
{
    pObj->pRoot = 0;
    pObj->pParent = 0;
    pObj->pFocus = 0;
    pObj->pFirst = 0;
    pObj->pLast = 0;
    pObj->vtbl = (void **)&(*cmpSystemMenuObjectVtbl)[2];
    pObj->pNext = 0;
    pObj->pPrev = 0;
    pObj->pChild = 0;
    pObj->pSibling = 0;
    pObj->pAllocator = pAllocator;
}

#else
#ifdef NON_MATCHING
// 8/10 words differ
void cmpSystemMenuInit(cmpSystemMenuObject *pObj, cmpSystemMenuAllocator *pAllocator)
{
    pObj->pRoot = 0;
    pObj->pParent = 0;
    s64 *vtbl = &(*cmpSystemMenuObjectVtbl)[2];
    pObj->pFocus = 0;
    pObj->pFirst = 0;
    pObj->pLast = 0;
    pObj->pNext = 0;
    pObj->pPrev = 0;
    pObj->pChild = 0;
    pObj->pSibling = 0;
    pObj->vtbl = (void **)vtbl;
    pObj->pAllocator = pAllocator;
}

#else
#ifdef NON_MATCHING
// 10/10 words differ
void cmpSystemMenuInit(cmpSystemMenuObject *pObj, cmpSystemMenuAllocator *pAllocator)
{
    pObj->pRoot = 0;
    pObj->pParent = 0;
    s64 *vtbl = &(*cmpSystemMenuObjectVtbl)[2];
    pObj->pFocus = 0;
    pObj->pFirst = 0;
    pObj->pLast = 0;
    pObj->pNext = 0;
    pObj->pPrev = 0;
    pObj->pChild = 0;
    pObj->pSibling = 0;
    pObj->vtbl = (void **)vtbl;
    pObj->pAllocator = pAllocator;
}

#else
INCLUDE_ASM(cmpSystemMenuInit);
#endif

#endif

#endif

INCLUDE_ASM(cmpObjectGroupRelease);
u32 *cmpObjectGroupDelete(void *a1)
{
    u32 *result = (u32 *)cmpObjectGroupRelease((cmpSystemMenuObject *)a1);
    if (a1 != NULL)
    {
        cmpSystemMenuObject *pObj = (cmpSystemMenuObject *)a1;
        return ((u32 *(*)(cmpSystemMenuAllocator *, void *))pObj->pAllocator->pSlot->callback)(pObj->pAllocator, a1);
    }
    return result;
}
