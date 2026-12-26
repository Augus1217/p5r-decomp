#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xBC.
typedef struct cmmBlockHeader_tag
{
    s32 magic; ///< 0x0
    s32 size; ///< 0x4
    u8 unk8[2]; ///< 0x8
    s16 nameLen; ///< 0xA
    s16 dimX; ///< 0xC
    s16 dimY; ///< 0xE
    s16 rowNum; ///< 0x10
    s16 colNum; ///< 0x12
    s16 stepX; ///< 0x14
    s16 stepY; ///< 0x16
    s16 offX; ///< 0x18
    s16 offY; ///< 0x1A
    s16 srcX; ///< 0x1C
    s16 srcY; ///< 0x1E
    s16 dstX; ///< 0x20
    s16 dstY; ///< 0x22
    s32 attr; ///< 0x24
    s32 flags; ///< 0x28
    s32 kind; ///< 0x2C
    s32 mode; ///< 0x30
    s32 state; ///< 0x34
    s32 index; ///< 0x38
    s32 offset; ///< 0x3C
    s32 limit; ///< 0x40
    s32 weight; ///< 0x44
    s32 scale; ///< 0x48
    s32 mask; ///< 0x4C
    s32 seed; ///< 0x50
    s32 phase; ///< 0x54
    s32 speed; ///< 0x58
    s32 angle; ///< 0x5C
    s32 color; ///< 0x60
    s32 rate; ///< 0x64
    s32 timer; ///< 0x68
    s32 delay; ///< 0x6C
    s32 prio; ///< 0x70
    s32 slot; ///< 0x74
    s32 group; ///< 0x78
    s32 level; ///< 0x7C
    s32 rank; ///< 0x80
    s32 score; ///< 0x84
    s32 bonus; ///< 0x88
    s32 cost; ///< 0x8C
    s32 range; ///< 0x90
    s32 depth; ///< 0x94
    s32 ratio; ///< 0x98
    s32 code_; ///< 0x9C
    s32 ident; ///< 0xA0
    s32 stage; ///< 0xA4
    s32 step; ///< 0xA8
    s32 bias; ///< 0xAC
    s32 gain; ///< 0xB0
    s32 span; ///< 0xB4
    s32 cap; ///< 0xB8
} cmmBlockHeader;
SIZE_ASSERT(cmmBlockHeader, 188);
OFFSET_ASSERT(cmmBlockHeader, magic, 0);
OFFSET_ASSERT(cmmBlockHeader, size, 4);
OFFSET_ASSERT(cmmBlockHeader, unk8, 8);
OFFSET_ASSERT(cmmBlockHeader, nameLen, 10);
OFFSET_ASSERT(cmmBlockHeader, dimX, 12);
OFFSET_ASSERT(cmmBlockHeader, dimY, 14);
OFFSET_ASSERT(cmmBlockHeader, rowNum, 16);
OFFSET_ASSERT(cmmBlockHeader, colNum, 18);
OFFSET_ASSERT(cmmBlockHeader, stepX, 20);
OFFSET_ASSERT(cmmBlockHeader, stepY, 22);
OFFSET_ASSERT(cmmBlockHeader, offX, 24);
OFFSET_ASSERT(cmmBlockHeader, offY, 26);
OFFSET_ASSERT(cmmBlockHeader, srcX, 28);
OFFSET_ASSERT(cmmBlockHeader, srcY, 30);
OFFSET_ASSERT(cmmBlockHeader, dstX, 32);
OFFSET_ASSERT(cmmBlockHeader, dstY, 34);
OFFSET_ASSERT(cmmBlockHeader, attr, 36);
OFFSET_ASSERT(cmmBlockHeader, flags, 40);
OFFSET_ASSERT(cmmBlockHeader, kind, 44);
OFFSET_ASSERT(cmmBlockHeader, mode, 48);
OFFSET_ASSERT(cmmBlockHeader, state, 52);
OFFSET_ASSERT(cmmBlockHeader, index, 56);
OFFSET_ASSERT(cmmBlockHeader, offset, 60);
OFFSET_ASSERT(cmmBlockHeader, limit, 64);
OFFSET_ASSERT(cmmBlockHeader, weight, 68);
OFFSET_ASSERT(cmmBlockHeader, scale, 72);
OFFSET_ASSERT(cmmBlockHeader, mask, 76);
OFFSET_ASSERT(cmmBlockHeader, seed, 80);
OFFSET_ASSERT(cmmBlockHeader, phase, 84);
OFFSET_ASSERT(cmmBlockHeader, speed, 88);
OFFSET_ASSERT(cmmBlockHeader, angle, 92);
OFFSET_ASSERT(cmmBlockHeader, color, 96);
OFFSET_ASSERT(cmmBlockHeader, rate, 100);
OFFSET_ASSERT(cmmBlockHeader, timer, 104);
OFFSET_ASSERT(cmmBlockHeader, delay, 108);
OFFSET_ASSERT(cmmBlockHeader, prio, 112);
OFFSET_ASSERT(cmmBlockHeader, slot, 116);
OFFSET_ASSERT(cmmBlockHeader, group, 120);
OFFSET_ASSERT(cmmBlockHeader, level, 124);
OFFSET_ASSERT(cmmBlockHeader, rank, 128);
OFFSET_ASSERT(cmmBlockHeader, score, 132);
OFFSET_ASSERT(cmmBlockHeader, bonus, 136);
OFFSET_ASSERT(cmmBlockHeader, cost, 140);
OFFSET_ASSERT(cmmBlockHeader, range, 144);
OFFSET_ASSERT(cmmBlockHeader, depth, 148);
OFFSET_ASSERT(cmmBlockHeader, ratio, 152);
OFFSET_ASSERT(cmmBlockHeader, code_, 156);
OFFSET_ASSERT(cmmBlockHeader, ident, 160);
OFFSET_ASSERT(cmmBlockHeader, stage, 164);
OFFSET_ASSERT(cmmBlockHeader, step, 168);
OFFSET_ASSERT(cmmBlockHeader, bias, 172);
OFFSET_ASSERT(cmmBlockHeader, gain, 176);
OFFSET_ASSERT(cmmBlockHeader, span, 180);
OFFSET_ASSERT(cmmBlockHeader, cap, 184);

