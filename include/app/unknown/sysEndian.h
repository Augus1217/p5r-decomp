#pragma once

#include "types.h"
#include "forward.h"

struct sysEndianRecordLarge_tag
{
    s16 type;
    s16 num;
    s16 flags;
    u8 unk6[4];
    s16 subType;
    s32 dataSize;
    s32 offset;
};
SIZE_ASSERT(sysEndianRecordLarge_tag, 20);
OFFSET_ASSERT(sysEndianRecordLarge_tag, type, 0);
OFFSET_ASSERT(sysEndianRecordLarge_tag, num, 2);
OFFSET_ASSERT(sysEndianRecordLarge_tag, flags, 4);
OFFSET_ASSERT(sysEndianRecordLarge_tag, unk6, 6);
OFFSET_ASSERT(sysEndianRecordLarge_tag, subType, 10);
OFFSET_ASSERT(sysEndianRecordLarge_tag, dataSize, 12);
OFFSET_ASSERT(sysEndianRecordLarge_tag, offset, 16);

struct sysEndianRecordSmall_tag
{
    s16 id;
    u8 unk2[4];
    s16 flags;
    s32 size;
    s32 offset;
};
SIZE_ASSERT(sysEndianRecordSmall_tag, 16);
OFFSET_ASSERT(sysEndianRecordSmall_tag, id, 0);
OFFSET_ASSERT(sysEndianRecordSmall_tag, unk2, 2);
OFFSET_ASSERT(sysEndianRecordSmall_tag, flags, 6);
OFFSET_ASSERT(sysEndianRecordSmall_tag, size, 8);
OFFSET_ASSERT(sysEndianRecordSmall_tag, offset, 12);

#ifdef __cplusplus
extern "C" {
#endif
u16 *sysEndianSwapU16A(u16 *result);
u16 *sysEndianSwapU16B(u16 *result);
u16 *sysEndianSwapU16C(u16 *result);
u16 *sysEndianSwapU16D(u16 *result);
u16 *sysEndianSwapU16E(u16 *result);
u16 *sysEndianSwapRecordSmall(sysEndianRecordSmall_tag *a0);
u16 *sysEndianSwapU16F(u16 *result);
u16 *sysEndianSwapU16G(u16 *result);
u16 *sysEndianSwapU16H(u16 *result);
u16 *sysEndianSwapU16I(u16 *result);
u16 *sysEndianSwapRecordLarge(sysEndianRecordLarge_tag *a0);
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
