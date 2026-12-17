#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xC.
typedef struct fclByteSwapRecord_tag
{
    u8 unk0[2]; ///< 0x0
    s16 tag; ///< 0x2
    s32 offset; ///< 0x4
    s32 size; ///< 0x8
} fclByteSwapRecord_t;
SIZE_ASSERT(fclByteSwapRecord_t, 12);
OFFSET_ASSERT(fclByteSwapRecord_t, unk0, 0);
OFFSET_ASSERT(fclByteSwapRecord_t, tag, 2);
OFFSET_ASSERT(fclByteSwapRecord_t, offset, 4);
OFFSET_ASSERT(fclByteSwapRecord_t, size, 8);

/// Size 0x10.
typedef struct fclEndianMixedRecord_tag
{
    s16 kind; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s32 offset; ///< 0x4
    s32 size; ///< 0x8
    s16 count; ///< 0xC
    s16 index; ///< 0xE
} fclEndianMixedRecord;
SIZE_ASSERT(fclEndianMixedRecord, 16);
OFFSET_ASSERT(fclEndianMixedRecord, kind, 0);
OFFSET_ASSERT(fclEndianMixedRecord, unk2, 2);
OFFSET_ASSERT(fclEndianMixedRecord, offset, 4);
OFFSET_ASSERT(fclEndianMixedRecord, size, 8);
OFFSET_ASSERT(fclEndianMixedRecord, count, 12);
OFFSET_ASSERT(fclEndianMixedRecord, index, 14);

/// Size 0x2C.
typedef struct fclEndianWideRecord_tag
{
    s16 kind; ///< 0x0
    s16 subKind; ///< 0x2
    s32 offset; ///< 0x4
    s32 size; ///< 0x8
    s16 sizeX; ///< 0xC
    s16 sizeY; ///< 0xE
    s16 minX; ///< 0x10
    s16 minY; ///< 0x12
    s16 maxX; ///< 0x14
    s16 maxY; ///< 0x16
    s16 baseX; ///< 0x18
    s16 baseY; ///< 0x1A
    s16 stepX; ///< 0x1C
    s16 stepY; ///< 0x1E
    s16 cellX; ///< 0x20
    s16 cellY; ///< 0x22
    s16 countX; ///< 0x24
    s16 countY; ///< 0x26
    s16 gridX; ///< 0x28
    s16 gridY; ///< 0x2A
} fclEndianWideRecord;
SIZE_ASSERT(fclEndianWideRecord, 44);
OFFSET_ASSERT(fclEndianWideRecord, kind, 0);
OFFSET_ASSERT(fclEndianWideRecord, subKind, 2);
OFFSET_ASSERT(fclEndianWideRecord, offset, 4);
OFFSET_ASSERT(fclEndianWideRecord, size, 8);
OFFSET_ASSERT(fclEndianWideRecord, sizeX, 12);
OFFSET_ASSERT(fclEndianWideRecord, sizeY, 14);
OFFSET_ASSERT(fclEndianWideRecord, minX, 16);
OFFSET_ASSERT(fclEndianWideRecord, minY, 18);
OFFSET_ASSERT(fclEndianWideRecord, maxX, 20);
OFFSET_ASSERT(fclEndianWideRecord, maxY, 22);
OFFSET_ASSERT(fclEndianWideRecord, baseX, 24);
OFFSET_ASSERT(fclEndianWideRecord, baseY, 26);
OFFSET_ASSERT(fclEndianWideRecord, stepX, 28);
OFFSET_ASSERT(fclEndianWideRecord, stepY, 30);
OFFSET_ASSERT(fclEndianWideRecord, cellX, 32);
OFFSET_ASSERT(fclEndianWideRecord, cellY, 34);
OFFSET_ASSERT(fclEndianWideRecord, countX, 36);
OFFSET_ASSERT(fclEndianWideRecord, countY, 38);
OFFSET_ASSERT(fclEndianWideRecord, gridX, 40);
OFFSET_ASSERT(fclEndianWideRecord, gridY, 42);

