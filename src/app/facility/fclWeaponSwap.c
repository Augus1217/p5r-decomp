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
INCLUDE_ASM(fclWeaponSwapPair);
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
INCLUDE_ASM(fclWeaponSwapPairCopy);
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
INCLUDE_ASM(fclHelpSwapPair);
#endif
