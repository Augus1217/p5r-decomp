#include "include_asm.h"
#include "app/unknown/fldEndian.h"

u16 *fldEndianSwapU16A(u16 *result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *fldEndianSwapU16B(u16 *result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *fldEndianSwapU16C(u16 *result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *fldEndianSwapU16D(u16 *result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *fldEndianSwapU16E(u16 *result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *fldEndianSwapU16F(u16 *result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *fldEndianSwapU16G(u16 *result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *fldEndianSwapU16H(u16 *result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *fldEndianSwapU16I(u16 *result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *fldEndianSwapU16J(u16 *result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

#ifdef NON_MATCHING
// 3/17 words differ
u16 *fldEndianSwapHeader(fldEndianHeader *pHeader)
{
    s16 numEntries = __builtin_bswap16(pHeader->numEntries);
    s16 numPairs = __builtin_bswap16(pHeader->numPairs);
    pHeader->numEntries = numEntries;
    s16 numSubs = __builtin_bswap16(pHeader->numSubs);
    pHeader->numPairs = numPairs;
    pHeader->numSubs = numSubs;
    s32 dataOffset = __builtin_bswap32(pHeader->dataOffset);
    s32 dataSize = __builtin_bswap32(pHeader->dataSize);
    pHeader->dataSize = dataSize;
    pHeader->dataOffset = dataOffset;
    return (u16 *)&pHeader->numEntries;
}

#else
INCLUDE_ASM(fldEndianSwapHeader);
#endif

s64 fldEndianSwapPair(fldEndianPair *pPair)
{
    pPair->offset = __builtin_bswap32(pPair->offset);
    pPair->size = __builtin_bswap32(pPair->size);
    return (s64)pPair;
}

#ifdef NON_MATCHING
// 3/9 words differ
s64 fldEndianSwapEntry(fldEndianEntry *pEntry)
{
    pEntry->type = __builtin_bswap16(pEntry->type);
    s32 offset = __builtin_bswap32(pEntry->offset);
    pEntry->size = __builtin_bswap32(pEntry->size);
    pEntry->offset = offset;
    return (s64)pEntry;
}

#else
INCLUDE_ASM(fldEndianSwapEntry);
#endif
