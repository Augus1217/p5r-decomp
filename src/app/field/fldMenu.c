#include "include_asm.h"
#include "app/field/fldMenu.h"
#include "app/field/fldSwap.h"

INCLUDE_ASM(fldMenuFlagGet);
INCLUDE_ASM(fldCrowdTextureGet);
INCLUDE_ASM(fldSceneObjectGet);
INCLUDE_ASM(fldFlareDataGet);
INCLUDE_ASM(fldFieldFlagGet);
u16 *fldRecordHeaderEndianSwap(fldRecordHeader *pHeader)
{
    pHeader->count = __builtin_bswap16(pHeader->count);
    pHeader->type = __builtin_bswap16(pHeader->type);
    pHeader->flags = __builtin_bswap16(pHeader->flags);
    pHeader->size = __builtin_bswap32(pHeader->size);
    return (u16 *)&pHeader->count;
}

u16 *fldShortVectorEndianSwap(fldShortVector *pVec)
{
    pVec->x = __builtin_bswap16(pVec->x);
    pVec->y = __builtin_bswap16(pVec->y);
    pVec->z = __builtin_bswap16(pVec->z);
    return (u16 *)&pVec->x;
}

u32 *fldWordEndianSwap(u32 * result)
{
    *result = __builtin_bswap32(*result);
    return result;
}

u16 *fldHalfwordEndianSwap(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

INCLUDE_ASM(fldBlockEndianSwap);
INCLUDE_ASM(fldTableEndianSwap);
u16 *fldEventRecordEndianSwap(fldEventRecord *pRecord)
{
    pRecord->time = __builtin_bswap32(pRecord->time);
    pRecord->value = __builtin_bswap32(pRecord->value);
    pRecord->id = __builtin_bswap32(pRecord->id);
    pRecord->param = __builtin_bswap32(pRecord->param);
    pRecord->kind = __builtin_bswap16(pRecord->kind);
    pRecord->flags = __builtin_bswap16(pRecord->flags);
    pRecord->count = __builtin_bswap16(pRecord->count);
    pRecord->index = __builtin_bswap16(pRecord->index);
    return (u16 *)&pRecord->kind;
}

INCLUDE_ASM(fldSpawnTableEndianSwap);
INCLUDE_ASM(fldSmallBlockEndianSwap);
INCLUDE_ASM(fldAreaRecordEndianSwap);
INCLUDE_ASM(fldActorRecordEndianSwap);
INCLUDE_ASM(fldScriptRecordEndianSwap);