/// Size 0x60.
typedef struct cmmBlockLarge_tag
{
    u8 unk0[48]; ///< 0x0
    s16 typeId; ///< 0x30
    s16 subId; ///< 0x32
    s32 bodySize; ///< 0x34
    s32 crc; ///< 0x38
    s16 partId; ///< 0x3C
    s16 partNum; ///< 0x3E
    s32 dataOfs; ///< 0x40
    s32 dataSize; ///< 0x44
    s16 entryNum; ///< 0x48
    s16 entrySize; ///< 0x4A
    s32 entryOfs; ///< 0x4C
    s32 entryKey; ///< 0x50
    s16 rowCount; ///< 0x54
    s16 colCount; ///< 0x56
    s32 baseOfs; ///< 0x58
    s32 endOfs; ///< 0x5C
} cmmBlockLarge;
SIZE_ASSERT(cmmBlockLarge, 96);
OFFSET_ASSERT(cmmBlockLarge, unk0, 0);
OFFSET_ASSERT(cmmBlockLarge, typeId, 48);
OFFSET_ASSERT(cmmBlockLarge, subId, 50);
OFFSET_ASSERT(cmmBlockLarge, bodySize, 52);
OFFSET_ASSERT(cmmBlockLarge, crc, 56);
OFFSET_ASSERT(cmmBlockLarge, partId, 60);
OFFSET_ASSERT(cmmBlockLarge, partNum, 62);
OFFSET_ASSERT(cmmBlockLarge, dataOfs, 64);
OFFSET_ASSERT(cmmBlockLarge, dataSize, 68);
OFFSET_ASSERT(cmmBlockLarge, entryNum, 72);
OFFSET_ASSERT(cmmBlockLarge, entrySize, 74);
OFFSET_ASSERT(cmmBlockLarge, entryOfs, 76);
OFFSET_ASSERT(cmmBlockLarge, entryKey, 80);
OFFSET_ASSERT(cmmBlockLarge, rowCount, 84);
OFFSET_ASSERT(cmmBlockLarge, colCount, 86);
OFFSET_ASSERT(cmmBlockLarge, baseOfs, 88);
OFFSET_ASSERT(cmmBlockLarge, endOfs, 92);

