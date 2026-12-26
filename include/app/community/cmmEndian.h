#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x78.
typedef struct cmmEndianBlock_tag
{
    s16 recAFirst; ///< 0x0
    s16 recASecond; ///< 0x2
    s16 recAThird; ///< 0x4
    u8 unk6[2]; ///< 0x6
    s32 recAValue; ///< 0x8
    s16 recBFirst; ///< 0xC
    s16 recBSecond; ///< 0xE
    s16 recBThird; ///< 0x10
    u8 unk12[2]; ///< 0x12
    s32 recBValue; ///< 0x14
    s16 recCFirst; ///< 0x18
    s16 recCSecond; ///< 0x1A
    s16 recCThird; ///< 0x1C
    u8 unk1e[2]; ///< 0x1E
    s32 recCValue; ///< 0x20
    s16 recDFirst; ///< 0x24
    s16 recDSecond; ///< 0x26
    s16 recDThird; ///< 0x28
    u8 unk2a[2]; ///< 0x2A
    s32 recDValue; ///< 0x2C
    s16 recEFirst; ///< 0x30
    s16 recESecond; ///< 0x32
    s16 recEThird; ///< 0x34
    u8 unk36[2]; ///< 0x36
    s32 recEValue; ///< 0x38
    s16 recFFirst; ///< 0x3C
    s16 recFSecond; ///< 0x3E
    s16 recFThird; ///< 0x40
    u8 unk42[2]; ///< 0x42
    s32 recFValue; ///< 0x44
    s16 recGFirst; ///< 0x48
    s16 recGSecond; ///< 0x4A
    s16 recGThird; ///< 0x4C
    u8 unk4e[2]; ///< 0x4E
    s32 recGValue; ///< 0x50
    s16 recHFirst; ///< 0x54
    s16 recHSecond; ///< 0x56
    s16 recHThird; ///< 0x58
    u8 unk5a[2]; ///< 0x5A
    s32 recHValue; ///< 0x5C
    s16 recIFirst; ///< 0x60
    s16 recISecond; ///< 0x62
    s16 recIThird; ///< 0x64
    u8 unk66[2]; ///< 0x66
    s32 recIValue; ///< 0x68
    s16 recJFirst; ///< 0x6C
    s16 recJSecond; ///< 0x6E
    s16 recJThird; ///< 0x70
    u8 unk72[2]; ///< 0x72
    s32 recJValue; ///< 0x74
} cmmEndianBlock;
SIZE_ASSERT(cmmEndianBlock, 120);
OFFSET_ASSERT(cmmEndianBlock, recAFirst, 0);
OFFSET_ASSERT(cmmEndianBlock, recASecond, 2);
OFFSET_ASSERT(cmmEndianBlock, recAThird, 4);
OFFSET_ASSERT(cmmEndianBlock, unk6, 6);
OFFSET_ASSERT(cmmEndianBlock, recAValue, 8);
OFFSET_ASSERT(cmmEndianBlock, recBFirst, 12);
OFFSET_ASSERT(cmmEndianBlock, recBSecond, 14);
OFFSET_ASSERT(cmmEndianBlock, recBThird, 16);
OFFSET_ASSERT(cmmEndianBlock, unk12, 18);
OFFSET_ASSERT(cmmEndianBlock, recBValue, 20);
OFFSET_ASSERT(cmmEndianBlock, recCFirst, 24);
OFFSET_ASSERT(cmmEndianBlock, recCSecond, 26);
OFFSET_ASSERT(cmmEndianBlock, recCThird, 28);
OFFSET_ASSERT(cmmEndianBlock, unk1e, 30);
OFFSET_ASSERT(cmmEndianBlock, recCValue, 32);
OFFSET_ASSERT(cmmEndianBlock, recDFirst, 36);
OFFSET_ASSERT(cmmEndianBlock, recDSecond, 38);
OFFSET_ASSERT(cmmEndianBlock, recDThird, 40);
OFFSET_ASSERT(cmmEndianBlock, unk2a, 42);
OFFSET_ASSERT(cmmEndianBlock, recDValue, 44);
OFFSET_ASSERT(cmmEndianBlock, recEFirst, 48);
OFFSET_ASSERT(cmmEndianBlock, recESecond, 50);
OFFSET_ASSERT(cmmEndianBlock, recEThird, 52);
OFFSET_ASSERT(cmmEndianBlock, unk36, 54);
OFFSET_ASSERT(cmmEndianBlock, recEValue, 56);
OFFSET_ASSERT(cmmEndianBlock, recFFirst, 60);
OFFSET_ASSERT(cmmEndianBlock, recFSecond, 62);
OFFSET_ASSERT(cmmEndianBlock, recFThird, 64);
OFFSET_ASSERT(cmmEndianBlock, unk42, 66);
OFFSET_ASSERT(cmmEndianBlock, recFValue, 68);
OFFSET_ASSERT(cmmEndianBlock, recGFirst, 72);
OFFSET_ASSERT(cmmEndianBlock, recGSecond, 74);
OFFSET_ASSERT(cmmEndianBlock, recGThird, 76);
OFFSET_ASSERT(cmmEndianBlock, unk4e, 78);
OFFSET_ASSERT(cmmEndianBlock, recGValue, 80);
OFFSET_ASSERT(cmmEndianBlock, recHFirst, 84);
OFFSET_ASSERT(cmmEndianBlock, recHSecond, 86);
OFFSET_ASSERT(cmmEndianBlock, recHThird, 88);
OFFSET_ASSERT(cmmEndianBlock, unk5a, 90);
OFFSET_ASSERT(cmmEndianBlock, recHValue, 92);
OFFSET_ASSERT(cmmEndianBlock, recIFirst, 96);
OFFSET_ASSERT(cmmEndianBlock, recISecond, 98);
OFFSET_ASSERT(cmmEndianBlock, recIThird, 100);
OFFSET_ASSERT(cmmEndianBlock, unk66, 102);
OFFSET_ASSERT(cmmEndianBlock, recIValue, 104);
OFFSET_ASSERT(cmmEndianBlock, recJFirst, 108);
OFFSET_ASSERT(cmmEndianBlock, recJSecond, 110);
OFFSET_ASSERT(cmmEndianBlock, recJThird, 112);
OFFSET_ASSERT(cmmEndianBlock, unk72, 114);
OFFSET_ASSERT(cmmEndianBlock, recJValue, 116);

