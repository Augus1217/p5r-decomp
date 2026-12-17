#pragma once

#include "types.h"
#include "forward.h"

struct cmmBlockHeader_tag
{
    s32 magic;
    s32 size;
    u8 unk8[2];
    s16 nameLen;
    s16 dimX;
    s16 dimY;
    s16 rowNum;
    s16 colNum;
    s16 stepX;
    s16 stepY;
    s16 offX;
    s16 offY;
    s16 srcX;
    s16 srcY;
    s16 dstX;
    s16 dstY;
    s32 attr;
    s32 flags;
    s32 kind;
    s32 mode;
    s32 state;
    s32 index;
    s32 offset;
    s32 limit;
    s32 weight;
    s32 scale;
    s32 mask;
    s32 seed;
    s32 phase;
    s32 speed;
    s32 angle;
    s32 color;
    s32 rate;
    s32 timer;
    s32 delay;
    s32 prio;
    s32 slot;
    s32 group;
    s32 level;
    s32 rank;
    s32 score;
    s32 bonus;
    s32 cost;
    s32 range;
    s32 depth;
    s32 ratio;
    s32 code_;
    s32 ident;
    s32 stage;
    s32 step;
    s32 bias;
    s32 gain;
    s32 span;
    s32 cap;
};
SIZE_ASSERT(cmmBlockHeader_tag, 188);
OFFSET_ASSERT(cmmBlockHeader_tag, magic, 0);
OFFSET_ASSERT(cmmBlockHeader_tag, size, 4);
OFFSET_ASSERT(cmmBlockHeader_tag, unk8, 8);
OFFSET_ASSERT(cmmBlockHeader_tag, nameLen, 10);
OFFSET_ASSERT(cmmBlockHeader_tag, dimX, 12);
OFFSET_ASSERT(cmmBlockHeader_tag, dimY, 14);
OFFSET_ASSERT(cmmBlockHeader_tag, rowNum, 16);
OFFSET_ASSERT(cmmBlockHeader_tag, colNum, 18);
OFFSET_ASSERT(cmmBlockHeader_tag, stepX, 20);
OFFSET_ASSERT(cmmBlockHeader_tag, stepY, 22);
OFFSET_ASSERT(cmmBlockHeader_tag, offX, 24);
OFFSET_ASSERT(cmmBlockHeader_tag, offY, 26);
OFFSET_ASSERT(cmmBlockHeader_tag, srcX, 28);
OFFSET_ASSERT(cmmBlockHeader_tag, srcY, 30);
OFFSET_ASSERT(cmmBlockHeader_tag, dstX, 32);
OFFSET_ASSERT(cmmBlockHeader_tag, dstY, 34);
OFFSET_ASSERT(cmmBlockHeader_tag, attr, 36);
OFFSET_ASSERT(cmmBlockHeader_tag, flags, 40);
OFFSET_ASSERT(cmmBlockHeader_tag, kind, 44);
OFFSET_ASSERT(cmmBlockHeader_tag, mode, 48);
OFFSET_ASSERT(cmmBlockHeader_tag, state, 52);
OFFSET_ASSERT(cmmBlockHeader_tag, index, 56);
OFFSET_ASSERT(cmmBlockHeader_tag, offset, 60);
OFFSET_ASSERT(cmmBlockHeader_tag, limit, 64);
OFFSET_ASSERT(cmmBlockHeader_tag, weight, 68);
OFFSET_ASSERT(cmmBlockHeader_tag, scale, 72);
OFFSET_ASSERT(cmmBlockHeader_tag, mask, 76);
OFFSET_ASSERT(cmmBlockHeader_tag, seed, 80);
OFFSET_ASSERT(cmmBlockHeader_tag, phase, 84);
OFFSET_ASSERT(cmmBlockHeader_tag, speed, 88);
OFFSET_ASSERT(cmmBlockHeader_tag, angle, 92);
OFFSET_ASSERT(cmmBlockHeader_tag, color, 96);
OFFSET_ASSERT(cmmBlockHeader_tag, rate, 100);
OFFSET_ASSERT(cmmBlockHeader_tag, timer, 104);
OFFSET_ASSERT(cmmBlockHeader_tag, delay, 108);
OFFSET_ASSERT(cmmBlockHeader_tag, prio, 112);
OFFSET_ASSERT(cmmBlockHeader_tag, slot, 116);
OFFSET_ASSERT(cmmBlockHeader_tag, group, 120);
OFFSET_ASSERT(cmmBlockHeader_tag, level, 124);
OFFSET_ASSERT(cmmBlockHeader_tag, rank, 128);
OFFSET_ASSERT(cmmBlockHeader_tag, score, 132);
OFFSET_ASSERT(cmmBlockHeader_tag, bonus, 136);
OFFSET_ASSERT(cmmBlockHeader_tag, cost, 140);
OFFSET_ASSERT(cmmBlockHeader_tag, range, 144);
OFFSET_ASSERT(cmmBlockHeader_tag, depth, 148);
OFFSET_ASSERT(cmmBlockHeader_tag, ratio, 152);
OFFSET_ASSERT(cmmBlockHeader_tag, code_, 156);
OFFSET_ASSERT(cmmBlockHeader_tag, ident, 160);
OFFSET_ASSERT(cmmBlockHeader_tag, stage, 164);
OFFSET_ASSERT(cmmBlockHeader_tag, step, 168);
OFFSET_ASSERT(cmmBlockHeader_tag, bias, 172);
OFFSET_ASSERT(cmmBlockHeader_tag, gain, 176);
OFFSET_ASSERT(cmmBlockHeader_tag, span, 180);
OFFSET_ASSERT(cmmBlockHeader_tag, cap, 184);

