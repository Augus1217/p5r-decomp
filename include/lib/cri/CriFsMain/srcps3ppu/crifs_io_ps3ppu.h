#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criFsIo_FinalizeDefaultIoNative(void);
CriFsIoInterfaceTag *criFsIo_GetDefaultInterface(void);
s64 criFs_IsDeviceFile(char *a0, u32 *a1);
s64 criFs_DeleteFile(char *a0);
s64 criFs_RenameFile(char *a0, char *a1);
s64 criFs_OpenFile(char *a0, u32 a1, s64 a2, s64 **a3);
#ifdef __cplusplus
s64 criFs_CloseFile(nn::fs::FileHandle **a0);
#else
s64 criFs_CloseFile(void **a0);
#endif
s64 criFs_GetAux(s64 a0, u64 *a1);
void criFs_Read(s64 a0, s64 a1, s64 a2, void *a3, s64 a4);
s64 criFsIo_IsAvailable(s64 a0, u32 *a1);
s64 criFs_GetReadSize(s64 a0, u64 *a1);
u64 criFs_Write(s64 a0, s64 a1, s64 a2, void *a3, s64 a4);
#ifdef __cplusplus
}
#endif
