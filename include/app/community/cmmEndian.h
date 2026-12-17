#pragma once

#include "types.h"
#include "forward.h"

struct cmmEndianBlock_tag
{
    s16 recAFirst;
    s16 recASecond;
    s16 recAThird;
    u8 unk6[2];
    s32 recAValue;
    s16 recBFirst;
    s16 recBSecond;
    s16 recBThird;
    u8 unk12[2];
    s32 recBValue;
    s16 recCFirst;
    s16 recCSecond;
    s16 recCThird;
    u8 unk1e[2];
    s32 recCValue;
    s16 recDFirst;
    s16 recDSecond;
    s16 recDThird;
    u8 unk2a[2];
    s32 recDValue;
    s16 recEFirst;
    s16 recESecond;
    s16 recEThird;
    u8 unk36[2];
    s32 recEValue;
    s16 recFFirst;
    s16 recFSecond;
    s16 recFThird;
    u8 unk42[2];
    s32 recFValue;
    s16 recGFirst;
    s16 recGSecond;
    s16 recGThird;
    u8 unk4e[2];
    s32 recGValue;
    s16 recHFirst;
    s16 recHSecond;
    s16 recHThird;
    u8 unk5a[2];
    s32 recHValue;
    s16 recIFirst;
    s16 recISecond;
    s16 recIThird;
    u8 unk66[2];
    s32 recIValue;
    s16 recJFirst;
    s16 recJSecond;
    s16 recJThird;
    u8 unk72[2];
    s32 recJValue;
};
SIZE_ASSERT(cmmEndianBlock_tag, 120);
OFFSET_ASSERT(cmmEndianBlock_tag, recAFirst, 0);
OFFSET_ASSERT(cmmEndianBlock_tag, recASecond, 2);
OFFSET_ASSERT(cmmEndianBlock_tag, recAThird, 4);
OFFSET_ASSERT(cmmEndianBlock_tag, unk6, 6);
OFFSET_ASSERT(cmmEndianBlock_tag, recAValue, 8);
OFFSET_ASSERT(cmmEndianBlock_tag, recBFirst, 12);
OFFSET_ASSERT(cmmEndianBlock_tag, recBSecond, 14);
OFFSET_ASSERT(cmmEndianBlock_tag, recBThird, 16);
OFFSET_ASSERT(cmmEndianBlock_tag, unk12, 18);
OFFSET_ASSERT(cmmEndianBlock_tag, recBValue, 20);
OFFSET_ASSERT(cmmEndianBlock_tag, recCFirst, 24);
OFFSET_ASSERT(cmmEndianBlock_tag, recCSecond, 26);
OFFSET_ASSERT(cmmEndianBlock_tag, recCThird, 28);
OFFSET_ASSERT(cmmEndianBlock_tag, unk1e, 30);
OFFSET_ASSERT(cmmEndianBlock_tag, recCValue, 32);
OFFSET_ASSERT(cmmEndianBlock_tag, recDFirst, 36);
OFFSET_ASSERT(cmmEndianBlock_tag, recDSecond, 38);
OFFSET_ASSERT(cmmEndianBlock_tag, recDThird, 40);
OFFSET_ASSERT(cmmEndianBlock_tag, unk2a, 42);
OFFSET_ASSERT(cmmEndianBlock_tag, recDValue, 44);
OFFSET_ASSERT(cmmEndianBlock_tag, recEFirst, 48);
OFFSET_ASSERT(cmmEndianBlock_tag, recESecond, 50);
OFFSET_ASSERT(cmmEndianBlock_tag, recEThird, 52);
OFFSET_ASSERT(cmmEndianBlock_tag, unk36, 54);
OFFSET_ASSERT(cmmEndianBlock_tag, recEValue, 56);
OFFSET_ASSERT(cmmEndianBlock_tag, recFFirst, 60);
OFFSET_ASSERT(cmmEndianBlock_tag, recFSecond, 62);
OFFSET_ASSERT(cmmEndianBlock_tag, recFThird, 64);
OFFSET_ASSERT(cmmEndianBlock_tag, unk42, 66);
OFFSET_ASSERT(cmmEndianBlock_tag, recFValue, 68);
OFFSET_ASSERT(cmmEndianBlock_tag, recGFirst, 72);
OFFSET_ASSERT(cmmEndianBlock_tag, recGSecond, 74);
OFFSET_ASSERT(cmmEndianBlock_tag, recGThird, 76);
OFFSET_ASSERT(cmmEndianBlock_tag, unk4e, 78);
OFFSET_ASSERT(cmmEndianBlock_tag, recGValue, 80);
OFFSET_ASSERT(cmmEndianBlock_tag, recHFirst, 84);
OFFSET_ASSERT(cmmEndianBlock_tag, recHSecond, 86);
OFFSET_ASSERT(cmmEndianBlock_tag, recHThird, 88);
OFFSET_ASSERT(cmmEndianBlock_tag, unk5a, 90);
OFFSET_ASSERT(cmmEndianBlock_tag, recHValue, 92);
OFFSET_ASSERT(cmmEndianBlock_tag, recIFirst, 96);
OFFSET_ASSERT(cmmEndianBlock_tag, recISecond, 98);
OFFSET_ASSERT(cmmEndianBlock_tag, recIThird, 100);
OFFSET_ASSERT(cmmEndianBlock_tag, unk66, 102);
OFFSET_ASSERT(cmmEndianBlock_tag, recIValue, 104);
OFFSET_ASSERT(cmmEndianBlock_tag, recJFirst, 108);
OFFSET_ASSERT(cmmEndianBlock_tag, recJSecond, 110);
OFFSET_ASSERT(cmmEndianBlock_tag, recJThird, 112);
OFFSET_ASSERT(cmmEndianBlock_tag, unk72, 114);
OFFSET_ASSERT(cmmEndianBlock_tag, recJValue, 116);

