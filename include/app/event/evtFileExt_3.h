#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 evtFileFindSelMaskEntry(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5);
s64 evtFileCheckDateOff(s64 a1, s64 a1_);
u16 *evtFileFindDecoEntry(u16 a1, u16 a1_);
s64 evtFileStartInitRead(gfdTask_tag *a1);
s64 evtFileInitReadTask(gfdTask_tag *a0);
s64 evtFreeWorkDataB(gfdTask_tag *a0);
#ifdef __cplusplus
}
#endif
