#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 khFontTestIsNewsPaperTaskIdle(void);
s64 khFontTestStartVoiceThiefTask(gfdTask_tag *a0);
s64 smAfterSchoolGetDataSync(gfdTask_tag *a0);
s64 khFontTestFreeVoiceThiefWork(gfdTask_tag *a0);
s64 cldNewsPaperCheckIdle(void);
s64 gfdNewsPaperReset(void);
s64 gfdNewsPaperPoll(bool *a0, gfdEPLPolygonRender_tag *a1);
#ifdef __cplusplus
}
#endif
