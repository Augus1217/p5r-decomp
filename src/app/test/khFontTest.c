#include "include_asm.h"
#include "app/test/khFontTest.h"

INCLUDE_ASM(khFontTestGetItemSubId);
INCLUDE_ASM(khFontTestGetItemCategory);
INCLUDE_ASM(khMypalaceGetEntryFlag);
INCLUDE_ASM(khFontTestGetItemKind);
INCLUDE_ASM(khFontTestGetItemPrice);
INCLUDE_ASM(subAreaGetName);
s32 msnOrnamentGetCount(void)
{
    u8 *p = msnOrnamentTable + ((u32 *)msnOrnamentTable)[4];

    return ((u32 *)p)[2];
}

INCLUDE_ASM(msnSubTableGetEntry);
INCLUDE_ASM(gameDataGetWeaponOrnamentInfo);
s32 msnAwardGetCount(void)
{
    u8 *p = awardMissionTable + ((u32 *)awardMissionTable)[4];

    return ((u32 *)p)[2];
}

INCLUDE_ASM(msnAwardGetKind);
INCLUDE_ASM(msnDataGetAwardValue);
INCLUDE_ASM(awardGetTargetCount);
INCLUDE_ASM(awardGetCondType);
INCLUDE_ASM(subAwardGetName);
INCLUDE_ASM(subMypTableTaskStart);
INCLUDE_ASM(subMypTableLoadProc);
INCLUDE_ASM(gameFreeWorkDataC);
u16 *gameByteSwapRecordU16(gameByteSwapRecord *pRecord)
{
    pRecord->version = __builtin_bswap16(pRecord->version);
    pRecord->flags = __builtin_bswap16(pRecord->flags);
    pRecord->left = __builtin_bswap16(pRecord->left);
    pRecord->top = __builtin_bswap16(pRecord->top);
    pRecord->right = __builtin_bswap16(pRecord->right);
    pRecord->bottom = __builtin_bswap16(pRecord->bottom);
    pRecord->count = __builtin_bswap16(pRecord->count);
    pRecord->size = __builtin_bswap32(pRecord->size);
    pRecord->offset = __builtin_bswap32(pRecord->offset);
    return (u16 *)&pRecord->version;
}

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
