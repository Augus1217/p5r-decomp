#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
gfdTask_tag *cldResrcInitReadTask(gfdTask_tag *parent);
s64 resrcInitUpdate(gfdTask_tag *id, f32 deltaTime);
s64 cldResrcFreeWorkData(gfdTask_tag *a0);
_calendar_data_type *cldResrcGetCalendarData(s32 totalday);
s64 cldDateGetFlag(s64 a1);
s64 cldDateSetFlag(s64 a1);
#ifdef __cplusplus
}
#endif
