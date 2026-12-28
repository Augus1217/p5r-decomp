#include "include_asm.h"
#include "app/facility/fclWeaponSwap.h"

fclWeaponRecord *fclWeaponSwapRecord(fclWeaponRecord *pRecord)
{
    pRecord->flags = __builtin_bswap32(pRecord->flags);
    pRecord->param = __builtin_bswap32(pRecord->param);
    pRecord->dataPos = __builtin_bswap32(pRecord->dataPos);
    pRecord->id = __builtin_bswap16(pRecord->id);
    pRecord->dataSize = __builtin_bswap32(pRecord->dataSize);
    return pRecord;
}

u16 *fclWeaponSwapU16(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *fclHelpSwapU16(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *fclWeaponSwapU16Ptr(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *fclWeaponSwapU16Ref(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

#ifdef NON_MATCHING
// 4/8 words differ
fclWeaponPair *fclWeaponSwapPair(fclWeaponPair *pWeaponPair)
{
    pWeaponPair->key = __builtin_bswap16(pWeaponPair->key);
    pWeaponPair->value = __builtin_bswap32(pWeaponPair->value);
    return (u16 *)&pWeaponPair->key;
}

#else
#ifdef NON_MATCHING
// 6/8 words differ
fclWeaponPair *fclWeaponSwapPair(fclWeaponPair *pPair)
{
    pPair->key = __builtin_bswap16(pPair->key);
    pPair->value = __builtin_bswap32(pPair->value);
    return pPair;
}

#else
#ifdef NON_MATCHING
// 6/8 words differ
fclWeaponPair *fclWeaponSwapPair(fclWeaponPair *pWeaponPair)
{
    pWeaponPair->key = __builtin_bswap32((u16)pWeaponPair->key) >> 16;
    pWeaponPair->value = __builtin_bswap32(pWeaponPair->value);
    return pWeaponPair;
}
#else
INCLUDE_ASM(fclWeaponSwapPair);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 4/8 words differ
fclWeaponPair *fclWeaponSwapPairCopy(fclWeaponPair *pWeaponPair)
{
    pWeaponPair->key = __builtin_bswap16(pWeaponPair->key);
    pWeaponPair->value = __builtin_bswap32(pWeaponPair->value);
    return (u16 *)&pWeaponPair->key;
}

#else
#ifdef NON_MATCHING
// 4/8 words differ
fclWeaponPair *fclWeaponSwapPairCopy(fclWeaponPair *pWeaponPair)
{
    u16 key = __builtin_bswap16(pWeaponPair->key);
    pWeaponPair->key = key;
    s32 value = pWeaponPair->value;
    value = __builtin_bswap32(value);
    pWeaponPair->value = value;
    return pWeaponPair;
}

#else
#ifdef NON_MATCHING
// 4/8 words differ
fclWeaponPair *fclWeaponSwapPairCopy(fclWeaponPair *pPair)
{
    pPair->key = __builtin_bswap16(pPair->key);
    pPair->value = __builtin_bswap32(pPair->value);
    return pPair;
}

#else
#ifdef NON_MATCHING
// 6/8 words differ
fclWeaponPair *fclWeaponSwapPairCopy(fclWeaponPair *pWeaponPair)
{
    u32 swapped = __builtin_bswap32((u16)pWeaponPair->key);

    pWeaponPair->key = swapped >> 16;
    pWeaponPair->value = __builtin_bswap32(pWeaponPair->value);
    return pWeaponPair;
}
#else
INCLUDE_ASM(fclWeaponSwapPairCopy);
#endif

#endif

#endif

#endif

fclWeaponRecord *fclWeaponSwapRecordCopy(fclWeaponRecord *pRecord)
{
    pRecord->flags = __builtin_bswap32(pRecord->flags);
    pRecord->param = __builtin_bswap32(pRecord->param);
    pRecord->dataPos = __builtin_bswap32(pRecord->dataPos);
    pRecord->id = __builtin_bswap16(pRecord->id);
    pRecord->dataSize = __builtin_bswap32(pRecord->dataSize);
    return pRecord;
}

fclWeaponEntry *fclWeaponSwapEntry(fclWeaponEntry *pEntry)
{
    pEntry->id = __builtin_bswap32(pEntry->id);
    pEntry->offset = __builtin_bswap32(pEntry->offset);
    pEntry->size = __builtin_bswap32(pEntry->size);
    pEntry->kind = __builtin_bswap16(pEntry->kind);
    pEntry->subId = __builtin_bswap16(pEntry->subId);
    pEntry->param = __builtin_bswap32(pEntry->param);
    return pEntry;
}

u32 *fclWeaponSwapU32(u32 *result)
{
    *result = __builtin_bswap32(*result);
    return result;
}

#ifdef NON_MATCHING
// 4/8 words differ
fclWeaponPair *fclHelpSwapPair(fclWeaponPair *pWeaponPair)
{
    pWeaponPair->key = __builtin_bswap16(pWeaponPair->key);
    pWeaponPair->value = __builtin_bswap32(pWeaponPair->value);
    return (u16 *)&pWeaponPair->key;
}

#else
#ifdef NON_MATCHING
// 6/8 words differ
fclWeaponPair *fclHelpSwapPair(fclWeaponPair *pWeaponPair)
{
    s32 value = __builtin_bswap32(pWeaponPair->value);
    pWeaponPair->key = __builtin_bswap16(pWeaponPair->key);
    pWeaponPair->value = value;
    return pWeaponPair;
}

#else
#ifdef NON_MATCHING
// 4/8 words differ
fclWeaponPair *fclHelpSwapPair(fclWeaponPair *pPair)
{
    pPair->key = __builtin_bswap16(pPair->key);
    pPair->value = __builtin_bswap32(pPair->value);
    return pPair;
}

#else
#ifdef NON_MATCHING
// 6/8 words differ
fclWeaponPair *fclHelpSwapPair(fclWeaponPair *pWeaponPair)
{
    pWeaponPair->key = __builtin_bswap32((u16)pWeaponPair->key) >> 16;
    pWeaponPair->value = __builtin_bswap32(pWeaponPair->value);
    return pWeaponPair;
}
#else
INCLUDE_ASM(fclHelpSwapPair);
#endif

#endif

#endif

#endif
