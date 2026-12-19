#include "include_asm.h"
#include "app/facility/fclWeaponSwap.h"

fclWeaponRecord *fclWeaponSwapRecord(fclWeaponRecord *a0)
{
    a0->flags = __builtin_bswap32(a0->flags);
    a0->param = __builtin_bswap32(a0->param);
    a0->dataPos = __builtin_bswap32(a0->dataPos);
    a0->id = __builtin_bswap16(a0->id);
    a0->dataSize = __builtin_bswap32(a0->dataSize);
    return a0;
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
fclWeaponPair *fclWeaponSwapPair(fclWeaponPair *a0)
{
    a0->key = __builtin_bswap16(a0->key);
    a0->value = __builtin_bswap32(a0->value);
    return (u16 *)&a0->key;
}

#else
INCLUDE_ASM(fclWeaponSwapPair);
#endif

#ifdef NON_MATCHING
// 4/8 words differ
fclWeaponPair *fclWeaponSwapPairCopy(fclWeaponPair *a0)
{
    a0->key = __builtin_bswap16(a0->key);
    a0->value = __builtin_bswap32(a0->value);
    return (u16 *)&a0->key;
}

#else
INCLUDE_ASM(fclWeaponSwapPairCopy);
#endif

fclWeaponRecord *fclWeaponSwapRecordCopy(fclWeaponRecord *a0)
{
    a0->flags = __builtin_bswap32(a0->flags);
    a0->param = __builtin_bswap32(a0->param);
    a0->dataPos = __builtin_bswap32(a0->dataPos);
    a0->id = __builtin_bswap16(a0->id);
    a0->dataSize = __builtin_bswap32(a0->dataSize);
    return a0;
}

fclWeaponEntry *fclWeaponSwapEntry(fclWeaponEntry *a0)
{
    a0->id = __builtin_bswap32(a0->id);
    a0->offset = __builtin_bswap32(a0->offset);
    a0->size = __builtin_bswap32(a0->size);
    a0->kind = __builtin_bswap16(a0->kind);
    a0->subId = __builtin_bswap16(a0->subId);
    a0->param = __builtin_bswap32(a0->param);
    return a0;
}

u32 *fclWeaponSwapU32(u32 *result)
{
    *result = __builtin_bswap32(*result);
    return result;
}

#ifdef NON_MATCHING
// 4/8 words differ
fclWeaponPair *fclHelpSwapPair(fclWeaponPair *a0)
{
    a0->key = __builtin_bswap16(a0->key);
    a0->value = __builtin_bswap32(a0->value);
    return (u16 *)&a0->key;
}

#else
INCLUDE_ASM(fclHelpSwapPair);
#endif