struct cmmBlockLarge_tag
{
    u8 unk0[48];
    s16 typeId;
    s16 subId;
    s32 bodySize;
    s32 crc;
    s16 partId;
    s16 partNum;
    s32 dataOfs;
    s32 dataSize;
    s16 entryNum;
    s16 entrySize;
    s32 entryOfs;
    s32 entryKey;
    s16 rowCount;
    s16 colCount;
    s32 baseOfs;
    s32 endOfs;
};
SIZE_ASSERT(cmmBlockLarge_tag, 96);
OFFSET_ASSERT(cmmBlockLarge_tag, unk0, 0);
OFFSET_ASSERT(cmmBlockLarge_tag, typeId, 48);
OFFSET_ASSERT(cmmBlockLarge_tag, subId, 50);
OFFSET_ASSERT(cmmBlockLarge_tag, bodySize, 52);
OFFSET_ASSERT(cmmBlockLarge_tag, crc, 56);
OFFSET_ASSERT(cmmBlockLarge_tag, partId, 60);
OFFSET_ASSERT(cmmBlockLarge_tag, partNum, 62);
OFFSET_ASSERT(cmmBlockLarge_tag, dataOfs, 64);
OFFSET_ASSERT(cmmBlockLarge_tag, dataSize, 68);
OFFSET_ASSERT(cmmBlockLarge_tag, entryNum, 72);
OFFSET_ASSERT(cmmBlockLarge_tag, entrySize, 74);
OFFSET_ASSERT(cmmBlockLarge_tag, entryOfs, 76);
OFFSET_ASSERT(cmmBlockLarge_tag, entryKey, 80);
OFFSET_ASSERT(cmmBlockLarge_tag, rowCount, 84);
OFFSET_ASSERT(cmmBlockLarge_tag, colCount, 86);
OFFSET_ASSERT(cmmBlockLarge_tag, baseOfs, 88);
OFFSET_ASSERT(cmmBlockLarge_tag, endOfs, 92);

