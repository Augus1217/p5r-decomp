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
s64 evtStartInitRead(gfdTask_tag *a1);
s64 evtLeadingTaskUpdate(gfdTask_tag *a1);
s64 evtFreeWorkDataC(gfdTask_tag *a0);
#ifdef __cplusplus
}
#endif