/// Size 0x18.
typedef struct cmmEntryWide_tag
{
    s16 id; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s32 size; ///< 0x4
    s32 typeId; ///< 0x8
    s32 dataOffset; ///< 0xC
    s32 count; ///< 0x10
    s32 flags; ///< 0x14
} cmmEntryWide;
SIZE_ASSERT(cmmEntryWide, 24);
OFFSET_ASSERT(cmmEntryWide, id, 0);
OFFSET_ASSERT(cmmEntryWide, unk2, 2);
OFFSET_ASSERT(cmmEntryWide, size, 4);
OFFSET_ASSERT(cmmEntryWide, typeId, 8);
OFFSET_ASSERT(cmmEntryWide, dataOffset, 12);
OFFSET_ASSERT(cmmEntryWide, count, 16);
OFFSET_ASSERT(cmmEntryWide, flags, 20);

/// Size 0x10.
typedef struct cmmEntry_tag
{
    s16 id; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s32 size; ///< 0x4
    s16 typeId; ///< 0x8
    u8 unka[2]; ///< 0xA
    s16 count; ///< 0xC
    u8 pad_e[2]; ///< 0xE
} cmmEntry;
SIZE_ASSERT(cmmEntry, 16);
OFFSET_ASSERT(cmmEntry, id, 0);
OFFSET_ASSERT(cmmEntry, unk2, 2);
OFFSET_ASSERT(cmmEntry, size, 4);
OFFSET_ASSERT(cmmEntry, typeId, 8);
OFFSET_ASSERT(cmmEntry, unka, 10);
OFFSET_ASSERT(cmmEntry, count, 12);

/// Size 0xC.
typedef struct cmmIntShortInt_tag
{
    s32 intFirst; ///< 0x0
    s16 shortMid; ///< 0x4
    u8 unk6[2]; ///< 0x6
    s32 intLast; ///< 0x8
} cmmIntShortInt;
SIZE_ASSERT(cmmIntShortInt, 12);
OFFSET_ASSERT(cmmIntShortInt, intFirst, 0);
OFFSET_ASSERT(cmmIntShortInt, shortMid, 4);
OFFSET_ASSERT(cmmIntShortInt, unk6, 6);
OFFSET_ASSERT(cmmIntShortInt, intLast, 8);

/// Size 0x24.
typedef struct cmmRecordLarge_tag
{
    u8 unk0[4]; ///< 0x0
    s16 typeId; ///< 0x4
    s16 subId; ///< 0x6
    s16 count; ///< 0x8
    s16 flags; ///< 0xA
    s32 id; ///< 0xC
    s16 posX; ///< 0x10
    s16 posY; ///< 0x12
    s16 posZ; ///< 0x14
    s16 sizeX; ///< 0x16
    s16 sizeY; ///< 0x18
    s16 sizeZ; ///< 0x1A
    s32 timer; ///< 0x1C
    s16 hp; ///< 0x20
    s16 mp; ///< 0x22
} cmmRecordLarge;
SIZE_ASSERT(cmmRecordLarge, 36);
OFFSET_ASSERT(cmmRecordLarge, unk0, 0);
OFFSET_ASSERT(cmmRecordLarge, typeId, 4);
OFFSET_ASSERT(cmmRecordLarge, subId, 6);
OFFSET_ASSERT(cmmRecordLarge, count, 8);
OFFSET_ASSERT(cmmRecordLarge, flags, 10);
OFFSET_ASSERT(cmmRecordLarge, id, 12);
OFFSET_ASSERT(cmmRecordLarge, posX, 16);
OFFSET_ASSERT(cmmRecordLarge, posY, 18);
OFFSET_ASSERT(cmmRecordLarge, posZ, 20);
OFFSET_ASSERT(cmmRecordLarge, sizeX, 22);
OFFSET_ASSERT(cmmRecordLarge, sizeY, 24);
OFFSET_ASSERT(cmmRecordLarge, sizeZ, 26);
OFFSET_ASSERT(cmmRecordLarge, timer, 28);
OFFSET_ASSERT(cmmRecordLarge, hp, 32);
OFFSET_ASSERT(cmmRecordLarge, mp, 34);

