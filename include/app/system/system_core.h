#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void shdSystemInitialize(void);
s64 j_shdOtRelease(void);
f32 ktaiMenuDrawNumberPanel(u8 alpha, s32 upperNumber, s32 lowerNumber, f32 posX, f32 posY, f32 posZ);
void fclDrawReputationAdd(u16 deltaA, u16 deltaB);
s64 fldCounterRollTaskUpdate(gfdTask *a0) HIDDEN;
s64 fclDrawReputationAddTask(gfdTask *a0) HIDDEN;
#ifdef __cplusplus
}
#endif
