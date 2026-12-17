#pragma once

#include "types.h"
#include "forward.h"

struct fldBeBlockTail_tag
{
    u8 unk0[64];
    s32 checksum;
};
SIZE_ASSERT(fldBeBlockTail_tag, 68);
OFFSET_ASSERT(fldBeBlockTail_tag, unk0, 0);
OFFSET_ASSERT(fldBeBlockTail_tag, checksum, 64);

struct fldBeIntShortRecord_tag
{
    s16 flags;
    s16 subType;
    s32 posX;
    s32 posY;
    s32 posZ;
    s32 scaleX;
    s32 scaleY;
    s16 minVal;
    s16 maxVal;
    s16 rangeX;
    s16 rangeY;
    s16 mode;
    u8 pad_22[2];
};
SIZE_ASSERT(fldBeIntShortRecord_tag, 36);
OFFSET_ASSERT(fldBeIntShortRecord_tag, flags, 0);
OFFSET_ASSERT(fldBeIntShortRecord_tag, subType, 2);
OFFSET_ASSERT(fldBeIntShortRecord_tag, posX, 4);
OFFSET_ASSERT(fldBeIntShortRecord_tag, posY, 8);
OFFSET_ASSERT(fldBeIntShortRecord_tag, posZ, 12);
OFFSET_ASSERT(fldBeIntShortRecord_tag, scaleX, 16);
OFFSET_ASSERT(fldBeIntShortRecord_tag, scaleY, 20);
OFFSET_ASSERT(fldBeIntShortRecord_tag, minVal, 24);
OFFSET_ASSERT(fldBeIntShortRecord_tag, maxVal, 26);
OFFSET_ASSERT(fldBeIntShortRecord_tag, rangeX, 28);
OFFSET_ASSERT(fldBeIntShortRecord_tag, rangeY, 30);
OFFSET_ASSERT(fldBeIntShortRecord_tag, mode, 32);

struct fldBeIntTableRecord_tag
{
    s16 count;
    u8 unk2[2];
    s32 id;
    s32 offset;
    s32 size;
    s32 stride;
    s32 minX;
    s32 maxX;
    s32 minY;
    s32 maxY;
};
SIZE_ASSERT(fldBeIntTableRecord_tag, 36);
OFFSET_ASSERT(fldBeIntTableRecord_tag, count, 0);
OFFSET_ASSERT(fldBeIntTableRecord_tag, unk2, 2);
OFFSET_ASSERT(fldBeIntTableRecord_tag, id, 4);
OFFSET_ASSERT(fldBeIntTableRecord_tag, offset, 8);
OFFSET_ASSERT(fldBeIntTableRecord_tag, size, 12);
OFFSET_ASSERT(fldBeIntTableRecord_tag, stride, 16);
OFFSET_ASSERT(fldBeIntTableRecord_tag, minX, 20);
OFFSET_ASSERT(fldBeIntTableRecord_tag, maxX, 24);
OFFSET_ASSERT(fldBeIntTableRecord_tag, minY, 28);
OFFSET_ASSERT(fldBeIntTableRecord_tag, maxY, 32);

