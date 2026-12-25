#pragma once

#include "types.h"
#include "forward.h"
#include "app/system/shared/shdOt.h"

#ifdef __cplusplus
extern "C" {
#endif
void drawTaskCreate(void);
s64 drawTaskUpdate(void) HIDDEN;
void *drawTaskCalc(gfdTask *id) HIDDEN;
s64 drawTaskRelease(void) HIDDEN;
u32 drawTaskCurrentPrio(void);
shdOt_t *drawTaskOT(u32 index);
void drawTaskClearCreate(void);
s64 drawTaskClearUpdate(void) HIDDEN;
void *drawTaskClearCalc(gfdTask *id) HIDDEN;
void drawTaskClearRelease(gfdTask *id) HIDDEN;
extern s32 sCurrentOT HIDDEN;
extern itfCallbackNode drawTaskCallbackNodes[97] HIDDEN;
#ifdef __cplusplus
}
#endif
