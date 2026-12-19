#pragma once

#include "types.h"
#include "forward.h"
#include "app/system/shared/shdOt.h"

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
extern s32 sCurrentOT HIDDEN;
extern itfCallbackNode drawTaskCallbackNodes[97] HIDDEN;
#ifdef __cplusplus
}
#endif
