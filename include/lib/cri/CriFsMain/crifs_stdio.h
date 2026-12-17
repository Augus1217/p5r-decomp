#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 criFsStdio_GetSupportFlag(s64 a0, u32 *a1);
s64 criFsStdio_GetFileHandle(s64 a0, u64 *a1);
#ifdef __cplusplus
s64 criFsStdio_FlushFile(nn::fs::FileHandle **pHandle);
#else
s64 criFsStdio_FlushFile(void **pHandle);
#endif
#ifdef __cplusplus
void criFsStdio_SetFileSize(nn::fs::FileHandle **pHandle, s64 size);
#else
void criFsStdio_SetFileSize(void **pHandle, s64 size);
#endif
s64 criFsStdio_GetContext(s64 a0, u64 *a1);
#ifdef __cplusplus
}
#endif
