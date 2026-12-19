#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *fldPanelDailyStateCreate(gfdTask *pParent);
s64 drawUpdate_0(gfdTask *a1, long double a2);
s64 drawShutdown_1(gfdTask *a0);
extern const char *fldPanelDrawListNames[2] HIDDEN;
#ifdef __cplusplus
}
#endif
