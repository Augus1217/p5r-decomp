#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void datGlobalChallengeInit(void);
void datGlobalSetChallengeMax(u32 id, u32 value);
u32 datGlobalGetChallengeValue(u32 id);
void datGlobalSetChallengeFlag(u32 id, u16 flag);
extern u32 datGlobalChallengeCount[9] HIDDEN;
#ifdef __cplusplus
}
#endif
