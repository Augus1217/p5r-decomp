#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 evtFileFindSelMaskEntry(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5);
s32 evtFileCheckDateOff(s64 a1, s64 a2);
u16 *evtFileFindDecoEntry(u16 group, u16 index);
s64 evtFileStartInitRead(gfdTask *a1);
s64 evtFileInitReadTask(gfdTask *a0) HIDDEN;
s64 evtFreeWorkDataB(gfdTask *a0) HIDDEN;
extern s32 evtFileSelMaskCount HIDDEN;
extern s32 evtFileDateOffCount HIDDEN;
extern s32 evtFileDDDecoCount HIDDEN;
extern void *evtFileSelMaskTable HIDDEN;
extern void *evtFileDateOffTable HIDDEN;
extern void *evtFileDDDecoTable HIDDEN;
#ifdef __cplusplus
}
#endif
