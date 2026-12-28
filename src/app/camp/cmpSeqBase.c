#include "include_asm.h"
#include "app/camp/cmpSeqBase.h"
#include "app/camp/cmpDrawRate.h"

char cmpSeqBaseStart(_cmpSeqBase_t *pWork, f32 time)
{
    s32 flag = pWork->flag;

    if (flag & 1) {
        return 0;
    }
    pWork->sTime = time;
    pWork->minTimer = 0.0f;
    pWork->timer = 0.0f;
    pWork->flag = (flag & ~0x17) | 0x15;
    return 1;
}

char cmpSeqBaseEnd(_cmpSeqBase_t *pWork, f32 time)
{
    s32 flag = pWork->flag;

    if ((flag & 6) != 4) {
        return 0;
    }
    pWork->eTime = time;
    pWork->minTimer = 0.0f;
    pWork->timer = 0.0f;
    pWork->flag = (flag & ~0x13) | 0x12;
    return 1;
}

char cmpSeqBaseImdStart(_cmpSeqBase_t *pWork, f32 time)
{
    s32 flag = pWork->flag;

    if (flag & 1) {
        return 0;
    }
    pWork->timer = time;
    pWork->sTime = time;
    pWork->minTimer = 2.0f;
    pWork->flag = (flag & ~6) | 0x15;
    return 1;
}

char cmpSeqBaseImdEnd(_cmpSeqBase_t *pWork, f32 time)
{
    s32 flag = pWork->flag;

    if ((flag & 6) != 4) {
        return 0;
    }
    pWork->timer = time;
    pWork->eTime = time;
    pWork->minTimer = 2.0f;
    pWork->flag = (flag & ~1) | 0x12;
    return 1;
}

char cmpSeqBaseForceEnd(_cmpSeqBase_t *pWork, f32 time)
{
    s32 flag = pWork->flag;

    if ((flag & 6) != 4) {
        return 0;
    }
    pWork->eTime = time;
    pWork->minTimer = 0.0f;
    pWork->timer = 0.0f;
    pWork->flag = (flag & ~0x13) | 0x12;
    return 1;
}

s32 cmpSeqBaseUpdateRate(_cmpSeqBase_t *pWork, f32 rate)
{
    s32 flag = pWork->flag;

    if (flag & 0x10) {
        f32 minTimer = pWork->minTimer + rate;
        pWork->minTimer = minTimer;
        if (minTimer > 2.0f) {
            flag &= ~0x10;
            pWork->flag = flag;
        }
    }
    if ((flag & 4) == 0) {
        return 0;
    }
    if (flag & 1) {
        f32 timer = pWork->timer + rate;
        pWork->timer = timer;
        if (timer > pWork->sTime) {
            pWork->flag = flag & ~1;
        }
        return 1;
    }
    if (flag & 2) {
        f32 timer = pWork->timer + rate;
        pWork->timer = timer;
        if (timer > pWork->eTime) {
            pWork->flag = flag & ~0x16;
        }
        return 2;
    }
    return 3;
}

s32 cmpSeqBaseGetState(_cmpSeqBase_t *pWork)
{
    if ((pWork->flag & 4) == 0) {
        return 0;
    }
    if (pWork->flag & 1) {
        return 1;
    }
    if (pWork->flag & 2) {
        return 2;
    }
    return 3;
}

f32 cmpSeqBaseCalcRate(cmpSeqBaseWork *pWork, s32 type, f32 start, f32 end)
{
    return cmpDrawCalcRate(pWork->rate, start, end, type);
}

char cmpSeqBaseSync(_cmpSeqBase_t *pWork)
{
    if (pWork->flag & 0x10) {
        return 0;
    }
    if (pWork->flag & 8) {
        return (pWork->flag & 3) == 0;
    }
    return 1;
}

#ifdef NON_MATCHING
// 3/4 words differ
void cmpSeqBaseSetNotWait(_cmpSeqBase_t *pWork, bool flag)
{
    s32 bits;

    if (flag & 1) {
        bits = 8;
    } else {
        bits = 0;
    }
    pWork->flag = (pWork->flag & ~8) | bits;
}

#else
void cmpSeqBaseSetNotWait(_cmpSeqBase_t *pWork, bool notWait)
{
    pWork->flag = (pWork->flag & ~8) | (notWait ? 8 : 0);
}

#endif
