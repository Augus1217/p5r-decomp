#include "include_asm.h"
#include "target/core/src/utility/gfdCurve.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"

INCLUDE_ASM(gfdCurveSampleTable);
#ifdef NON_MATCHING
// 51/71 words differ
void gfdCurve4RebuildPointTableBezier(gfdCurve4 *pCurve4)
{
    f32 x = pCurve4->point[0].x;
    f32 y = pCurve4->point[0].y;
    f32 x2 = pCurve4->point[1].x;
    f32 y2 = pCurve4->point[1].y;
    f32 target = 0.0f;
    s64 i;

    for (i = 0; i != 23; i++)
    {
        f32 value;
        f32 t;
        f32 step;
        f32 cur;
        f32 b1;
        f32 b2;
        f32 b3;

        target = target + (1.0f / 24.0f);
        cur = x * 0.375f + x2 * 0.375f + 0.125f;
        value = y * 0.375f + y2 * 0.375f + 0.125f;
        if (cur != target)
        {
            t = 0.5f;
            step = 0.25f;
            do
            {
                f32 next = t - step;

                if (cur <= target)
                {
                    next = t;
                }
                t = t + step;
                step = step * 0.5f;
                if (cur >= target)
                {
                    t = next;
                }
                b1 = t * t * (1.0f - t) * 3.0f;
                b3 = t * (t * t);
                b2 = t * ((1.0f - t) * (1.0f - t)) * 3.0f;
                if (step < 0.0001f)
                {
                    break;
                }
                cur = b3 + (x2 * b1 + x * b2);
            } while (cur != target);
            value = b3 + (y2 * b1 + y * b2);
        }
        pCurve4->table[i] = (s32)(value * 65535.0f);
    }
}

#else
INCLUDE_ASM(gfdCurve4RebuildPointTableBezier);
#endif

f32 gfdCurve4GetYForXPointTable(gfdCurve4 *pCurve4, f32 x)
{
    s32 index;
    f32 lo;
    f32 hi;

    if (x >= 1.0f)
    {
        return 1.0f;
    }
    index = (u32)(x / (1.0f / 24.0f));
    if (index < 1)
    {
        lo = 0.0f;
    }
    else
    {
        lo = (f32)(u16)pCurve4->table[index - 1] / 65535.0f;
    }
    if (index >= 1 && index > 22)
    {
        hi = 1.0f;
    }
    else
    {
        hi = (f32)(u16)pCurve4->table[index] / 65535.0f;
    }
    return lo + (x - (f32)index * (1.0f / 24.0f)) / (1.0f / 24.0f) * (hi - lo);
}
