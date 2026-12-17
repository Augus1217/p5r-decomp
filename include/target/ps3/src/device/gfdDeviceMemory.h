#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void gfdDevMemSet(void *p, s32 c, u32 size);
void gfdDevMemSetZero(void *p, u32 size);
s64 gfdDevMemCopy(s64 a1, s64 a1_, s64 a3);
void gfdDevMemMove(void *d, void *s, u32 size);
s64 gfdDevMemCompare(s64 a1, s64 a1_, s64 a3);
#ifdef __cplusplus
}
#endif
