#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *gfdTaskStartCore(gfdTask *pParent, const char *pName, s32 updatePrio, s32 renderPrio, s32 startTimer, u32 shutdownTimer, s32(*updateFunc)(gfdTask *, f32), s32(*renderFunc)(gfdTask *), void(*shutdownFunc)(gfdTask *), void *workData, void *pWork);
void gfdTaskKill(gfdTask *pTask);
bool gfdTaskExist(gfdTask *id);
gfdTask *gfdTaskFindByName(char *pStr);
gfdTask *gfdTaskFindByUID(u64 uid);
void gfdTaskReleaseFinished(void);
void gfdTaskUpdate(s64 a1, long double a2);
void gfdTaskRunAll(void);
void gfdTaskInitialize(void);
void gfdTaskRelease(void);
u32 gfdTaskGetState(gfdTask *pTask);
s32 gfdSystemIsReady(void);
gfdTask *gfdTaskSetFlag(gfdTask *result, s32 flag, char bSet);
extern void *gfdTaskPendingHead HIDDEN;
extern void *gfdTaskActiveHead HIDDEN;
extern void *gfdTaskPendingTail HIDDEN;
extern void *gfdTaskActiveTail HIDDEN;
extern void *gfdTaskCursor HIDDEN;
extern void *gfdTaskLast HIDDEN;
extern void *gfdTaskListTail HIDDEN;
extern void *gfdTaskListHead HIDDEN;
extern void *gfdTaskDelayedTail HIDDEN;
extern void *gfdTaskHead HIDDEN;
extern void *gfdTaskKillTarget HIDDEN;
#ifdef __cplusplus
}
#endif
