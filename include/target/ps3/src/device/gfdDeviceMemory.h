#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void gfdDevMemSet(void *p, s32 c, u64 size);
void gfdDevMemSetZero(void *p, u64 size);
void *gfdDevMemCopy(void *pDst, const void *pSrc, u64 size);
void gfdDevMemMove(void *d, const void *s, size_t size);
s32 gfdDevMemCompare(const void *a, const void *b, size_t size);
#ifdef __cplusplus
}
#endif
