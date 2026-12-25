#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void gfdDelayedProcQueue(void *object, void(*proc)(void *), s32 delayFrame);
s64 gfdDelayedProcEnqueue(gfdMesh *a0, u64 a1, u64 a2);
s64 gfdDelayedProcEnqueue_0(gfdMesh *a0, u64 a1, u64 a2);
bool gfdDeferredJobFlush(void);
s64 gfdDeferredJobRun(gfdEPLPolygonRender *a0) HIDDEN;
s32 gfdDelayedProcGetDelayFrame(void);
s32 gfdDelayedProcGetDelayForceFrame(void);
u32 gfdDeferredJobPending(void);
extern gfdFreeList *gfdDelayedProcFreeList HIDDEN;
extern void *gfdDelayedProcHead HIDDEN;
extern void *gfdDelayedProcTail HIDDEN;
#ifdef __cplusplus
}
#endif
