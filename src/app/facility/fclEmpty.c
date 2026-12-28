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
u16 *fclHeadPairSwap(fclU16Pair *pU16Pair)
{
    pU16Pair->x = __builtin_bswap16(pU16Pair->x);
    pU16Pair->y = __builtin_bswap16(pU16Pair->y);
    return (u16 *)&pU16Pair->x;
}

#else
#ifdef NON_MATCHING
// 4/9 words differ
u16 *fclHeadPairSwap(fclU16Pair *pU16Pair)
{
    pU16Pair->x = __builtin_bswap16(pU16Pair->x);
    pU16Pair->y = __builtin_bswap16(pU16Pair->y);
    return &pU16Pair->x;
}

#else
#ifdef NON_MATCHING
// 5/7 words differ
u16 *fclHeadPairSwap(fclU16Pair *pU16Pair)
{
    pU16Pair->x = __builtin_bswap32((u16)pU16Pair->x) >> 16;
    pU16Pair->y = __builtin_bswap32((u16)pU16Pair->y) >> 16;
    return (u16 *)pU16Pair;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
u16 *fclHeadPairSwap(fclU16Pair *pU16Pair)
{
    pU16Pair->x = __builtin_bswap16(pU16Pair->x);
    pU16Pair->y = __builtin_bswap16(pU16Pair->y);
    return (u16 *)pU16Pair;
}

#else
#ifdef NON_MATCHING
// 6/12 words differ
u16 *fclHeadPairSwap(fclU16Pair *pU16Pair)
{
    pU16Pair->x = (u16)(__builtin_bswap32((u16)pU16Pair->x) >> 16);
    pU16Pair->y = (u16)(__builtin_bswap32((u16)pU16Pair->y) >> 16);
    return (u16 *)pU16Pair;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
u16 *fclHeadPairSwap(fclU16Pair *pU16Pair)
{
    u16 *pData = (u16 *)pU16Pair;
    s32 i;

    for (i = 0; i < 2; i++) {
        pData[i] = __builtin_bswap16(pData[i]);
    }
    return pData;
}
#else
INCLUDE_ASM(fclHeadPairSwap);
#endif

#endif

#endif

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
