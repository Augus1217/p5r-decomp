#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void gfdDevFileCancelDefault(gfdDevFileEntry *pEntry) HIDDEN;
s64 gfdDevFileExistDefault(void) HIDDEN;
void gfdDevFontInitialize(void);
void gfdDevNop0(void);
void gfdDevNop1(void);
#ifdef __cplusplus
}
#endif