struct cmmEndianEntry_tag
{
    u8 unk0[2];
    s16 kind;
    s32 count;
    s32 value;
};
SIZE_ASSERT(cmmEndianEntry_tag, 12);
OFFSET_ASSERT(cmmEndianEntry_tag, unk0, 0);
OFFSET_ASSERT(cmmEndianEntry_tag, kind, 2);
OFFSET_ASSERT(cmmEndianEntry_tag, count, 4);
OFFSET_ASSERT(cmmEndianEntry_tag, value, 8);

struct cmmEndianHalf_tag
{
    s16 id;
    u8 unk2[2];
    s32 value;
};
SIZE_ASSERT(cmmEndianHalf_tag, 8);
OFFSET_ASSERT(cmmEndianHalf_tag, id, 0);
OFFSET_ASSERT(cmmEndianHalf_tag, unk2, 2);
OFFSET_ASSERT(cmmEndianHalf_tag, value, 4);

struct cmmEndianHeader_tag
{
    s16 id;
    u8 unk2[2];
    s32 size;
    s16 typeId;
    u8 unka[2];
    s32 dataOffset;
    s16 count;
    s16 subType;
};
SIZE_ASSERT(cmmEndianHeader_tag, 20);
OFFSET_ASSERT(cmmEndianHeader_tag, id, 0);
OFFSET_ASSERT(cmmEndianHeader_tag, unk2, 2);
OFFSET_ASSERT(cmmEndianHeader_tag, size, 4);
OFFSET_ASSERT(cmmEndianHeader_tag, typeId, 8);
OFFSET_ASSERT(cmmEndianHeader_tag, unka, 10);
OFFSET_ASSERT(cmmEndianHeader_tag, dataOffset, 12);
OFFSET_ASSERT(cmmEndianHeader_tag, count, 16);
OFFSET_ASSERT(cmmEndianHeader_tag, subType, 18);

struct cmmEndianPair_tag
{
    s16 first;
    s16 second;
    s32 value;
};
SIZE_ASSERT(cmmEndianPair_tag, 8);
OFFSET_ASSERT(cmmEndianPair_tag, first, 0);
OFFSET_ASSERT(cmmEndianPair_tag, second, 2);
OFFSET_ASSERT(cmmEndianPair_tag, value, 4);

#ifdef __cplusplus
extern "C" {
#endif
u16 *cmmEndianSwapHeader(cmmEndianHeader_tag *a0);
u32 *cmmEndianSwapWords(u32 *result);
s64 cmmEndianSwapEntry(cmmEndianEntry_tag *a0);
u16 *cmmEndianSwapBlock(cmmEndianBlock_tag *a0);
u16 *cmmEndianSwapPair(cmmEndianPair_tag *a0);
u16 *cmmEndianSwapHalf(cmmEndianHalf_tag *a0);
u32 *cmmEndianSwapWord(u32 *result);
s64 cmmEndianSwapRecords(s64 a1);
u16 *cmmEndianSwapHalves(cmmShortTen_tag *a0);
#ifdef __cplusplus
}
#endif
