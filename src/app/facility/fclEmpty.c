#include "include_asm.h"
#include "app/facility/fclEmpty.h"
#include "app/facility/fclSwap.h"

void fclEmptyHookA(s64)
{
}

void fclEmptyHookB(s64)
{
}

void fclEmptyHookC(s64)
{
}

void fclEmptyHookD(s64)
{
}

void fclEmptyHookE(s64)
{
}

void fclEmptyHookF(s64)
{
}

u16 *fclSwapWordAlt(u16 *result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

void fclEmptyHookG(s64)
{
}

void fclEmptyHookH(s64)
{
}

u16 *fclHeaderSwapEndian(fclEndianHeader *pHeader)
{
    pHeader->major = __builtin_bswap16(pHeader->major);
    pHeader->minor = __builtin_bswap16(pHeader->minor);
    pHeader->revision = __builtin_bswap16(pHeader->revision);
    pHeader->dataSize = __builtin_bswap32(pHeader->dataSize);
    return (u16 *)&pHeader->major;
}

#ifdef NON_MATCHING
// 4/9 words differ
u16 *fclHeadPairSwap(fclU16Pair *a0)
{
    a0->x = __builtin_bswap16(a0->x);
    a0->y = __builtin_bswap16(a0->y);
    return (u16 *)&a0->x;
}

#else
#ifdef NON_MATCHING
// 4/9 words differ
u16 *fclHeadPairSwap(fclU16Pair *a0)
{
    a0->x = __builtin_bswap16(a0->x);
    a0->y = __builtin_bswap16(a0->y);
    return &a0->x;
}

#else
#ifdef NON_MATCHING
// 5/7 words differ
u16 *fclHeadPairSwap(fclU16Pair *a0)
{
    a0->x = __builtin_bswap32((u16)a0->x) >> 16;
    a0->y = __builtin_bswap32((u16)a0->y) >> 16;
    return (u16 *)a0;
}
#else
INCLUDE_ASM(fclHeadPairSwap);
#endif

#endif

#endif

u16 *fclSparseSwap(fclSparse *pSparse)
{
    pSparse->recType = __builtin_bswap16(pSparse->recType);
    pSparse->recFlags = __builtin_bswap16(pSparse->recFlags);
    pSparse->recCount = __builtin_bswap16(pSparse->recCount);
    pSparse->recOffset = __builtin_bswap16(pSparse->recOffset);
    pSparse->recSize = __builtin_bswap16(pSparse->recSize);
    return (u16 *)&pSparse->recType;
}
