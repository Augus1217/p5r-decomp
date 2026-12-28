#include "include_asm.h"
#include "app/unknown/fldBe.h"
#include "app/field/fldSwap.h"
#include "app/field/fldMapSwap.h"

#ifdef NON_MATCHING
// 6/12 words differ
u16 *fldMapPosByteSwap(fldMapPos_t *pPos)
{
    u16 major = pPos->major;
    u16 minor = pPos->minor;

    pPos->major = __builtin_bswap16(major);
    pPos->minor = __builtin_bswap16(minor);
    return (u16 *)&pPos->major;
}

#else
#ifdef NON_MATCHING
// 6/12 words differ
u16 *fldMapPosByteSwap(fldMapPos_t *pPos)
{
    u16 major = pPos->major;
    u16 minor = pPos->minor;

    pPos->major = (s32)__builtin_bswap32(major) >> 16;
    pPos->minor = (s32)__builtin_bswap32(minor) >> 16;
    return (u16 *)&pPos->major;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
u16 *fldMapPosByteSwap(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return (u16 *)&pPos->major;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
u16 *fldMapPosByteSwap(fldMapPos_t *pPos)
{
    u16 minor = pPos->minor;

    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(minor);
    return (u16 *)pPos;
}
#else
INCLUDE_ASM(fldMapPosByteSwap);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 6/12 words differ
u16 *fldMapPosByteSwapEntry(fldMapPos_t *pPos)
{
    u32 minor = (u16)pPos->minor;

    pPos->major = __builtin_bswap32((u16)pPos->major) >> 16;
    pPos->minor = __builtin_bswap32(minor) >> 16;
    return (u16 *)&pPos->major;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
u16 *fldMapPosByteSwapEntry(fldMapPos_t *pPos)
{
    u16 major = pPos->major;
    u16 minor = pPos->minor;

    pPos->major = __builtin_bswap16(major);
    pPos->minor = __builtin_bswap16(minor);
    return (u16 *)&pPos->major;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
u16 *fldMapPosByteSwapEntry(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return (u16 *)&pPos->major;
}

#else
#ifdef NON_MATCHING
// 6/12 words differ
u16 *fldMapPosByteSwapEntry(fldMapPos_t *pPos)
{
    s32 major = pPos->major;
    s32 minor = pPos->minor;

    pPos->major = (u32)__builtin_bswap32(major) >> 16;
    pPos->minor = (u32)__builtin_bswap32(minor) >> 16;
    return (u16 *)pPos;
}
#else
INCLUDE_ASM(fldMapPosByteSwapEntry);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 8/12 words differ
u16 *fldMapPosByteSwapNode(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return (u16 *)&pPos->major;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
u16 *fldMapPosByteSwapNode(fldMapPos_t *pPos)
{
    u16 major = pPos->major;
    pPos->major = __builtin_bswap16(major);
    u16 minor = pPos->minor;
    pPos->minor = __builtin_bswap16(minor);
    return (u16 *)&pPos->major;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
u16 *fldMapPosByteSwapNode(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return (u16 *)&pPos->major;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
u16 *fldMapPosByteSwapNode(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return (u16 *)pPos;
}
#else
INCLUDE_ASM(fldMapPosByteSwapNode);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 12/20 words differ
u16 *fldBeIntTableRecordSwap(fldBeIntTableRecord *pRecord)
{
    pRecord->id = __builtin_bswap32(pRecord->id);
    pRecord->offset = __builtin_bswap32(pRecord->offset);
    pRecord->size = __builtin_bswap32(pRecord->size);
    pRecord->stride = __builtin_bswap32(pRecord->stride);
    pRecord->minX = __builtin_bswap32(pRecord->minX);
    pRecord->maxX = __builtin_bswap32(pRecord->maxX);
    pRecord->count = __builtin_bswap32((u16)pRecord->count) >> 16;
    pRecord->minY = __builtin_bswap32(pRecord->minY);
    pRecord->maxY = __builtin_bswap32(pRecord->maxY);
    return (u16 *)&pRecord->count;
}

#else
#ifdef NON_MATCHING
// 3/24 words differ
u16 *fldBeIntTableRecordSwap(fldBeIntTableRecord *pRecord)
{
    s32 id = pRecord->id;
    s32 offset = pRecord->offset;

    pRecord->id = __builtin_bswap32(id);
    pRecord->offset = __builtin_bswap32(offset);
    pRecord->size = __builtin_bswap32(pRecord->size);
    pRecord->stride = __builtin_bswap32(pRecord->stride);
    pRecord->minX = __builtin_bswap32(pRecord->minX);
    pRecord->count = __builtin_bswap16(pRecord->count);
    pRecord->maxX = __builtin_bswap32(pRecord->maxX);
    pRecord->minY = __builtin_bswap32(pRecord->minY);
    pRecord->maxY = __builtin_bswap32(pRecord->maxY);
    return (u16 *)&pRecord->count;
}

#else
#ifdef NON_MATCHING
// 4/24 words differ
u16 *fldBeIntTableRecordSwap(fldBeIntTableRecord *pRecord)
{
    s32 id = pRecord->id;
    s32 offset = pRecord->offset;

    pRecord->id = __builtin_bswap32(id);
    pRecord->offset = __builtin_bswap32(offset);
    pRecord->size = __builtin_bswap32(pRecord->size);
    pRecord->stride = __builtin_bswap32(pRecord->stride);
    pRecord->minX = __builtin_bswap32(pRecord->minX);
    pRecord->count = __builtin_bswap16(pRecord->count);
    pRecord->maxX = __builtin_bswap32(pRecord->maxX);
    pRecord->minY = __builtin_bswap32(pRecord->minY);
    pRecord->maxY = __builtin_bswap32(pRecord->maxY);
    return (u16 *)&pRecord->count;
}

#else
#ifdef NON_MATCHING
// 3/24 words differ
u16 *fldBeIntTableRecordSwap(fldBeIntTableRecord *pRecord)
{
    pRecord->count = __builtin_bswap16(pRecord->count);
    pRecord->id = __builtin_bswap32(pRecord->id);
    pRecord->offset = __builtin_bswap32(pRecord->offset);
    pRecord->size = __builtin_bswap32(pRecord->size);
    pRecord->stride = __builtin_bswap32(pRecord->stride);
    pRecord->minX = __builtin_bswap32(pRecord->minX);
    pRecord->maxX = __builtin_bswap32(pRecord->maxX);
    pRecord->minY = __builtin_bswap32(pRecord->minY);
    pRecord->maxY = __builtin_bswap32(pRecord->maxY);
    return (u16 *)&pRecord->count;
}

#else
#ifdef NON_MATCHING
// 3/24 words differ
u16 *fldBeIntTableRecordSwap(fldBeIntTableRecord *pRecord)
{
    s32 id = pRecord->id;
    s32 offset = pRecord->offset;

    pRecord->id = __builtin_bswap32(id);
    pRecord->offset = __builtin_bswap32(offset);
    pRecord->size = __builtin_bswap32(pRecord->size);
    pRecord->stride = __builtin_bswap32(pRecord->stride);
    s32 minX = pRecord->minX;
    s32 maxX = pRecord->maxX;
    pRecord->minX = __builtin_bswap32(minX);
    pRecord->maxX = __builtin_bswap32(maxX);
    pRecord->count = __builtin_bswap16(pRecord->count);
    pRecord->minY = __builtin_bswap32(pRecord->minY);
    pRecord->maxY = __builtin_bswap32(pRecord->maxY);
    return (u16 *)pRecord;
}
#else
INCLUDE_ASM(fldBeIntTableRecordSwap);
#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 8/68 words differ
u16 *fldBeMixedTableSwap(fldBeMixedTable *pTable)
{
    pTable->kind = __builtin_bswap16(pTable->kind);
    pTable->left = __builtin_bswap16(pTable->left);
    pTable->right = __builtin_bswap16(pTable->right);
    pTable->subKind = __builtin_bswap16(pTable->subKind);
    pTable->top = __builtin_bswap16(pTable->top);
    pTable->bottom = __builtin_bswap16(pTable->bottom);
    pTable->originX = __builtin_bswap16(pTable->originX);
    pTable->originY = __builtin_bswap16(pTable->originY);
    pTable->layer = __builtin_bswap16(pTable->layer);
    pTable->tableOffset = __builtin_bswap32(pTable->tableOffset);
    pTable->tableSize = __builtin_bswap32(pTable->tableSize);
    pTable->startFrame = __builtin_bswap16(pTable->startFrame);
    pTable->endFrame = __builtin_bswap16(pTable->endFrame);
    pTable->dataOffset = __builtin_bswap32(pTable->dataOffset);
    pTable->dataLen = __builtin_bswap32(pTable->dataLen);
    pTable->weight = __builtin_bswap16(pTable->weight);
    pTable->priority = __builtin_bswap16(pTable->priority);
    pTable->groupId = __builtin_bswap16(pTable->groupId);
    return (u16 *)&pTable->kind;
}

#else
#ifdef NON_MATCHING
// 20/68 words differ
u16 *fldBeMixedTableSwap(fldBeMixedTable *pTable)
{
    pTable->kind = __builtin_bswap16(pTable->kind);
    pTable->left = __builtin_bswap16(pTable->left);
    pTable->right = __builtin_bswap16(pTable->right);
    pTable->subKind = __builtin_bswap16(pTable->subKind);
    pTable->top = __builtin_bswap16(pTable->top);
    pTable->bottom = __builtin_bswap16(pTable->bottom);
    pTable->originX = __builtin_bswap16(pTable->originX);
    pTable->originY = __builtin_bswap16(pTable->originY);
    pTable->layer = __builtin_bswap16(pTable->layer);
    pTable->tableOffset = __builtin_bswap32(pTable->tableOffset);
    pTable->tableSize = __builtin_bswap32(pTable->tableSize);
    pTable->startFrame = __builtin_bswap16(pTable->startFrame);
    pTable->endFrame = __builtin_bswap16(pTable->endFrame);
    pTable->dataOffset = __builtin_bswap32(pTable->dataOffset);
    pTable->dataLen = __builtin_bswap32(pTable->dataLen);
    pTable->weight = __builtin_bswap16(pTable->weight);
    pTable->priority = __builtin_bswap16(pTable->priority);
    pTable->groupId = __builtin_bswap16(pTable->groupId);
    return (u16 *)&pTable->kind;
}

#else
u16 *fldBeMixedTableSwap(fldBeMixedTable *pTable)
{
    pTable->kind = __builtin_bswap16(pTable->kind);
    pTable->subKind = __builtin_bswap16(pTable->subKind);
    pTable->left = __builtin_bswap16(pTable->left);
    pTable->top = __builtin_bswap16(pTable->top);
    pTable->right = __builtin_bswap16(pTable->right);
    pTable->bottom = __builtin_bswap16(pTable->bottom);
    pTable->originX = __builtin_bswap16(pTable->originX);
    pTable->originY = __builtin_bswap16(pTable->originY);
    pTable->layer = __builtin_bswap16(pTable->layer);
    pTable->tableOffset = __builtin_bswap32(pTable->tableOffset);
    pTable->tableSize = __builtin_bswap32(pTable->tableSize);
    pTable->startFrame = __builtin_bswap16(pTable->startFrame);
    pTable->endFrame = __builtin_bswap16(pTable->endFrame);
    pTable->dataOffset = __builtin_bswap32(pTable->dataOffset);
    pTable->dataLen = __builtin_bswap32(pTable->dataLen);
    pTable->weight = __builtin_bswap16(pTable->weight);
    pTable->priority = __builtin_bswap16(pTable->priority);
    pTable->groupId = __builtin_bswap16(pTable->groupId);
    return (u16 *)&pTable->kind;
}

#endif

#endif

u16 *fldBeWordSwap(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

#ifdef NON_MATCHING
// 24/33 words differ
u16 *fldBeIntShortRecordSwap(fldBeIntShortRecord *pRecord)
{
    pRecord->posX = __builtin_bswap32(pRecord->posX);
    pRecord->posY = __builtin_bswap32(pRecord->posY);
    pRecord->posZ = __builtin_bswap32(pRecord->posZ);
    pRecord->scaleX = __builtin_bswap32(pRecord->scaleX);
    pRecord->scaleY = __builtin_bswap32(pRecord->scaleY);
    pRecord->flags = __builtin_bswap32((u16)pRecord->flags) >> 16;
    pRecord->subType = __builtin_bswap32((u16)pRecord->subType) >> 16;
    pRecord->minVal = __builtin_bswap32((u16)pRecord->minVal) >> 16;
    pRecord->maxVal = __builtin_bswap32((u16)pRecord->maxVal) >> 16;
    pRecord->rangeX = __builtin_bswap32((u16)pRecord->rangeX) >> 16;
    pRecord->rangeY = __builtin_bswap32((u16)pRecord->rangeY) >> 16;
    pRecord->mode = __builtin_bswap32((u16)pRecord->mode) >> 16;
    return (u16 *)&pRecord->flags;
}

#else
u16 *fldBeIntShortRecordSwap(fldBeIntShortRecord *pRecord)
{
    pRecord->posX = __builtin_bswap32(pRecord->posX);
    pRecord->posY = __builtin_bswap32(pRecord->posY);
    pRecord->posZ = __builtin_bswap32(pRecord->posZ);
    pRecord->scaleX = __builtin_bswap32(pRecord->scaleX);
    pRecord->scaleY = __builtin_bswap32(pRecord->scaleY);
    pRecord->flags = __builtin_bswap16(pRecord->flags);
    pRecord->subType = __builtin_bswap16(pRecord->subType);
    pRecord->minVal = __builtin_bswap16(pRecord->minVal);
    pRecord->maxVal = __builtin_bswap16(pRecord->maxVal);
    pRecord->rangeX = __builtin_bswap16(pRecord->rangeX);
    pRecord->rangeY = __builtin_bswap16(pRecord->rangeY);
    pRecord->mode = __builtin_bswap16(pRecord->mode);
    return (u16 *)&pRecord->flags;
}

#endif

fldBeBlockTail *fldBeBlockTailSwap(fldBeBlockTail *pTail)
{
    pTail->checksum = __builtin_bswap32(pTail->checksum);
    return pTail;
}

#ifdef NON_MATCHING
// 12/13 words differ
u16 *fldBe16QuadSwapAlt(fldBe16Quad *pQuad)
{
    pQuad->mode = __builtin_bswap32((u16)pQuad->mode) >> 16;
    pQuad->enabled = __builtin_bswap32((u16)pQuad->enabled) >> 16;
    pQuad->state = __builtin_bswap32((u16)pQuad->state) >> 16;
    pQuad->ready = __builtin_bswap32((u16)pQuad->ready) >> 16;
    return (u16 *)&pQuad->mode;
}

#else
u16 *fldBe16QuadSwapAlt(fldBe16Quad * pQuad)
{
    pQuad->mode = __builtin_bswap16(pQuad->mode);
    pQuad->enabled = __builtin_bswap16(pQuad->enabled);
    pQuad->state = __builtin_bswap16(pQuad->state);
    pQuad->ready = __builtin_bswap16(pQuad->ready);
    return (u16 *)&pQuad->mode;
}

#endif

#ifdef NON_MATCHING
// 6/12 words differ
u16 *fldMapPosByteSwapLink(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap32(pPos->major) >> 16;
    pPos->minor = __builtin_bswap32(pPos->minor) >> 16;
    return (u16 *)&pPos->major;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
u16 *fldMapPosByteSwapLink(fldMapPos_t *pPos)
{
    u16 major = pPos->major;
    u16 minor = pPos->minor;

    pPos->major = __builtin_bswap16(major);
    pPos->minor = __builtin_bswap16(minor);
    return (u16 *)&pPos->major;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
u16 *fldMapPosByteSwapLink(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return (u16 *)&pPos->major;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
u16 *fldMapPosByteSwapLink(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return (u16 *)pPos;
}
#else
INCLUDE_ASM(fldMapPosByteSwapLink);
#endif

#endif

#endif

#endif

s32 fldSwapLeadRecordCompare(fldSwapLeadRecord_t *pA, fldSwapLeadRecord_t *pB)
{
    u32 keyA = pA->sortKey;
    u32 keyB = pB->sortKey;
    if (keyA < keyB)
    {
        return 1;
    }
    if (keyA == keyB && (u16)pA->tieBreak > (u16)pB->tieBreak)
    {
        return 1;
    }
    return -1;
}

INCLUDE_ASM(fldPersonaStatusViewSwitchPersona);
