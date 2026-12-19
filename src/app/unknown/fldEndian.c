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
u16 *fldEndianSwapHeader(fldEndianHeader *a0)
{
    s16 numEntries = __builtin_bswap16(a0->numEntries);
    s16 numPairs = __builtin_bswap16(a0->numPairs);
    a0->numEntries = numEntries;
    s16 numSubs = __builtin_bswap16(a0->numSubs);
    a0->numPairs = numPairs;
    a0->numSubs = numSubs;
    s32 dataOffset = __builtin_bswap32(a0->dataOffset);
    s32 dataSize = __builtin_bswap32(a0->dataSize);
    a0->dataSize = dataSize;
    a0->dataOffset = dataOffset;
    return (u16 *)&a0->numEntries;
}

#else
INCLUDE_ASM(fldEndianSwapHeader);
#endif

s64 fldEndianSwapPair(fldEndianPair *a0)
{
    a0->offset = __builtin_bswap32(a0->offset);
    a0->size = __builtin_bswap32(a0->size);
    return (s64)a0;
}

#ifdef NON_MATCHING
// 3/9 words differ
s64 fldEndianSwapEntry(fldEndianEntry *a0)
{
    a0->type = __builtin_bswap16(a0->type);
    s32 offset = __builtin_bswap32(a0->offset);
    a0->size = __builtin_bswap32(a0->size);
    a0->offset = offset;
    return (s64)a0;
}

#else
INCLUDE_ASM(fldEndianSwapEntry);
#endif
