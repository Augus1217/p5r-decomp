#pragma once

#include "types.h"
#include "forward.h"

struct fclByteSwapRecord_tag
{
    u8 unk0[2];
    s16 tag;
    s32 offset;
    s32 size;
};
SIZE_ASSERT(fclByteSwapRecord_tag, 12);
OFFSET_ASSERT(fclByteSwapRecord_tag, unk0, 0);
OFFSET_ASSERT(fclByteSwapRecord_tag, tag, 2);
OFFSET_ASSERT(fclByteSwapRecord_tag, offset, 4);
OFFSET_ASSERT(fclByteSwapRecord_tag, size, 8);

struct fclEndianMixedRecord_tag
{
    s16 kind;
    u8 unk2[2];
    s32 offset;
    s32 size;
    s16 count;
    s16 index;
};
SIZE_ASSERT(fclEndianMixedRecord_tag, 16);
OFFSET_ASSERT(fclEndianMixedRecord_tag, kind, 0);
OFFSET_ASSERT(fclEndianMixedRecord_tag, unk2, 2);
OFFSET_ASSERT(fclEndianMixedRecord_tag, offset, 4);
OFFSET_ASSERT(fclEndianMixedRecord_tag, size, 8);
OFFSET_ASSERT(fclEndianMixedRecord_tag, count, 12);
OFFSET_ASSERT(fclEndianMixedRecord_tag, index, 14);

struct fclEndianWideRecord_tag
{
    s16 kind;
    s16 subKind;
    s32 offset;
    s32 size;
    s16 sizeX;
    s16 sizeY;
    s16 minX;
    s16 minY;
    s16 maxX;
    s16 maxY;
    s16 baseX;
    s16 baseY;
    s16 stepX;
    s16 stepY;
    s16 cellX;
    s16 cellY;
    s16 countX;
    s16 countY;
    s16 gridX;
    s16 gridY;
};
SIZE_ASSERT(fclEndianWideRecord_tag, 44);
OFFSET_ASSERT(fclEndianWideRecord_tag, kind, 0);
OFFSET_ASSERT(fclEndianWideRecord_tag, subKind, 2);
OFFSET_ASSERT(fclEndianWideRecord_tag, offset, 4);
OFFSET_ASSERT(fclEndianWideRecord_tag, size, 8);
OFFSET_ASSERT(fclEndianWideRecord_tag, sizeX, 12);
OFFSET_ASSERT(fclEndianWideRecord_tag, sizeY, 14);
OFFSET_ASSERT(fclEndianWideRecord_tag, minX, 16);
OFFSET_ASSERT(fclEndianWideRecord_tag, minY, 18);
OFFSET_ASSERT(fclEndianWideRecord_tag, maxX, 20);
OFFSET_ASSERT(fclEndianWideRecord_tag, maxY, 22);
OFFSET_ASSERT(fclEndianWideRecord_tag, baseX, 24);
OFFSET_ASSERT(fclEndianWideRecord_tag, baseY, 26);
OFFSET_ASSERT(fclEndianWideRecord_tag, stepX, 28);
OFFSET_ASSERT(fclEndianWideRecord_tag, stepY, 30);
OFFSET_ASSERT(fclEndianWideRecord_tag, cellX, 32);
OFFSET_ASSERT(fclEndianWideRecord_tag, cellY, 34);
OFFSET_ASSERT(fclEndianWideRecord_tag, countX, 36);
OFFSET_ASSERT(fclEndianWideRecord_tag, countY, 38);
OFFSET_ASSERT(fclEndianWideRecord_tag, gridX, 40);
OFFSET_ASSERT(fclEndianWideRecord_tag, gridY, 42);

struct fclHalfRecord_tag
{
    s16 versionMajor;
    s16 versionMinor;
    s32 size;
    u8 unk8[4];
    s32 offset;
};
SIZE_ASSERT(fclHalfRecord_tag, 16);
OFFSET_ASSERT(fclHalfRecord_tag, versionMajor, 0);
OFFSET_ASSERT(fclHalfRecord_tag, versionMinor, 2);
OFFSET_ASSERT(fclHalfRecord_tag, size, 4);
OFFSET_ASSERT(fclHalfRecord_tag, unk8, 8);
OFFSET_ASSERT(fclHalfRecord_tag, offset, 12);

