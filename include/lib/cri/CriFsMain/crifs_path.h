#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
char *criFsPath_Copy(char *a0, size_t a1, char *a2);
s64 criFsPath_CopyRange(s64 a0, u64 a1, s64 a2, u64 a3);
s32 criFsPath_Compare(char *a0, char *a1);
s32 criFsPath_GetChecksum(char *a0);
void criFsPath_Concatenate(char *a0, size_t a1, char *a2, char *a3);
void criFsPath_AppendSeparator(char *a0, size_t a1);
#ifdef __cplusplus
}
#endif
