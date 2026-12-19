#include "include_asm.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

void gfdDevMemSet(void *p, s32 c, u32 size)
{
    j_memset_got(p, c, size);
}

#ifdef NON_MATCHING
// 1/3 words differ
void gfdDevMemSetZero(void *p, u32 size)
{
    j_memset_got(p, 0, size);
}

#else
INCLUDE_ASM(gfdDevMemSetZero);
#endif

#ifdef NON_MATCHING
// 5/6 words differ
s64 gfdDevMemCopy(s64 a1, s64 a2, s64 a3)
{
    return (s64)j_memcpy_got((void *)a1, (const void *)a2, a3);
}

#else
INCLUDE_ASM(gfdDevMemCopy);
#endif

void gfdDevMemMove(void *d, void *s, u32 size)
{
    j_memmove_got(d, s, size);
}

#ifdef NON_MATCHING
// 6/6 words differ
s64 gfdDevMemCompare(s64 a1, s64 a2, s64 a3)
{
    return j_memcmp_got((const void *)a1, (const void *)a2, a3);
}

#else
INCLUDE_ASM(gfdDevMemCompare);
#endif
