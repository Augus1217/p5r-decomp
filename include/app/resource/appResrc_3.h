#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 appResrcIsNoMovie(void);
s64 appResrcIsMcaFullBody(void);
s64 appResrcIsMcaUpperBody(void);
s64 appResrcIsMcaLowerBody(void);
s64 appResrcIsMcaHair(void);
s64 appResrcIsMcaFace(void);
s64 appResrcIsMcaCostume(void);
void appResrcIdleUpdate(void);
u32 appResrcCheckAnyInput(void);
f64 fldEmyBaseTimerUpdateInput(void);
f64 fldEmyBaseTimerTickIdle(void);
f64 fldEmyBaseTimerUpdateIdle(void);
f64 fldEmyBaseTimerUpdate(void);
#ifdef __cplusplus
}
#endif
