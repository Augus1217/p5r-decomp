#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
gfdTask_tag *fclCommonInitRead(gfdTask_tag *proc);
s64 fclCommonInitReadMain(gfdTask_tag *proc, f32 deltaTime);
void fclCommonInitReadDell(gfdTask_tag *proc);
s64 fclCommonGetLvResultId(s64 a1);
s64 fclCommonGetRaceEntry(s64 a1);
char fclCommonCheckBuyItem(s16 itemID);
#ifdef __cplusplus
}
#endif
