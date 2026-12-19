#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 nnCurlShim_time(s64 *a0);
u64 nnCurlShim_fwrite(void *a0, u64 a1, u64 a2, FILE *a3);
s32 nnCurlShim_fputs(char *a0, FILE *a1);
s32 nnCurlShim_fflush(FILE *a0);
s32 nnCurlShim_vfprintf(FILE *a0, char *a1, void *a2);
s32 nnCurlShim_fclose(FILE *a0);
extern void *gfdDebugStderr HIDDEN;
extern void *needleDebugPrintStream HIDDEN;
#ifdef __cplusplus
}
#endif
