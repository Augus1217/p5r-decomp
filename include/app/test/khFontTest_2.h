#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 khFontTestIsNewsPaperTaskIdle(void);
s64 khFontTestStartVoiceThiefTask(gfdTask *a0);
s64 smAfterSchoolGetDataSync(gfdTask *a0);
s64 khFontTestFreeVoiceThiefWork(gfdTask *a0);
s64 cldNewsPaperCheckIdle(void);
s64 gfdNewsPaperReset(void);
s64 gfdNewsPaperPoll(bool *a0, gfdEPLPolygonRender *a1);
#ifdef __cplusplus
}
#endif
