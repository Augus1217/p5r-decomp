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
s64 cldCurveStepLinear(cldCurveTrack *pTrack, s64 a1, s16 numKeys, f32 deltaTime)
{
    f32 *pKeys = (f32 *)a1;
    f32 elapsed = pTrack->elapsed;
    f32 startTime = pTrack->startTime;
    f32 t = elapsed - startTime;
    u32 last = numKeys - 1;
    if (t >= 0.0f)
    {
        pTrack->flags &= ~2;
        if (numKeys >= 1)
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
                    pTrack->curValue = value;
                    if (t >= pKeys[i * 4 + 1] / 30.0f)
                    {
                        pTrack->curValue = to;
                    }
                    break;
                }
            }
        }
    }
    elapsed += deltaTime;
    pTrack->elapsed = elapsed;
    f32 limit = startTime + pKeys[last * 4 + 1] / 30.0f;
    if (elapsed < limit)
    {
        return 0;
    }
    pTrack->flags &= ~2;
    pTrack->elapsed = limit;
    pTrack->curValue = pKeys[last * 4 + 3];
    return 1;
}
#else
INCLUDE_ASM(cldCurveStepLinear);
#endif

INCLUDE_ASM(cldMenuTrackReset);
#ifdef NON_MATCHING
// 71/76 words differ
s64 cldCurveStepQuad(cldCurveTrack *pTrack, s64 a1, s16 numKeys, f32 deltaTime)
{
    f32 *pKeys = (f32 *)a1;
    f32 elapsed = pTrack->elapsed;
    f32 startTime = pTrack->startTime;
    f32 t = elapsed - startTime;
    u32 last = numKeys - 1;
    if (t >= 0.0f)
    {
        pTrack->flags &= ~2;
        if (numKeys >= 1)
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
                    pTrack->curValue = value;
                    if (t >= pKeys[i * 4 + 1] / 30.0f)
                    {
                        pTrack->curValue = to;
                    }
                    break;
                }
            }
        }
    }
    elapsed += deltaTime;
    pTrack->elapsed = elapsed;
    f32 limit = startTime + pKeys[last * 4 + 1] / 30.0f;
    if (elapsed < limit)
    {
        return 0;
    }
    pTrack->flags &= ~2;
    pTrack->elapsed = limit;
    pTrack->curValue = pKeys[last * 4 + 3];
    return 1;
}
#else
INCLUDE_ASM(cldCurveStepQuad);
#endif

#ifdef NON_MATCHING
// 34/39 words differ
s64 cldTimelineUpdate(cldTimeline *pTimeline, s64 a1, s16 numKeys, f32 deltaTime)
{
    f32 elapsed = pTimeline->elapsed;
    f32 limit = pTimeline->limit;
    u32 last = numKeys - 1;
    f32 *pLast = (f32 *)a1 + last * 2;
    f32 t = elapsed - limit;
    if (t >= 0.0f)
    {
        pTimeline->flags &= ~2;
        if (numKeys >= 1)
        {
            s64 i = last;
            f32 *p = pLast;
            for (;;)
            {
                if (t >= *p / 30.0f)
                {
                    pTimeline->index = i;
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
    elapsed += deltaTime;
    pTimeline->elapsed = elapsed;
    f32 end = limit + pLast[1] / 30.0f;
    if (elapsed < end)
    {
        return 0;
    }
    pTimeline->elapsed = end;
    pTimeline->index = 0;
    return 1;
}
#else
INCLUDE_ASM(cldTimelineUpdate);
#endif

INCLUDE_ASM(cldDrawMonthGrid);
