#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 evtCommandRequestEnvColorGrade(evtCommandArgEnv_tag *a0);
s64 evtCommandUpdateEnvColorGrade(evtTask_tag *a0);
void evtCommandDestroy_FADE_SIMPLE(evtCommandWork_s *work);
void evtEnvSnapshot(s64 a0, evtCmdWork_tag *a1);
#ifdef __cplusplus
}
#endif
