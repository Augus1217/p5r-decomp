#include "include_asm.h"
#include "app/camp/cmpMiscMenu.h"
#include "app/camp/cmpDrawMenu.h"
#include "app/camp/cmpPersona.h"
#include "app/camp/cmpDraw.h"
#include "target/core/src/math/gfdMath.h"
#include "app/camp/cmpSet.h"

#ifdef NON_MATCHING
// 6/11 words differ
void cmpMiscGetRetained(cmpDrawMenu *pMenu, cmpDrawLbrbSwitch **ppOut)
{
    cmpDrawLbrbSwitch *pLbrbSwitch = pMenu->pLbrbSwitch;

    *ppOut = pLbrbSwitch;
    if (pLbrbSwitch && pLbrbSwitch->enabled)
    {
        __atomic_fetch_add(&pLbrbSwitch->refCount, 1, __ATOMIC_SEQ_CST);
    }
}

#else
#ifdef NON_MATCHING
// 6/11 words differ
void cmpMiscGetRetained(cmpDrawMenu *pMenu, cmpDrawLbrbSwitch **ppOut)
{
    cmpDrawLbrbSwitch *pLbrbSwitch = pMenu->pLbrbSwitch;

    *ppOut = pLbrbSwitch;
    if (pLbrbSwitch && pLbrbSwitch->enabled) {
        __atomic_fetch_add(&pLbrbSwitch->refCount, 1, __ATOMIC_SEQ_CST);
    }
}
#else
INCLUDE_ASM(cmpMiscGetRetained);
#endif

#endif

INCLUDE_ASM(cmpMiscReleaseRefs);
void cmpScrollBoxSyncPrev(cmpScrollBoxState *pState)
{
    f32 rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    if (rate >= 1.0f) {
        rate = 0.99999f;
    } else {
        rate = rate + 0.0f;
    }
    pState->cornerAX = cmpDrawCalcBlend(-307.0f, -332.0f, rate);
    pState->cornerAY = cmpDrawCalcBlend(-59.0f, -69.0f, rate);
    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    if (rate >= 1.0f) {
        rate = 0.99999f;
    } else {
        rate = rate + 0.0f;
    }
    pState->cornerBX = cmpDrawCalcBlend(304.0f, 272.0f, rate);
    pState->cornerBY = cmpDrawCalcBlend(-127.0f, -132.0f, rate);
    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    if (rate >= 1.0f) {
        rate = 0.99999f;
    } else {
        rate = rate + 0.0f;
    }
    pState->cornerCX = cmpDrawCalcBlend(-260.0f, -290.0f, rate);
    pState->cornerCY = cmpDrawCalcBlend(95.0f, 79.0f, rate);
    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    if (rate >= 1.0f) {
        rate = 0.99999f;
    } else {
        rate = rate + 0.0f;
    }
    pState->cornerDX = cmpDrawCalcBlend(343.0f, 361.0f, rate);
    pState->cornerDY = cmpDrawCalcBlend(56.0f, 64.0f, rate);

    f32 rand = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    f32 ofs;
    if (rand >= 1.0f) {
        ofs = -24.99977f;
    } else {
        ofs = -(rand * 23.0f + 2.0f);
    }
    pState->scrollPos = pState->cornerAX + ofs;
    pState->scrollX = pState->cornerAY + ofs;

    rand = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    if (rand >= 1.0f) {
        ofs = 24.99977f;
    } else {
        ofs = rand * 23.0f + 2.0f;
    }
    pState->scrollY = pState->cornerBX + ofs;
    pState->scrollW = pState->cornerBY - ofs;

    rand = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    if (rand >= 1.0f) {
        ofs = 24.99977f;
    } else {
        ofs = rand * 23.0f + 2.0f;
    }
    pState->scrollH = pState->cornerCX - ofs;
    pState->thumbX = pState->cornerCY + ofs;

    rand = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    if (rand >= 1.0f) {
        ofs = 24.99977f;
    } else {
        ofs = rand * 23.0f + 2.0f;
    }
    pState->thumbY = pState->cornerDX + ofs;
    pState->thumbW = pState->cornerDY + ofs;
}


INCLUDE_ASM(cmpCommuMenuInit);
INCLUDE_ASM(cmpCardTaskStart);
INCLUDE_ASM(cmpListEffectInit);
INCLUDE_ASM(cmpCommuMenuSetState);
INCLUDE_ASM(cmpQuakeUpdate);
#ifdef NON_MATCHING
// 9/12 words differ
s32 cmpMiscTryAcquireFlag(cmpCalendarFlagWork *pWork)
{
    switch (pWork->flags) {
    case 0:
        pWork->flags = 1;
        return 1;
    case 1:
        return 1;
    default:
        return 0;
    }
}

#else
#ifdef NON_MATCHING
// 9/12 words differ
s32 cmpMiscTryAcquireFlag(cmpCalendarFlagWork *pWork)
{
    s32 flags = pWork->flags;

    if (flags == 1)
    {
        return 1;
    }
    if (flags)
    {
        return 0;
    }
    pWork->flags = 1;
    return 1;
}

