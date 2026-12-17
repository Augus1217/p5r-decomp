#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
gfdTask_tag *createSequenceObserver(void);
s64 sequenceTaskUpdate(gfdTask_tag *a0);
s64 sequenceTaskDestroy(gfdTask_tag *a0);
s64 sequenceGetCurrentNum(void);
void callSequence(s32 sequence_id, void *data, s32 size, s32 delay);
void appNoOp(void);
s64 appReturnZero(void);
s64 appLicenseListGetTask(void);
s64 appLicenseListRelease(void);
#ifdef __cplusplus
}
#endif