struct fclHeader_tag
{
    s16 magic;
    s16 version;
    s16 flags;
    u8 unk6[2];
    s16 count;
    s16 dataSize;
    s16 entrySize;
    s16 checksum;
};
SIZE_ASSERT(fclHeader_tag, 16);
OFFSET_ASSERT(fclHeader_tag, magic, 0);
OFFSET_ASSERT(fclHeader_tag, version, 2);
OFFSET_ASSERT(fclHeader_tag, flags, 4);
OFFSET_ASSERT(fclHeader_tag, unk6, 6);
OFFSET_ASSERT(fclHeader_tag, count, 8);
OFFSET_ASSERT(fclHeader_tag, dataSize, 10);
OFFSET_ASSERT(fclHeader_tag, entrySize, 12);
OFFSET_ASSERT(fclHeader_tag, checksum, 14);

struct fclLargeRecord_tag
{
    u8 unk0[4];
    s32 recordId;
    s16 recordKind;
    u8 unka[6];
    s32 recordCount;
    s16 recordFlags;
    u8 unk16[6];
    s32 dataOffset;
    s16 dataKind;
    u8 unk22[6];
    s32 dataSize;
    s16 dataFlags;
    u8 unk2e[2];
    s32 rangeMin;
    s32 rangeMax;
    s32 rangeStep;
};
SIZE_ASSERT(fclLargeRecord_tag, 60);
OFFSET_ASSERT(fclLargeRecord_tag, unk0, 0);
OFFSET_ASSERT(fclLargeRecord_tag, recordId, 4);
OFFSET_ASSERT(fclLargeRecord_tag, recordKind, 8);
OFFSET_ASSERT(fclLargeRecord_tag, unka, 10);
OFFSET_ASSERT(fclLargeRecord_tag, recordCount, 16);
OFFSET_ASSERT(fclLargeRecord_tag, recordFlags, 20);
OFFSET_ASSERT(fclLargeRecord_tag, unk16, 22);
OFFSET_ASSERT(fclLargeRecord_tag, dataOffset, 28);
OFFSET_ASSERT(fclLargeRecord_tag, dataKind, 32);
OFFSET_ASSERT(fclLargeRecord_tag, unk22, 34);
OFFSET_ASSERT(fclLargeRecord_tag, dataSize, 40);
OFFSET_ASSERT(fclLargeRecord_tag, dataFlags, 44);
OFFSET_ASSERT(fclLargeRecord_tag, unk2e, 46);
OFFSET_ASSERT(fclLargeRecord_tag, rangeMin, 48);
OFFSET_ASSERT(fclLargeRecord_tag, rangeMax, 52);
OFFSET_ASSERT(fclLargeRecord_tag, rangeStep, 56);

struct fclMixedRec_tag
{
    s16 recId;
    s16 recFlags;
    s32 count;
    s32 minValue;
    s32 maxValue;
    s32 stepValue;
    s32 offsetX;
    s32 offsetY;
    s32 offsetZ;
    s32 scaleX;
    s32 tableSize;
    s32 tableOffset;
};
SIZE_ASSERT(fclMixedRec_tag, 44);
OFFSET_ASSERT(fclMixedRec_tag, recId, 0);
OFFSET_ASSERT(fclMixedRec_tag, recFlags, 2);
OFFSET_ASSERT(fclMixedRec_tag, count, 4);
OFFSET_ASSERT(fclMixedRec_tag, minValue, 8);
OFFSET_ASSERT(fclMixedRec_tag, maxValue, 12);
OFFSET_ASSERT(fclMixedRec_tag, stepValue, 16);
OFFSET_ASSERT(fclMixedRec_tag, offsetX, 20);
OFFSET_ASSERT(fclMixedRec_tag, offsetY, 24);
OFFSET_ASSERT(fclMixedRec_tag, offsetZ, 28);
OFFSET_ASSERT(fclMixedRec_tag, scaleX, 32);
OFFSET_ASSERT(fclMixedRec_tag, tableSize, 36);
OFFSET_ASSERT(fclMixedRec_tag, tableOffset, 40);

