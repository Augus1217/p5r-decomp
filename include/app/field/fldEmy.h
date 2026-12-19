#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void fldEmyBaseAnimNop(void);
void fldEmyBaseMainNop(void);
void fldEmyBaseMainHook(void);
void fldEmyBaseInteractNop(void);
void fldEmyBaseNopArg(s64 a0);
void fldEmyBaseNopFrame(s64 a0);
s64 fldGetZero(void);
s32 fldEmyBaseCanRun(void);
#ifdef __cplusplus
}
#endif
