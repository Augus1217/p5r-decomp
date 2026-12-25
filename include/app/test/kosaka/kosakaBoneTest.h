#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *kosakaBoneTest(void *data);
s64 cmbChallengeBattleUpdate(gfdTask *a1) HIDDEN;
s64 cmbChallengeBattleTaskFinish(gfdTask *a0) HIDDEN;
s32 cmbChallengeBattleIsFinished(void);
void cmbChallengeBattleRequestEnd(void);
#ifdef __cplusplus
}
#endif
