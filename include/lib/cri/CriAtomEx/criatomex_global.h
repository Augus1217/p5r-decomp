#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 criAtomEx_CalculateWorkSizeInternal(const void *a0, u64 *a1);
void criAtomEx_FinalizeFileSystem(void);
s64 criAtomEx_BuildInitParams(s64 a0, s64 a1, s64 a2);
s32 criAtomEx_InitializeInternal(CriAtomExConfigTag *a0, void *a1, s32 a2);
void criAtomEx_ExecuteMain(void);
void criAtomEx_FinalizeInternal(void);
s64 criAtomEx_GetAcfInfo4Initialize(void);
s64 criAtomEx_GetRegistrationOptions4Initialize(void);
s32 criAtomEx_IsInitialized(void);
f32 criAtomEx_GetServerFrequency(void);
void j_criSvm_Execute_0(void);
void criAtomEx_Lock(void);
void criAtomEx_Unlock(void);
s64 criAtomEx_GetThreadSlot(void);
s64 criAtomEx_GetMaxPlaybackCount(void);
u32 criAtomEx_GetMaxCategoriesPerPlayback(void);
s64 criAtomEx_SetAcfRegistrationId(u64 a0);
s64 criAtomEx_CallInit(void);
#ifdef __cplusplus
}
#endif
