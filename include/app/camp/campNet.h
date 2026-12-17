#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 campNetMatchStart(void);
s64 gfdWaitTaskUpdate(gfdTask_tag *a1);
s64 campNetMatchTaskFree(gfdTask_tag *a0);
gfdTask_tag *campNetMatchUpdateState(void);
gfdTask_tag *campNetMatchSetWait(void);
s64 campNetMatchPoll(void);
gfdTask_tag *cmpMainSyncToTop(void);
s64 campNetMatchIsReady(void);
s64 gameSequenceUpdate(gfdTask_tag *started);
s64 campFadeTaskFree(gfdTask_tag *a0);
s64 titleSequenceStart(void);
s64 titleSequenceCheck(void);
s64 campSequenceKill(void);
s64 cmpCheckAnyInputHold(void);
s64 campNetSequenceStart(gfdTask_tag *a0, u64 a1);
s64 cmpRootStateUpdate(gfdTask_tag *a1);
s64 campNetSequenceFree(gfdTask_tag *a0);
s64 campNetSequenceIsFinished(void);
gfdTask_tag *campNetSequenceSetPos(s32 posX, s32 posY);
#ifdef __cplusplus
}
#endif
