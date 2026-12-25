#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 curl_mvsnprintf(char *a0, u64 a1, char *a2, void *a3);
s32 dprintf_formatf(void *a0, void *a1, char *a2, void *a3);
s32 addbyter(s32 a0, FILE *a1) HIDDEN;
s32 curl_msnprintf(char *a0, u64 a1, const char *a2, ...);
char *curl_maprintf(const char *a0, ...);
s32 alloc_addbyter(s32 a0, FILE *a1) HIDDEN;
char *curl_mvaprintf(char *a0, void *a1);
s32 curl_mfprintf(FILE *a0, const char *a1, ...);
s32 dprintf_getpos(const u8 *p, const u8 **end);
#ifdef __cplusplus
}
#endif
