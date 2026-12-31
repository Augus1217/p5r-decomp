#include "include_asm.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "lib/nn/gfx/detail.h"

void gfdDevMemSet(void *p, s32 c, u64 size)
{
    j_memset_got(p, c, size);
}

void gfdDevMemSetZero(void *p, u64 size)
{
    j_memset_got(p, 0, size);
}


void *gfdDevMemCopy(void *pDst, const void *pSrc, u64 size)
{
    return j_memcpy_got(pDst, pSrc, size);
}


void gfdDevMemMove(void *d, const void *s, size_t size)
{
    j_memmove_got(d, s, size);
}

s32 gfdDevMemCompare(const void *a, const void *b, size_t size)
{
    return j_memcmp_got(a, b, size);
}

