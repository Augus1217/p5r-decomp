#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x44.
typedef struct fldBeBlockTail_tag
{
    u8 unk0[64]; ///< 0x0
    s32 checksum; ///< 0x40
} fldBeBlockTail;
SIZE_ASSERT(fldBeBlockTail, 68);
OFFSET_ASSERT(fldBeBlockTail, unk0, 0);
OFFSET_ASSERT(fldBeBlockTail, checksum, 64);

/// Size 0x24.
typedef struct fldBeIntShortRecord_tag
{
    s16 flags; ///< 0x0
    s16 subType; ///< 0x2
    s32 posX; ///< 0x4
    s32 posY; ///< 0x8
    s32 posZ; ///< 0xC
    s32 scaleX; ///< 0x10
    s32 scaleY; ///< 0x14
    s16 minVal; ///< 0x18
    s16 maxVal; ///< 0x1A
    s16 rangeX; ///< 0x1C
    s16 rangeY; ///< 0x1E
    s16 mode; ///< 0x20
    u8 pad_22[2]; ///< 0x22
} fldBeIntShortRecord;
SIZE_ASSERT(fldBeIntShortRecord, 36);
OFFSET_ASSERT(fldBeIntShortRecord, flags, 0);
OFFSET_ASSERT(fldBeIntShortRecord, subType, 2);
OFFSET_ASSERT(fldBeIntShortRecord, posX, 4);
OFFSET_ASSERT(fldBeIntShortRecord, posY, 8);
OFFSET_ASSERT(fldBeIntShortRecord, posZ, 12);
OFFSET_ASSERT(fldBeIntShortRecord, scaleX, 16);
OFFSET_ASSERT(fldBeIntShortRecord, scaleY, 20);
OFFSET_ASSERT(fldBeIntShortRecord, minVal, 24);
OFFSET_ASSERT(fldBeIntShortRecord, maxVal, 26);
OFFSET_ASSERT(fldBeIntShortRecord, rangeX, 28);
OFFSET_ASSERT(fldBeIntShortRecord, rangeY, 30);
OFFSET_ASSERT(fldBeIntShortRecord, mode, 32);

/// Size 0x24.
typedef struct fldBeIntTableRecord_tag
{
    s16 count; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s32 id; ///< 0x4
    s32 offset; ///< 0x8
    s32 size; ///< 0xC
    s32 stride; ///< 0x10
    s32 minX; ///< 0x14
    s32 maxX; ///< 0x18
    s32 minY; ///< 0x1C
    s32 maxY; ///< 0x20
} fldBeIntTableRecord;
SIZE_ASSERT(fldBeIntTableRecord, 36);
OFFSET_ASSERT(fldBeIntTableRecord, count, 0);
OFFSET_ASSERT(fldBeIntTableRecord, unk2, 2);
OFFSET_ASSERT(fldBeIntTableRecord, id, 4);
OFFSET_ASSERT(fldBeIntTableRecord, offset, 8);
OFFSET_ASSERT(fldBeIntTableRecord, size, 12);
OFFSET_ASSERT(fldBeIntTableRecord, stride, 16);
OFFSET_ASSERT(fldBeIntTableRecord, minX, 20);
OFFSET_ASSERT(fldBeIntTableRecord, maxX, 24);
OFFSET_ASSERT(fldBeIntTableRecord, minY, 28);
OFFSET_ASSERT(fldBeIntTableRecord, maxY, 32);

