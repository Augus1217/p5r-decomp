#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
f32 cmpDrawCalcRate(f32 timer, f32 start, f32 end, s32 type);
f32 cmpDrawCalcRate2Sin(f32 timer, f32 start, f32 end);
f32 cmpDrawCalcRateLoop(f32 timer, f32 start, f32 end);
bool cmpAdvanceByFrameTime(f32 *a1, f32 a1_, f32 a3);
bool cmpFlagsTest(u32 *a1, s32 a1_);
#ifdef __cplusplus
}
#endif
