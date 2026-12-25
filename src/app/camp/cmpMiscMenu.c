#include "include_asm.h"
#include "app/camp/cmpMiscMenu.h"
#include "app/camp/cmpDrawMenu.h"
#include "app/camp/cmpPersona.h"
#include "app/camp/cmpDraw.h"
#include "target/core/src/math/gfdMath.h"

INCLUDE_ASM(cmpMiscGetRetained);
INCLUDE_ASM(cmpMiscReleaseRefs);
#ifdef NON_MATCHING
// 50/164 words differ
void cmpScrollBoxSyncPrev(cmpScrollBoxState *a0)
{
    f32 rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    if (rate >= 1.0f) {
        rate = 0.99999f;
    } else {
        rate = rate + 0.0f;
    }
    a0->cornerAX = cmpDrawCalcBlend(-307.0f, -332.0f, rate);
    a0->cornerAY = cmpDrawCalcBlend(-59.0f, -69.0f, rate);
    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    if (rate >= 1.0f) {
        rate = 0.99999f;
    } else {
        rate = rate + 0.0f;
    }
    a0->cornerBX = cmpDrawCalcBlend(304.0f, 272.0f, rate);
    a0->cornerBY = cmpDrawCalcBlend(-127.0f, -132.0f, rate);
    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    if (rate >= 1.0f) {
        rate = 0.99999f;
    } else {
        rate = rate + 0.0f;
    }
    a0->cornerCX = cmpDrawCalcBlend(-260.0f, -290.0f, rate);
    a0->cornerCY = cmpDrawCalcBlend(95.0f, 79.0f, rate);
    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    if (rate >= 1.0f) {
        rate = 0.99999f;
    } else {
        rate = rate + 0.0f;
    }
    a0->cornerDX = cmpDrawCalcBlend(343.0f, 361.0f, rate);
    a0->cornerDY = cmpDrawCalcBlend(56.0f, 64.0f, rate);

    f32 rand = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    f32 ofs;
    if (rand >= 1.0f) {
        ofs = -24.99977f;
    } else {
        ofs = -(rand * 23.0f + 2.0f);
    }
    a0->scrollPos = a0->cornerAX + ofs;
    a0->scrollX = a0->cornerAY + ofs;

    rand = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    if (rand >= 1.0f) {
        ofs = 24.99977f;
    } else {
        ofs = rand * 23.0f + 2.0f;
    }
    a0->scrollY = a0->cornerBX + ofs;
    a0->scrollW = a0->cornerBY - ofs;

    rand = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    if (rand >= 1.0f) {
        ofs = 24.99977f;
    } else {
        ofs = rand * 23.0f + 2.0f;
    }
    a0->scrollH = a0->cornerCX - ofs;
    a0->thumbX = a0->cornerCY + ofs;

    rand = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    if (rand >= 1.0f) {
        ofs = 24.99977f;
    } else {
        ofs = rand * 23.0f + 2.0f;
    }
    a0->thumbY = a0->cornerDX + ofs;
    a0->thumbW = a0->cornerDY + ofs;
}

#else
INCLUDE_ASM(cmpScrollBoxSyncPrev);
#endif

INCLUDE_ASM(cmpCommuMenuInit);
INCLUDE_ASM(cmpCardTaskStart);
INCLUDE_ASM(cmpListEffectInit);
INCLUDE_ASM(cmpCommuMenuSetState);
INCLUDE_ASM(cmpQuakeUpdate);
INCLUDE_ASM(cmpMiscTryAcquireFlag);
INCLUDE_ASM(cmpSkillMenuUpdate);
INCLUDE_ASM(cmpPersonaMouseWorkDrawList);
INCLUDE_ASM(cmpMenuListDraw);
INCLUDE_ASM(cmpPersonaListDraw);
INCLUDE_ASM(cmpMiscSetSlotValue);
#ifdef NON_MATCHING
// 17/203 words differ
f64 cmpMiscRandomizeSlots(cmpCommuMenuWork *a1, s64 a2, s64 a3, s64 a4, s64 a5)
{
    s32 lo = (s32)a4;
    u32 hi = (u32)a5;
    f32 range = (f32)(hi - lo);
    f32 rate;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    if (rate >= 1.0f) {
        rate = 0.99999f;
    }
    cmpCommuListInput(a1, 0, 0xFFFF, a2, (u32)a3, (u32)(rate * range) + lo);

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    if (rate >= 1.0f) {
        rate = 0.99999f;
    }
    cmpCommuListInput(a1, 1, 0xFFFF, a2, (u32)a3, (u32)(rate * range) + lo);

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    if (rate >= 1.0f) {
        rate = 0.99999f;
    }
    cmpCommuListInput(a1, 2, 0xFFFF, a2, (u32)a3, (u32)(rate * range) + lo);

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    if (rate >= 1.0f) {
        rate = 0.99999f;
    }
    cmpCommuListInput(a1, 3, 0xFFFF, a2, (u32)a3, (u32)(rate * range) + lo);

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    if (rate >= 1.0f) {
        rate = 0.99999f;
    }
    cmpCommuListInput(a1, 4, 0xFFFF, a2, (u32)a3, (u32)(rate * range) + lo);

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    if (rate >= 1.0f) {
        rate = 0.99999f;
    }
    cmpCommuListInput(a1, 5, 0xFFFF, a2, (u32)a3, (u32)(rate * range) + lo);

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    if (rate >= 1.0f) {
        rate = 0.99999f;
    }
    cmpCommuListInput(a1, 6, 0xFFFF, a2, (u32)a3, (u32)(rate * range) + lo);

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    if (rate >= 1.0f) {
        rate = 0.99999f;
    }
    cmpCommuListInput(a1, 7, 0xFFFF, a2, (u32)a3, (u32)(rate * range) + lo);

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    if (rate >= 1.0f) {
        rate = 0.99999f;
    }
    cmpCommuListInput(a1, 8, 0xFFFF, a2, (u32)a3, (u32)(rate * range) + lo);

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    if (rate >= 1.0f) {
        rate = 0.99999f;
    }
    cmpCommuListInput(a1, 9, 0xFFFF, a2, (u32)a3, (u32)(rate * range) + lo);

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    if (rate >= 1.0f) {
        rate = 0.99999f;
    }
    cmpCommuListInput(a1, 10, 0xFFFF, a2, (u32)a3, (u32)(rate * range) + lo);

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    if (rate >= 1.0f) {
        rate = 0.99999f;
    }
    cmpCommuListInput(a1, 11, 0xFFFF, a2, (u32)a3, (u32)(rate * range) + lo);
}

#else
INCLUDE_ASM(cmpMiscRandomizeSlots);
#endif

INCLUDE_ASM(cmpMiscResetState);