/// Size 0x10.
typedef struct fclHalfRecord_tag
{
    s16 versionMajor; ///< 0x0
    s16 versionMinor; ///< 0x2
    s32 size; ///< 0x4
    u8 unk8[4]; ///< 0x8
    s32 offset; ///< 0xC
} fclHalfRecord;
SIZE_ASSERT(fclHalfRecord, 16);
OFFSET_ASSERT(fclHalfRecord, versionMajor, 0);
OFFSET_ASSERT(fclHalfRecord, versionMinor, 2);
OFFSET_ASSERT(fclHalfRecord, size, 4);
OFFSET_ASSERT(fclHalfRecord, unk8, 8);
OFFSET_ASSERT(fclHalfRecord, offset, 12);

/// Size 0x10.
typedef struct fclHeader_tag
{
    s16 magic; ///< 0x0
    s16 version; ///< 0x2
    s16 flags; ///< 0x4
    u8 unk6[2]; ///< 0x6
    s16 count; ///< 0x8
    s16 dataSize; ///< 0xA
    s16 entrySize; ///< 0xC
    s16 checksum; ///< 0xE
} fclHeader;
SIZE_ASSERT(fclHeader, 16);
OFFSET_ASSERT(fclHeader, magic, 0);
OFFSET_ASSERT(fclHeader, version, 2);
OFFSET_ASSERT(fclHeader, flags, 4);
OFFSET_ASSERT(fclHeader, unk6, 6);
OFFSET_ASSERT(fclHeader, count, 8);
OFFSET_ASSERT(fclHeader, dataSize, 10);
OFFSET_ASSERT(fclHeader, entrySize, 12);
OFFSET_ASSERT(fclHeader, checksum, 14);

/// Size 0x3C.
typedef struct fclLargeRecord_tag
{
    u8 unk0[4]; ///< 0x0
    s32 recordId; ///< 0x4
    s16 recordKind; ///< 0x8
    u8 unka[6]; ///< 0xA
    s32 recordCount; ///< 0x10
    s16 recordFlags; ///< 0x14
    u8 unk16[6]; ///< 0x16
    s32 dataOffset; ///< 0x1C
    s16 dataKind; ///< 0x20
    u8 unk22[6]; ///< 0x22
    s32 dataSize; ///< 0x28
    s16 dataFlags; ///< 0x2C
    u8 unk2e[2]; ///< 0x2E
    s32 rangeMin; ///< 0x30
    s32 rangeMax; ///< 0x34
    s32 rangeStep; ///< 0x38
} fclLargeRecord;
SIZE_ASSERT(fclLargeRecord, 60);
OFFSET_ASSERT(fclLargeRecord, unk0, 0);
OFFSET_ASSERT(fclLargeRecord, recordId, 4);
OFFSET_ASSERT(fclLargeRecord, recordKind, 8);
OFFSET_ASSERT(fclLargeRecord, unka, 10);
OFFSET_ASSERT(fclLargeRecord, recordCount, 16);
OFFSET_ASSERT(fclLargeRecord, recordFlags, 20);
OFFSET_ASSERT(fclLargeRecord, unk16, 22);
OFFSET_ASSERT(fclLargeRecord, dataOffset, 28);
OFFSET_ASSERT(fclLargeRecord, dataKind, 32);
OFFSET_ASSERT(fclLargeRecord, unk22, 34);
OFFSET_ASSERT(fclLargeRecord, dataSize, 40);
OFFSET_ASSERT(fclLargeRecord, dataFlags, 44);
OFFSET_ASSERT(fclLargeRecord, unk2e, 46);
OFFSET_ASSERT(fclLargeRecord, rangeMin, 48);
OFFSET_ASSERT(fclLargeRecord, rangeMax, 52);
OFFSET_ASSERT(fclLargeRecord, rangeStep, 56);

