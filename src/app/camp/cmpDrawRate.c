#include "include_asm.h"
#include "app/camp/cmpDrawRate.h"
#include "target/core/src/gfd.h"

INCLUDE_ASM(cmpDrawCalcRate);
INCLUDE_ASM(cmpDrawCalcRate2Sin);
INCLUDE_ASM(cmpDrawCalcRateLoop);
#ifdef NON_MATCHING
// 2/23 words differ
bool cmpAdvanceByFrameTime(f32 *a1, f32 a2, f32 a3)
{
    f32 step = (gfdGetDeltaTime() / 0.033333335f) * a3;
    f32 value = *a1 + step;
    bool done = value >= a2;
    if (done) {
        value = a2;
    }
    *a1 = value;
    return done;
}

#else
INCLUDE_ASM(cmpAdvanceByFrameTime);
#endif

bool cmpFlagsTest(u32 *a1, s32 a2)
{
    return (*a1 & a2) != 0;
}
