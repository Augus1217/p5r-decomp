#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 campNetMatchStart(void);
s64 gfdWaitTaskUpdate(gfdTask *a1) HIDDEN;
s64 campNetMatchTaskFree(gfdTask *pTask) HIDDEN;
gfdTask *campNetMatchUpdateState(void);
gfdTask *campNetMatchSetWait(void);
s32 campNetMatchPoll(void);
gfdTask *cmpMainSyncToTop(void);
s32 campNetMatchIsReady(void);
s64 gameSequenceUpdate(gfdTask *started) HIDDEN;
void campFadeTaskFree(gfdTask *pTask) HIDDEN;
s64 titleSequenceStart(void);
s64 titleSequenceCheck(void);
s64 campSequenceKill(void);
s32 cmpCheckAnyInputHold(void);
s64 campNetSequenceStart(gfdTask *a0, u64 a1);
s64 cmpRootStateUpdate(gfdTask *a1) HIDDEN;
s64 campNetSequenceFree(gfdTask *pTask) HIDDEN;
s32 campNetSequenceIsFinished(void);
gfdTask *campNetSequenceSetPos(s32 posX, s32 posY);
extern void *cmpSequenceState;
extern gfdTask *campPendingFadeUnit HIDDEN;
extern void *cmpWorkPtrA HIDDEN;
extern void *cmpWorkPtrB HIDDEN;
extern void *cmpWorkPtrC HIDDEN;
extern void *cmpWorkPtrD HIDDEN;
extern void *cmpWorkPtrE HIDDEN;
#ifdef __cplusplus
}
#endif
