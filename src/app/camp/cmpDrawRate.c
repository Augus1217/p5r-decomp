#include "include_asm.h"
#include "app/camp/cmpDrawRate.h"
#include "target/core/src/gfd.h"

INCLUDE_ASM(cmpDrawCalcRate);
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
