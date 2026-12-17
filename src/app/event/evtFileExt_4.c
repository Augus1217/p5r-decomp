#include "include_asm.h"
#include "app/event/evtFileExt_4.h"

INCLUDE_ASM(evtFileIsTaskEnded); // __int64 evtFileIsTaskEnded(__int64 a1)
INCLUDE_ASM(evtFileSetTaskOptions); // gfdTask *evtFileSetTaskOptions(gfdTask *result, char a2, char a3)
INCLUDE_ASM(evtFileResetTaskState); // gfdTask *evtFileResetTaskState(gfdTask *result)
INCLUDE_ASM(evtFileSetTaskState); // gfdTask *evtFileSetTaskState(gfdTask *result)
INCLUDE_ASM(evtFileSetTaskHoldFlag); // gfdTask *evtFileSetTaskHoldFlag(gfdTask *result, char a2)
INCLUDE_ASM(evtFileSetTaskAutoFlag); // gfdTask *evtFileSetTaskAutoFlag(gfdTask *result, char a2)
INCLUDE_ASM(evtFileGetEndMessageResult); // __int64 evtFileGetEndMessageResult(gfdTask *a1)