#else
#ifdef NON_MATCHING
// 9/12 words differ
s32 cmpMiscTryAcquireFlag(cmpCalendarFlagWork *pWork)
{
    switch (pWork->flags)
    {
    case 1:
        return 1;
    case 0:
        pWork->flags = 1;
        return 1;
    default:
        return 0;
    }
}

#else
#ifdef NON_MATCHING
// 7/12 words differ
s32 cmpMiscTryAcquireFlag(cmpCalendarFlagWork *pWork)
{
    if (pWork->flags == 1)
    {
        return 1;
    }
    else if (pWork->flags == 0)
    {
        pWork->flags = 1;
        return 1;
    }
    return 0;
}

#else
s32 cmpMiscTryAcquireFlag(cmpCalendarFlagWork *pWork)
{
    if (pWork->flags != 1)
    {
        if (pWork->flags != 0)
        {
            return 0;
        }
        return pWork->flags = 1;
    }
    return 1;
}

#endif

#endif

#endif

#endif

INCLUDE_ASM(cmpSkillMenuUpdate);
bool cmpPersonaMouseWorkDrawList(cmpRootPage *pPage)
{
    if (pPage->pageState == 9) {
        return true;
    }
    cmpMenuListDraw((cmpMenuListWork *)pPage);
    return false;
}

INCLUDE_ASM(cmpMenuListDraw);
INCLUDE_ASM(cmpPersonaListDraw);
s32 cmpMiscSetSlotValue(cmpPersonaMouseInput *pInput, s32 slot, s32 value)
{
    s32 cur = pInput->slot[slot];

    if (cur == value)
    {
        return 0;
    }
    pInput->prevSlot[slot] = cur;
    pInput->slot[slot] = value;
    return 1;
}

#ifdef NON_MATCHING
// 17/203 words differ
f64 cmpMiscRandomizeSlots(cmpCommuMenuWork *pWork, s64 a2, s64 a3, s64 rangeMin, s64 rangeMax)
{
    s32 lo = (s32)rangeMin;
    u32 hi = (u32)rangeMax;
    f32 range = (f32)(hi - lo);
    f32 rate;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    if (rate >= 1.0f) {
        rate = 0.99999f;
    }
    cmpCommuListInput(pWork, 0, 0xFFFF, a2, (u32)a3, (u32)(rate * range) + lo);

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    if (rate >= 1.0f) {
        rate = 0.99999f;
    }
    cmpCommuListInput(pWork, 1, 0xFFFF, a2, (u32)a3, (u32)(rate * range) + lo);

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    if (rate >= 1.0f) {
        rate = 0.99999f;
    }
    cmpCommuListInput(pWork, 2, 0xFFFF, a2, (u32)a3, (u32)(rate * range) + lo);

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    if (rate >= 1.0f) {
        rate = 0.99999f;
    }
    cmpCommuListInput(pWork, 3, 0xFFFF, a2, (u32)a3, (u32)(rate * range) + lo);

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    if (rate >= 1.0f) {
        rate = 0.99999f;
    }
    cmpCommuListInput(pWork, 4, 0xFFFF, a2, (u32)a3, (u32)(rate * range) + lo);

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    if (rate >= 1.0f) {
        rate = 0.99999f;
    }
    cmpCommuListInput(pWork, 5, 0xFFFF, a2, (u32)a3, (u32)(rate * range) + lo);

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    if (rate >= 1.0f) {
        rate = 0.99999f;
    }
    cmpCommuListInput(pWork, 6, 0xFFFF, a2, (u32)a3, (u32)(rate * range) + lo);

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    if (rate >= 1.0f) {
        rate = 0.99999f;
    }
    cmpCommuListInput(pWork, 7, 0xFFFF, a2, (u32)a3, (u32)(rate * range) + lo);

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    if (rate >= 1.0f) {
        rate = 0.99999f;
    }
    cmpCommuListInput(pWork, 8, 0xFFFF, a2, (u32)a3, (u32)(rate * range) + lo);

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    if (rate >= 1.0f) {
        rate = 0.99999f;
    }
    cmpCommuListInput(pWork, 9, 0xFFFF, a2, (u32)a3, (u32)(rate * range) + lo);

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    if (rate >= 1.0f) {
        rate = 0.99999f;
    }
    cmpCommuListInput(pWork, 10, 0xFFFF, a2, (u32)a3, (u32)(rate * range) + lo);

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    if (rate >= 1.0f) {
        rate = 0.99999f;
    }
    cmpCommuListInput(pWork, 11, 0xFFFF, a2, (u32)a3, (u32)(rate * range) + lo);
}

#else
INCLUDE_ASM(cmpMiscRandomizeSlots);
#endif

INCLUDE_ASM(cmpMiscResetState);
