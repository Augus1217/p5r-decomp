#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *evtTaskCreateFromPath(gfdTask *pParent, const char *pPath, char flag);
s64 evtTaskUpdate(gfdTask *a0, f32 a1) HIDDEN;
s64 evtEditorUpdateCameraClipPlaneCore(fldCrossFadeTask *a0) HIDDEN;
gfdTask *evtTaskShutdown(gfdTask *a0) HIDDEN;
bool evtFileGetTaskEndFlag(gfdTask *pTask);
bool evtTaskRequestStopEvent(gfdTask *pTask);
extern const s32 evtTaskSkipEventTable[37][2] HIDDEN;
#ifdef __cplusplus
}
#endif
