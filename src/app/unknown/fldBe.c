#include "include_asm.h"
#include "app/unknown/fldBe.h"
#include "app/field/fldSwap.h"

INCLUDE_ASM(fldMapPosByteSwap);
INCLUDE_ASM(fldMapPosByteSwapEntry);
INCLUDE_ASM(fldMapPosByteSwapNode);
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
INCLUDE_ASM(fldBeIntTableRecordSwap);
#endif

INCLUDE_ASM(fldBeMixedTableSwap);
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
INCLUDE_ASM(fldBeIntShortRecordSwap);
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
INCLUDE_ASM(fldBe16QuadSwapAlt);
#endif

INCLUDE_ASM(fldMapPosByteSwapLink);
#ifdef NON_MATCHING
// 1/15 words differ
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
#else
INCLUDE_ASM(fldSwapLeadRecordCompare);
#endif

INCLUDE_ASM(fldPersonaStatusViewSwitchPersona);
