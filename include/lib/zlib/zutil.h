#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
const char *zlibVersion(void);
char *zmemcpy(char *result, char *a1, s32 a3);
void zmemzero(char *dest, u32 len);
#ifdef __cplusplus
}
#endif