struct fclShortBlock_tag
{
    s16 first;
    s16 second;
    s16 third;
    s16 fourth;
    s16 fifth;
    s16 sixth;
    s16 seventh;
    s16 eighth;
    s16 ninth;
    s16 tenth;
    s16 eleventh;
    s16 twelfth;
    s16 thirteenth;
    s16 fourteenth;
    s16 fifteenth;
    s16 sixteenth;
    s16 seventeenth;
    s16 eighteenth;
    s16 nineteenth;
    s16 twentieth;
    s16 twentyFirst;
    s16 twentySecond;
    s16 twentyThird;
};
SIZE_ASSERT(fclShortBlock_tag, 46);
OFFSET_ASSERT(fclShortBlock_tag, first, 0);
OFFSET_ASSERT(fclShortBlock_tag, second, 2);
OFFSET_ASSERT(fclShortBlock_tag, third, 4);
OFFSET_ASSERT(fclShortBlock_tag, fourth, 6);
OFFSET_ASSERT(fclShortBlock_tag, fifth, 8);
OFFSET_ASSERT(fclShortBlock_tag, sixth, 10);
OFFSET_ASSERT(fclShortBlock_tag, seventh, 12);
OFFSET_ASSERT(fclShortBlock_tag, eighth, 14);
OFFSET_ASSERT(fclShortBlock_tag, ninth, 16);
OFFSET_ASSERT(fclShortBlock_tag, tenth, 18);
OFFSET_ASSERT(fclShortBlock_tag, eleventh, 20);
OFFSET_ASSERT(fclShortBlock_tag, twelfth, 22);
OFFSET_ASSERT(fclShortBlock_tag, thirteenth, 24);
OFFSET_ASSERT(fclShortBlock_tag, fourteenth, 26);
OFFSET_ASSERT(fclShortBlock_tag, fifteenth, 28);
OFFSET_ASSERT(fclShortBlock_tag, sixteenth, 30);
OFFSET_ASSERT(fclShortBlock_tag, seventeenth, 32);
OFFSET_ASSERT(fclShortBlock_tag, eighteenth, 34);
OFFSET_ASSERT(fclShortBlock_tag, nineteenth, 36);
OFFSET_ASSERT(fclShortBlock_tag, twentieth, 38);
OFFSET_ASSERT(fclShortBlock_tag, twentyFirst, 40);
OFFSET_ASSERT(fclShortBlock_tag, twentySecond, 42);
OFFSET_ASSERT(fclShortBlock_tag, twentyThird, 44);

struct fclShortList_tag
{
    s16 first;
    s16 second;
    s16 third;
    s16 fourth;
    s16 fifth;
    s16 sixth;
    s16 seventh;
    s16 eighth;
};
SIZE_ASSERT(fclShortList_tag, 16);
OFFSET_ASSERT(fclShortList_tag, first, 0);
OFFSET_ASSERT(fclShortList_tag, second, 2);
OFFSET_ASSERT(fclShortList_tag, third, 4);
OFFSET_ASSERT(fclShortList_tag, fourth, 6);
OFFSET_ASSERT(fclShortList_tag, fifth, 8);
OFFSET_ASSERT(fclShortList_tag, sixth, 10);
OFFSET_ASSERT(fclShortList_tag, seventh, 12);
OFFSET_ASSERT(fclShortList_tag, eighth, 14);

struct fclShortPair_tag
{
    s16 first;
    u8 unk2[2];
    s16 second;
};
SIZE_ASSERT(fclShortPair_tag, 6);
OFFSET_ASSERT(fclShortPair_tag, first, 0);
OFFSET_ASSERT(fclShortPair_tag, unk2, 2);
OFFSET_ASSERT(fclShortPair_tag, second, 4);

struct fclShortRec_tag
{
    s16 first;
    s16 second;
    s16 third;
    s16 fourth;
    s16 fifth;
    s16 sixth;
    s16 seventh;
    s16 eighth;
    s16 ninth;
    s16 tenth;
};
SIZE_ASSERT(fclShortRec_tag, 20);
OFFSET_ASSERT(fclShortRec_tag, first, 0);
OFFSET_ASSERT(fclShortRec_tag, second, 2);
OFFSET_ASSERT(fclShortRec_tag, third, 4);
OFFSET_ASSERT(fclShortRec_tag, fourth, 6);
OFFSET_ASSERT(fclShortRec_tag, fifth, 8);
OFFSET_ASSERT(fclShortRec_tag, sixth, 10);
OFFSET_ASSERT(fclShortRec_tag, seventh, 12);
OFFSET_ASSERT(fclShortRec_tag, eighth, 14);
OFFSET_ASSERT(fclShortRec_tag, ninth, 16);
OFFSET_ASSERT(fclShortRec_tag, tenth, 18);

