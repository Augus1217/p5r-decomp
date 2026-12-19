#include "include_asm.h"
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
s64 cmpStateBaseUpdateRate(cmpStateBaseWork *a0, f32 a1)
{
    if (a0->timer >= (f32)*(s32 *)&a0->duration) {
        return 1;
    }
    f32 delta = gfdGetDeltaTime();
    a0->timer = a0->timer + (delta / 0.033333335f) * a1;
    return 0;
}

#else
INCLUDE_ASM(cmpStateBaseUpdateRate);
#endif

#ifdef NON_MATCHING
// 41/47 words differ
f32 cmpStateBaseCalcRate(cmpStateBaseWork *a0, s32 a1, f32 a3, f32 a4)
{
    f32 duration = (f32)*(s32 *)&a0->duration;
    f32 timer = a0->timer;
    if (!(timer < a4 && timer < duration)) {
        return 1.0f;
    }
    if (timer < a3) {
        return 0.0f;
    }
    f32 rate = (timer - a3) / (a4 - a3);
    if (a1 == 3) {
        return (1.0f - j_cosf_got(rate * 3.1416f)) * 0.5f;
    }
    if (a1 == 2) {
        return rate * rate;
    }
    if (a1 == 1) {
        return 1.0f - (1.0f - rate) * (1.0f - rate);
    }
    return rate;
}

#else
INCLUDE_ASM(cmpStateBaseCalcRate);
#endif

INCLUDE_ASM(cmpSystemMenuInit);
INCLUDE_ASM(cmpObjectGroupRelease);
INCLUDE_ASM(cmpObjectGroupDelete);
