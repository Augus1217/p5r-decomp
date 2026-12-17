#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void startSceneChange(void);
char syncSceneChange(void);
s64 cldSchedulerIsSceneChange(void);
s64 cldSchedulerInitialize(void);
gfdTask_tag *cldSchedulerStartProcess(u16 prevDay, u8 prevTime);
s64 sdlSchedulerCalc(gfdTask_tag *id, f32 deltaTime);
void sdlSchedulerRelease(gfdTask_tag *id);
void cldSchedulerSetCalenderNotCall(void);
void cldSchedulerKillProcess(void);
s16 cldSchedulerUpdateDay(void);
s64 sceneChangeProc(gfdTask_tag *id, f32 deltaTime);
s64 cldBitIsSet(s64 a1);
#ifdef __cplusplus
}
#endif
