#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 evtFileIsTaskEnded(s64 a1);
gfdTask_tag *evtFileSetTaskOptions(gfdTask_tag *result, char a1, char a3);
gfdTask_tag *evtFileResetTaskState(gfdTask_tag *result);
gfdTask_tag *evtFileSetTaskState(gfdTask_tag *result);
gfdTask_tag *evtFileSetTaskHoldFlag(gfdTask_tag *result, char a1);
gfdTask_tag *evtFileSetTaskAutoFlag(gfdTask_tag *result, char a1);
s64 evtFileGetEndMessageResult(gfdTask_tag *a1);
#ifdef __cplusplus
}
#endif
