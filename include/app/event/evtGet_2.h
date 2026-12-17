#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 evtGetWipeSpr(void);
s64 evtGetWipeMesh(void);
s64 evtGetWipeEpl(void);
s64 evtFindCondEntry(s64 a1, s64 a1_);
s64 evtStartInitRead(gfdTask *a1);
s64 evtLeadingTaskUpdate(gfdTask *a1);
s64 evtFreeWorkDataC(gfdTask *a0);
#ifdef __cplusplus
}
#endif