struct fclShortRecord_tag
{
    s16 recType;
    s16 recSize;
    s32 recOffset;
    s32 recCount;
    s16 recFlags;
    s16 recId;
    s16 pairIdx;
    s16 pairNum;
    s16 rowIdx;
    s16 rowNum;
    s16 colIdx;
    s16 colNum;
};
SIZE_ASSERT(fclShortRecord_tag, 28);
OFFSET_ASSERT(fclShortRecord_tag, recType, 0);
OFFSET_ASSERT(fclShortRecord_tag, recSize, 2);
OFFSET_ASSERT(fclShortRecord_tag, recOffset, 4);
OFFSET_ASSERT(fclShortRecord_tag, recCount, 8);
OFFSET_ASSERT(fclShortRecord_tag, recFlags, 12);
OFFSET_ASSERT(fclShortRecord_tag, recId, 14);
OFFSET_ASSERT(fclShortRecord_tag, pairIdx, 16);
OFFSET_ASSERT(fclShortRecord_tag, pairNum, 18);
OFFSET_ASSERT(fclShortRecord_tag, rowIdx, 20);
OFFSET_ASSERT(fclShortRecord_tag, rowNum, 22);
OFFSET_ASSERT(fclShortRecord_tag, colIdx, 24);
OFFSET_ASSERT(fclShortRecord_tag, colNum, 26);

struct fclShortTable_tag
{
    s16 tblType;
    s16 tblId;
    s16 tblCount;
    s16 tblFlags;
    s16 tblRows;
    s16 tblCols;
    s16 tblBase;
    s16 tblStride;
    s16 tblMin;
    s16 tblMax;
    s16 tblMid;
    s16 tblSeq;
    s16 tblHead;
    s16 tblTail;
    s16 tblLimit;
    s16 tblMask;
    s16 tblShift;
    s16 tblScale;
    s16 tblOffset;
    s16 tblSize;
    s16 tblAlign;
    s16 tblTag;
};
SIZE_ASSERT(fclShortTable_tag, 44);
OFFSET_ASSERT(fclShortTable_tag, tblType, 0);
OFFSET_ASSERT(fclShortTable_tag, tblId, 2);
OFFSET_ASSERT(fclShortTable_tag, tblCount, 4);
OFFSET_ASSERT(fclShortTable_tag, tblFlags, 6);
OFFSET_ASSERT(fclShortTable_tag, tblRows, 8);
OFFSET_ASSERT(fclShortTable_tag, tblCols, 10);
OFFSET_ASSERT(fclShortTable_tag, tblBase, 12);
OFFSET_ASSERT(fclShortTable_tag, tblStride, 14);
OFFSET_ASSERT(fclShortTable_tag, tblMin, 16);
OFFSET_ASSERT(fclShortTable_tag, tblMax, 18);
OFFSET_ASSERT(fclShortTable_tag, tblMid, 20);
OFFSET_ASSERT(fclShortTable_tag, tblSeq, 22);
OFFSET_ASSERT(fclShortTable_tag, tblHead, 24);
OFFSET_ASSERT(fclShortTable_tag, tblTail, 26);
OFFSET_ASSERT(fclShortTable_tag, tblLimit, 28);
OFFSET_ASSERT(fclShortTable_tag, tblMask, 30);
OFFSET_ASSERT(fclShortTable_tag, tblShift, 32);
OFFSET_ASSERT(fclShortTable_tag, tblScale, 34);
OFFSET_ASSERT(fclShortTable_tag, tblOffset, 36);
OFFSET_ASSERT(fclShortTable_tag, tblSize, 38);
OFFSET_ASSERT(fclShortTable_tag, tblAlign, 40);
OFFSET_ASSERT(fclShortTable_tag, tblTag, 42);

struct fclShortTriple_tag
{
    s16 x;
    s16 y;
    s16 z;
};
SIZE_ASSERT(fclShortTriple_tag, 6);
OFFSET_ASSERT(fclShortTriple_tag, x, 0);
OFFSET_ASSERT(fclShortTriple_tag, y, 2);
OFFSET_ASSERT(fclShortTriple_tag, z, 4);

