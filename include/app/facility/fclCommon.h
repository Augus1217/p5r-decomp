#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *fclCommonInitRead(gfdTask *proc);
s64 fclCommonInitReadMain(gfdTask *proc, f32 deltaTime);
void fclCommonInitReadDell(gfdTask *proc);
s64 fclCommonGetLvResultId(s64 a1);
s64 fclCommonGetRaceEntry(s64 a1);
char fclCommonCheckBuyItem(s16 itemID);
#ifdef __cplusplus
}
#endif
