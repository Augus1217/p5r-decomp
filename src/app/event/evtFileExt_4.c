#include "include_asm.h"
#include "app/event/evtFileExt_4.h"

INCLUDE_ASM(evtFileIsTaskEnded); // __int64 evtFileIsTaskEnded(__int64 a1)
INCLUDE_ASM(evtFileSetTaskOptions); // gfdTask_tag *evtFileSetTaskOptions(gfdTask_tag *result, char a2, char a3)
INCLUDE_ASM(evtFileResetTaskState); // gfdTask_tag *evtFileResetTaskState(gfdTask_tag *result)
INCLUDE_ASM(evtFileSetTaskState); // gfdTask_tag *evtFileSetTaskState(gfdTask_tag *result)
INCLUDE_ASM(evtFileSetTaskHoldFlag); // gfdTask_tag *evtFileSetTaskHoldFlag(gfdTask_tag *result, char a2)
INCLUDE_ASM(evtFileSetTaskAutoFlag); // gfdTask_tag *evtFileSetTaskAutoFlag(gfdTask_tag *result, char a2)
INCLUDE_ASM(evtFileGetEndMessageResult); // __int64 evtFileGetEndMessageResult(gfdTask_tag *a1)