struct cmmEntryWide_tag
{
    s16 id;
    u8 unk2[2];
    s32 size;
    s32 typeId;
    s32 dataOffset;
    s32 count;
    s32 flags;
};
SIZE_ASSERT(cmmEntryWide_tag, 24);
OFFSET_ASSERT(cmmEntryWide_tag, id, 0);
OFFSET_ASSERT(cmmEntryWide_tag, unk2, 2);
OFFSET_ASSERT(cmmEntryWide_tag, size, 4);
OFFSET_ASSERT(cmmEntryWide_tag, typeId, 8);
OFFSET_ASSERT(cmmEntryWide_tag, dataOffset, 12);
OFFSET_ASSERT(cmmEntryWide_tag, count, 16);
OFFSET_ASSERT(cmmEntryWide_tag, flags, 20);

struct cmmEntry_tag
{
    s16 id;
    u8 unk2[2];
    s32 size;
    s16 typeId;
    u8 unka[2];
    s16 count;
    u8 pad_e[2];
};
SIZE_ASSERT(cmmEntry_tag, 16);
OFFSET_ASSERT(cmmEntry_tag, id, 0);
OFFSET_ASSERT(cmmEntry_tag, unk2, 2);
OFFSET_ASSERT(cmmEntry_tag, size, 4);
OFFSET_ASSERT(cmmEntry_tag, typeId, 8);
OFFSET_ASSERT(cmmEntry_tag, unka, 10);
OFFSET_ASSERT(cmmEntry_tag, count, 12);

struct cmmIntShortInt_tag
{
    s32 intFirst;
    s16 shortMid;
    u8 unk6[2];
    s32 intLast;
};
SIZE_ASSERT(cmmIntShortInt_tag, 12);
OFFSET_ASSERT(cmmIntShortInt_tag, intFirst, 0);
OFFSET_ASSERT(cmmIntShortInt_tag, shortMid, 4);
OFFSET_ASSERT(cmmIntShortInt_tag, unk6, 6);
OFFSET_ASSERT(cmmIntShortInt_tag, intLast, 8);

struct cmmRecordLarge_tag
{
    u8 unk0[4];
    s16 typeId;
    s16 subId;
    s16 count;
    s16 flags;
    s32 id;
    s16 posX;
    s16 posY;
    s16 posZ;
    s16 sizeX;
    s16 sizeY;
    s16 sizeZ;
    s32 timer;
    s16 hp;
    s16 mp;
};
SIZE_ASSERT(cmmRecordLarge_tag, 36);
OFFSET_ASSERT(cmmRecordLarge_tag, unk0, 0);
OFFSET_ASSERT(cmmRecordLarge_tag, typeId, 4);
OFFSET_ASSERT(cmmRecordLarge_tag, subId, 6);
OFFSET_ASSERT(cmmRecordLarge_tag, count, 8);
OFFSET_ASSERT(cmmRecordLarge_tag, flags, 10);
OFFSET_ASSERT(cmmRecordLarge_tag, id, 12);
OFFSET_ASSERT(cmmRecordLarge_tag, posX, 16);
OFFSET_ASSERT(cmmRecordLarge_tag, posY, 18);
OFFSET_ASSERT(cmmRecordLarge_tag, posZ, 20);
OFFSET_ASSERT(cmmRecordLarge_tag, sizeX, 22);
OFFSET_ASSERT(cmmRecordLarge_tag, sizeY, 24);
OFFSET_ASSERT(cmmRecordLarge_tag, sizeZ, 26);
OFFSET_ASSERT(cmmRecordLarge_tag, timer, 28);
OFFSET_ASSERT(cmmRecordLarge_tag, hp, 32);
OFFSET_ASSERT(cmmRecordLarge_tag, mp, 34);

