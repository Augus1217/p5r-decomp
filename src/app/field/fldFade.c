#include "include_asm.h"
#include "app/field/fldFade.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/system/shared/shdOt.h"
#include "app/system/drawTask/drawTask.h"
#include "app/system/shared/shdOt.h"
#include "app/system/drawTask/drawTask.h"

#ifdef NON_MATCHING
// 38/41 words differ
void fldInitScaled(fldScaleParams *pParams, f32 ratio)
{
    f32 scaleX = ratio * (4.0f / 7.0f);
    f32 scaleY = ratio * (3.0f / 7.0f);

    pParams->kind = 1;
    pParams->stateBits |= 2;
    pParams->ratio = ratio;
    pParams->mode = 0;
    gfdDevMemSetZero(&pParams->unkc[8], 20);
    pParams->flags |= 1;
    pParams->scaleX = scaleX;
    pParams->scaleY = scaleY;
    gfdDevMemSetZero(pParams->unk28, 20);
    pParams->drawFlags |= 1;
    pParams->weightA = ratio * 0.0f;
    pParams->weightB = ratio * (6.0f / 7.0f);
}

#else
INCLUDE_ASM(fldInitScaled);
#endif

#ifdef NON_MATCHING
// 37/41 words differ
void fldResetScaled(fldScaleParams *pParams, f32 ratio)
{
    f32 scaleX = ratio * 0.0f;
    f32 scaleY = ratio * (3.0f / 7.0f);

    pParams->ratio = ratio;
    pParams->kind = 4;
    pParams->stateBits |= 2;
    pParams->mode = 0;
    gfdDevMemSetZero(&pParams->unkc[8], 20);
    pParams->flags |= 3;
    pParams->scaleX = scaleX;
    pParams->scaleY = scaleY;
    gfdDevMemSetZero(pParams->unk28, 20);
    pParams->drawFlags |= 3;
    pParams->weightA = ratio * (1.0f / 7.0f);
    pParams->weightB = ratio * (6.0f / 7.0f);
}

#else
INCLUDE_ASM(fldResetScaled);
#endif

bool fldIsScaleUnset(fldInitState * pState)
{
    return (pState->flags & 2) == 0;
}

#ifdef NON_MATCHING
// 16/108 words differ
u64 *fldFadeUpdate_1(fldFadeUpdateWork *pWork, s16 input, f32 dt, char *a3, u32 a4)
{
    f32 elapsed = pWork->elapsed + dt;
    s32 flags = pWork->flags;
    f32 t;

    pWork->input = input;
    pWork->time = dt;
    pWork->elapsed = elapsed;
    if ((flags & 1) != 0)
    {
        f32 timer = pWork->timer + dt;
        f32 limit = pWork->limit;

        pWork->timer = timer;
        pWork->mode = 0;
        if (timer >= limit)
        {
            f32 rate = pWork->rate;

            *(f32 *)&pWork->mode = 1.0f;
            if (rate > 0.0f)
            {
                t = (timer - limit) / rate;
                *(f32 *)&pWork->mode = t;
                if ((flags & 4) != 0)
                {
                    *(f32 *)&pWork->mode = t - (f32)(s32)t;
                }
                else
                {
                    f32 clamped;

                    if (t >= 0.0f)
                    {
                        clamped = 1.0f;
                        if (t <= 1.0f)
                        {
                            clamped = t;
                        }
                    }
                    else
                    {
                        clamped = 0.0f;
                    }
                    *(f32 *)&pWork->mode = clamped;
                }
            }
        }
    }
    s32 ease = pWork->ease;
    if ((ease & 1) != 0)
    {
        f32 wait = pWork->wait + dt;
        f32 startX = pWork->startX;

        pWork->wait = wait;
        pWork->value = 0;
        if (wait >= startX)
        {
            f32 startY = pWork->startY;

            *(f32 *)&pWork->value = 1.0f;
            if (startY > 0.0f)
            {
                t = (wait - startX) / startY;
                *(f32 *)&pWork->value = t;
                if ((ease & 4) != 0)
                {
                    *(f32 *)&pWork->value = t - (f32)(s32)t;
                }
                else
                {
                    f32 clamped;

                    if (t >= 0.0f)
                    {
                        clamped = 1.0f;
                        if (t <= 1.0f)
                        {
                            clamped = t;
                        }
                    }
                    else
                    {
                        clamped = 0.0f;
                    }
                    *(f32 *)&pWork->value = clamped;
                }
            }
        }
    }
    if (input == 1)
    {
        if (elapsed >= pWork->duration)
        {
            pWork->attr &= ~2;
        }
    }
    else if (input == 2)
    {
        if (elapsed >= pWork->duration)
        {
            pWork->attr &= ~2;
            pWork->state = 3;
        }
    }
    shdOtAllocatePacket_ret_t *pPacket = shdOtAllocatePacket();
    pPacket->pCallback = fldFadeDraw_3;
    pPacket->pDrawArg = pWork;
    return shdOtLink(drawTaskOT(53), pPacket);
}

#else
INCLUDE_ASM(fldFadeUpdate_1);
#endif

INCLUDE_ASM(fldFadeDraw_3);
INCLUDE_ASM(fldNop_0);
bool fldFadeIsFinished(fldFadeState *pState)
{
    return pState->state > 2;
}
