#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *cldResrcInitReadTask(gfdTask *parent);
s64 resrcInitUpdate(gfdTask *id, f32 deltaTime);
s64 cldResrcFreeWorkData(gfdTask *a0);
_calendar_data_type *cldResrcGetCalendarData(s32 totalday);
s64 cldDateGetFlag(u32 idx);
s64 cldDateSetFlag(s64 a1);
extern cldResrcFieldDayPlg_t cldResrcFieldDayPlg HIDDEN;
extern cldResrcChatAppIconSpd_t cldResrcChatAppIconSpd HIDDEN;
extern cldResrcDangerPlg_t cldResrcDangerPlg HIDDEN;
extern cldResrcFieldDaySpd_t cldResrcFieldDaySpd HIDDEN;
extern cldResrcWeatherBin_t cldResrcWeatherBin HIDDEN;
extern s64 cldDateHandleTable[1] HIDDEN;
#ifdef __cplusplus
}
#endif
