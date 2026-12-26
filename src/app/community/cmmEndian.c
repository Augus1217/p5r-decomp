#include "include_asm.h"
#include "app/community/cmmEndian.h"
#include "app/community/cmmSwap.h"

u16 *cmmEndianSwapHeader(cmmEndianHeader *pHeader)
{
    pHeader->size = __builtin_bswap32(pHeader->size);
    pHeader->dataOffset = __builtin_bswap32(pHeader->dataOffset);
    pHeader->id = __builtin_bswap16(pHeader->id);
    pHeader->typeId = __builtin_bswap16(pHeader->typeId);
    pHeader->count = __builtin_bswap16(pHeader->count);
    pHeader->subType = __builtin_bswap16(pHeader->subType);
    return (u16 *)&pHeader->id;
}

u32 *cmmEndianSwapWords(u32 *result)
{
    result[0] = __builtin_bswap32(result[0]);
    result[1] = __builtin_bswap32(result[1]);
    result[6] = __builtin_bswap32(result[6]);
    result[7] = __builtin_bswap32(result[7]);
    result[8] = __builtin_bswap32(result[8]);
    result[9] = __builtin_bswap32(result[9]);
    result[10] = __builtin_bswap32(result[10]);
    result[11] = __builtin_bswap32(result[11]);
    return result;
}

INCLUDE_ASM(cmmEndianSwapEntry);
u16 *cmmEndianSwapBlock(cmmEndianBlock *pBlock)
{
    pBlock->recAValue = __builtin_bswap32(pBlock->recAValue);
    pBlock->recAFirst = __builtin_bswap16(pBlock->recAFirst);
    pBlock->recASecond = __builtin_bswap16(pBlock->recASecond);
    pBlock->recAThird = __builtin_bswap16(pBlock->recAThird);
    pBlock->recBFirst = __builtin_bswap16(pBlock->recBFirst);
    pBlock->recBSecond = __builtin_bswap16(pBlock->recBSecond);
    pBlock->recBThird = __builtin_bswap16(pBlock->recBThird);
    pBlock->recBValue = __builtin_bswap32(pBlock->recBValue);
    pBlock->recCFirst = __builtin_bswap16(pBlock->recCFirst);
    pBlock->recCSecond = __builtin_bswap16(pBlock->recCSecond);
    pBlock->recCThird = __builtin_bswap16(pBlock->recCThird);
    pBlock->recCValue = __builtin_bswap32(pBlock->recCValue);
    pBlock->recDFirst = __builtin_bswap16(pBlock->recDFirst);
    pBlock->recDSecond = __builtin_bswap16(pBlock->recDSecond);
    pBlock->recDThird = __builtin_bswap16(pBlock->recDThird);
    pBlock->recDValue = __builtin_bswap32(pBlock->recDValue);
    pBlock->recEFirst = __builtin_bswap16(pBlock->recEFirst);
    pBlock->recESecond = __builtin_bswap16(pBlock->recESecond);
    pBlock->recEThird = __builtin_bswap16(pBlock->recEThird);
    pBlock->recEValue = __builtin_bswap32(pBlock->recEValue);
    pBlock->recFFirst = __builtin_bswap16(pBlock->recFFirst);
    pBlock->recFSecond = __builtin_bswap16(pBlock->recFSecond);
    pBlock->recFThird = __builtin_bswap16(pBlock->recFThird);
    pBlock->recFValue = __builtin_bswap32(pBlock->recFValue);
    pBlock->recGFirst = __builtin_bswap16(pBlock->recGFirst);
    pBlock->recGSecond = __builtin_bswap16(pBlock->recGSecond);
    pBlock->recGThird = __builtin_bswap16(pBlock->recGThird);
    pBlock->recGValue = __builtin_bswap32(pBlock->recGValue);
    pBlock->recHFirst = __builtin_bswap16(pBlock->recHFirst);
    pBlock->recHSecond = __builtin_bswap16(pBlock->recHSecond);
    pBlock->recHThird = __builtin_bswap16(pBlock->recHThird);
    pBlock->recHValue = __builtin_bswap32(pBlock->recHValue);
    pBlock->recIFirst = __builtin_bswap16(pBlock->recIFirst);
    pBlock->recISecond = __builtin_bswap16(pBlock->recISecond);
    pBlock->recIThird = __builtin_bswap16(pBlock->recIThird);
    pBlock->recIValue = __builtin_bswap32(pBlock->recIValue);
    pBlock->recJFirst = __builtin_bswap16(pBlock->recJFirst);
    pBlock->recJSecond = __builtin_bswap16(pBlock->recJSecond);
    pBlock->recJThird = __builtin_bswap16(pBlock->recJThird);
    pBlock->recJValue = __builtin_bswap32(pBlock->recJValue);
    return (u16 *)&pBlock->recAFirst;
}

#ifdef NON_MATCHING
// 5/12 words differ
u16 *cmmEndianSwapPair(cmmEndianPair *pPair)
{
    pPair->first = __builtin_bswap16(pPair->first);
    s16 second = __builtin_bswap16(pPair->second);
    s32 value = pPair->value;
    pPair->second = second;
    pPair->value = __builtin_bswap32(value);
    return (u16 *)&pPair->first;
}

#else
INCLUDE_ASM(cmmEndianSwapPair);
#endif

INCLUDE_ASM(cmmEndianSwapHalf);
u32 *cmmEndianSwapWord(u32 * result)
{
    *result = __builtin_bswap32(*result);
    return result;
}

INCLUDE_ASM(cmmEndianSwapRecords);
u16 *cmmEndianSwapHalves(cmmShortTen *pStats)
{
    pStats->hp = __builtin_bswap16(pStats->hp);
    pStats->mp = __builtin_bswap16(pStats->mp);
    pStats->atk = __builtin_bswap16(pStats->atk);
    pStats->def = __builtin_bswap16(pStats->def);
    pStats->agi = __builtin_bswap16(pStats->agi);
    pStats->mat = __builtin_bswap16(pStats->mat);
    pStats->mdf = __builtin_bswap16(pStats->mdf);
    pStats->luck = __builtin_bswap16(pStats->luck);
    pStats->hit = __builtin_bswap16(pStats->hit);
    pStats->eva = __builtin_bswap16(pStats->eva);
    return (u16 *)&pStats->hp;
}
