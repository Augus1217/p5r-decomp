#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 evtFileIsTaskEnded(s64 a1);
gfdTask *evtFileSetTaskOptions(gfdTask *result, char a1, char a3);
gfdTask *evtFileResetTaskState(gfdTask *result);
gfdTask *evtFileSetTaskState(gfdTask *result);
gfdTask *evtFileSetTaskHoldFlag(gfdTask *result, char a1);
gfdTask *evtFileSetTaskAutoFlag(gfdTask *result, char a1);
s32 evtFileGetEndMessageResult(gfdTask *a1);
#ifdef __cplusplus
}
#endif
