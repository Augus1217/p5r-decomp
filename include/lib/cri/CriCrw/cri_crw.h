#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
char *criCrw_Strcpy(char *a0, size_t a1, const char *a2);
char *criCrw_Strcat(char *a0, size_t a1, const char *a2);
s32 criCrw_Strlen(char *a0);
void criCrw_Sprintf(s64 a0, s64 a1, const char *a2, ...);
void *criCrw_Memcpy(void *a0, size_t a1, void *a2, size_t a3);
void *j_j_memset_got(void *a0, s32 a1, size_t a2);
void *criMem_Zero(void *buf, size_t size);
#ifdef __cplusplus
}
#endif
