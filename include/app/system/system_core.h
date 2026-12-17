#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void shdSystemInitialize(void);
s64 j_shdOtRelease(void);
f32 ktaiMenuDrawNumberPanel(u8 a1, s32 a1_, s32 a3, f32 a4, f32 a5, f32 a6);
void fclDrawReputationAdd(u16 deltaA, u16 deltaB);
s64 fldCounterRollTaskUpdate(gfdTask_tag *a0);
s64 fclDrawReputationAddTask(gfdTask_tag *a0);
#ifdef __cplusplus
}
#endif
