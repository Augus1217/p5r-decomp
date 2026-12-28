#include "include_asm.h"
#include "app/facility/fclSwap.h"

INCLUDE_ASM(fclSwapHeader);
INCLUDE_ASM(fclSwapHeaderAlt);
u16 *fclSwapU16(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

INCLUDE_ASM(fclSwapU16Pair);
INCLUDE_ASM(fclSwapU16PairAlt);
u32 *fclSwapU32(u32 * result)
{
    *result = __builtin_bswap32(*result);
    return result;
}

u32 *fclSwapU32Pair(u32 * result)
{
    result[0] = __builtin_bswap32(result[0]);
    result[1] = __builtin_bswap32(result[1]);
    return result;
}

INCLUDE_ASM(fclSwapU16PairAlt2);
INCLUDE_ASM(fclByteSwapRecord);
INCLUDE_ASM(fclSwapLargeRecord);
INCLUDE_ASM(fclSwapShortRecord);
INCLUDE_ASM(fclSwapRecordU16);
u32 *fclSwapU32Alt(u32 * result)
{
    *result = __builtin_bswap32(*result);
    return result;
}

void fclNoop(s64 arg)
{
}

INCLUDE_ASM(fclSwapSmallRecord);
u32 *fclSwapU32PairAlt(u32 * result)
{
    result[0] = __builtin_bswap32(result[0]);
    result[1] = __builtin_bswap32(result[1]);
    return result;
}

INCLUDE_ASM(fclSwapHalfRecord);
INCLUDE_ASM(fclSwapWideRecord);

void fclNoopAlt(s64 arg)
{
}

INCLUDE_ASM(fclSwapHalfRecordAlt);
INCLUDE_ASM(fclRecordSwapEndian);
INCLUDE_ASM(fclRecordSwapEndianAlt);

void fclNoOp(s64 arg)
{
}

u32 *fclU32Swap(u32 * result)
{
    *result = __builtin_bswap32(*result);
    return result;
}

u16 *fclU16Swap(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *fclU16SwapB(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

INCLUDE_ASM(fclRecordSwapU16);
u16 *fclU16SwapC(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

INCLUDE_ASM(fclByteSwapWordHeader);

void fclNoOpB(s64 arg)
{
}

void fclNoOpC(s64 arg)
{
}

INCLUDE_ASM(fclRecordSwapEndianWide);
INCLUDE_ASM(fclRecordSwapEndianWideAlt);
INCLUDE_ASM(fclHeaderSwapAlt);
INCLUDE_ASM(fclPacketSwap);
u16 *fclU16SwapD(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *fclU16SwapE(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *fclU16SwapF(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

INCLUDE_ASM(fclU16PairSwap);
INCLUDE_ASM(fclU32TripleSwap);
INCLUDE_ASM(fclSwapEndianMixed);
u32 *fclSwapEndianWordPair(u32 * result)
{
    result[0] = __builtin_bswap32(result[0]);
    result[1] = __builtin_bswap32(result[1]);
    return result;
}

INCLUDE_ASM(fclSwapEndianShortFields);
INCLUDE_ASM(fclSwapEndianShortRec);
INCLUDE_ASM(fclSwapEndianShortRecAlt);

void fclNopWithArg(s64 arg)
{
}

INCLUDE_ASM(fclSwapEndianShortBlock);
u16 *fclSwapEndianShortTriple(fclShortTriple * a0)
{
    a0->x = __builtin_bswap16(a0->x);
    a0->y = __builtin_bswap16(a0->y);
    a0->z = __builtin_bswap16(a0->z);
    return (u16 *)&a0->x;
}

u16 *fclSwapEndianShort(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

INCLUDE_ASM(fclSwapEndianShortList);
INCLUDE_ASM(fclSwapEndianShortListAlt);
INCLUDE_ASM(fclSwapEndianShortTable);
u16 *fclSwapEndianShortB(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *fclSwapEndianShortC(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *fclSwapEndianShortD(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *fclSwapEndianShortE(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *fclSwapEndianShortF(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *fclSwapEndianShortG(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *fclSwapEndianShortH(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

INCLUDE_ASM(fclSwapEndianShortStrided);
s64 fclSwapWordsOdd(void * a1)
{
    u16 *pHeader = (u16 *)a1;
    pHeader[1] = __builtin_bswap16(pHeader[1]);
    pHeader[3] = __builtin_bswap16(pHeader[3]);
    pHeader[5] = __builtin_bswap16(pHeader[5]);
    pHeader[7] = __builtin_bswap16(pHeader[7]);
    pHeader[9] = __builtin_bswap16(pHeader[9]);
    return (s64)a1;
}

u16 *fclByteSwapU16(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

INCLUDE_ASM(fclHeaderSwap);
INCLUDE_ASM(fclTableSwap);
u16 *fclByteSwapShortTriple(fclShortTriple * a0)
{
    a0->x = __builtin_bswap16(a0->x);
    a0->y = __builtin_bswap16(a0->y);
    a0->z = __builtin_bswap16(a0->z);
    return (u16 *)&a0->x;
}

INCLUDE_ASM(fclShortPairSwap);
INCLUDE_ASM(fclShortPairSwapAlt);
INCLUDE_ASM(fclMixedWideSwap);
