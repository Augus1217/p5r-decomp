#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criFsIo_Initialize(s32 a0, void *a1, s32 a2);
void criFsIo_Finalize(void);
void *criFsIo_AllocateHandle(u32 *a0);
s64 criFsIo_FreeHandle(s64 a0);
s32 criFsIo_SelectIo(char *a0, s32 *a1, void **a2);
void *criFsIo_Exists(void *a0, s64 a1, u32 *a2);
s32 criFsIo_Open(s64 a0, s64 a1, u32 a2, u32 a3, u64 *a4);
s32 criFsIo_Close(CriFsIoInterfaceTag *a0, void *a1);
s32 criFsIo_GetFileSize(CriFsIoInterfaceTag *a0, void *a1, s64 *a2);
s32 criFsIo_Read(s64 a0, s64 a1, s64 a2, s64 a3, s64 a4, s64 a5);
s32 criFsIo_IsReadComplete(CriFsIoInterfaceTag *a0, void *a1, s32 *a2);
s32 criFsIo_CancelRead(CriFsIoInterfaceTag *a0, void *a1);
s32 criFsIo_GetReadSize(CriFsIoInterfaceTag *a0, void *a1, s64 *a2);
s64 criFsIo_SetPriority(void);
u64 *criFs_InitListHead(void *a0);
u64 *criFs_ResetListHead(void *a0);
extern s64(*criFsIo_selectIoFunc)(u64, u64, u64) HIDDEN;
#ifdef __cplusplus
}
#endif