/// Size 0x2C.
typedef struct fclMixedRec_tag
{
    s16 recId; ///< 0x0
    s16 recFlags; ///< 0x2
    s32 count; ///< 0x4
    s32 minValue; ///< 0x8
    s32 maxValue; ///< 0xC
    s32 stepValue; ///< 0x10
    s32 offsetX; ///< 0x14
    s32 offsetY; ///< 0x18
    s32 offsetZ; ///< 0x1C
    s32 scaleX; ///< 0x20
    s32 tableSize; ///< 0x24
    s32 tableOffset; ///< 0x28
} fclMixedRec;
SIZE_ASSERT(fclMixedRec, 44);
OFFSET_ASSERT(fclMixedRec, recId, 0);
OFFSET_ASSERT(fclMixedRec, recFlags, 2);
OFFSET_ASSERT(fclMixedRec, count, 4);
OFFSET_ASSERT(fclMixedRec, minValue, 8);
OFFSET_ASSERT(fclMixedRec, maxValue, 12);
OFFSET_ASSERT(fclMixedRec, stepValue, 16);
OFFSET_ASSERT(fclMixedRec, offsetX, 20);
OFFSET_ASSERT(fclMixedRec, offsetY, 24);
OFFSET_ASSERT(fclMixedRec, offsetZ, 28);
OFFSET_ASSERT(fclMixedRec, scaleX, 32);
OFFSET_ASSERT(fclMixedRec, tableSize, 36);
OFFSET_ASSERT(fclMixedRec, tableOffset, 40);

/// Size 0x2E.
typedef struct fclShortBlock_tag
{
    s16 first; ///< 0x0
    s16 second; ///< 0x2
    s16 third; ///< 0x4
    s16 fourth; ///< 0x6
    s16 fifth; ///< 0x8
    s16 sixth; ///< 0xA
    s16 seventh; ///< 0xC
    s16 eighth; ///< 0xE
    s16 ninth; ///< 0x10
    s16 tenth; ///< 0x12
    s16 eleventh; ///< 0x14
    s16 twelfth; ///< 0x16
    s16 thirteenth; ///< 0x18
    s16 fourteenth; ///< 0x1A
    s16 fifteenth; ///< 0x1C
    s16 sixteenth; ///< 0x1E
    s16 seventeenth; ///< 0x20
    s16 eighteenth; ///< 0x22
    s16 nineteenth; ///< 0x24
    s16 twentieth; ///< 0x26
    s16 twentyFirst; ///< 0x28
    s16 twentySecond; ///< 0x2A
    s16 twentyThird; ///< 0x2C
} fclShortBlock;
SIZE_ASSERT(fclShortBlock, 46);
OFFSET_ASSERT(fclShortBlock, first, 0);
OFFSET_ASSERT(fclShortBlock, second, 2);
OFFSET_ASSERT(fclShortBlock, third, 4);
OFFSET_ASSERT(fclShortBlock, fourth, 6);
OFFSET_ASSERT(fclShortBlock, fifth, 8);
OFFSET_ASSERT(fclShortBlock, sixth, 10);
OFFSET_ASSERT(fclShortBlock, seventh, 12);
OFFSET_ASSERT(fclShortBlock, eighth, 14);
OFFSET_ASSERT(fclShortBlock, ninth, 16);
OFFSET_ASSERT(fclShortBlock, tenth, 18);
OFFSET_ASSERT(fclShortBlock, eleventh, 20);
OFFSET_ASSERT(fclShortBlock, twelfth, 22);
OFFSET_ASSERT(fclShortBlock, thirteenth, 24);
OFFSET_ASSERT(fclShortBlock, fourteenth, 26);
OFFSET_ASSERT(fclShortBlock, fifteenth, 28);
OFFSET_ASSERT(fclShortBlock, sixteenth, 30);
OFFSET_ASSERT(fclShortBlock, seventeenth, 32);
OFFSET_ASSERT(fclShortBlock, eighteenth, 34);
OFFSET_ASSERT(fclShortBlock, nineteenth, 36);
OFFSET_ASSERT(fclShortBlock, twentieth, 38);
OFFSET_ASSERT(fclShortBlock, twentyFirst, 40);
OFFSET_ASSERT(fclShortBlock, twentySecond, 42);
OFFSET_ASSERT(fclShortBlock, twentyThird, 44);

