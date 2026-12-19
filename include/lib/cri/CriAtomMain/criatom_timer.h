#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criAtomTimer_Initialize(void);
void criAtomTimer_Finalize(void);
void criAtomTimer_Update(void);
void criAtomTimer_Reset(void);
void criAtomTimer_SetIncrementLimit(u64 a0);
s64 criAtomTimer_GetCount(void);
u64 criAtomTimer_GetTimeMicro(void);
u64 criAtomTimer_GetElapsedTimeMicro(void);
s64 criAtomExVoicePool_CalculateStandardWorkSize(CriAtomStandardPlayerPoolConfigTag *config);
extern s64(*criAtomTimer_timeFunc)(u64) HIDDEN;
#ifdef __cplusplus
}
#endif
