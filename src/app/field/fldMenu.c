#include "include_asm.h"
#include "app/field/fldMenu.h"
#include "app/field/fldSwap.h"

INCLUDE_ASM(fldMenuFlagGet);
INCLUDE_ASM(fldCrowdTextureGet);
INCLUDE_ASM(fldSceneObjectGet);
INCLUDE_ASM(fldFlareDataGet);
INCLUDE_ASM(fldFieldFlagGet);
u16 *fldRecordHeaderEndianSwap(fldRecordHeader *a0)
{
    a0->count = __builtin_bswap16(a0->count);
    a0->type = __builtin_bswap16(a0->type);
    a0->flags = __builtin_bswap16(a0->flags);
    a0->size = __builtin_bswap32(a0->size);
    return (u16 *)&a0->count;
}

u16 *fldShortVectorEndianSwap(fldShortVector *a0)
{
    a0->x = __builtin_bswap16(a0->x);
    a0->y = __builtin_bswap16(a0->y);
    a0->z = __builtin_bswap16(a0->z);
    return (u16 *)&a0->x;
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
u16 *fldEventRecordEndianSwap(fldEventRecord *a0)
{
    a0->time = __builtin_bswap32(a0->time);
    a0->value = __builtin_bswap32(a0->value);
    a0->id = __builtin_bswap32(a0->id);
    a0->param = __builtin_bswap32(a0->param);
    a0->kind = __builtin_bswap16(a0->kind);
    a0->flags = __builtin_bswap16(a0->flags);
    a0->count = __builtin_bswap16(a0->count);
    a0->index = __builtin_bswap16(a0->index);
    return (u16 *)&a0->kind;
}

INCLUDE_ASM(fldSpawnTableEndianSwap);
INCLUDE_ASM(fldSmallBlockEndianSwap);
INCLUDE_ASM(fldAreaRecordEndianSwap);
INCLUDE_ASM(fldActorRecordEndianSwap);
INCLUDE_ASM(fldScriptRecordEndianSwap);
