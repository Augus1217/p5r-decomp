#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 criFsStdio_GetSupportFlag(s64 a0, u32 *a1);
s64 criFsStdio_GetFileHandle(s64 a0, u64 *a1);
s64 criFsStdio_FlushFile(nn_fs_FileHandle **pHandle);
void criFsStdio_SetFileSize(nn_fs_FileHandle **pHandle, s64 size);
s64 criFsStdio_GetContext(s64 a0, u64 *a1);
#ifdef __cplusplus
}
#endif
