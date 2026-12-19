#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
u32 gfdHash32CRCCalc(char *pStr, u32 length);
extern u32 crctab[256] HIDDEN;
#ifdef __cplusplus
}
#endif
