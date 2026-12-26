#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *createSequenceObserver(void);
s64 sequenceTaskUpdate(gfdTask *a0) HIDDEN;
s64 sequenceTaskDestroy(gfdTask *a0) HIDDEN;
s32 sequenceGetCurrentNum(void);
void callSequence(s32 sequence_id, void *data, s32 size, s32 delay);
void appNoOp(s32 arg);
s32 appReturnZero(void);
s64 appLicenseListGetTask(void);
s64 appLicenseListRelease(void);
extern gfdTask *sequenceObserver HIDDEN;
#ifdef __cplusplus
}
#endif
