#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 evtTaskCreateFromPath(gfdTask *a0, s64 a1, char a2);
s64 evtTaskUpdate(gfdTask *a0, f32 a1) HIDDEN;
s64 evtEditorUpdateCameraClipPlaneCore(fldCrossFadeTask *a0) HIDDEN;
gfdTask *evtTaskShutdown(gfdTask *a0) HIDDEN;
bool evtFileGetTaskEndFlag(gfdTask *pTask);
bool evtTaskRequestStopEvent(gfdTask *pTask);
#ifdef __cplusplus
}
#endif
