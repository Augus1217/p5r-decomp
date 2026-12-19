#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
s64 criAtomVoice_SetValue(CriManaSoundAtomVoice *voice, s32 value);
#else
s64 criAtomVoice_SetValue(void *voice, s32 value);
#endif
s64 criAtomVoice_Unsupported(void);
s64 criAtomVoice_UnsupportedFail(void);
#ifdef __cplusplus
s64 criAtomVoice_SetFlag(CriManaSoundAtomVoice *voice, char flag);
#else
s64 criAtomVoice_SetFlag(void *voice, char flag);
#endif
s64 criAtomVoice_UnsupportedNotify(void);
s64 criAtomVoice_UnsupportedReport(void);
void criAtomVoice_Trap(void);
s32 criAtomVoice_GetHandleWorkSize(void);
u32 *criManaTimer_Create(void *a0, s32 a1);
void criManaTimer_Start(s64 a0);
void criManaTimer_Destroy(void);
void criManaTimer_Stop(s64 a0);
void criManaTimer_GetElapsedTime(s64 a0, u64 *a1, u64 *a2);
void criAtomVoice_Noop(void);
#ifdef __cplusplus
s64 criAtomVoice_CalculateWorkSize(CriManaSoundAtomVoice *a0, u32 a1, u32 a2);
#else
s64 criAtomVoice_CalculateWorkSize(void *a0, u32 a1, u32 a2);
#endif
#ifdef __cplusplus
s64 j_j__ZN21CriManaSoundAtomVoice24CleanupAtomVoiceInternalEv(CriManaSoundAtomVoice *a0);
#else
s64 j_j__ZN21CriManaSoundAtomVoice24CleanupAtomVoiceInternalEv(void *a0);
#endif
s64 criAtomVoice_GetStatusNone(void);
s64 criAtomVoice_SetWorkBuffer(u64 a0, s64 a1, s64 a2);
void criAtomVoice_NoopReset(void);
void criAtomVoice_NoopFinish(void);
s64 criAtomVoice_FreeWorkBuffer(s64 voice);
s32 criManaDecodeThread_CalculateWorkSize(void);
u64 *criManaDecodeThread_Create(s64 *a0, void *a1, s32 a2);
#ifdef __cplusplus
}
#endif
