#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 criFsIoMem_Open(char *a0, s64 a1, s64 a2, u64 **a3);
s32 criFsIoMem_Close(void *a0);
s32 criFsIoMem_GetFileSize(void *a0, s64 *a1);
s32 criFsIoMem_Read(void *a0, s64 a1, s64 a2, void *a3, s64 a4);
s32 criFsIoMem_IsReadComplete(void *a0, s32 *a1);
s32 criFsIoMem_GetReadSize(void *a0, s64 *a1);
CriFsIoInterfaceTag *criFsIo_GetMemoryIoInterface(void);
#ifdef __cplusplus
}
#endif