struct fclSmallRecord_tag
{
    s16 recType;
    s16 recSize;
    s32 recOffset;
    s32 recCount;
    s32 recFlags;
};
SIZE_ASSERT(fclSmallRecord_tag, 16);
OFFSET_ASSERT(fclSmallRecord_tag, recType, 0);
OFFSET_ASSERT(fclSmallRecord_tag, recSize, 2);
OFFSET_ASSERT(fclSmallRecord_tag, recOffset, 4);
OFFSET_ASSERT(fclSmallRecord_tag, recCount, 8);
OFFSET_ASSERT(fclSmallRecord_tag, recFlags, 12);

struct fclTable_tag
{
    s16 id;
    s16 kind;
    s16 width;
    s16 height;
    s16 left;
    s16 top;
    s16 right;
    s16 bottom;
    s16 baseX;
    s16 baseY;
    s16 stepX;
    s16 stepY;
    s16 minX;
    s16 minY;
    s16 maxX;
    s16 maxY;
    s16 flags;
};
SIZE_ASSERT(fclTable_tag, 34);
OFFSET_ASSERT(fclTable_tag, id, 0);
OFFSET_ASSERT(fclTable_tag, kind, 2);
OFFSET_ASSERT(fclTable_tag, width, 4);
OFFSET_ASSERT(fclTable_tag, height, 6);
OFFSET_ASSERT(fclTable_tag, left, 8);
OFFSET_ASSERT(fclTable_tag, top, 10);
OFFSET_ASSERT(fclTable_tag, right, 12);
OFFSET_ASSERT(fclTable_tag, bottom, 14);
OFFSET_ASSERT(fclTable_tag, baseX, 16);
OFFSET_ASSERT(fclTable_tag, baseY, 18);
OFFSET_ASSERT(fclTable_tag, stepX, 20);
OFFSET_ASSERT(fclTable_tag, stepY, 22);
OFFSET_ASSERT(fclTable_tag, minX, 24);
OFFSET_ASSERT(fclTable_tag, minY, 26);
OFFSET_ASSERT(fclTable_tag, maxX, 28);
OFFSET_ASSERT(fclTable_tag, maxY, 30);
OFFSET_ASSERT(fclTable_tag, flags, 32);

struct fclU16Pair_tag
{
    s16 x;
    s16 y;
};
SIZE_ASSERT(fclU16Pair_tag, 4);
OFFSET_ASSERT(fclU16Pair_tag, x, 0);
OFFSET_ASSERT(fclU16Pair_tag, y, 2);

struct fclWideRecord_tag
{
    u8 unk0[4];
    s16 type;
    s16 subType;
    s32 id;
    s32 value;
    s32 offset;
};
SIZE_ASSERT(fclWideRecord_tag, 20);
OFFSET_ASSERT(fclWideRecord_tag, unk0, 0);
OFFSET_ASSERT(fclWideRecord_tag, type, 4);
OFFSET_ASSERT(fclWideRecord_tag, subType, 6);
OFFSET_ASSERT(fclWideRecord_tag, id, 8);
OFFSET_ASSERT(fclWideRecord_tag, value, 12);
OFFSET_ASSERT(fclWideRecord_tag, offset, 16);

struct fclWordHeader_tag
{
    s32 id;
    s16 len;
    s16 kind;
};
SIZE_ASSERT(fclWordHeader_tag, 8);
OFFSET_ASSERT(fclWordHeader_tag, id, 0);
OFFSET_ASSERT(fclWordHeader_tag, len, 4);
OFFSET_ASSERT(fclWordHeader_tag, kind, 6);

struct fclWordPacket_tag
{
    s16 first;
    s16 second;
    s16 third;
    s16 fourth;
    s16 fifth;
    s16 sixth;
    s16 seventh;
};
SIZE_ASSERT(fclWordPacket_tag, 14);
OFFSET_ASSERT(fclWordPacket_tag, first, 0);
OFFSET_ASSERT(fclWordPacket_tag, second, 2);
OFFSET_ASSERT(fclWordPacket_tag, third, 4);
OFFSET_ASSERT(fclWordPacket_tag, fourth, 6);
OFFSET_ASSERT(fclWordPacket_tag, fifth, 8);
OFFSET_ASSERT(fclWordPacket_tag, sixth, 10);
OFFSET_ASSERT(fclWordPacket_tag, seventh, 12);

