#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criMana_CalculateLibWorkSize_Common(u32 *a0);
s64 criMana_Initialize_Common(s32 *a0, s64 a1, CriFixedAllocator *a2, s64 a3);
void criMana_Finalize(void);
void criMana_Free(s64 a0);
s64 criMana_GetDataHandle(void);
void criMana_ExecuteSvmLibrary(void);
s32 criMana_GetDataFlags(void);
s64 criMana_SetUserAllocator(s64 a1, s64 a2, s64 a3);
s64 criMana_Malloc(s32 a0, s32 a1);
void criMana_AddMainSvrList(u64 *a0);
void criMana_RemoveSvrList(s64 a0);
void criMana_AddDecodeSvrList(s64 a0);
void criMana_RemoveDecodeSvrList(s64 a0);
s64 criMana_ExecuteMain(void);
s64 criMana_SyncMasterTimer(void);
void criMana_ExecuteVideoQueue(void);
s64 criMana_SetDefaultDecryptionKey(void *a0, u64 a1);
s64 criManaSetGlobalValue(s64 a1);
s32 criMana_GetDiscardLimit(void);
f32 criMana_GetSkipTolerance(void);
f32 criMana_GetDefaultFloat(void);
s32 criMana_GetPauseMode(void);
void criMana_Lock(void);
void criMana_Unlock(void);
s32 criMana_GetExecuteMode(void);
extern f32 g_cri_mana_skip_tolerance HIDDEN;
extern f32 g_cri_mana_default_float HIDDEN;
#ifdef __cplusplus
}
#endif
