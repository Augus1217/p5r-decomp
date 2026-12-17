#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
gfdTask_tag *kosakaBoneTest(void *data);
s64 cmbChallengeBattleUpdate(gfdTask_tag *a1);
s64 cmbChallengeBattleTaskFinish(gfdTask_tag *a0);
s64 cmbChallengeBattleIsFinished(void);
void cmbChallengeBattleRequestEnd(void);
#ifdef __cplusplus
}
#endif
