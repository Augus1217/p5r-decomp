#include "include_asm.h"
#include "app/facility/fclRecord.h"

void fclRecordSwapEndianA(fclEndianRecord *pRecord)
{
    pRecord->id = __builtin_bswap32(pRecord->id);
    pRecord->size = __builtin_bswap32(pRecord->size);
    pRecord->count = __builtin_bswap16(pRecord->count);
    pRecord->index = __builtin_bswap16(pRecord->index);
}

void fclRecordSwapEndianB(fclEndianRecord *pRecord)
{
    pRecord->id = __builtin_bswap32(pRecord->id);
    pRecord->size = __builtin_bswap32(pRecord->size);
    pRecord->count = __builtin_bswap16(pRecord->count);
    pRecord->index = __builtin_bswap16(pRecord->index);
}

void fclRecordSwapEndianC(fclEndianRecord *pRecord)
{
    pRecord->id = __builtin_bswap32(pRecord->id);
    pRecord->size = __builtin_bswap32(pRecord->size);
    pRecord->count = __builtin_bswap16(pRecord->count);
    pRecord->index = __builtin_bswap16(pRecord->index);
}

void fclRecordSwapEndianD(fclEndianRecord *pRecord)
{
    pRecord->id = __builtin_bswap32(pRecord->id);
    pRecord->size = __builtin_bswap32(pRecord->size);
    pRecord->count = __builtin_bswap16(pRecord->count);
    pRecord->index = __builtin_bswap16(pRecord->index);
}

void fclRecordSwapEndianE(fclEndianRecord *pRecord)
{
    pRecord->id = __builtin_bswap32(pRecord->id);
    pRecord->size = __builtin_bswap32(pRecord->size);
    pRecord->count = __builtin_bswap16(pRecord->count);
    pRecord->index = __builtin_bswap16(pRecord->index);
}

void fclRecordSwapEndianF(fclEndianRecord *pRecord)
{
    pRecord->id = __builtin_bswap32(pRecord->id);
    pRecord->size = __builtin_bswap32(pRecord->size);
    pRecord->count = __builtin_bswap16(pRecord->count);
    pRecord->index = __builtin_bswap16(pRecord->index);
}

void fclRecordSwapEndianG(fclEndianRecord *pRecord)
{
    pRecord->id = __builtin_bswap32(pRecord->id);
    pRecord->size = __builtin_bswap32(pRecord->size);
    pRecord->count = __builtin_bswap16(pRecord->count);
    pRecord->index = __builtin_bswap16(pRecord->index);
}

void fclRecordSwapEndianH(fclEndianRecord *pRecord)
{
    pRecord->id = __builtin_bswap32(pRecord->id);
    pRecord->size = __builtin_bswap32(pRecord->size);
    pRecord->count = __builtin_bswap16(pRecord->count);
    pRecord->index = __builtin_bswap16(pRecord->index);
}
