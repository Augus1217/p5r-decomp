#include "include_asm.h"
#include "app/community/cmmEndian.h"
#include "app/community/cmmSwap.h"

u16 *cmmEndianSwapHeader(cmmEndianHeader *a0)
{
    a0->size = __builtin_bswap32(a0->size);
    a0->dataOffset = __builtin_bswap32(a0->dataOffset);
    a0->id = __builtin_bswap16(a0->id);
    a0->typeId = __builtin_bswap16(a0->typeId);
    a0->count = __builtin_bswap16(a0->count);
    a0->subType = __builtin_bswap16(a0->subType);
    return (u16 *)&a0->id;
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
u16 *cmmEndianSwapBlock(cmmEndianBlock *a0)
{
    a0->recAValue = __builtin_bswap32(a0->recAValue);
    a0->recAFirst = __builtin_bswap16(a0->recAFirst);
    a0->recASecond = __builtin_bswap16(a0->recASecond);
    a0->recAThird = __builtin_bswap16(a0->recAThird);
    a0->recBFirst = __builtin_bswap16(a0->recBFirst);
    a0->recBSecond = __builtin_bswap16(a0->recBSecond);
    a0->recBThird = __builtin_bswap16(a0->recBThird);
    a0->recBValue = __builtin_bswap32(a0->recBValue);
    a0->recCFirst = __builtin_bswap16(a0->recCFirst);
    a0->recCSecond = __builtin_bswap16(a0->recCSecond);
    a0->recCThird = __builtin_bswap16(a0->recCThird);
    a0->recCValue = __builtin_bswap32(a0->recCValue);
    a0->recDFirst = __builtin_bswap16(a0->recDFirst);
    a0->recDSecond = __builtin_bswap16(a0->recDSecond);
    a0->recDThird = __builtin_bswap16(a0->recDThird);
    a0->recDValue = __builtin_bswap32(a0->recDValue);
    a0->recEFirst = __builtin_bswap16(a0->recEFirst);
    a0->recESecond = __builtin_bswap16(a0->recESecond);
    a0->recEThird = __builtin_bswap16(a0->recEThird);
    a0->recEValue = __builtin_bswap32(a0->recEValue);
    a0->recFFirst = __builtin_bswap16(a0->recFFirst);
    a0->recFSecond = __builtin_bswap16(a0->recFSecond);
    a0->recFThird = __builtin_bswap16(a0->recFThird);
    a0->recFValue = __builtin_bswap32(a0->recFValue);
    a0->recGFirst = __builtin_bswap16(a0->recGFirst);
    a0->recGSecond = __builtin_bswap16(a0->recGSecond);
    a0->recGThird = __builtin_bswap16(a0->recGThird);
    a0->recGValue = __builtin_bswap32(a0->recGValue);
    a0->recHFirst = __builtin_bswap16(a0->recHFirst);
    a0->recHSecond = __builtin_bswap16(a0->recHSecond);
    a0->recHThird = __builtin_bswap16(a0->recHThird);
    a0->recHValue = __builtin_bswap32(a0->recHValue);
    a0->recIFirst = __builtin_bswap16(a0->recIFirst);
    a0->recISecond = __builtin_bswap16(a0->recISecond);
    a0->recIThird = __builtin_bswap16(a0->recIThird);
    a0->recIValue = __builtin_bswap32(a0->recIValue);
    a0->recJFirst = __builtin_bswap16(a0->recJFirst);
    a0->recJSecond = __builtin_bswap16(a0->recJSecond);
    a0->recJThird = __builtin_bswap16(a0->recJThird);
    a0->recJValue = __builtin_bswap32(a0->recJValue);
    return (u16 *)&a0->recAFirst;
}

#ifdef NON_MATCHING
// 5/12 words differ
u16 *cmmEndianSwapPair(cmmEndianPair *a0)
{
    a0->first = __builtin_bswap16(a0->first);
    s16 second = __builtin_bswap16(a0->second);
    s32 value = a0->value;
    a0->second = second;
    a0->value = __builtin_bswap32(value);
    return (u16 *)&a0->first;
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
u16 *cmmEndianSwapHalves(cmmShortTen *a0)
{
    a0->hp = __builtin_bswap16(a0->hp);
    a0->mp = __builtin_bswap16(a0->mp);
    a0->atk = __builtin_bswap16(a0->atk);
    a0->def = __builtin_bswap16(a0->def);
    a0->agi = __builtin_bswap16(a0->agi);
    a0->mat = __builtin_bswap16(a0->mat);
    a0->mdf = __builtin_bswap16(a0->mdf);
    a0->luck = __builtin_bswap16(a0->luck);
    a0->hit = __builtin_bswap16(a0->hit);
    a0->eva = __builtin_bswap16(a0->eva);
    return (u16 *)&a0->hp;
}
