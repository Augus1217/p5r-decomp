#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x14.
typedef struct sysEndianRecordLarge_tag
{
    s16 type; ///< 0x0
    s16 num; ///< 0x2
    s16 flags; ///< 0x4
    u8 unk6[4]; ///< 0x6
    s16 subType; ///< 0xA
    s32 dataSize; ///< 0xC
    s32 offset; ///< 0x10
} sysEndianRecordLarge;
SIZE_ASSERT(sysEndianRecordLarge, 20);
OFFSET_ASSERT(sysEndianRecordLarge, type, 0);
OFFSET_ASSERT(sysEndianRecordLarge, num, 2);
OFFSET_ASSERT(sysEndianRecordLarge, flags, 4);
OFFSET_ASSERT(sysEndianRecordLarge, unk6, 6);
OFFSET_ASSERT(sysEndianRecordLarge, subType, 10);
OFFSET_ASSERT(sysEndianRecordLarge, dataSize, 12);
OFFSET_ASSERT(sysEndianRecordLarge, offset, 16);

/// Size 0x10.
typedef struct sysEndianRecordSmall_tag
{
    s16 id; ///< 0x0
    u8 unk2[4]; ///< 0x2
    s16 flags; ///< 0x6
    s32 size; ///< 0x8
    s32 offset; ///< 0xC
} sysEndianRecordSmall;
SIZE_ASSERT(sysEndianRecordSmall, 16);
OFFSET_ASSERT(sysEndianRecordSmall, id, 0);
OFFSET_ASSERT(sysEndianRecordSmall, unk2, 2);
OFFSET_ASSERT(sysEndianRecordSmall, flags, 6);
OFFSET_ASSERT(sysEndianRecordSmall, size, 8);
OFFSET_ASSERT(sysEndianRecordSmall, offset, 12);

#ifdef __cplusplus
extern "C" {
#endif
u16 *sysEndianSwapU16A(u16 *result);
u16 *sysEndianSwapU16B(u16 *result);
u16 *sysEndianSwapU16C(u16 *result);
u16 *sysEndianSwapU16D(u16 *result);
u16 *sysEndianSwapU16E(u16 *result);
u16 *sysEndianSwapRecordSmall(sysEndianRecordSmall *pRecord);
u16 *sysEndianSwapU16F(u16 *result);
u16 *sysEndianSwapU16G(u16 *result);
u16 *sysEndianSwapU16H(u16 *result);
u16 *sysEndianSwapU16I(u16 *result);
u16 *sysEndianSwapRecordLarge(sysEndianRecordLarge *pRecord);
u16 *sysEndianSwapU16J(u16 *result);
u16 *sysEndianSwapU16K(u16 *result);
u16 *sysEndianSwapU16L(u16 *result);
u16 *sysEndianSwapU16M(u16 *result);
u16 *sysEndianSwapU16N(u16 *result);
u16 *sysEndianSwapU16O(u16 *result);
u16 *sysEndianSwapU16P(u16 *result);
u16 *sysEndianSwapU16Q(u16 *result);
u16 *sysEndianSwapU16R(u16 *result);
#ifdef __cplusplus
}
#endif
