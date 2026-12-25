#include "include_asm.h"
#include "app/unknown/fldBe.h"
#include "app/field/fldSwap.h"
#include "app/field/fldMapSwap.h"

#ifdef NON_MATCHING
// 6/12 words differ
u16 *fldMapPosByteSwap(fldMapPos_t *a0)
{
    u16 major = a0->major;
    u16 minor = a0->minor;

    a0->major = __builtin_bswap16(major);
    a0->minor = __builtin_bswap16(minor);
    return (u16 *)&a0->major;
}
#else
INCLUDE_ASM(fldMapPosByteSwap);
#endif

#ifdef NON_MATCHING
// 6/12 words differ
u16 *fldMapPosByteSwapEntry(fldMapPos_t *a0)
{
    u32 minor = (u16)a0->minor;

    a0->major = __builtin_bswap32((u16)a0->major) >> 16;
    a0->minor = __builtin_bswap32(minor) >> 16;
    return (u16 *)&a0->major;
}
#else
INCLUDE_ASM(fldMapPosByteSwapEntry);
#endif

#ifdef NON_MATCHING
// 8/12 words differ
u16 *fldMapPosByteSwapNode(fldMapPos_t *a0)
{
    a0->major = __builtin_bswap16(a0->major);
    a0->minor = __builtin_bswap16(a0->minor);
    return (u16 *)&a0->major;
}
#else
INCLUDE_ASM(fldMapPosByteSwapNode);
#endif

#ifdef NON_MATCHING
// 12/20 words differ
u16 *fldBeIntTableRecordSwap(fldBeIntTableRecord *a0)
{
    a0->id = __builtin_bswap32(a0->id);
    a0->offset = __builtin_bswap32(a0->offset);
    a0->size = __builtin_bswap32(a0->size);
    a0->stride = __builtin_bswap32(a0->stride);
    a0->minX = __builtin_bswap32(a0->minX);
    a0->maxX = __builtin_bswap32(a0->maxX);
    a0->count = __builtin_bswap32((u16)a0->count) >> 16;
    a0->minY = __builtin_bswap32(a0->minY);
    a0->maxY = __builtin_bswap32(a0->maxY);
    return (u16 *)&a0->count;
}

#else
#ifdef NON_MATCHING
// 3/24 words differ
u16 *fldBeIntTableRecordSwap(fldBeIntTableRecord *a0)
{
    s32 id = a0->id;
    s32 offset = a0->offset;

    a0->id = __builtin_bswap32(id);
    a0->offset = __builtin_bswap32(offset);
    a0->size = __builtin_bswap32(a0->size);
    a0->stride = __builtin_bswap32(a0->stride);
    a0->minX = __builtin_bswap32(a0->minX);
    a0->count = __builtin_bswap16(a0->count);
    a0->maxX = __builtin_bswap32(a0->maxX);
    a0->minY = __builtin_bswap32(a0->minY);
    a0->maxY = __builtin_bswap32(a0->maxY);
    return (u16 *)&a0->count;
}
#else
INCLUDE_ASM(fldBeIntTableRecordSwap);
#endif

#endif

#ifdef NON_MATCHING
// 8/68 words differ
u16 *fldBeMixedTableSwap(fldBeMixedTable *a0)
{
    a0->kind = __builtin_bswap16(a0->kind);
    a0->left = __builtin_bswap16(a0->left);
    a0->right = __builtin_bswap16(a0->right);
    a0->subKind = __builtin_bswap16(a0->subKind);
    a0->top = __builtin_bswap16(a0->top);
    a0->bottom = __builtin_bswap16(a0->bottom);
    a0->originX = __builtin_bswap16(a0->originX);
    a0->originY = __builtin_bswap16(a0->originY);
    a0->layer = __builtin_bswap16(a0->layer);
    a0->tableOffset = __builtin_bswap32(a0->tableOffset);
    a0->tableSize = __builtin_bswap32(a0->tableSize);
    a0->startFrame = __builtin_bswap16(a0->startFrame);
    a0->endFrame = __builtin_bswap16(a0->endFrame);
    a0->dataOffset = __builtin_bswap32(a0->dataOffset);
    a0->dataLen = __builtin_bswap32(a0->dataLen);
    a0->weight = __builtin_bswap16(a0->weight);
    a0->priority = __builtin_bswap16(a0->priority);
    a0->groupId = __builtin_bswap16(a0->groupId);
    return (u16 *)&a0->kind;
}
#else
INCLUDE_ASM(fldBeMixedTableSwap);
#endif