/// Size 0xC.
typedef struct cmmEndianEntry_tag
{
    u8 unk0[2]; ///< 0x0
    s16 kind; ///< 0x2
    s32 count; ///< 0x4
    s32 value; ///< 0x8
} cmmEndianEntry;
SIZE_ASSERT(cmmEndianEntry, 12);
OFFSET_ASSERT(cmmEndianEntry, unk0, 0);
OFFSET_ASSERT(cmmEndianEntry, kind, 2);
OFFSET_ASSERT(cmmEndianEntry, count, 4);
OFFSET_ASSERT(cmmEndianEntry, value, 8);

/// Size 0x8.
typedef struct cmmEndianHalf_tag
{
    s16 id; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s32 value; ///< 0x4
} cmmEndianHalf;
SIZE_ASSERT(cmmEndianHalf, 8);
OFFSET_ASSERT(cmmEndianHalf, id, 0);
OFFSET_ASSERT(cmmEndianHalf, unk2, 2);
OFFSET_ASSERT(cmmEndianHalf, value, 4);

/// Size 0x14.
typedef struct cmmEndianHeader_tag
{
    s16 id; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s32 size; ///< 0x4
    s16 typeId; ///< 0x8
    u8 unka[2]; ///< 0xA
    s32 dataOffset; ///< 0xC
    s16 count; ///< 0x10
    s16 subType; ///< 0x12
} cmmEndianHeader;
SIZE_ASSERT(cmmEndianHeader, 20);
OFFSET_ASSERT(cmmEndianHeader, id, 0);
OFFSET_ASSERT(cmmEndianHeader, unk2, 2);
OFFSET_ASSERT(cmmEndianHeader, size, 4);
OFFSET_ASSERT(cmmEndianHeader, typeId, 8);
OFFSET_ASSERT(cmmEndianHeader, unka, 10);
OFFSET_ASSERT(cmmEndianHeader, dataOffset, 12);
OFFSET_ASSERT(cmmEndianHeader, count, 16);
OFFSET_ASSERT(cmmEndianHeader, subType, 18);

/// Size 0x8.
typedef struct cmmEndianPair_tag
{
    s16 first; ///< 0x0
    s16 second; ///< 0x2
    s32 value; ///< 0x4
} cmmEndianPair;
SIZE_ASSERT(cmmEndianPair, 8);
OFFSET_ASSERT(cmmEndianPair, first, 0);
OFFSET_ASSERT(cmmEndianPair, second, 2);
OFFSET_ASSERT(cmmEndianPair, value, 4);

/// Size 0x18.
typedef struct cmmEndianRecord_tag
{
    s16 kind; ///< 0x0
    s16 id; ///< 0x2
    s16 left; ///< 0x4
    s16 top; ///< 0x6
    s16 right; ///< 0x8
    s16 bottom; ///< 0xA
    s32 size; ///< 0xC
    s32 offset; ///< 0x10
    u8 unk14[4]; ///< 0x14
} cmmEndianRecord;
SIZE_ASSERT(cmmEndianRecord, 24);
OFFSET_ASSERT(cmmEndianRecord, kind, 0);
OFFSET_ASSERT(cmmEndianRecord, id, 2);
OFFSET_ASSERT(cmmEndianRecord, left, 4);
OFFSET_ASSERT(cmmEndianRecord, top, 6);
OFFSET_ASSERT(cmmEndianRecord, right, 8);
OFFSET_ASSERT(cmmEndianRecord, bottom, 10);
OFFSET_ASSERT(cmmEndianRecord, size, 12);
OFFSET_ASSERT(cmmEndianRecord, offset, 16);
OFFSET_ASSERT(cmmEndianRecord, unk14, 20);

#ifdef __cplusplus
extern "C" {
#endif
u16 *cmmEndianSwapHeader(cmmEndianHeader *pHeader);
u32 *cmmEndianSwapWords(u32 *result);
s64 cmmEndianSwapEntry(cmmEndianEntry *a0);
u16 *cmmEndianSwapBlock(cmmEndianBlock *pBlock);
u16 *cmmEndianSwapPair(cmmEndianPair *pPair);
u16 *cmmEndianSwapHalf(cmmEndianHalf *a0);
u32 *cmmEndianSwapWord(u32 *result);
cmmEndianRecord *cmmEndianSwapRecords(cmmEndianRecord *pRecords);
u16 *cmmEndianSwapHalves(cmmShortTen *pStats);
#ifdef __cplusplus
}
#endif