/// Size 0x48.
typedef struct cmmRecordWide_tag
{
    s32 id; ///< 0x0
    s16 typeId; ///< 0x4
    s16 subId; ///< 0x6
    s16 count; ///< 0x8
    s16 flags; ///< 0xA
    s32 timer; ///< 0xC
    s16 posX; ///< 0x10
    s16 posY; ///< 0x12
    s32 posZ; ///< 0x14
    s16 sizeX; ///< 0x18
    s16 sizeY; ///< 0x1A
    s16 sizeZ; ///< 0x1C
    s16 angle; ///< 0x1E
    s16 level; ///< 0x20
    u8 unk22[2]; ///< 0x22
    s32 value; ///< 0x24
    s32 hp; ///< 0x28
    s32 mp; ///< 0x2C
    s32 exp; ///< 0x30
    s16 atk; ///< 0x34
    s16 def; ///< 0x36
    s32 speed; ///< 0x38
    s32 rate; ///< 0x3C
    s32 score; ///< 0x40
    s32 bonus; ///< 0x44
} cmmRecordWide;
SIZE_ASSERT(cmmRecordWide, 72);
OFFSET_ASSERT(cmmRecordWide, id, 0);
OFFSET_ASSERT(cmmRecordWide, typeId, 4);
OFFSET_ASSERT(cmmRecordWide, subId, 6);
OFFSET_ASSERT(cmmRecordWide, count, 8);
OFFSET_ASSERT(cmmRecordWide, flags, 10);
OFFSET_ASSERT(cmmRecordWide, timer, 12);
OFFSET_ASSERT(cmmRecordWide, posX, 16);
OFFSET_ASSERT(cmmRecordWide, posY, 18);
OFFSET_ASSERT(cmmRecordWide, posZ, 20);
OFFSET_ASSERT(cmmRecordWide, sizeX, 24);
OFFSET_ASSERT(cmmRecordWide, sizeY, 26);
OFFSET_ASSERT(cmmRecordWide, sizeZ, 28);
OFFSET_ASSERT(cmmRecordWide, angle, 30);
OFFSET_ASSERT(cmmRecordWide, level, 32);
OFFSET_ASSERT(cmmRecordWide, unk22, 34);
OFFSET_ASSERT(cmmRecordWide, value, 36);
OFFSET_ASSERT(cmmRecordWide, hp, 40);
OFFSET_ASSERT(cmmRecordWide, mp, 44);
OFFSET_ASSERT(cmmRecordWide, exp, 48);
OFFSET_ASSERT(cmmRecordWide, atk, 52);
OFFSET_ASSERT(cmmRecordWide, def, 54);
OFFSET_ASSERT(cmmRecordWide, speed, 56);
OFFSET_ASSERT(cmmRecordWide, rate, 60);
OFFSET_ASSERT(cmmRecordWide, score, 64);
OFFSET_ASSERT(cmmRecordWide, bonus, 68);

/// Size 0x8.
typedef struct cmmShortFour_tag
{
    s16 minX; ///< 0x0
    s16 minY; ///< 0x2
    s16 maxX; ///< 0x4
    s16 maxY; ///< 0x6
} cmmShortFour;
SIZE_ASSERT(cmmShortFour, 8);
OFFSET_ASSERT(cmmShortFour, minX, 0);
OFFSET_ASSERT(cmmShortFour, minY, 2);
OFFSET_ASSERT(cmmShortFour, maxX, 4);
OFFSET_ASSERT(cmmShortFour, maxY, 6);

/// Size 0x10.
typedef struct cmmShortIntPair_tag
{
    s16 typeId; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s32 value; ///< 0x4
    s16 subId; ///< 0x8
    u8 unka[2]; ///< 0xA
    s32 count; ///< 0xC
} cmmShortIntPair;
SIZE_ASSERT(cmmShortIntPair, 16);
OFFSET_ASSERT(cmmShortIntPair, typeId, 0);
OFFSET_ASSERT(cmmShortIntPair, unk2, 2);
OFFSET_ASSERT(cmmShortIntPair, value, 4);
OFFSET_ASSERT(cmmShortIntPair, subId, 8);
OFFSET_ASSERT(cmmShortIntPair, unka, 10);
OFFSET_ASSERT(cmmShortIntPair, count, 12);

