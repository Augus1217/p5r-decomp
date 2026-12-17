#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void *criMana_AllocateWork(s64 a0, s32 a1, s64 a2, u32 a3);
s64 criMana_NullCallback(void);
void criManaTimer_GetTime(void *a0, s32 a1, u64 *a2);
void criMana_DestroyAllocator(u64 *a0);
s64 criManaSetupDecoder(s64 a1);
s64 criMana_SetupSofdecDecoder_SWITCH(u32 *a0, void *a1, s32 a2);
void *criMana_AllocateMovieHandle(CriFixedAllocator *a0, u32 a1);
void criMana_Initialize_SWITCH(s32 *a0, void *a1, s32 a2);
s64 criManaSetupFromHandle(s64 a1);
void criMana_Finalize_SWITCH(void);
s64 criMana_SetSofdecDecoderAllocWork_SWITCH(u64 a0);
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
s64 criMana_CalculateVmpvLibWorkSize(unsigned int a0);
#endif