u16 *fldBeWordSwap(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

#ifdef NON_MATCHING
// 24/33 words differ
u16 *fldBeIntShortRecordSwap(fldBeIntShortRecord *a0)
{
    a0->posX = __builtin_bswap32(a0->posX);
    a0->posY = __builtin_bswap32(a0->posY);
    a0->posZ = __builtin_bswap32(a0->posZ);
    a0->scaleX = __builtin_bswap32(a0->scaleX);
    a0->scaleY = __builtin_bswap32(a0->scaleY);
    a0->flags = __builtin_bswap32((u16)a0->flags) >> 16;
    a0->subType = __builtin_bswap32((u16)a0->subType) >> 16;
    a0->minVal = __builtin_bswap32((u16)a0->minVal) >> 16;
    a0->maxVal = __builtin_bswap32((u16)a0->maxVal) >> 16;
    a0->rangeX = __builtin_bswap32((u16)a0->rangeX) >> 16;
    a0->rangeY = __builtin_bswap32((u16)a0->rangeY) >> 16;
    a0->mode = __builtin_bswap32((u16)a0->mode) >> 16;
    return (u16 *)&a0->flags;
}

#else
u16 *fldBeIntShortRecordSwap(fldBeIntShortRecord *a0)
{
    a0->posX = __builtin_bswap32(a0->posX);
    a0->posY = __builtin_bswap32(a0->posY);
    a0->posZ = __builtin_bswap32(a0->posZ);
    a0->scaleX = __builtin_bswap32(a0->scaleX);
    a0->scaleY = __builtin_bswap32(a0->scaleY);
    a0->flags = __builtin_bswap16(a0->flags);
    a0->subType = __builtin_bswap16(a0->subType);
    a0->minVal = __builtin_bswap16(a0->minVal);
    a0->maxVal = __builtin_bswap16(a0->maxVal);
    a0->rangeX = __builtin_bswap16(a0->rangeX);
    a0->rangeY = __builtin_bswap16(a0->rangeY);
    a0->mode = __builtin_bswap16(a0->mode);
    return (u16 *)&a0->flags;
}

#endif

fldBeBlockTail *fldBeBlockTailSwap(fldBeBlockTail *a0)
{
    a0->checksum = __builtin_bswap32(a0->checksum);
    return a0;
}

#ifdef NON_MATCHING
// 12/13 words differ
u16 *fldBe16QuadSwapAlt(fldBe16Quad *a0)
{
    a0->mode = __builtin_bswap32((u16)a0->mode) >> 16;
    a0->enabled = __builtin_bswap32((u16)a0->enabled) >> 16;
    a0->state = __builtin_bswap32((u16)a0->state) >> 16;
    a0->ready = __builtin_bswap32((u16)a0->ready) >> 16;
    return (u16 *)&a0->mode;
}

#else
u16 *fldBe16QuadSwapAlt(fldBe16Quad * a0)
{
    a0->mode = __builtin_bswap16(a0->mode);
    a0->enabled = __builtin_bswap16(a0->enabled);
    a0->state = __builtin_bswap16(a0->state);
    a0->ready = __builtin_bswap16(a0->ready);
    return (u16 *)&a0->mode;
}

#endif

#ifdef NON_MATCHING
// 6/12 words differ
u16 *fldMapPosByteSwapLink(fldMapPos_t *a0)
{
    a0->major = __builtin_bswap32(a0->major) >> 16;
    a0->minor = __builtin_bswap32(a0->minor) >> 16;
    return (u16 *)&a0->major;
}
#else
INCLUDE_ASM(fldMapPosByteSwapLink);
#endif

s32 fldSwapLeadRecordCompare(fldSwapLeadRecord_t *a0, fldSwapLeadRecord_t *a1)
{
    u32 keyA = a0->sortKey;
    u32 keyB = a1->sortKey;
    if (keyA < keyB)
    {
        return 1;
    }
    if (keyA == keyB && (u16)a0->tieBreak > (u16)a1->tieBreak)
    {
        return 1;
    }
    return -1;
}

INCLUDE_ASM(fldPersonaStatusViewSwitchPersona);
