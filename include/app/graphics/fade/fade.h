#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
char RequestFadeIn(u32 type, u32 frame);
void ExecuteFadeIn(f32 deltaTime);
char RequestFadeOut(u32 type, u32 frame);
void ExecuteFadeOut(f32 deltaTime);
s64 fadeGetType(void);
s64 fadeUpdateStep(void);
char IsFadeEnd(void);
u32 SyncFade(void);
s64 SetFadeColor(gfdRGBA_tag *a0);
s64 fadeCheckSync(void);
s64 TaskFadeCreate(gfdTask_tag *a0);
s64 taskUpdate_0(gfdTask_tag *id, long double deltaTime);
s64 fadeTaskShutdown(gfdTask_tag *a0);
void fadeRequestEnd(void);
#ifdef __cplusplus
}
#endif
