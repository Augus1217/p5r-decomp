#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 evtFileFindSelMaskEntry(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5);
s32 evtFileCheckDateOff(s64 a1, s64 a2);
u16 *evtFileFindDecoEntry(u16 a1, u16 a2);
s64 evtFileStartInitRead(gfdTask *a1);
s64 evtFileInitReadTask(gfdTask *a0);
s64 evtFreeWorkDataB(gfdTask *a0);
#ifdef __cplusplus
}
#endif
