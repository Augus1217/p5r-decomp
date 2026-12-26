#include "include_asm.h"
#include "app/unknown/sysEndian.h"

u16 *sysEndianSwapU16A(u16 *result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *sysEndianSwapU16B(u16 *result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *sysEndianSwapU16C(u16 *result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *sysEndianSwapU16D(u16 *result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *sysEndianSwapU16E(u16 *result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

#ifdef NON_MATCHING
// 3/13 words differ
u16 *sysEndianSwapRecordSmall(sysEndianRecordSmall *pRecord)
{
    s16 id = __builtin_bswap16(pRecord->id);
    s16 flags = __builtin_bswap16(pRecord->flags);
    s32 size = __builtin_bswap32(pRecord->size);
    s32 offset = __builtin_bswap32(pRecord->offset);

    pRecord->id = id;
    pRecord->flags = flags;
    pRecord->size = size;
    pRecord->offset = offset;
    return (u16 *)&pRecord->id;
}

#else
INCLUDE_ASM(sysEndianSwapRecordSmall);
#endif

u16 *sysEndianSwapU16F(u16 *result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *sysEndianSwapU16G(u16 *result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *sysEndianSwapU16H(u16 *result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *sysEndianSwapU16I(u16 *result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

#ifdef NON_MATCHING
// 16/21 words differ
u16 *sysEndianSwapRecordLarge(sysEndianRecordLarge *pRecord)
{
    s16 type = __builtin_bswap16(pRecord->type);
    s16 num = __builtin_bswap16(pRecord->num);
    s16 flags = __builtin_bswap16(pRecord->flags);
    s16 subType = __builtin_bswap16(pRecord->subType);
    s32 dataSize = __builtin_bswap32(pRecord->dataSize);
    s32 offset = __builtin_bswap32(pRecord->offset);

    pRecord->type = type;
    pRecord->num = num;
    pRecord->flags = flags;
    pRecord->subType = subType;
    pRecord->dataSize = dataSize;
    pRecord->offset = offset;
    return (u16 *)&pRecord->type;
}

#else
INCLUDE_ASM(sysEndianSwapRecordLarge);
#endif

u16 *sysEndianSwapU16J(u16 *result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *sysEndianSwapU16K(u16 *result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *sysEndianSwapU16L(u16 *result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *sysEndianSwapU16M(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *sysEndianSwapU16N(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *sysEndianSwapU16O(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *sysEndianSwapU16P(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *sysEndianSwapU16Q(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *sysEndianSwapU16R(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}
