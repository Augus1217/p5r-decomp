#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 criAtomVoice_SetValue(CriManaSoundAtomVoice *voice, s32 value);
s64 criAtomVoice_Unsupported(void);
s64 criAtomVoice_UnsupportedFail(void);
s64 criAtomVoice_SetFlag(CriManaSoundAtomVoice *voice, char flag);
s64 criAtomVoice_UnsupportedNotify(void);
s64 criAtomVoice_UnsupportedReport(void);
void criAtomVoice_Trap(void);
s64 criAtomVoice_GetHandleWorkSize(void);
u32 *criManaTimer_Create(void *a0, s32 a1);
void criManaTimer_Start(s64 a0);
void criManaTimer_Destroy(void);
void criManaTimer_Stop(s64 a0);
void criManaTimer_GetElapsedTime(s64 a0, u64 *a1, u64 *a2);
void criAtomVoice_Noop(void);
s64 criAtomVoice_CalculateWorkSize(CriManaSoundAtomVoice *a0, u32 a1, u32 a2);
s64 j_j__ZN21CriManaSoundAtomVoice24CleanupAtomVoiceInternalEv(CriManaSoundAtomVoice *a0);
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
