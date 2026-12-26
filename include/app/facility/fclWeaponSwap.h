#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x14.
typedef struct fclWeaponEntry_tag
{
    s32 id; ///< 0x0
    s32 offset; ///< 0x4
    s32 size; ///< 0x8
    s16 kind; ///< 0xC
    s16 subId; ///< 0xE
    s32 param; ///< 0x10
} fclWeaponEntry;
SIZE_ASSERT(fclWeaponEntry, 20);
OFFSET_ASSERT(fclWeaponEntry, id, 0);
OFFSET_ASSERT(fclWeaponEntry, offset, 4);
OFFSET_ASSERT(fclWeaponEntry, size, 8);
OFFSET_ASSERT(fclWeaponEntry, kind, 12);
OFFSET_ASSERT(fclWeaponEntry, subId, 14);
OFFSET_ASSERT(fclWeaponEntry, param, 16);

/// Size 0x8.
typedef struct fclWeaponPair_tag
{
    s16 key; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s32 value; ///< 0x4
} fclWeaponPair;
SIZE_ASSERT(fclWeaponPair, 8);
OFFSET_ASSERT(fclWeaponPair, key, 0);
OFFSET_ASSERT(fclWeaponPair, unk2, 2);
OFFSET_ASSERT(fclWeaponPair, value, 4);

/// Size 0x24.
typedef struct fclWeaponRecord_tag
{
    u8 unk0[2]; ///< 0x0
    s16 id; ///< 0x2
    u8 unk4[12]; ///< 0x4
    s32 flags; ///< 0x10
    s32 param; ///< 0x14
    s32 dataPos; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s32 dataSize; ///< 0x20
} fclWeaponRecord;
SIZE_ASSERT(fclWeaponRecord, 36);
OFFSET_ASSERT(fclWeaponRecord, unk0, 0);
OFFSET_ASSERT(fclWeaponRecord, id, 2);
OFFSET_ASSERT(fclWeaponRecord, unk4, 4);
OFFSET_ASSERT(fclWeaponRecord, flags, 16);
OFFSET_ASSERT(fclWeaponRecord, param, 20);
OFFSET_ASSERT(fclWeaponRecord, dataPos, 24);
OFFSET_ASSERT(fclWeaponRecord, unk1c, 28);
OFFSET_ASSERT(fclWeaponRecord, dataSize, 32);

#ifdef __cplusplus
extern "C" {
#endif
fclWeaponRecord *fclWeaponSwapRecord(fclWeaponRecord *pRecord);
u16 *fclWeaponSwapU16(u16 *result);
u16 *fclHelpSwapU16(u16 *result);
u16 *fclWeaponSwapU16Ptr(u16 *result);
u16 *fclWeaponSwapU16Ref(u16 *result);
fclWeaponPair *fclWeaponSwapPair(fclWeaponPair *pWeaponPair);
fclWeaponPair *fclWeaponSwapPairCopy(fclWeaponPair *pWeaponPair);
fclWeaponRecord *fclWeaponSwapRecordCopy(fclWeaponRecord *pRecord);
fclWeaponEntry *fclWeaponSwapEntry(fclWeaponEntry *pEntry);
u32 *fclWeaponSwapU32(u32 *result);
fclWeaponPair *fclHelpSwapPair(fclWeaponPair *pWeaponPair);
#ifdef __cplusplus
}
#endif
