#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpConfigTaskDestroy(gfdTask *a0);
s64 cmpConfigIsRunning(void);
s64 cmpConfigGetSequenceValue(void);
s64 appDisconnectDispTaskStart(void);
s64 cmpConfigTaskUpdate(gfdTask *a0);
s64 khFontTestFreeTaskWork(gfdTask *a0);
void khFontTestResetNewsPaperState(void);
#ifdef __cplusplus
}
#endif