/// Size 0x10.
typedef struct fclShortList_tag
{
    s16 first; ///< 0x0
    s16 second; ///< 0x2
    s16 third; ///< 0x4
    s16 fourth; ///< 0x6
    s16 fifth; ///< 0x8
    s16 sixth; ///< 0xA
    s16 seventh; ///< 0xC
    s16 eighth; ///< 0xE
} fclShortList;
SIZE_ASSERT(fclShortList, 16);
OFFSET_ASSERT(fclShortList, first, 0);
OFFSET_ASSERT(fclShortList, second, 2);
OFFSET_ASSERT(fclShortList, third, 4);
OFFSET_ASSERT(fclShortList, fourth, 6);
OFFSET_ASSERT(fclShortList, fifth, 8);
OFFSET_ASSERT(fclShortList, sixth, 10);
OFFSET_ASSERT(fclShortList, seventh, 12);
OFFSET_ASSERT(fclShortList, eighth, 14);

/// Size 0x6.
typedef struct fclShortPair_tag
{
    s16 first; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s16 second; ///< 0x4
} fclShortPair;
SIZE_ASSERT(fclShortPair, 6);
OFFSET_ASSERT(fclShortPair, first, 0);
OFFSET_ASSERT(fclShortPair, unk2, 2);
OFFSET_ASSERT(fclShortPair, second, 4);

/// Size 0x14.
typedef struct fclShortRec_tag
{
    s16 first; ///< 0x0
    s16 second; ///< 0x2
    s16 third; ///< 0x4
    s16 fourth; ///< 0x6
    s16 fifth; ///< 0x8
    s16 sixth; ///< 0xA
    s16 seventh; ///< 0xC
    s16 eighth; ///< 0xE
    s16 ninth; ///< 0x10
    s16 tenth; ///< 0x12
} fclShortRec;
SIZE_ASSERT(fclShortRec, 20);
OFFSET_ASSERT(fclShortRec, first, 0);
OFFSET_ASSERT(fclShortRec, second, 2);
OFFSET_ASSERT(fclShortRec, third, 4);
OFFSET_ASSERT(fclShortRec, fourth, 6);
OFFSET_ASSERT(fclShortRec, fifth, 8);
OFFSET_ASSERT(fclShortRec, sixth, 10);
OFFSET_ASSERT(fclShortRec, seventh, 12);
OFFSET_ASSERT(fclShortRec, eighth, 14);
OFFSET_ASSERT(fclShortRec, ninth, 16);
OFFSET_ASSERT(fclShortRec, tenth, 18);

/// Size 0x1C.
typedef struct fclShortRecord_tag
{
    s16 recType; ///< 0x0
    s16 recSize; ///< 0x2
    s32 recOffset; ///< 0x4
    s32 recCount; ///< 0x8
    s16 recFlags; ///< 0xC
    s16 recId; ///< 0xE
    s16 pairIdx; ///< 0x10
    s16 pairNum; ///< 0x12
    s16 rowIdx; ///< 0x14
    s16 rowNum; ///< 0x16
    s16 colIdx; ///< 0x18
    s16 colNum; ///< 0x1A
} fclShortRecord;
SIZE_ASSERT(fclShortRecord, 28);
OFFSET_ASSERT(fclShortRecord, recType, 0);
OFFSET_ASSERT(fclShortRecord, recSize, 2);
OFFSET_ASSERT(fclShortRecord, recOffset, 4);
OFFSET_ASSERT(fclShortRecord, recCount, 8);
OFFSET_ASSERT(fclShortRecord, recFlags, 12);
OFFSET_ASSERT(fclShortRecord, recId, 14);
OFFSET_ASSERT(fclShortRecord, pairIdx, 16);
OFFSET_ASSERT(fclShortRecord, pairNum, 18);
OFFSET_ASSERT(fclShortRecord, rowIdx, 20);
OFFSET_ASSERT(fclShortRecord, rowNum, 22);
OFFSET_ASSERT(fclShortRecord, colIdx, 24);
OFFSET_ASSERT(fclShortRecord, colNum, 26);

