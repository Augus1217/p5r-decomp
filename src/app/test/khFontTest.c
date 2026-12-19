#include "include_asm.h"
#include "app/test/khFontTest.h"

INCLUDE_ASM(khFontTestGetItemSubId);
INCLUDE_ASM(khFontTestGetItemCategory);
INCLUDE_ASM(khMypalaceGetEntryFlag);
INCLUDE_ASM(khFontTestGetItemKind);
INCLUDE_ASM(khFontTestGetItemPrice);
INCLUDE_ASM(subAreaGetName);
INCLUDE_ASM(msnOrnamentGetCount);
INCLUDE_ASM(msnSubTableGetEntry);
INCLUDE_ASM(gameDataGetWeaponOrnamentInfo);
INCLUDE_ASM(msnAwardGetCount);
INCLUDE_ASM(msnAwardGetKind);
INCLUDE_ASM(msnDataGetAwardValue);
INCLUDE_ASM(awardGetTargetCount);
INCLUDE_ASM(awardGetCondType);
INCLUDE_ASM(subAwardGetName);
INCLUDE_ASM(subMypTableTaskStart);
INCLUDE_ASM(subMypTableLoadProc);
INCLUDE_ASM(gameFreeWorkDataC);
INCLUDE_ASM(gameByteSwapRecordU16);
u16 *gameByteSwapU16A(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *gameByteSwapU16B(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *gameByteSwapU16C(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *gameByteSwapU16D(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *gameByteSwapU16E(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *gameByteSwapU16F(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *gameByteSwapU16G(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *gameByteSwapU16H(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}
