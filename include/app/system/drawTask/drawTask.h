#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void drawTaskCreate(void);
s64 drawTaskUpdate(void);
void *drawTaskCalc(gfdTask_tag *id);
s64 drawTaskRelease(void);
u32 drawTaskCurrentPrio(void);
shdOt_tag *drawTaskOT(u32 index);
void drawTaskClearCreate(void);
s64 drawTaskClearUpdate(void);
void *drawTaskClearCalc(gfdTask_tag *id);
void drawTaskClearRelease(gfdTask_tag *id);
#ifdef __cplusplus
}
#endif
