#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 evtTaskCreateFromPath(gfdTask_tag *a0, s64 a1, char a2);
s64 evtTaskUpdate(gfdTask_tag *a0, f32 a1);
s64 evtEditorUpdateCameraClipPlaneCore(fldCrossFadeTask_tag *a0);
gfdTask_tag *evtTaskShutdown(gfdTask_tag *a0);
gfdTask_tag *evtFileGetTaskEndFlag(gfdTask_tag *result);
gfdTask_tag *evtTaskRequestStopEvent(gfdTask_tag *result);
#ifdef __cplusplus
}
#endif
