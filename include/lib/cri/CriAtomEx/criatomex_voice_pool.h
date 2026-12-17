#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criAtomExVoicePool_Free(void *a0);
void criAtomExVoicePool_FreeAll(void);
CriAtomPlayerTag *criAtomExVoicePool_GetPlayerHandle(void *a0, s32 a1);
#ifdef __cplusplus
}
#endif
