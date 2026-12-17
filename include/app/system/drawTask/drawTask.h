#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void drawTaskCreate(void);
s64 drawTaskUpdate(void);
void *drawTaskCalc(gfdTask *id);
s64 drawTaskRelease(void);
u32 drawTaskCurrentPrio(void);
shdOt_t *drawTaskOT(u32 index);
void drawTaskClearCreate(void);
s64 drawTaskClearUpdate(void);
void *drawTaskClearCalc(gfdTask *id);
void drawTaskClearRelease(gfdTask *id);
#ifdef __cplusplus
}
#endif
