#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
f32 cmpDrawCalcRate(f32 timer, f32 start, f32 end, s32 type);
f32 cmpDrawCalcRate2Sin(f32 timer, f32 start, f32 end);
f32 cmpDrawCalcRateLoop(f32 timer, f32 start, f32 end);
bool cmpAdvanceByFrameTime(f32 *pValue, f32 target, f32 speed);
bool cmpFlagsTest(u32 *pFlags, s32 mask);
#ifdef __cplusplus
}
#endif