/// Size 0x30.
typedef struct fldBeMixedTable_tag
{
    s16 kind; ///< 0x0
    s16 subKind; ///< 0x2
    s16 left; ///< 0x4
    s16 top; ///< 0x6
    s16 right; ///< 0x8
    s16 bottom; ///< 0xA
    s16 originX; ///< 0xC
    s16 originY; ///< 0xE
    s16 layer; ///< 0x10
    u8 unk12[2]; ///< 0x12
    s32 tableOffset; ///< 0x14
    s32 tableSize; ///< 0x18
    s16 startFrame; ///< 0x1C
    s16 endFrame; ///< 0x1E
    s32 dataOffset; ///< 0x20
    s32 dataLen; ///< 0x24
    s16 weight; ///< 0x28
    s16 priority; ///< 0x2A
    s16 groupId; ///< 0x2C
    u8 pad_2e[2]; ///< 0x2E
} fldBeMixedTable;
SIZE_ASSERT(fldBeMixedTable, 48);
OFFSET_ASSERT(fldBeMixedTable, kind, 0);
OFFSET_ASSERT(fldBeMixedTable, subKind, 2);
OFFSET_ASSERT(fldBeMixedTable, left, 4);
OFFSET_ASSERT(fldBeMixedTable, top, 6);
OFFSET_ASSERT(fldBeMixedTable, right, 8);
OFFSET_ASSERT(fldBeMixedTable, bottom, 10);
OFFSET_ASSERT(fldBeMixedTable, originX, 12);
OFFSET_ASSERT(fldBeMixedTable, originY, 14);
OFFSET_ASSERT(fldBeMixedTable, layer, 16);
OFFSET_ASSERT(fldBeMixedTable, unk12, 18);
OFFSET_ASSERT(fldBeMixedTable, tableOffset, 20);
OFFSET_ASSERT(fldBeMixedTable, tableSize, 24);
OFFSET_ASSERT(fldBeMixedTable, startFrame, 28);
OFFSET_ASSERT(fldBeMixedTable, endFrame, 30);
OFFSET_ASSERT(fldBeMixedTable, dataOffset, 32);
OFFSET_ASSERT(fldBeMixedTable, dataLen, 36);
OFFSET_ASSERT(fldBeMixedTable, weight, 40);
OFFSET_ASSERT(fldBeMixedTable, priority, 42);
OFFSET_ASSERT(fldBeMixedTable, groupId, 44);

/// Size 0x38.
typedef struct fldPersonaStatusViewWork_tag
{
    u8 flags; ///< 0x0
    u8 unk1[7]; ///< 0x1
    s64 pTask; ///< 0x8
    u8 unk10[2]; ///< 0x10
    s16 personaId; ///< 0x12
    u8 unk14[12]; ///< 0x14
    s16 listIndex; ///< 0x20
    u8 personaIds[20]; ///< 0x22
    s16 listCount; ///< 0x36
} fldPersonaStatusViewWork;
SIZE_ASSERT(fldPersonaStatusViewWork, 56);
OFFSET_ASSERT(fldPersonaStatusViewWork, flags, 0);
OFFSET_ASSERT(fldPersonaStatusViewWork, unk1, 1);
OFFSET_ASSERT(fldPersonaStatusViewWork, pTask, 8);
OFFSET_ASSERT(fldPersonaStatusViewWork, unk10, 16);
OFFSET_ASSERT(fldPersonaStatusViewWork, personaId, 18);
OFFSET_ASSERT(fldPersonaStatusViewWork, unk14, 20);
OFFSET_ASSERT(fldPersonaStatusViewWork, listIndex, 32);
OFFSET_ASSERT(fldPersonaStatusViewWork, personaIds, 34);
OFFSET_ASSERT(fldPersonaStatusViewWork, listCount, 54);

/// Size 0x8.
typedef struct fldSwapLeadRecord_tag
{
    s16 tieBreak; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s32 sortKey; ///< 0x4
} fldSwapLeadRecord_t;
SIZE_ASSERT(fldSwapLeadRecord_t, 8);
OFFSET_ASSERT(fldSwapLeadRecord_t, tieBreak, 0);
OFFSET_ASSERT(fldSwapLeadRecord_t, unk2, 2);
OFFSET_ASSERT(fldSwapLeadRecord_t, sortKey, 4);

#ifdef __cplusplus
extern "C" {
#endif
u16 *fldMapPosByteSwap(fldMapPos_t *pPos);
u16 *fldMapPosByteSwapEntry(fldMapPos_t *pPos);
u16 *fldMapPosByteSwapNode(fldMapPos_t *pPos);
u16 *fldBeIntTableRecordSwap(fldBeIntTableRecord *pRecord);
u16 *fldBeMixedTableSwap(fldBeMixedTable *pTable);
u16 *fldBeWordSwap(u16 *result);
u16 *fldBeIntShortRecordSwap(fldBeIntShortRecord *pRecord);
fldBeBlockTail *fldBeBlockTailSwap(fldBeBlockTail *pTail);
u16 *fldBe16QuadSwapAlt(fldBe16Quad *pQuad);
u16 *fldMapPosByteSwapLink(fldMapPos_t *pPos);
s32 fldSwapLeadRecordCompare(fldSwapLeadRecord_t *pA, fldSwapLeadRecord_t *pB) HIDDEN;
void fldPersonaStatusViewSwitchPersona(fldPersonaStatusViewWork *a0);
#ifdef __cplusplus
}
#endif
