#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
bool fldLocalCheckCoverEnable(gfdTask *pTask);
s64 fldLocalSearchUnit(gfdTask *a1);
s32 fldEnemyCheckAnyAlert(gfdTask *a1);
s64 fldLocalStopTimer(gfdTask *result);
s64 fldLocalUpdateEncount(gfdTask *a0);
#ifdef __cplusplus
}
#endif