struct fldBeMixedTable_tag
{
    s16 kind;
    s16 subKind;
    s16 left;
    s16 top;
    s16 right;
    s16 bottom;
    s16 originX;
    s16 originY;
    s16 layer;
    u8 unk12[2];
    s32 tableOffset;
    s32 tableSize;
    s16 startFrame;
    s16 endFrame;
    s32 dataOffset;
    s32 dataLen;
    s16 weight;
    s16 priority;
    s16 groupId;
    u8 pad_2e[2];
};
SIZE_ASSERT(fldBeMixedTable_tag, 48);
OFFSET_ASSERT(fldBeMixedTable_tag, kind, 0);
OFFSET_ASSERT(fldBeMixedTable_tag, subKind, 2);
OFFSET_ASSERT(fldBeMixedTable_tag, left, 4);
OFFSET_ASSERT(fldBeMixedTable_tag, top, 6);
OFFSET_ASSERT(fldBeMixedTable_tag, right, 8);
OFFSET_ASSERT(fldBeMixedTable_tag, bottom, 10);
OFFSET_ASSERT(fldBeMixedTable_tag, originX, 12);
OFFSET_ASSERT(fldBeMixedTable_tag, originY, 14);
OFFSET_ASSERT(fldBeMixedTable_tag, layer, 16);
OFFSET_ASSERT(fldBeMixedTable_tag, unk12, 18);
OFFSET_ASSERT(fldBeMixedTable_tag, tableOffset, 20);
OFFSET_ASSERT(fldBeMixedTable_tag, tableSize, 24);
OFFSET_ASSERT(fldBeMixedTable_tag, startFrame, 28);
OFFSET_ASSERT(fldBeMixedTable_tag, endFrame, 30);
OFFSET_ASSERT(fldBeMixedTable_tag, dataOffset, 32);
OFFSET_ASSERT(fldBeMixedTable_tag, dataLen, 36);
OFFSET_ASSERT(fldBeMixedTable_tag, weight, 40);
OFFSET_ASSERT(fldBeMixedTable_tag, priority, 42);
OFFSET_ASSERT(fldBeMixedTable_tag, groupId, 44);

struct fldPersonaStatusViewWork_tag
{
    u8 flags;
    u8 unk1[7];
    s64 pTask;
    u8 unk10[2];
    s16 personaId;
    u8 unk14[12];
    s16 listIndex;
    u8 personaIds[20];
    s16 listCount;
};
SIZE_ASSERT(fldPersonaStatusViewWork_tag, 56);
OFFSET_ASSERT(fldPersonaStatusViewWork_tag, flags, 0);
OFFSET_ASSERT(fldPersonaStatusViewWork_tag, unk1, 1);
OFFSET_ASSERT(fldPersonaStatusViewWork_tag, pTask, 8);
OFFSET_ASSERT(fldPersonaStatusViewWork_tag, unk10, 16);
OFFSET_ASSERT(fldPersonaStatusViewWork_tag, personaId, 18);
OFFSET_ASSERT(fldPersonaStatusViewWork_tag, unk14, 20);
OFFSET_ASSERT(fldPersonaStatusViewWork_tag, listIndex, 32);
OFFSET_ASSERT(fldPersonaStatusViewWork_tag, personaIds, 34);
OFFSET_ASSERT(fldPersonaStatusViewWork_tag, listCount, 54);

struct fldSwapLeadRecord_tag
{
    s16 tieBreak;
    u8 unk2[2];
    s32 sortKey;
};
SIZE_ASSERT(fldSwapLeadRecord_tag, 8);
OFFSET_ASSERT(fldSwapLeadRecord_tag, tieBreak, 0);
OFFSET_ASSERT(fldSwapLeadRecord_tag, unk2, 2);
OFFSET_ASSERT(fldSwapLeadRecord_tag, sortKey, 4);

#ifdef __cplusplus
extern "C" {
#endif
u16 *fldMapPosByteSwap(fldMapPos_tag *a0);
u16 *fldMapPosByteSwapEntry(fldMapPos_tag *a0);
u16 *fldMapPosByteSwapNode(fldMapPos_tag *a0);
u16 *fldBeIntTableRecordSwap(fldBeIntTableRecord_tag *a0);
u16 *fldBeMixedTableSwap(fldBeMixedTable_tag *a0);
u16 *fldBeWordSwap(u16 *result);
u16 *fldBeIntShortRecordSwap(fldBeIntShortRecord_tag *a0);
s64 fldBeBlockTailSwap(fldBeBlockTail_tag *a0);
u16 *fldBe16QuadSwapAlt(fldBe16Quad_tag *a0);
u16 *fldMapPosByteSwapLink(fldMapPos_tag *a0);
s64 fldSwapLeadRecordCompare(fldSwapLeadRecord_tag *a0, fldSwapLeadRecord_tag *a1);
void fldPersonaStatusViewSwitchPersona(fldPersonaStatusViewWork_tag *a0);
#ifdef __cplusplus
}
#endif