/// Size 0x2C.
typedef struct fclShortTable_tag
{
    s16 tblType; ///< 0x0
    s16 tblId; ///< 0x2
    s16 tblCount; ///< 0x4
    s16 tblFlags; ///< 0x6
    s16 tblRows; ///< 0x8
    s16 tblCols; ///< 0xA
    s16 tblBase; ///< 0xC
    s16 tblStride; ///< 0xE
    s16 tblMin; ///< 0x10
    s16 tblMax; ///< 0x12
    s16 tblMid; ///< 0x14
    s16 tblSeq; ///< 0x16
    s16 tblHead; ///< 0x18
    s16 tblTail; ///< 0x1A
    s16 tblLimit; ///< 0x1C
    s16 tblMask; ///< 0x1E
    s16 tblShift; ///< 0x20
    s16 tblScale; ///< 0x22
    s16 tblOffset; ///< 0x24
    s16 tblSize; ///< 0x26
    s16 tblAlign; ///< 0x28
    s16 tblTag; ///< 0x2A
} fclShortTable;
SIZE_ASSERT(fclShortTable, 44);
OFFSET_ASSERT(fclShortTable, tblType, 0);
OFFSET_ASSERT(fclShortTable, tblId, 2);
OFFSET_ASSERT(fclShortTable, tblCount, 4);
OFFSET_ASSERT(fclShortTable, tblFlags, 6);
OFFSET_ASSERT(fclShortTable, tblRows, 8);
OFFSET_ASSERT(fclShortTable, tblCols, 10);
OFFSET_ASSERT(fclShortTable, tblBase, 12);
OFFSET_ASSERT(fclShortTable, tblStride, 14);
OFFSET_ASSERT(fclShortTable, tblMin, 16);
OFFSET_ASSERT(fclShortTable, tblMax, 18);
OFFSET_ASSERT(fclShortTable, tblMid, 20);
OFFSET_ASSERT(fclShortTable, tblSeq, 22);
OFFSET_ASSERT(fclShortTable, tblHead, 24);
OFFSET_ASSERT(fclShortTable, tblTail, 26);
OFFSET_ASSERT(fclShortTable, tblLimit, 28);
OFFSET_ASSERT(fclShortTable, tblMask, 30);
OFFSET_ASSERT(fclShortTable, tblShift, 32);
OFFSET_ASSERT(fclShortTable, tblScale, 34);
OFFSET_ASSERT(fclShortTable, tblOffset, 36);
OFFSET_ASSERT(fclShortTable, tblSize, 38);
OFFSET_ASSERT(fclShortTable, tblAlign, 40);
OFFSET_ASSERT(fclShortTable, tblTag, 42);

/// Size 0x6.
typedef struct fclShortTriple_tag
{
    s16 x; ///< 0x0
    s16 y; ///< 0x2
    s16 z; ///< 0x4
} fclShortTriple;
SIZE_ASSERT(fclShortTriple, 6);
OFFSET_ASSERT(fclShortTriple, x, 0);
OFFSET_ASSERT(fclShortTriple, y, 2);
OFFSET_ASSERT(fclShortTriple, z, 4);

/// Size 0x10.
typedef struct fclSmallRecord_tag
{
    s16 recType; ///< 0x0
    s16 recSize; ///< 0x2
    s32 recOffset; ///< 0x4
    s32 recCount; ///< 0x8
    s32 recFlags; ///< 0xC
} fclSmallRecord;
SIZE_ASSERT(fclSmallRecord, 16);
OFFSET_ASSERT(fclSmallRecord, recType, 0);
OFFSET_ASSERT(fclSmallRecord, recSize, 2);
OFFSET_ASSERT(fclSmallRecord, recOffset, 4);
OFFSET_ASSERT(fclSmallRecord, recCount, 8);
OFFSET_ASSERT(fclSmallRecord, recFlags, 12);

