#include "include_asm.h"
#include "app/facility/fclSwap.h"

INCLUDE_ASM(fclSwapHeader);
INCLUDE_ASM(fclSwapHeaderAlt);
u16 *fclSwapU16(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

INCLUDE_ASM(fclSwapU16Pair);
INCLUDE_ASM(fclSwapU16PairAlt);
u32 *fclSwapU32(u32 * result)
{
    *result = __builtin_bswap32(*result);
    return result;
}

u32 *fclSwapU32Pair(u32 * result)
{
    result[0] = __builtin_bswap32(result[0]);
    result[1] = __builtin_bswap32(result[1]);
    return result;
}

INCLUDE_ASM(fclSwapU16PairAlt2);
INCLUDE_ASM(fclByteSwapRecord);
INCLUDE_ASM(fclSwapLargeRecord);
u16 *fclSwapShortRecord(fclShortRecord *pRec)
{
    pRec->recOffset = __builtin_bswap32(pRec->recOffset);
    pRec->recCount = __builtin_bswap32(pRec->recCount);
    pRec->recType = __builtin_bswap16(pRec->recType);
    pRec->recSize = __builtin_bswap16(pRec->recSize);
    pRec->recFlags = __builtin_bswap16(pRec->recFlags);
    pRec->recId = __builtin_bswap16(pRec->recId);
    pRec->pairIdx = __builtin_bswap16(pRec->pairIdx);
    pRec->pairNum = __builtin_bswap16(pRec->pairNum);
    pRec->rowIdx = __builtin_bswap16(pRec->rowIdx);
    pRec->rowNum = __builtin_bswap16(pRec->rowNum);
    pRec->colIdx = __builtin_bswap16(pRec->colIdx);
    pRec->colNum = __builtin_bswap16(pRec->colNum);
    return (u16 *)&pRec->recType;
}

INCLUDE_ASM(fclSwapRecordU16);
u32 *fclSwapU32Alt(u32 * result)
{
    *result = __builtin_bswap32(*result);
    return result;
}

void fclNoop(s64 arg)
{
}

u16 *fclSwapSmallRecord(fclSmallRecord *pRec)
{
    pRec->recOffset = __builtin_bswap32(pRec->recOffset);
    pRec->recCount = __builtin_bswap32(pRec->recCount);
    pRec->recType = __builtin_bswap16(pRec->recType);
    pRec->recSize = __builtin_bswap16(pRec->recSize);
    pRec->recFlags = __builtin_bswap32(pRec->recFlags);
    return (u16 *)&pRec->recType;
}

u32 *fclSwapU32PairAlt(u32 * result)
{
    result[0] = __builtin_bswap32(result[0]);
    result[1] = __builtin_bswap32(result[1]);
    return result;
}

INCLUDE_ASM(fclSwapHalfRecord);
INCLUDE_ASM(fclSwapWideRecord);

void fclNoopAlt(s64 arg)
{
}

INCLUDE_ASM(fclSwapHalfRecordAlt);
INCLUDE_ASM(fclRecordSwapEndian);
INCLUDE_ASM(fclRecordSwapEndianAlt);

void fclNoOp(s64 arg)
{
}

u32 *fclU32Swap(u32 * result)
{
    *result = __builtin_bswap32(*result);
    return result;
}

u16 *fclU16Swap(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *fclU16SwapB(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *fclRecordSwapU16(fclShortRec *pRec)
{
    pRec->first = __builtin_bswap16(pRec->first);
    pRec->second = __builtin_bswap16(pRec->second);
    pRec->third = __builtin_bswap16(pRec->third);
    pRec->fourth = __builtin_bswap16(pRec->fourth);
    pRec->fifth = __builtin_bswap16(pRec->fifth);
    pRec->sixth = __builtin_bswap16(pRec->sixth);
    pRec->seventh = __builtin_bswap16(pRec->seventh);
    pRec->eighth = __builtin_bswap16(pRec->eighth);
    pRec->ninth = __builtin_bswap16(pRec->ninth);
    pRec->tenth = __builtin_bswap16(pRec->tenth);
    return (u16 *)&pRec->first;
}

u16 *fclU16SwapC(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

INCLUDE_ASM(fclByteSwapWordHeader);

void fclNoOpB(s64 arg)
{
}

void fclNoOpC(s64 arg)
{
}

u16 *fclRecordSwapEndianWide(fclEndianWideRecord *pRec)
{
    pRec->offset = __builtin_bswap32(pRec->offset);
    pRec->size = __builtin_bswap32(pRec->size);
    pRec->kind = __builtin_bswap16(pRec->kind);
    pRec->subKind = __builtin_bswap16(pRec->subKind);
    pRec->sizeX = __builtin_bswap16(pRec->sizeX);
    pRec->sizeY = __builtin_bswap16(pRec->sizeY);
    pRec->minX = __builtin_bswap16(pRec->minX);
    pRec->minY = __builtin_bswap16(pRec->minY);
    pRec->maxX = __builtin_bswap16(pRec->maxX);
    pRec->maxY = __builtin_bswap16(pRec->maxY);
    pRec->baseX = __builtin_bswap16(pRec->baseX);
    pRec->baseY = __builtin_bswap16(pRec->baseY);
    pRec->stepX = __builtin_bswap16(pRec->stepX);
    pRec->stepY = __builtin_bswap16(pRec->stepY);
    pRec->cellX = __builtin_bswap16(pRec->cellX);
    pRec->cellY = __builtin_bswap16(pRec->cellY);
    pRec->countX = __builtin_bswap16(pRec->countX);
    pRec->countY = __builtin_bswap16(pRec->countY);
    pRec->gridX = __builtin_bswap16(pRec->gridX);
    pRec->gridY = __builtin_bswap16(pRec->gridY);
    return (u16 *)&pRec->kind;
}

u16 *fclRecordSwapEndianWideAlt(fclEndianWideRecord *pRec)
{
    pRec->offset = __builtin_bswap32(pRec->offset);
    pRec->size = __builtin_bswap32(pRec->size);
    pRec->kind = __builtin_bswap16(pRec->kind);
    pRec->subKind = __builtin_bswap16(pRec->subKind);
    pRec->sizeX = __builtin_bswap16(pRec->sizeX);
    pRec->sizeY = __builtin_bswap16(pRec->sizeY);
    pRec->minX = __builtin_bswap16(pRec->minX);
    pRec->minY = __builtin_bswap16(pRec->minY);
    pRec->maxX = __builtin_bswap16(pRec->maxX);
    pRec->maxY = __builtin_bswap16(pRec->maxY);
    pRec->baseX = __builtin_bswap16(pRec->baseX);
    pRec->baseY = __builtin_bswap16(pRec->baseY);
    pRec->stepX = __builtin_bswap16(pRec->stepX);
    pRec->stepY = __builtin_bswap16(pRec->stepY);
    pRec->cellX = __builtin_bswap16(pRec->cellX);
    pRec->cellY = __builtin_bswap16(pRec->cellY);
    pRec->countX = __builtin_bswap16(pRec->countX);
    pRec->countY = __builtin_bswap16(pRec->countY);
    pRec->gridX = __builtin_bswap16(pRec->gridX);
    pRec->gridY = __builtin_bswap16(pRec->gridY);
    return (u16 *)&pRec->kind;
}

INCLUDE_ASM(fclHeaderSwapAlt);
INCLUDE_ASM(fclPacketSwap);
u16 *fclU16SwapD(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *fclU16SwapE(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *fclU16SwapF(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

INCLUDE_ASM(fclU16PairSwap);
#ifdef NON_MATCHING
// 4/8 words differ
u32 *fclU32TripleSwap(u32 *pValues)
{
    u32 first = __builtin_bswap32(pValues[0]);
    u32 second = __builtin_bswap32(pValues[1]);
    pValues[0] = first;
    pValues[1] = second;
    pValues[2] = __builtin_bswap32(pValues[2]);
    return pValues;
}

#else
INCLUDE_ASM(fclU32TripleSwap);
#endif

#ifdef NON_MATCHING
// 4/32 words differ
u16 *fclSwapEndianMixed(fclMixedRec *pRec)
{
    pRec->count = __builtin_bswap32(pRec->count);
    pRec->minValue = __builtin_bswap32(pRec->minValue);
    pRec->maxValue = __builtin_bswap32(pRec->maxValue);
    pRec->stepValue = __builtin_bswap32(pRec->stepValue);
    u16 recId = pRec->recId;
    u16 recFlags = pRec->recFlags;
    pRec->recId = __builtin_bswap16(recId);
    pRec->recFlags = __builtin_bswap16(recFlags);
    pRec->offsetX = __builtin_bswap32(pRec->offsetX);
    pRec->offsetY = __builtin_bswap32(pRec->offsetY);
    pRec->offsetZ = __builtin_bswap32(pRec->offsetZ);
    pRec->scaleX = __builtin_bswap32(pRec->scaleX);
    pRec->tableSize = __builtin_bswap32(pRec->tableSize);
    pRec->tableOffset = __builtin_bswap32(pRec->tableOffset);
    return (u16 *)&pRec->recId;
}

#else
INCLUDE_ASM(fclSwapEndianMixed);
#endif

u32 *fclSwapEndianWordPair(u32 * result)
{
    result[0] = __builtin_bswap32(result[0]);
    result[1] = __builtin_bswap32(result[1]);
    return result;
}

INCLUDE_ASM(fclSwapEndianShortFields);
u16 *fclSwapEndianShortRec(fclShortRec *pRec)
{
    pRec->first = __builtin_bswap16(pRec->first);
    pRec->second = __builtin_bswap16(pRec->second);
    pRec->third = __builtin_bswap16(pRec->third);
    pRec->fourth = __builtin_bswap16(pRec->fourth);
    pRec->fifth = __builtin_bswap16(pRec->fifth);
    pRec->sixth = __builtin_bswap16(pRec->sixth);
    pRec->seventh = __builtin_bswap16(pRec->seventh);
    pRec->eighth = __builtin_bswap16(pRec->eighth);
    pRec->ninth = __builtin_bswap16(pRec->ninth);
    pRec->tenth = __builtin_bswap16(pRec->tenth);
    return (u16 *)&pRec->first;
}

u16 *fclSwapEndianShortRecAlt(fclShortRec *pRec)
{
    pRec->first = __builtin_bswap16(pRec->first);
    pRec->second = __builtin_bswap16(pRec->second);
    pRec->third = __builtin_bswap16(pRec->third);
    pRec->fourth = __builtin_bswap16(pRec->fourth);
    pRec->fifth = __builtin_bswap16(pRec->fifth);
    pRec->sixth = __builtin_bswap16(pRec->sixth);
    pRec->seventh = __builtin_bswap16(pRec->seventh);
    pRec->eighth = __builtin_bswap16(pRec->eighth);
    pRec->ninth = __builtin_bswap16(pRec->ninth);
    pRec->tenth = __builtin_bswap16(pRec->tenth);
    return (u16 *)&pRec->first;
}

void fclNopWithArg(s64 arg)
{
}

u16 *fclSwapEndianShortBlock(fclShortBlock *pBlock)
{
    pBlock->first = __builtin_bswap16(pBlock->first);
    pBlock->second = __builtin_bswap16(pBlock->second);
    pBlock->third = __builtin_bswap16(pBlock->third);
    pBlock->fourth = __builtin_bswap16(pBlock->fourth);
    pBlock->fifth = __builtin_bswap16(pBlock->fifth);
    pBlock->sixth = __builtin_bswap16(pBlock->sixth);
    pBlock->seventh = __builtin_bswap16(pBlock->seventh);
    pBlock->eighth = __builtin_bswap16(pBlock->eighth);
    pBlock->ninth = __builtin_bswap16(pBlock->ninth);
    pBlock->tenth = __builtin_bswap16(pBlock->tenth);
    pBlock->eleventh = __builtin_bswap16(pBlock->eleventh);
    pBlock->twelfth = __builtin_bswap16(pBlock->twelfth);
    pBlock->thirteenth = __builtin_bswap16(pBlock->thirteenth);
    pBlock->fourteenth = __builtin_bswap16(pBlock->fourteenth);
    pBlock->fifteenth = __builtin_bswap16(pBlock->fifteenth);
    pBlock->sixteenth = __builtin_bswap16(pBlock->sixteenth);
    pBlock->seventeenth = __builtin_bswap16(pBlock->seventeenth);
    pBlock->eighteenth = __builtin_bswap16(pBlock->eighteenth);
    pBlock->nineteenth = __builtin_bswap16(pBlock->nineteenth);
    pBlock->twentieth = __builtin_bswap16(pBlock->twentieth);
    pBlock->twentyFirst = __builtin_bswap16(pBlock->twentyFirst);
    pBlock->twentySecond = __builtin_bswap16(pBlock->twentySecond);
    pBlock->twentyThird = __builtin_bswap16(pBlock->twentyThird);
    return (u16 *)&pBlock->first;
}

u16 *fclSwapEndianShortTriple(fclShortTriple * a0)
{
    a0->x = __builtin_bswap16(a0->x);
    a0->y = __builtin_bswap16(a0->y);
    a0->z = __builtin_bswap16(a0->z);
    return (u16 *)&a0->x;
}

u16 *fclSwapEndianShort(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

INCLUDE_ASM(fclSwapEndianShortList);
INCLUDE_ASM(fclSwapEndianShortListAlt);
u16 *fclSwapEndianShortTable(fclShortTable *pTable)
{
    pTable->tblType = __builtin_bswap16(pTable->tblType);
    pTable->tblSeq = __builtin_bswap16(pTable->tblSeq);
    pTable->tblId = __builtin_bswap16(pTable->tblId);
    pTable->tblHead = __builtin_bswap16(pTable->tblHead);
    pTable->tblCount = __builtin_bswap16(pTable->tblCount);
    pTable->tblTail = __builtin_bswap16(pTable->tblTail);
    pTable->tblFlags = __builtin_bswap16(pTable->tblFlags);
    pTable->tblLimit = __builtin_bswap16(pTable->tblLimit);
    pTable->tblRows = __builtin_bswap16(pTable->tblRows);
    pTable->tblMask = __builtin_bswap16(pTable->tblMask);
    pTable->tblCols = __builtin_bswap16(pTable->tblCols);
    pTable->tblShift = __builtin_bswap16(pTable->tblShift);
    pTable->tblBase = __builtin_bswap16(pTable->tblBase);
    pTable->tblScale = __builtin_bswap16(pTable->tblScale);
    pTable->tblStride = __builtin_bswap16(pTable->tblStride);
    pTable->tblOffset = __builtin_bswap16(pTable->tblOffset);
    pTable->tblMin = __builtin_bswap16(pTable->tblMin);
    pTable->tblSize = __builtin_bswap16(pTable->tblSize);
    pTable->tblMax = __builtin_bswap16(pTable->tblMax);
    pTable->tblAlign = __builtin_bswap16(pTable->tblAlign);
    pTable->tblMid = __builtin_bswap16(pTable->tblMid);
    pTable->tblTag = __builtin_bswap16(pTable->tblTag);
    return (u16 *)&pTable->tblType;
}

u16 *fclSwapEndianShortB(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *fclSwapEndianShortC(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *fclSwapEndianShortD(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *fclSwapEndianShortE(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *fclSwapEndianShortF(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *fclSwapEndianShortG(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *fclSwapEndianShortH(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

INCLUDE_ASM(fclSwapEndianShortStrided);
s64 fclSwapWordsOdd(void * a1)
{
    u16 *pHeader = (u16 *)a1;
    pHeader[1] = __builtin_bswap16(pHeader[1]);
    pHeader[3] = __builtin_bswap16(pHeader[3]);
    pHeader[5] = __builtin_bswap16(pHeader[5]);
    pHeader[7] = __builtin_bswap16(pHeader[7]);
    pHeader[9] = __builtin_bswap16(pHeader[9]);
    return (s64)a1;
}

u16 *fclByteSwapU16(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

INCLUDE_ASM(fclHeaderSwap);
u16 *fclTableSwap(fclTable *pTable)
{
    pTable->id = __builtin_bswap16(pTable->id);
    pTable->kind = __builtin_bswap16(pTable->kind);
    pTable->width = __builtin_bswap16(pTable->width);
    pTable->height = __builtin_bswap16(pTable->height);
    pTable->left = __builtin_bswap16(pTable->left);
    pTable->top = __builtin_bswap16(pTable->top);
    pTable->right = __builtin_bswap16(pTable->right);
    pTable->bottom = __builtin_bswap16(pTable->bottom);
    pTable->baseX = __builtin_bswap16(pTable->baseX);
    pTable->baseY = __builtin_bswap16(pTable->baseY);
    pTable->stepX = __builtin_bswap16(pTable->stepX);
    pTable->stepY = __builtin_bswap16(pTable->stepY);
    pTable->minX = __builtin_bswap16(pTable->minX);
    pTable->minY = __builtin_bswap16(pTable->minY);
    pTable->maxX = __builtin_bswap16(pTable->maxX);
    pTable->maxY = __builtin_bswap16(pTable->maxY);
    pTable->flags = __builtin_bswap16(pTable->flags);
    return (u16 *)&pTable->id;
}

u16 *fclByteSwapShortTriple(fclShortTriple * a0)
{
    a0->x = __builtin_bswap16(a0->x);
    a0->y = __builtin_bswap16(a0->y);
    a0->z = __builtin_bswap16(a0->z);
    return (u16 *)&a0->x;
}

INCLUDE_ASM(fclShortPairSwap);
INCLUDE_ASM(fclShortPairSwapAlt);
u16 *fclMixedWideSwap(fclEndianMixedRecord *pRec)
{
    pRec->offset = __builtin_bswap32(pRec->offset);
    pRec->size = __builtin_bswap32(pRec->size);
    pRec->kind = __builtin_bswap16(pRec->kind);
    pRec->count = __builtin_bswap16(pRec->count);
    pRec->index = __builtin_bswap16(pRec->index);
    return (u16 *)&pRec->kind;
}
