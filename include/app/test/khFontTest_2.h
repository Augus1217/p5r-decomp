#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 khFontTestIsNewsPaperTaskIdle(void);
s64 khFontTestStartVoiceThiefTask(gfdTask *a0);
s64 smAfterSchoolGetDataSync(gfdTask *a0);
s64 khFontTestFreeVoiceThiefWork(gfdTask *a0);
s32 cldNewsPaperCheckIdle(void);
s64 gfdNewsPaperReset(void);
s32 gfdNewsPaperPoll(bool *a0, gfdEPLPolygonRender *a1);
extern u16 sTaskID__tstNewsPaper HIDDEN;
extern gfdMorphTargetHeader gfdNewsPaperCursor HIDDEN;
extern f32 gfdNewsPaperCursorY HIDDEN;
extern gfdNewsPaperSlot gfdNewsPaperCounters HIDDEN;
#ifdef __cplusplus
}
#endif
