#include "include_asm.h"
#include "app/event/evtEditor.h"

INCLUDE_ASM(evtTaskCreateFromPath); // __int64 evtTaskCreateFromPath(gfdTask_tag *, __int64, char)
INCLUDE_ASM(evtTaskUpdate); // __int64 evtTaskUpdate(gfdTask_tag *, float)
INCLUDE_ASM(evtEditorUpdateCameraClipPlaneCore); // __int64 evtEditorUpdateCameraClipPlaneCore(fldCrossFadeTask_tag *)
INCLUDE_ASM(evtTaskShutdown); // gfdTask_tag *evtTaskShutdown(gfdTask_tag *)
INCLUDE_ASM(evtFileGetTaskEndFlag); // gfdTask_tag *evtFileGetTaskEndFlag(gfdTask_tag *result)
INCLUDE_ASM(evtTaskRequestStopEvent); // gfdTask_tag *evtTaskRequestStopEvent(gfdTask_tag *result)