/// Size 0x22.
typedef struct fclTable_tag
{
    s16 id; ///< 0x0
    s16 kind; ///< 0x2
    s16 width; ///< 0x4
    s16 height; ///< 0x6
    s16 left; ///< 0x8
    s16 top; ///< 0xA
    s16 right; ///< 0xC
    s16 bottom; ///< 0xE
    s16 baseX; ///< 0x10
    s16 baseY; ///< 0x12
    s16 stepX; ///< 0x14
    s16 stepY; ///< 0x16
    s16 minX; ///< 0x18
    s16 minY; ///< 0x1A
    s16 maxX; ///< 0x1C
    s16 maxY; ///< 0x1E
    s16 flags; ///< 0x20
} fclTable;
SIZE_ASSERT(fclTable, 34);
OFFSET_ASSERT(fclTable, id, 0);
OFFSET_ASSERT(fclTable, kind, 2);
OFFSET_ASSERT(fclTable, width, 4);
OFFSET_ASSERT(fclTable, height, 6);
OFFSET_ASSERT(fclTable, left, 8);
OFFSET_ASSERT(fclTable, top, 10);
OFFSET_ASSERT(fclTable, right, 12);
OFFSET_ASSERT(fclTable, bottom, 14);
OFFSET_ASSERT(fclTable, baseX, 16);
OFFSET_ASSERT(fclTable, baseY, 18);
OFFSET_ASSERT(fclTable, stepX, 20);
OFFSET_ASSERT(fclTable, stepY, 22);
OFFSET_ASSERT(fclTable, minX, 24);
OFFSET_ASSERT(fclTable, minY, 26);
OFFSET_ASSERT(fclTable, maxX, 28);
OFFSET_ASSERT(fclTable, maxY, 30);
OFFSET_ASSERT(fclTable, flags, 32);

/// Size 0x4.
typedef struct fclU16Pair_tag
{
    s16 x; ///< 0x0
    s16 y; ///< 0x2
} fclU16Pair;
SIZE_ASSERT(fclU16Pair, 4);
OFFSET_ASSERT(fclU16Pair, x, 0);
OFFSET_ASSERT(fclU16Pair, y, 2);

/// Size 0x14.
typedef struct fclWideRecord_tag
{
    u8 unk0[4]; ///< 0x0
    s16 type; ///< 0x4
    s16 subType; ///< 0x6
    s32 id; ///< 0x8
    s32 value; ///< 0xC
    s32 offset; ///< 0x10
} fclWideRecord;
SIZE_ASSERT(fclWideRecord, 20);
OFFSET_ASSERT(fclWideRecord, unk0, 0);
OFFSET_ASSERT(fclWideRecord, type, 4);
OFFSET_ASSERT(fclWideRecord, subType, 6);
OFFSET_ASSERT(fclWideRecord, id, 8);
OFFSET_ASSERT(fclWideRecord, value, 12);
OFFSET_ASSERT(fclWideRecord, offset, 16);

/// Size 0x8.
typedef struct fclWordHeader_tag
{
    s32 id; ///< 0x0
    s16 len; ///< 0x4
    s16 kind; ///< 0x6
} fclWordHeader;
SIZE_ASSERT(fclWordHeader, 8);
OFFSET_ASSERT(fclWordHeader, id, 0);
OFFSET_ASSERT(fclWordHeader, len, 4);
OFFSET_ASSERT(fclWordHeader, kind, 6);

/// Size 0xE.
typedef struct fclWordPacket_tag
{
    s16 first; ///< 0x0
    s16 second; ///< 0x2
    s16 third; ///< 0x4
    s16 fourth; ///< 0x6
    s16 fifth; ///< 0x8
    s16 sixth; ///< 0xA
    s16 seventh; ///< 0xC
} fclWordPacket;
SIZE_ASSERT(fclWordPacket, 14);
OFFSET_ASSERT(fclWordPacket, first, 0);
OFFSET_ASSERT(fclWordPacket, second, 2);
OFFSET_ASSERT(fclWordPacket, third, 4);
OFFSET_ASSERT(fclWordPacket, fourth, 6);
OFFSET_ASSERT(fclWordPacket, fifth, 8);
OFFSET_ASSERT(fclWordPacket, sixth, 10);
OFFSET_ASSERT(fclWordPacket, seventh, 12);

