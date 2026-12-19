#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *startDayChange(s32 from, s32 to);
gfdTask *cldAnotherWorldStartIfReady(cldGoodGaugeTaskParam *pParam);
s64 cldAnotherWorldCheck(void);
gfdTask *startTimeChange(s32 from, s32 to);
s32 cldAnotherWorldStartSync(void);
#ifdef __cplusplus
}
#endif
