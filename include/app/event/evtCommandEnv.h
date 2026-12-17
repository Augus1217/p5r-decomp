#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 evtCommandRequestEnvColorGrade(evtCommandArgEnv *a0);
s64 evtCommandUpdateEnvColorGrade(evtTask *a0);
void evtCommandDestroy_FADE_SIMPLE(evtCommandWork_s *work);
void evtEnvSnapshot(s64 a0, evtCmdWork *a1);
#ifdef __cplusplus
}
#endif
