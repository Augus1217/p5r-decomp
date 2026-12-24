#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void gfdDevMemSet(void *p, s32 c, u32 size);
void gfdDevMemSetZero(void *p, s64 size);
s64 gfdDevMemCopy(s64 a1, s64 a2, s64 a3);
void gfdDevMemMove(void *d, const void *s, u32 size);
s32 gfdDevMemCompare(const void *a, const void *b, size_t size);
#ifdef __cplusplus
}
#endif
