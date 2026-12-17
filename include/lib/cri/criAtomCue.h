#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void *criAtomCue_InitializePool(s32 count, s64 work);
void criAtomCue_FinalizePool(void);
s64 criAtomCue_AllocatePlayConfig(void);
void criAtomCue_FreePlayConfig(s64 a0);
#ifdef __cplusplus
}
#endif
