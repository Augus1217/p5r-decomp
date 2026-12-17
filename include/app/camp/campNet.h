#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 campNetMatchStart(void);
s64 gfdWaitTaskUpdate(gfdTask *a1);
s64 campNetMatchTaskFree(gfdTask *a0);
gfdTask *campNetMatchUpdateState(void);
gfdTask *campNetMatchSetWait(void);
s64 campNetMatchPoll(void);
gfdTask *cmpMainSyncToTop(void);
s64 campNetMatchIsReady(void);
s64 gameSequenceUpdate(gfdTask *started);
s64 campFadeTaskFree(gfdTask *a0);
s64 titleSequenceStart(void);
s64 titleSequenceCheck(void);
s64 campSequenceKill(void);
s64 cmpCheckAnyInputHold(void);
s64 campNetSequenceStart(gfdTask *a0, u64 a1);
s64 cmpRootStateUpdate(gfdTask *a1);
s64 campNetSequenceFree(gfdTask *a0);
s64 campNetSequenceIsFinished(void);
gfdTask *campNetSequenceSetPos(s32 posX, s32 posY);
#ifdef __cplusplus
}
#endif