struct cmmRecordWide_tag
{
    s32 id;
    s16 typeId;
    s16 subId;
    s16 count;
    s16 flags;
    s32 timer;
    s16 posX;
    s16 posY;
    s32 posZ;
    s16 sizeX;
    s16 sizeY;
    s16 sizeZ;
    s16 angle;
    s16 level;
    u8 unk22[2];
    s32 value;
    s32 hp;
    s32 mp;
    s32 exp;
    s16 atk;
    s16 def;
    s32 speed;
    s32 rate;
    s32 score;
    s32 bonus;
};
SIZE_ASSERT(cmmRecordWide_tag, 72);
OFFSET_ASSERT(cmmRecordWide_tag, id, 0);
OFFSET_ASSERT(cmmRecordWide_tag, typeId, 4);
OFFSET_ASSERT(cmmRecordWide_tag, subId, 6);
OFFSET_ASSERT(cmmRecordWide_tag, count, 8);
OFFSET_ASSERT(cmmRecordWide_tag, flags, 10);
OFFSET_ASSERT(cmmRecordWide_tag, timer, 12);
OFFSET_ASSERT(cmmRecordWide_tag, posX, 16);
OFFSET_ASSERT(cmmRecordWide_tag, posY, 18);
OFFSET_ASSERT(cmmRecordWide_tag, posZ, 20);
OFFSET_ASSERT(cmmRecordWide_tag, sizeX, 24);
OFFSET_ASSERT(cmmRecordWide_tag, sizeY, 26);
OFFSET_ASSERT(cmmRecordWide_tag, sizeZ, 28);
OFFSET_ASSERT(cmmRecordWide_tag, angle, 30);
OFFSET_ASSERT(cmmRecordWide_tag, level, 32);
OFFSET_ASSERT(cmmRecordWide_tag, unk22, 34);
OFFSET_ASSERT(cmmRecordWide_tag, value, 36);
OFFSET_ASSERT(cmmRecordWide_tag, hp, 40);
OFFSET_ASSERT(cmmRecordWide_tag, mp, 44);
OFFSET_ASSERT(cmmRecordWide_tag, exp, 48);
OFFSET_ASSERT(cmmRecordWide_tag, atk, 52);
OFFSET_ASSERT(cmmRecordWide_tag, def, 54);
OFFSET_ASSERT(cmmRecordWide_tag, speed, 56);
OFFSET_ASSERT(cmmRecordWide_tag, rate, 60);
OFFSET_ASSERT(cmmRecordWide_tag, score, 64);
OFFSET_ASSERT(cmmRecordWide_tag, bonus, 68);

struct cmmShortFour_tag
{
    s16 minX;
    s16 minY;
    s16 maxX;
    s16 maxY;
};
SIZE_ASSERT(cmmShortFour_tag, 8);
OFFSET_ASSERT(cmmShortFour_tag, minX, 0);
OFFSET_ASSERT(cmmShortFour_tag, minY, 2);
OFFSET_ASSERT(cmmShortFour_tag, maxX, 4);
OFFSET_ASSERT(cmmShortFour_tag, maxY, 6);

struct cmmShortIntPair_tag
{
    s16 typeId;
    u8 unk2[2];
    s32 value;
    s16 subId;
    u8 unka[2];
    s32 count;
};
SIZE_ASSERT(cmmShortIntPair_tag, 16);
OFFSET_ASSERT(cmmShortIntPair_tag, typeId, 0);
OFFSET_ASSERT(cmmShortIntPair_tag, unk2, 2);
OFFSET_ASSERT(cmmShortIntPair_tag, value, 4);
OFFSET_ASSERT(cmmShortIntPair_tag, subId, 8);
OFFSET_ASSERT(cmmShortIntPair_tag, unka, 10);
OFFSET_ASSERT(cmmShortIntPair_tag, count, 12);

struct cmmShortPair_tag
{
    s16 posX;
    s16 posY;
};
SIZE_ASSERT(cmmShortPair_tag, 4);
OFFSET_ASSERT(cmmShortPair_tag, posX, 0);
OFFSET_ASSERT(cmmShortPair_tag, posY, 2);

