#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void startSceneChange(void);
char syncSceneChange(void);
s32 cldSchedulerIsSceneChange(void);
s64 cldSchedulerInitialize(void);
gfdTask *cldSchedulerStartProcess(u16 prevDay, u8 prevTime);
s64 sdlSchedulerCalc(gfdTask *id, f32 deltaTime);
void sdlSchedulerRelease(gfdTask *id);
void cldSchedulerSetCalenderNotCall(void);
void cldSchedulerKillProcess(void);
s16 cldSchedulerUpdateDay(void);
s64 sceneChangeProc(gfdTask *id, f32 deltaTime);
u32 cldBitIsSet(u32 value);
extern sdlSchedulerTimeTable SDL_SCHEDULER_TIME_TABLE HIDDEN;
extern s32 cldSchedulerDay HIDDEN;
extern sdlSchedulerSceneWork_t sdlSchedulerSceneWork HIDDEN;
#ifdef __cplusplus
}
#endif
