#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void fldCMRGetFileName(char *pFileName, u16 major, u16 minor);
s64 fldCMRHandleCreate(s64 a1);
s64 j_gfdMemFree_6(s64 a1);
void **fldCMRHandleClone(void **pSrc);
#ifdef __cplusplus
}
#endif
