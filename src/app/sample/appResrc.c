#include "include_asm.h"
#include "app/sample/appResrc.h"
#include "app/camp/cmpDraw.h"
#include "app/camp/cmpDrawRate.h"
#include "target/core/src/math/gfdMath.h"
#include "lib/nn/gfx/detail.h"

INCLUDE_ASM(appResrcTexDispStart);
INCLUDE_ASM(appResrcTexDispTaskUpdate);
INCLUDE_ASM(appResrcTexDispTaskExit);
INCLUDE_ASM(appResrcTexDispIsReady);
INCLUDE_ASM(appResrcTexDispFadeStart);
INCLUDE_ASM(appResrcTexDispStartLowPriority);
INCLUDE_ASM(appResrcTexDispFree);
INCLUDE_ASM(appResrcTexDispStartAt);
INCLUDE_ASM(appResrcTexDispMove);
#ifdef NON_MATCHING
// 11/84 words differ
void appResrcTexDispShakeUpdate(appResrcTexDispShake *pShake)
{
    f32 rate;
    f32 rnd;
    f32 angle;
    u32 r;

    if (pShake->shakeCount >= pShake->timer)
    {
        pShake->blendX = pShake->shakeTo;
        pShake->blendY = pShake->blendWave;
        pShake->shakeCount = 0.0f;
        pShake->blendRate = 0.0f;
        rnd = (f32)(gfdRand() & 0x7FFFFFFF) * (1.0f / 2147483648.0f);
        if (!(rnd < 1.0f))
        {
            rnd = 0.99999f;
        }
        pShake->timer = rnd * 8.0f + 16.0f;
        r = gfdRand();
        pShake->shakeFrom = pShake->shakeTo;
        pShake->blendStart = pShake->blendWave;
        rnd = (f32)(r & 0x7FFFFFFF) * (1.0f / 2147483648.0f);
        if (!(rnd < 1.0f))
        {
            rnd = 0.99999f;
        }
        angle = (rnd * 360.0f + 0.0f) * 0.017453292f;
        pShake->shakeTo = j_cosf_got(angle) * 6.0f;
        pShake->blendWave = j_sinf_got(angle) * 6.0f;
    }
    else
    {
        rate = cmpDrawCalcRate(pShake->shakeCount, pShake->blendRate, pShake->timer, 1);
        pShake->blendX = cmpDrawCalcBlend(pShake->shakeFrom, pShake->shakeTo, rate);
        pShake->blendY = cmpDrawCalcBlend(pShake->blendStart, pShake->blendWave, rate);
        pShake->shakeCount += 1.0f;
    }
}

#else
#ifdef NON_MATCHING
// 11/84 words differ
void appResrcTexDispShakeUpdate(appResrcTexDispShake *pShake)
{
    f32 rate;
    f32 rnd;
    f32 angle;
    u32 r;

    if (pShake->shakeCount >= pShake->timer)
    {
        pShake->blendX = pShake->shakeTo;
        pShake->blendY = pShake->blendWave;
        pShake->shakeCount = 0.0f;
        pShake->blendRate = 0.0f;
        rnd = (f32)(gfdRand() & 0x7FFFFFFF) * (1.0f / 2147483648.0f);
        if (!(rnd < 1.0f))
        {
            rnd = 0.99999f;
        }
        pShake->timer = rnd * 8.0f + 16.0f;
        r = gfdRand();
        pShake->shakeFrom = pShake->shakeTo;
        pShake->blendStart = pShake->blendWave;
        rnd = (f32)(r & 0x7FFFFFFF) * (1.0f / 2147483648.0f);
        if (!(rnd < 1.0f))
        {
            rnd = 0.99999f;
        }
        angle = (rnd * 360.0f + 0.0f) * 0.017453292f;
        pShake->shakeTo = j_cosf_got(angle) * 6.0f;
        pShake->blendWave = j_sinf_got(angle) * 6.0f;
    }
    else
    {
        rate = cmpDrawCalcRate(pShake->shakeCount, pShake->blendRate, pShake->timer, 1);
        pShake->blendX = cmpDrawCalcBlend(pShake->shakeFrom, pShake->shakeTo, rate);
        pShake->blendY = cmpDrawCalcBlend(pShake->blendStart, pShake->blendWave, rate);
        pShake->shakeCount += 1.0f;
    }
}
#else
INCLUDE_ASM(appResrcTexDispShakeUpdate);
#endif

#endif

INCLUDE_ASM(appResrcTexDispRender);
INCLUDE_ASM(appResrcTexDispFreeTaskUpdate);
INCLUDE_ASM(scrScriptProcessFreeWorkData);