#ifdef __cplusplus
extern "C" {
#endif
s64 fclSwapHeader(fclEndianRecord_tag *a0);
s64 fclSwapHeaderAlt(fclEndianRecord_tag *a0);
u16 *fclSwapU16(u16 *result);
u16 *fclSwapU16Pair(fclU16Pair_tag *a0);
u16 *fclSwapU16PairAlt(fclU16Pair_tag *a0);
u32 *fclSwapU32(u32 *result);
u32 *fclSwapU32Pair(u32 *result);
u16 *fclSwapU16PairAlt2(fclU16Pair_tag *a0);
s64 fclByteSwapRecord(fclByteSwapRecord_tag *a0);
s64 fclSwapLargeRecord(fclLargeRecord_tag *a0);
u16 *fclSwapShortRecord(fclShortRecord_tag *a0);
s64 fclSwapRecordU16(void *a1);
u32 *fclSwapU32Alt(u32 *result);
void fclNoop(s64 a0);
u16 *fclSwapSmallRecord(fclSmallRecord_tag *a0);
u32 *fclSwapU32PairAlt(u32 *result);
u16 *fclSwapHalfRecord(fclHalfRecord_tag *a0);
s64 fclSwapWideRecord(fclWideRecord_tag *a0);
void fclNoopAlt(s64 a0);
u16 *fclSwapHalfRecordAlt(fclHalfRecord_tag *a0);
u16 *fclRecordSwapEndian(fclHalfRecord_tag *a0);
u16 *fclRecordSwapEndianAlt(fclHalfRecord_tag *a0);
void fclNoOp(s64 a0);
u32 *fclU32Swap(u32 *result);
u16 *fclU16Swap(u16 *result);
u16 *fclU16SwapB(u16 *result);
u16 *fclRecordSwapU16(fclShortRec_tag *a0);
u16 *fclU16SwapC(u16 *result);
s64 fclByteSwapWordHeader(fclWordHeader_tag *a0);
void fclNoOpB(s64 a0);
void fclNoOpC(s64 a0);
u16 *fclRecordSwapEndianWide(fclEndianWideRecord_tag *a0);
u16 *fclRecordSwapEndianWideAlt(fclEndianWideRecord_tag *a0);
s64 fclHeaderSwapAlt(fclWordHeader_tag *a0);
u16 *fclPacketSwap(fclWordPacket_tag *a0);
u16 *fclU16SwapD(u16 *result);
u16 *fclU16SwapE(u16 *result);
u16 *fclU16SwapF(u16 *result);
u16 *fclU16PairSwap(fclU16Pair_tag *a0);
u32 *fclU32TripleSwap(u32 *result);
u16 *fclSwapEndianMixed(fclMixedRec_tag *a0);
u32 *fclSwapEndianWordPair(u32 *words);
s64 fclSwapEndianShortFields(void *obj);
u16 *fclSwapEndianShortRec(fclShortRec_tag *a0);
u16 *fclSwapEndianShortRecAlt(fclShortRec_tag *a0);
void fclNopWithArg(s64 a0);
u16 *fclSwapEndianShortBlock(fclShortBlock_tag *a0);
u16 *fclSwapEndianShortTriple(fclShortTriple_tag *a0);
u16 *fclSwapEndianShort(u16 *value);
u16 *fclSwapEndianShortList(fclShortList_tag *a0);
u16 *fclSwapEndianShortListAlt(fclShortList_tag *a0);
u16 *fclSwapEndianShortTable(fclShortTable_tag *a0);
u16 *fclSwapEndianShortB(u16 *value);
u16 *fclSwapEndianShortC(u16 *value);
u16 *fclSwapEndianShortD(u16 *value);
u16 *fclSwapEndianShortE(u16 *value);
u16 *fclSwapEndianShortF(u16 *value);
u16 *fclSwapEndianShortG(u16 *value);
u16 *fclSwapEndianShortH(u16 *value);
s64 fclSwapEndianShortStrided(void *obj);
s64 fclSwapWordsOdd(void *a1);
u16 *fclByteSwapU16(u16 *result);
u16 *fclHeaderSwap(fclHeader_tag *a0);
u16 *fclTableSwap(fclTable_tag *a0);
u16 *fclByteSwapShortTriple(fclShortTriple_tag *a0);
u16 *fclShortPairSwap(fclShortPair_tag *a0);
u16 *fclShortPairSwapAlt(fclShortPair_tag *a0);
u16 *fclMixedWideSwap(fclEndianMixedRecord_tag *a0);
#ifdef __cplusplus
}
#endif
