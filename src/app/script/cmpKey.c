#include "include_asm.h"
#include "app/script/cmpKey.h"
#include "app/field/fldSwap.h"
#include "app/camp/cmpDraw.h"
#include "app/camp/cmpDrawHelp.h"
#include "app/event/evtTask.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(fclPersonaLvUpTaskUpdate);
INCLUDE_ASM(fclMenuTaskDestroyAndSetFlag);
INCLUDE_ASM(scrCommand_START_PC_LEVEL_UP);
INCLUDE_ASM(cmpKeyHelpGetText);
INCLUDE_ASM(cmpKeyHelpGetButtonMask);
#ifdef NON_MATCHING
// 4/10 words differ
s32 cmpKeyHelpIsIdInSet(s64 a1)
{
    s32 inSet = ((1 << a1) & 0x100001C0) ? 1 : 0;
    if ((u32)a1 > 0x1C)
        inSet = 0;
    return inSet;
}

#else
INCLUDE_ASM(cmpKeyHelpIsIdInSet);
#endif

INCLUDE_ASM(cmpConfigIsPcMenu);
INCLUDE_ASM(fldMessageSetTaskUpdate);
INCLUDE_ASM(fldMessageSetTaskDestroy);
INCLUDE_ASM(cmpMenuDrawBlackFill);
s64 cmpMenuDrawResetNoColor(void)
{
    cmpDrawResetStateCurrentPrio();
    return cmpKeyHelpUpdate(0);
}

u16 *fldBeShortIntRecordSwap(fldBeShortIntRecord *a0)
{
    a0->posZ = __builtin_bswap32(a0->posZ);
    a0->posX = __builtin_bswap16(a0->posX);
    a0->posY = __builtin_bswap16(a0->posY);
    a0->speed = __builtin_bswap16(a0->speed);
    a0->minRange = __builtin_bswap16(a0->minRange);
    a0->maxRange = __builtin_bswap16(a0->maxRange);
    a0->timer = __builtin_bswap32(a0->timer);
    return (u16 *)&a0->posX;
}

s64 fldBeIntRecordSwap(fldBeIntRecord *a0)
{
    a0->value = __builtin_bswap32(a0->value);
    return (s64)a0;
}

u16 *fldBeShortSwap(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *fldBe16TenSwap(fldBe16Ten *a0)
{
    a0->posX = __builtin_bswap16(a0->posX);
    a0->posY = __builtin_bswap16(a0->posY);
    a0->posZ = __builtin_bswap16(a0->posZ);
    a0->rotX = __builtin_bswap16(a0->rotX);
    a0->rotY = __builtin_bswap16(a0->rotY);
    a0->rotZ = __builtin_bswap16(a0->rotZ);
    a0->scaleX = __builtin_bswap16(a0->scaleX);
    a0->scaleY = __builtin_bswap16(a0->scaleY);
    a0->scaleZ = __builtin_bswap16(a0->scaleZ);
    a0->weight = __builtin_bswap16(a0->weight);
    return (u16 *)&a0->posX;
}

u16 *fldBe16QuadSwap(fldBe16Quad *a0)
{
    a0->mode = __builtin_bswap16(a0->mode);
    a0->enabled = __builtin_bswap16(a0->enabled);
    a0->state = __builtin_bswap16(a0->state);
    a0->ready = __builtin_bswap16(a0->ready);
    return (u16 *)&a0->mode;
}
