#include "include_asm.h"
#include "app/unknown/fldBe.h"
#include "app/field/fldSwap.h"
#include "app/field/fldMapSwap.h"

#ifdef NON_MATCHING
// 4/12 words differ
u16 *fldMapPosByteSwap(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return (u16 *)&pPos->major;
}

#else
INCLUDE_ASM(fldMapPosByteSwap);
#endif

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
INCLUDE_ASM(fldMapPosByteSwapEntry);
#endif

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
INCLUDE_ASM(fldMapPosByteSwapNode);
#endif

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
INCLUDE_ASM(fldBeIntTableRecordSwap);
#endif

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


u16 *fldBeWordSwap(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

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


fldBeBlockTail *fldBeBlockTailSwap(fldBeBlockTail *pTail)
{
    pTail->checksum = __builtin_bswap32(pTail->checksum);
    return pTail;
}

u16 *fldBe16QuadSwapAlt(fldBe16Quad * pQuad)
{
    pQuad->mode = __builtin_bswap16(pQuad->mode);
    pQuad->enabled = __builtin_bswap16(pQuad->enabled);
    pQuad->state = __builtin_bswap16(pQuad->state);
    pQuad->ready = __builtin_bswap16(pQuad->ready);
    return (u16 *)&pQuad->mode;
}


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
INCLUDE_ASM(fldMapPosByteSwapLink);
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
