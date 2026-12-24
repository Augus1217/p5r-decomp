#include "include_asm.h"
#include "app/calendar/cldCurve.h"

INCLUDE_ASM(cldCurveStepScale);
INCLUDE_ASM(cldCurveStepCos);
INCLUDE_ASM(cldCurveStepCosAlt);
INCLUDE_ASM(cldTrackInit);
INCLUDE_ASM(cldCurveStepRot);
INCLUDE_ASM(cldMenuTrackInit);
#ifdef NON_MATCHING
// 63/67 words differ
s64 cldCurveStepLinear(cldCurveTrack *a0, s64 a1, s16 a2, f32 a3)
{
    f32 *pKeys = (f32 *)a1;
    f32 elapsed = a0->elapsed;
    f32 startTime = a0->startTime;
    f32 t = elapsed - startTime;
    u32 last = a2 - 1;
    if (t >= 0.0f)
    {
        a0->flags &= ~2;
        if (a2 >= 1)
        {
            s64 i;
            for (i = last; i >= 0; i--)
            {
                f32 start = pKeys[i * 4] / 30.0f;
                if (t >= start)
                {
                    f32 end = pKeys[i * 4 + 1] / 30.0f;
                    f32 ratio = 1.0f;
                    if (t < end)
                    {
                        ratio = (t - start) / (end - start);
                    }
                    f32 from = pKeys[i * 4 + 2];
                    f32 to = pKeys[i * 4 + 3];
                    f32 value = (1.0f - ratio) * from + ratio * to;
                    if (from == to)
                    {
                        value = from;
                    }
                    a0->curValue = value;
                    if (t >= pKeys[i * 4 + 1] / 30.0f)
                    {
                        a0->curValue = to;
                    }
                    break;
                }
            }
        }
    }
    elapsed += a3;
    a0->elapsed = elapsed;
    f32 limit = startTime + pKeys[last * 4 + 1] / 30.0f;
    if (elapsed < limit)
    {
        return 0;
    }
    a0->flags &= ~2;
    a0->elapsed = limit;
    a0->curValue = pKeys[last * 4 + 3];
    return 1;
}
#else
INCLUDE_ASM(cldCurveStepLinear);
#endif

INCLUDE_ASM(cldMenuTrackReset);
#ifdef NON_MATCHING
// 71/76 words differ
s64 cldCurveStepQuad(cldCurveTrack *a0, s64 a1, s16 a2, f32 a3)
{
    f32 *pKeys = (f32 *)a1;
    f32 elapsed = a0->elapsed;
    f32 startTime = a0->startTime;
    f32 t = elapsed - startTime;
    u32 last = a2 - 1;
    if (t >= 0.0f)
    {
        a0->flags &= ~2;
        if (a2 >= 1)
        {
            s64 i;
            for (i = last; i >= 0; i--)
            {
                f32 start = pKeys[i * 4] / 30.0f;
                if (t >= start)
                {
                    f32 end = pKeys[i * 4 + 1] / 30.0f;
                    f32 ratio = 1.0f;
                    if (i != last)
                    {
                        if (t < end)
                        {
                            ratio = (t - start) / (end - start);
                        }
                    }
                    else if (t < end)
                    {
                        f32 r = (t - start) / (end - start);
                        ratio = r * r;
                    }
                    f32 from = pKeys[i * 4 + 2];
                    f32 to = pKeys[i * 4 + 3];
                    f32 value = (1.0f - ratio) * from + ratio * to;
                    if (from == to)
                    {
                        value = from;
                    }
                    a0->curValue = value;
                    if (t >= pKeys[i * 4 + 1] / 30.0f)
                    {
                        a0->curValue = to;
                    }
                    break;
                }
            }
        }
    }
    elapsed += a3;
    a0->elapsed = elapsed;
    f32 limit = startTime + pKeys[last * 4 + 1] / 30.0f;
    if (elapsed < limit)
    {
        return 0;
    }
    a0->flags &= ~2;
    a0->elapsed = limit;
    a0->curValue = pKeys[last * 4 + 3];
    return 1;
}
#else
INCLUDE_ASM(cldCurveStepQuad);
#endif

#ifdef NON_MATCHING
// 34/39 words differ
s64 cldTimelineUpdate(cldTimeline *a0, s64 a1, s16 a2, f32 a3)
{
    f32 elapsed = a0->elapsed;
    f32 limit = a0->limit;
    u32 last = a2 - 1;
    f32 *pLast = (f32 *)a1 + last * 2;
    f32 t = elapsed - limit;
    if (t >= 0.0f)
    {
        a0->flags &= ~2;
        if (a2 >= 1)
        {
            s64 i = last;
            f32 *p = pLast;
            for (;;)
            {
                if (t >= *p / 30.0f)
                {
                    a0->index = i;
                    break;
                }
                p -= 2;
                if (i-- <= 0)
                {
                    break;
                }
            }
        }
    }
    elapsed += a3;
    a0->elapsed = elapsed;
    f32 end = limit + pLast[1] / 30.0f;
    if (elapsed < end)
    {
        return 0;
    }
    a0->elapsed = end;
    a0->index = 0;
    return 1;
}
#else
INCLUDE_ASM(cldTimelineUpdate);
#endif

INCLUDE_ASM(cldDrawMonthGrid);
