#include "include_asm.h"
#include "app/event/evtEditor.h"

INCLUDE_ASM(evtTaskCreateFromPath); // __int64 evtTaskCreateFromPath(gfdTask *, __int64, char)
INCLUDE_ASM(evtTaskUpdate); // __int64 evtTaskUpdate(gfdTask *, float)
INCLUDE_ASM(evtEditorUpdateCameraClipPlaneCore); // __int64 evtEditorUpdateCameraClipPlaneCore(fldCrossFadeTask *)
INCLUDE_ASM(evtTaskShutdown); // gfdTask *evtTaskShutdown(gfdTask *)
INCLUDE_ASM(evtFileGetTaskEndFlag); // gfdTask *evtFileGetTaskEndFlag(gfdTask *result)
INCLUDE_ASM(evtTaskRequestStopEvent); // gfdTask *evtTaskRequestStopEvent(gfdTask *result)
