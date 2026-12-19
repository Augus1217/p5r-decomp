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
INCLUDE_ASM(fclSwapU32);
INCLUDE_ASM(fclSwapU32Pair);
INCLUDE_ASM(fclSwapU16PairAlt2);
INCLUDE_ASM(fclByteSwapRecord);
INCLUDE_ASM(fclSwapLargeRecord);
INCLUDE_ASM(fclSwapShortRecord);
INCLUDE_ASM(fclSwapRecordU16);
INCLUDE_ASM(fclSwapU32Alt);

void fclNoop(s64 arg)
{
}

INCLUDE_ASM(fclSwapSmallRecord);
INCLUDE_ASM(fclSwapU32PairAlt);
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

INCLUDE_ASM(fclU32Swap);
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
INCLUDE_ASM(fclSwapEndianWordPair);
INCLUDE_ASM(fclSwapEndianShortFields);
INCLUDE_ASM(fclSwapEndianShortRec);
INCLUDE_ASM(fclSwapEndianShortRecAlt);

void fclNopWithArg(s64 arg)
{
}

INCLUDE_ASM(fclSwapEndianShortBlock);
INCLUDE_ASM(fclSwapEndianShortTriple);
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
INCLUDE_ASM(fclSwapWordsOdd);
u16 *fclByteSwapU16(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

INCLUDE_ASM(fclHeaderSwap);
INCLUDE_ASM(fclTableSwap);
INCLUDE_ASM(fclByteSwapShortTriple);
INCLUDE_ASM(fclShortPairSwap);
INCLUDE_ASM(fclShortPairSwapAlt);
INCLUDE_ASM(fclMixedWideSwap);
