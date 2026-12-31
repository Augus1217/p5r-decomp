#include "include_asm.h"
#include "app/camp/cmpDrawRate.h"
#include "target/core/src/gfd.h"
#include "lib/nn/gfx/detail.h"

#ifdef NON_MATCHING
// 111/120 words differ
f32 cmpDrawCalcRate(f32 timer, f32 start, f32 end, s32 type)
{
    f32 t;
    f32 u;
    f32 w;
    f32 result;

    if (timer >= end) {
        return 1.0f;
    }
    if (timer >= start) {
        t = (timer - start) / (end - start);
        switch (type) {
        case 1:
            return 1.0f - (1.0f - t) * (1.0f - t);
        case 2:
            return t * t;
        case 3:
            return (1.0f - j_cosf_got(t * 3.14159274f)) * 0.5f;
        case 4:
            return 1.0f - (1.0f - t) * ((1.0f - t) * (1.0f - t));
        case 5:
            return t * (t * t);
        case 6:
            if (t >= 0.5f) {
                result = 1.0f;
                if (t < 1.0f) {
                    u = (t + -0.5f) + (t + -0.5f);
                    w = 1.0f - u;
                    return (1.0f - w * w) * 0.5f + 0.5f;
                }
            } else {
                result = t >= 0.0f ? ((t + t) * (t + t)) * 0.5f : 0.0f;
            }
            return result;
        case 7:
            return j_sinf_got(t * 3.14159274f);
        case 8:
            return (j_sinf_got(t * 4.71238899f + (1.0f - t) * -1.57079637f) + 1.0f) * 0.5f;
        case 9:
            return (1.0f - j_cosf_got(t * 6.28318548f)) * 0.5f;
        default:
            return t;
        }
    }
    return 0.0f;
}
#else
INCLUDE_ASM(cmpDrawCalcRate);
#endif

INCLUDE_ASM(cmpDrawCalcRate2Sin);
INCLUDE_ASM(cmpDrawCalcRateLoop);
#ifdef NON_MATCHING
// 2/23 words differ
bool cmpAdvanceByFrameTime(f32 *pValue, f32 target, f32 speed)
{
    f32 step = (gfdGetDeltaTime() / 0.033333335f) * speed;
    f32 value = *pValue + step;
    bool done = value >= target;
    if (done) {
        value = target;
    }
    *pValue = value;
    return done;
}

#else
INCLUDE_ASM(cmpAdvanceByFrameTime);
#endif

bool cmpFlagsTest(u32 *pFlags, s32 mask)
{
    return (*pFlags & mask) != 0;
}
