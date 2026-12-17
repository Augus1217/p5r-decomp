#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
bool fldLocalCheckCoverEnable(gfdTask_tag *a1);
s64 fldLocalSearchUnit(gfdTask_tag *a1);
s64 fldEnemyCheckAnyAlert(gfdTask_tag *a1);
s64 fldLocalStopTimer(gfdTask_tag *result);
s64 fldLocalUpdateEncount(gfdTask_tag *a0);
#ifdef __cplusplus
}
#endif
