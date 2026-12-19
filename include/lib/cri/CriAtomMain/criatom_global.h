#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criAtom_SetInitializationType(s32 a0);
s32 criAtom_GetInitializationType(void);
s32 criAtom_CalculateWorkSize_1(u64 *config);
s32 criAtom_CalculateWorkSize(CriAtomConfigTag *config);
s32 criAtom_InitializeInternal(CriAtomConfigTag *a0, s32 a1, void *a2, s32 a3);
void criAtom_FinalizeInternal(void);
void *criAtom_AllocateMemory(u32 a0);
void criAtom_ExecuteFrame(void);
void criAtom_FreeMemory(void *ptr);
s32 criAtom_IsInitialized(void);
void j_criSvm_Execute(void);
void criAtom_ExecuteAudioPreProcess(void);
void criAtom_SyncPendingCallbacks(void);
void criAtom_ApplyPendingCallbacks(void);
s64 criAtom_SetUserMallocFunction(s64 a1);
void criAtom_Lock(void);
void criAtom_Unlock(void);
bool criAtom_IsAllocatorSet(void);
s64 criAtom_SetUserFreeFunction(s64 a1, s64 a2);
void *criAtom_AllocateWork(void *a0, s32 a1, s32 a2, void **a3);
void criAtom_FreeWork(void *pWork);
void criAtom_SetAudioFrameStartCallbackForMana(void *a0, void *a1);
s32 criAtom_GetState(void);
f32 criAtom_GetServerFrequency(void);
u32 criAtom_GetChannelMapping(s32 a0);
s64 criAtom_StopVibration(void);
void criAtom_NoOperation(void);
extern f32 criAtom_serverFrequency HIDDEN;
extern s64(*criAtom_preProcessFunc)(u64) HIDDEN;
extern s64(*criAtom_frameStartFunc)(u64) HIDDEN;
extern s64(*criAtom_frameCallbackFunc)(u64) HIDDEN;
extern s64(*criAtom_pendingCallbackFunc)(u64) HIDDEN;
extern u32 criAtom_channelMapping[8] HIDDEN;
extern s64(*criAtom_stopVibrationFunc)(u64) HIDDEN;
#ifdef __cplusplus
}
#endif
