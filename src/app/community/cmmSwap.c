#include "include_asm.h"
#include "app/community/cmmSwap.h"

INCLUDE_ASM(cmmSwapBlockHeader);
INCLUDE_ASM(cmmSwapShortPairEndian);
#ifdef NON_MATCHING
// 12/15 words differ
u16 *cmmSwapShortIntShortIntEndian(cmmShortIntPair *a0)
{
    a0->typeId = __builtin_bswap16(a0->typeId);
    a0->subId = __builtin_bswap16(a0->subId);
    a0->value = __builtin_bswap32(a0->value);
    a0->count = __builtin_bswap32(a0->count);
    return (u16 *)&a0->typeId;
}
#else
INCLUDE_ASM(cmmSwapShortIntShortIntEndian);
#endif

INCLUDE_ASM(cmmSwapThreeShortEndian);
u16 *cmmSwapTwelveShortEndianA(cmmShortTwelve *a0)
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
    a0->cri = __builtin_bswap16(a0->cri);
    a0->res = __builtin_bswap16(a0->res);
    return (u16 *)&a0->hp;
}

u16 *cmmSwapTwelveShortEndianB(cmmShortTwelve *a0)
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
    a0->cri = __builtin_bswap16(a0->cri);
    a0->res = __builtin_bswap16(a0->res);
    return (u16 *)&a0->hp;
}

u16 *cmmSwapTenShortEndian(cmmShortTen * a0)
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

u16 *cmmSwapFourShortEndian(cmmShortFour *a0)
{
    a0->minX = __builtin_bswap16(a0->minX);
    a0->minY = __builtin_bswap16(a0->minY);
    a0->maxX = __builtin_bswap16(a0->maxX);
    a0->maxY = __builtin_bswap16(a0->maxY);
    return (u16 *)&a0->minX;
}

u16 *cmmSwapEntry(cmmEntry *a0)
{
    a0->size = __builtin_bswap32(a0->size);
    a0->id = __builtin_bswap16(a0->id);
    a0->typeId = __builtin_bswap16(a0->typeId);
    a0->count = __builtin_bswap16(a0->count);
    return (u16 *)&a0->id;
}

u32 *cmmSwapNineIntEndian(u32 *result)
{
    result[0] = __builtin_bswap32(result[0]);
    result[1] = __builtin_bswap32(result[1]);
    result[2] = __builtin_bswap32(result[2]);
    result[3] = __builtin_bswap32(result[3]);
    result[4] = __builtin_bswap32(result[4]);
    result[5] = __builtin_bswap32(result[5]);
    result[6] = __builtin_bswap32(result[6]);
    result[7] = __builtin_bswap32(result[7]);
    result[8] = __builtin_bswap32(result[8]);
    return result;
}

u16 *cmmSwapEntryWide(cmmEntryWide *a0)
{
    a0->size = __builtin_bswap32(a0->size);
    a0->typeId = __builtin_bswap32(a0->typeId);
    a0->dataOffset = __builtin_bswap32(a0->dataOffset);
    a0->count = __builtin_bswap32(a0->count);
    a0->id = __builtin_bswap16(a0->id);
    a0->flags = __builtin_bswap32(a0->flags);
    return (u16 *)&a0->id;
}

#ifdef NON_MATCHING
// 7/11 words differ
cmmIntShortInt *cmmSwapIntShortIntEndian(cmmIntShortInt *a0)
{
    s16 shortMid = __builtin_bswap16(a0->shortMid);

    a0->intFirst = __builtin_bswap32(a0->intFirst);
    a0->shortMid = shortMid;
    a0->intLast = __builtin_bswap32(a0->intLast);
    return (s64)a0;
}
#else
INCLUDE_ASM(cmmSwapIntShortIntEndian);
#endif

INCLUDE_ASM(cmmSwapRecordLarge);
u32 *cmmSwapFourIntEndian(u32 *result)
{
    result[0] = __builtin_bswap32(result[0]);
    result[1] = __builtin_bswap32(result[1]);
    result[2] = __builtin_bswap32(result[2]);
    result[3] = __builtin_bswap32(result[3]);
    return result;
}

INCLUDE_ASM(cmmSwapBlockLarge);
INCLUDE_ASM(cmmSwapRecordWide);
void cmmNop(s64)
{
}

u32 *cmmSwapIntEndian(u32 * result)
{
    *result = __builtin_bswap32(*result);
    return result;
}