/// Size 0x4.
typedef struct cmmShortPair_tag
{
    s16 posX; ///< 0x0
    s16 posY; ///< 0x2
} cmmShortPair;
SIZE_ASSERT(cmmShortPair, 4);
OFFSET_ASSERT(cmmShortPair, posX, 0);
OFFSET_ASSERT(cmmShortPair, posY, 2);

/// Size 0x14.
typedef struct cmmShortTen_tag
{
    s16 hp; ///< 0x0
    s16 mp; ///< 0x2
    s16 atk; ///< 0x4
    s16 def; ///< 0x6
    s16 agi; ///< 0x8
    s16 mat; ///< 0xA
    s16 mdf; ///< 0xC
    s16 luck; ///< 0xE
    s16 hit; ///< 0x10
    s16 eva; ///< 0x12
} cmmShortTen;
SIZE_ASSERT(cmmShortTen, 20);
OFFSET_ASSERT(cmmShortTen, hp, 0);
OFFSET_ASSERT(cmmShortTen, mp, 2);
OFFSET_ASSERT(cmmShortTen, atk, 4);
OFFSET_ASSERT(cmmShortTen, def, 6);
OFFSET_ASSERT(cmmShortTen, agi, 8);
OFFSET_ASSERT(cmmShortTen, mat, 10);
OFFSET_ASSERT(cmmShortTen, mdf, 12);
OFFSET_ASSERT(cmmShortTen, luck, 14);
OFFSET_ASSERT(cmmShortTen, hit, 16);
OFFSET_ASSERT(cmmShortTen, eva, 18);

/// Size 0x18.
typedef struct cmmShortTwelve_tag
{
    s16 hp; ///< 0x0
    s16 mp; ///< 0x2
    s16 atk; ///< 0x4
    s16 def; ///< 0x6
    s16 agi; ///< 0x8
    s16 mat; ///< 0xA
    s16 mdf; ///< 0xC
    s16 luck; ///< 0xE
    s16 hit; ///< 0x10
    s16 eva; ///< 0x12
    s16 cri; ///< 0x14
    s16 res; ///< 0x16
} cmmShortTwelve;
SIZE_ASSERT(cmmShortTwelve, 24);
OFFSET_ASSERT(cmmShortTwelve, hp, 0);
OFFSET_ASSERT(cmmShortTwelve, mp, 2);
OFFSET_ASSERT(cmmShortTwelve, atk, 4);
OFFSET_ASSERT(cmmShortTwelve, def, 6);
OFFSET_ASSERT(cmmShortTwelve, agi, 8);
OFFSET_ASSERT(cmmShortTwelve, mat, 10);
OFFSET_ASSERT(cmmShortTwelve, mdf, 12);
OFFSET_ASSERT(cmmShortTwelve, luck, 14);
OFFSET_ASSERT(cmmShortTwelve, hit, 16);
OFFSET_ASSERT(cmmShortTwelve, eva, 18);
OFFSET_ASSERT(cmmShortTwelve, cri, 20);
OFFSET_ASSERT(cmmShortTwelve, res, 22);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmmSwapBlockHeader(cmmBlockHeader *a0);
u16 *cmmSwapShortPairEndian(cmmShortPair *a0);
u16 *cmmSwapShortIntShortIntEndian(cmmShortIntPair *pPair);
s64 cmmSwapThreeShortEndian(void *a1);
u16 *cmmSwapTwelveShortEndianA(cmmShortTwelve *pStats);
u16 *cmmSwapTwelveShortEndianB(cmmShortTwelve *pStats);
u16 *cmmSwapTenShortEndian(cmmShortTen *pStats);
u16 *cmmSwapFourShortEndian(cmmShortFour *pRect);
u16 *cmmSwapEntry(cmmEntry *pEntry);
u32 *cmmSwapNineIntEndian(u32 *result);
u16 *cmmSwapEntryWide(cmmEntryWide *pEntry);
cmmIntShortInt *cmmSwapIntShortIntEndian(cmmIntShortInt *pRecord);
s64 cmmSwapRecordLarge(cmmRecordLarge *a0);
u32 *cmmSwapFourIntEndian(u32 *result);
s64 cmmSwapBlockLarge(cmmBlockLarge *a0);
s64 cmmSwapRecordWide(cmmRecordWide *a0);
void cmmNop(s64 a0);
u32 *cmmSwapIntEndian(u32 *result);
#ifdef __cplusplus
}
#endif
