#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criFs_CalculateWorkSizeForLibrary(CriFsConfigTag *a0, s32 *a1);
s32 crifs_check_config(CriFsConfigTag *a0);
s32 criFs_InitializeLibrary(CriFsConfigTag *a0, void *a1, s32 a2);
s32 criFs_FinalizeLibrary(void);
s32 criFs_GetInvalidId(void);
const char *criFs_GetVersionString(void);
s64 criFs_SetUserMallocFunction(s64 a1);
s64 criFs_SetUserFreeFunction(s64 a1, s64 a2);
s32 criFs_ExecuteMain(void);
void criFs_ExecuteMainInternal(void);
s32 criFs_UpdateHandleStatus(void);
s64 criFs_GetDeviceInfo(CriFsDeviceId a0, u64 *a1);
s32 criFs_SetDeviceInfo(CriFsDeviceId a0, s64 *a1);
s32 criFs_IsInitialized(void);
s32 criFs_GetMaxPathLength(s32 *a0);
s32 criFs_IsMemoryFileSystemPath(char *a0, s32 a1);
s32 criFs_PathToAddress(char *a0, s32 a1, void **a2, s64 *a3);
void criFs_IncrementReferenceCounter(void);
void criFs_DecrementReferenceCounter(void);
s32 criFs_GetFileIoMode(void);
extern s32 criFs_ExecuteMainLock HIDDEN;
extern s32 criFs_ExecuteSubLock HIDDEN;
#ifdef __cplusplus
}
#endif
