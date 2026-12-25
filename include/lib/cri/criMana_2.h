#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 criMana_WaitFlagAndExecute(s64 a0) HIDDEN;
void criMana_DestroyDecodeThread(void **decodeThread);
void criMana_SetDecodeThreadPriority(void **decodeThread, s32 priority);
s64 criMana_SetAffinityMask(u64 *mana, s64 mask);
#ifdef __cplusplus
}
#endif
