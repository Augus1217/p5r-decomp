#pragma once

#include "types.h"
#include "forward.h"

struct fclWeaponEntry_tag
{
    s32 id;
    s32 offset;
    s32 size;
    s16 kind;
    s16 subId;
    s32 param;
};
SIZE_ASSERT(fclWeaponEntry_tag, 20);
OFFSET_ASSERT(fclWeaponEntry_tag, id, 0);
OFFSET_ASSERT(fclWeaponEntry_tag, offset, 4);
OFFSET_ASSERT(fclWeaponEntry_tag, size, 8);
OFFSET_ASSERT(fclWeaponEntry_tag, kind, 12);
OFFSET_ASSERT(fclWeaponEntry_tag, subId, 14);
OFFSET_ASSERT(fclWeaponEntry_tag, param, 16);

struct fclWeaponPair_tag
{
    s16 key;
    u8 unk2[2];
    s32 value;
};
SIZE_ASSERT(fclWeaponPair_tag, 8);
OFFSET_ASSERT(fclWeaponPair_tag, key, 0);
OFFSET_ASSERT(fclWeaponPair_tag, unk2, 2);
OFFSET_ASSERT(fclWeaponPair_tag, value, 4);

struct fclWeaponRecord_tag
{
    u8 unk0[2];
    s16 id;
    u8 unk4[12];
    s32 flags;
    s32 param;
    s32 dataPos;
    u8 unk1c[4];
    s32 dataSize;
};
SIZE_ASSERT(fclWeaponRecord_tag, 36);
OFFSET_ASSERT(fclWeaponRecord_tag, unk0, 0);
OFFSET_ASSERT(fclWeaponRecord_tag, id, 2);
OFFSET_ASSERT(fclWeaponRecord_tag, unk4, 4);
OFFSET_ASSERT(fclWeaponRecord_tag, flags, 16);
OFFSET_ASSERT(fclWeaponRecord_tag, param, 20);
OFFSET_ASSERT(fclWeaponRecord_tag, dataPos, 24);
OFFSET_ASSERT(fclWeaponRecord_tag, unk1c, 28);
OFFSET_ASSERT(fclWeaponRecord_tag, dataSize, 32);

#ifdef __cplusplus
extern "C" {
#endif
s64 fclWeaponSwapRecord(fclWeaponRecord_tag *a0);
u16 *fclWeaponSwapU16(u16 *result);
u16 *fclHelpSwapU16(u16 *result);
u16 *fclWeaponSwapU16Ptr(u16 *result);
u16 *fclWeaponSwapU16Ref(u16 *result);
u16 *fclWeaponSwapPair(fclWeaponPair_tag *a0);
u16 *fclWeaponSwapPairCopy(fclWeaponPair_tag *a0);
s64 fclWeaponSwapRecordCopy(fclWeaponRecord_tag *a0);
s64 fclWeaponSwapEntry(fclWeaponEntry_tag *a0);
u32 *fclWeaponSwapU32(u32 *result);
u16 *fclHelpSwapPair(fclWeaponPair_tag *a0);
#ifdef __cplusplus
}
#endif