#ifdef __cplusplus
extern "C" {
#endif
s64 fclSwapHeader(fclEndianRecord *a0);
s64 fclSwapHeaderAlt(fclEndianRecord *a0);
u16 *fclSwapU16(u16 *result);
u16 *fclSwapU16Pair(fclU16Pair *a0);
u16 *fclSwapU16PairAlt(fclU16Pair *a0);
u32 *fclSwapU32(u32 *result);
u32 *fclSwapU32Pair(u32 *result);
u16 *fclSwapU16PairAlt2(fclU16Pair *a0);
s64 fclByteSwapRecord(fclByteSwapRecord_t *a0);
s64 fclSwapLargeRecord(fclLargeRecord *a0);
u16 *fclSwapShortRecord(fclShortRecord *a0);
s64 fclSwapRecordU16(void *a1);
u32 *fclSwapU32Alt(u32 *result);
void fclNoop(s64 a0);
u16 *fclSwapSmallRecord(fclSmallRecord *a0);
u32 *fclSwapU32PairAlt(u32 *result);
u16 *fclSwapHalfRecord(fclHalfRecord *a0);
s64 fclSwapWideRecord(fclWideRecord *a0);
void fclNoopAlt(s64 a0);
u16 *fclSwapHalfRecordAlt(fclHalfRecord *a0);
u16 *fclRecordSwapEndian(fclHalfRecord *a0);
u16 *fclRecordSwapEndianAlt(fclHalfRecord *a0);
void fclNoOp(s64 a0);
u32 *fclU32Swap(u32 *result);
u16 *fclU16Swap(u16 *result);
u16 *fclU16SwapB(u16 *result);
u16 *fclRecordSwapU16(fclShortRec *a0);
u16 *fclU16SwapC(u16 *result);
s64 fclByteSwapWordHeader(fclWordHeader *a0);
void fclNoOpB(s64 a0);
void fclNoOpC(s64 a0);
u16 *fclRecordSwapEndianWide(fclEndianWideRecord *a0);
u16 *fclRecordSwapEndianWideAlt(fclEndianWideRecord *a0);
s64 fclHeaderSwapAlt(fclWordHeader *a0);
u16 *fclPacketSwap(fclWordPacket *a0);
u16 *fclU16SwapD(u16 *result);
u16 *fclU16SwapE(u16 *result);
u16 *fclU16SwapF(u16 *result);
u16 *fclU16PairSwap(fclU16Pair *a0);
u32 *fclU32TripleSwap(u32 *result);
u16 *fclSwapEndianMixed(fclMixedRec *a0);
u32 *fclSwapEndianWordPair(u32 *words);
s64 fclSwapEndianShortFields(void *obj);
u16 *fclSwapEndianShortRec(fclShortRec *a0);
u16 *fclSwapEndianShortRecAlt(fclShortRec *a0);
void fclNopWithArg(s64 a0);
u16 *fclSwapEndianShortBlock(fclShortBlock *a0);
u16 *fclSwapEndianShortTriple(fclShortTriple *a0);
u16 *fclSwapEndianShort(u16 *value);
u16 *fclSwapEndianShortList(fclShortList *a0);
u16 *fclSwapEndianShortListAlt(fclShortList *a0);
u16 *fclSwapEndianShortTable(fclShortTable *a0);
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
u16 *fclHeaderSwap(fclHeader *a0);
u16 *fclTableSwap(fclTable *a0);
u16 *fclByteSwapShortTriple(fclShortTriple *a0);
u16 *fclShortPairSwap(fclShortPair *a0);
u16 *fclShortPairSwapAlt(fclShortPair *a0);
u16 *fclMixedWideSwap(fclEndianMixedRecord *a0);
#ifdef __cplusplus
}
#endif
