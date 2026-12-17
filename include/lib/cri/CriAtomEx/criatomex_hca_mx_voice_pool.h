#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void *criAtomExVoicePool_AllocateHcaMxVoicePool(CriAtomExHcaMxVoicePoolConfigTag *a0, void *a1, s32 a2);
s64 criAtomPlayerPool_CalculateHcaMxWorkSize(CriAtomPlayerPoolConfigTag *config);
#ifdef __cplusplus
}
#endif