struct cmmShortTen_tag
{
    s16 hp;
    s16 mp;
    s16 atk;
    s16 def;
    s16 agi;
    s16 mat;
    s16 mdf;
    s16 luck;
    s16 hit;
    s16 eva;
};
SIZE_ASSERT(cmmShortTen_tag, 20);
OFFSET_ASSERT(cmmShortTen_tag, hp, 0);
OFFSET_ASSERT(cmmShortTen_tag, mp, 2);
OFFSET_ASSERT(cmmShortTen_tag, atk, 4);
OFFSET_ASSERT(cmmShortTen_tag, def, 6);
OFFSET_ASSERT(cmmShortTen_tag, agi, 8);
OFFSET_ASSERT(cmmShortTen_tag, mat, 10);
OFFSET_ASSERT(cmmShortTen_tag, mdf, 12);
OFFSET_ASSERT(cmmShortTen_tag, luck, 14);
OFFSET_ASSERT(cmmShortTen_tag, hit, 16);
OFFSET_ASSERT(cmmShortTen_tag, eva, 18);

struct cmmShortTwelve_tag
{
    s16 hp;
    s16 mp;
    s16 atk;
    s16 def;
    s16 agi;
    s16 mat;
    s16 mdf;
    s16 luck;
    s16 hit;
    s16 eva;
    s16 cri;
    s16 res;
};
SIZE_ASSERT(cmmShortTwelve_tag, 24);
OFFSET_ASSERT(cmmShortTwelve_tag, hp, 0);
OFFSET_ASSERT(cmmShortTwelve_tag, mp, 2);
OFFSET_ASSERT(cmmShortTwelve_tag, atk, 4);
OFFSET_ASSERT(cmmShortTwelve_tag, def, 6);
OFFSET_ASSERT(cmmShortTwelve_tag, agi, 8);
OFFSET_ASSERT(cmmShortTwelve_tag, mat, 10);
OFFSET_ASSERT(cmmShortTwelve_tag, mdf, 12);
OFFSET_ASSERT(cmmShortTwelve_tag, luck, 14);
OFFSET_ASSERT(cmmShortTwelve_tag, hit, 16);
OFFSET_ASSERT(cmmShortTwelve_tag, eva, 18);
OFFSET_ASSERT(cmmShortTwelve_tag, cri, 20);
OFFSET_ASSERT(cmmShortTwelve_tag, res, 22);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmmSwapBlockHeader(cmmBlockHeader_tag *a0);
u16 *cmmSwapShortPairEndian(cmmShortPair_tag *a0);
u16 *cmmSwapShortIntShortIntEndian(cmmShortIntPair_tag *a0);
s64 cmmSwapThreeShortEndian(void *a1);
u16 *cmmSwapTwelveShortEndianA(cmmShortTwelve_tag *a0);
u16 *cmmSwapTwelveShortEndianB(cmmShortTwelve_tag *a0);
u16 *cmmSwapTenShortEndian(cmmShortTen_tag *a0);
u16 *cmmSwapFourShortEndian(cmmShortFour_tag *a0);
u16 *cmmSwapEntry(cmmEntry_tag *a0);
u32 *cmmSwapNineIntEndian(u32 *result);
u16 *cmmSwapEntryWide(cmmEntryWide_tag *a0);
s64 cmmSwapIntShortIntEndian(cmmIntShortInt_tag *a0);
s64 cmmSwapRecordLarge(cmmRecordLarge_tag *a0);
u32 *cmmSwapFourIntEndian(u32 *result);
s64 cmmSwapBlockLarge(cmmBlockLarge_tag *a0);
s64 cmmSwapRecordWide(cmmRecordWide_tag *a0);
void cmmNop(s64 a0);
u32 *cmmSwapIntEndian(u32 *result);
#ifdef __cplusplus
}
#endif
