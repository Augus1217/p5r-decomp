#include "include_asm.h"
#include "app/community/cmmSwap.h"

INCLUDE_ASM(cmmSwapBlockHeader);
#ifdef NON_MATCHING
// 4/12 words differ
u16 *cmmSwapShortPairEndian(cmmShortPair *pPair)
{
    pPair->posX = __builtin_bswap16(pPair->posX);
    pPair->posY = __builtin_bswap16(pPair->posY);
    return (u16 *)&pPair->posX;
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
u16 *cmmSwapShortPairEndian(cmmShortPair *pPair)
{
    pPair->posX = __builtin_bswap16(pPair->posX);
    pPair->posY = __builtin_bswap16(pPair->posY);
    return (u16 *)&pPair->posX;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
u16 *cmmSwapShortPairEndian(cmmShortPair *pPair)
{
    pPair->posX = __builtin_bswap16(pPair->posX);
    pPair->posY = __builtin_bswap16(pPair->posY);
    return (u16 *)pPair;
}
#else
INCLUDE_ASM(cmmSwapShortPairEndian);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 12/15 words differ
u16 *cmmSwapShortIntShortIntEndian(cmmShortIntPair *pPair)
{
    pPair->typeId = __builtin_bswap16(pPair->typeId);
    pPair->subId = __builtin_bswap16(pPair->subId);
    pPair->value = __builtin_bswap32(pPair->value);
    pPair->count = __builtin_bswap32(pPair->count);
    return (u16 *)&pPair->typeId;
}

#else
#ifdef NON_MATCHING
// 12/16 words differ
u16 *cmmSwapShortIntShortIntEndian(cmmShortIntPair *pPair)
{
    pPair->typeId = __builtin_bswap16(pPair->typeId);
    pPair->subId = __builtin_bswap16(pPair->subId);
    pPair->value = __builtin_bswap32(pPair->value);
    pPair->count = __builtin_bswap32(pPair->count);
    return (u16 *)&pPair->typeId;
}

#else
#ifdef NON_MATCHING
// 14/16 words differ
u16 *cmmSwapShortIntShortIntEndian(cmmShortIntPair *pPair)
{
    pPair->typeId = __builtin_bswap16(pPair->typeId);
    pPair->value = __builtin_bswap32(pPair->value);
    pPair->subId = __builtin_bswap16(pPair->subId);
    pPair->count = __builtin_bswap32(pPair->count);
    return (u16 *)&pPair->typeId;
}

#else
#ifdef NON_MATCHING
// 13/16 words differ
u16 *cmmSwapShortIntShortIntEndian(cmmShortIntPair *pPair)
{
    u16 typeId = pPair->typeId;
    u16 subId = pPair->subId;
    u16 swappedTypeId = __builtin_bswap16(typeId);
    u16 swappedSubId = __builtin_bswap16(subId);

    pPair->value = __builtin_bswap32(pPair->value);
    pPair->typeId = swappedTypeId;
    pPair->subId = swappedSubId;
    pPair->count = __builtin_bswap32(pPair->count);
    return (u16 *)pPair;
}
#else
INCLUDE_ASM(cmmSwapShortIntShortIntEndian);
#endif

#endif

#endif

#endif

INCLUDE_ASM(cmmSwapThreeShortEndian);
u16 *cmmSwapTwelveShortEndianA(cmmShortTwelve *pStats)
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
    pStats->cri = __builtin_bswap16(pStats->cri);
    pStats->res = __builtin_bswap16(pStats->res);
    return (u16 *)&pStats->hp;
}

u16 *cmmSwapTwelveShortEndianB(cmmShortTwelve *pStats)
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
    pStats->cri = __builtin_bswap16(pStats->cri);
    pStats->res = __builtin_bswap16(pStats->res);
    return (u16 *)&pStats->hp;
}

u16 *cmmSwapTenShortEndian(cmmShortTen * pStats)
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

u16 *cmmSwapFourShortEndian(cmmShortFour *pRect)
{
    pRect->minX = __builtin_bswap16(pRect->minX);
    pRect->minY = __builtin_bswap16(pRect->minY);
    pRect->maxX = __builtin_bswap16(pRect->maxX);
    pRect->maxY = __builtin_bswap16(pRect->maxY);
    return (u16 *)&pRect->minX;
}

u16 *cmmSwapEntry(cmmEntry *pEntry)
{
    pEntry->size = __builtin_bswap32(pEntry->size);
    pEntry->id = __builtin_bswap16(pEntry->id);
    pEntry->typeId = __builtin_bswap16(pEntry->typeId);
    pEntry->count = __builtin_bswap16(pEntry->count);
    return (u16 *)&pEntry->id;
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

u16 *cmmSwapEntryWide(cmmEntryWide *pEntry)
{
    pEntry->size = __builtin_bswap32(pEntry->size);
    pEntry->typeId = __builtin_bswap32(pEntry->typeId);
    pEntry->dataOffset = __builtin_bswap32(pEntry->dataOffset);
    pEntry->count = __builtin_bswap32(pEntry->count);
    pEntry->id = __builtin_bswap16(pEntry->id);
    pEntry->flags = __builtin_bswap32(pEntry->flags);
    return (u16 *)&pEntry->id;
}

#ifdef NON_MATCHING
// 7/11 words differ
cmmIntShortInt *cmmSwapIntShortIntEndian(cmmIntShortInt *pRecord)
{
    s16 shortMid = __builtin_bswap16(pRecord->shortMid);

    pRecord->intFirst = __builtin_bswap32(pRecord->intFirst);
    pRecord->shortMid = shortMid;
    pRecord->intLast = __builtin_bswap32(pRecord->intLast);
    return (s64)pRecord;
}

#else
#ifdef NON_MATCHING
// 7/12 words differ
cmmIntShortInt *cmmSwapIntShortIntEndian(cmmIntShortInt *pRecord)
{
    s16 shortMid = __builtin_bswap16(pRecord->shortMid);

    pRecord->intFirst = __builtin_bswap32(pRecord->intFirst);
    pRecord->shortMid = shortMid;
    pRecord->intLast = __builtin_bswap32(pRecord->intLast);
    return pRecord;
}

#else
#ifdef NON_MATCHING
// 7/12 words differ
cmmIntShortInt *cmmSwapIntShortIntEndian(cmmIntShortInt *pRecord)
{
    pRecord->intFirst = __builtin_bswap32(pRecord->intFirst);
    pRecord->shortMid = __builtin_bswap16(pRecord->shortMid);
    pRecord->intLast = __builtin_bswap32(pRecord->intLast);
    return pRecord;
}

#else
#ifdef NON_MATCHING
// 7/12 words differ
cmmIntShortInt *cmmSwapIntShortIntEndian(cmmIntShortInt *pRecord)
{
    pRecord->intFirst = __builtin_bswap32(pRecord->intFirst);
    pRecord->shortMid = __builtin_bswap16(pRecord->shortMid);
    pRecord->intLast = __builtin_bswap32(pRecord->intLast);
    return pRecord;
}
#else
INCLUDE_ASM(cmmSwapIntShortIntEndian);
#endif

#endif

#endif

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
