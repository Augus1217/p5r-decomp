#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
gfdTask_tag *startDayChange(s32 from, s32 to);
s64 cldAnotherWorldStartIfReady(cldGoodGaugeTaskParam_tag *arg);
s64 cldAnotherWorldCheck(void);
gfdTask_tag *startTimeChange(s32 from, s32 to);
s32 cldAnotherWorldStartSync(void);
#ifdef __cplusplus
}
#endif
