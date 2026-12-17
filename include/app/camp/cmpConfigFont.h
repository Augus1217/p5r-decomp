#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpConfigTaskDestroy(gfdTask_tag *a0);
s64 cmpConfigIsRunning(void);
s64 cmpConfigGetSequenceValue(void);
s64 appDisconnectDispTaskStart(void);
s64 cmpConfigTaskUpdate(gfdTask_tag *a0);
s64 khFontTestFreeTaskWork(gfdTask_tag *a0);
void khFontTestResetNewsPaperState(void);
#ifdef __cplusplus
}
#endif
