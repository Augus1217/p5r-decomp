#include "include_asm.h"
#include "app/battle/btlGet.h"

INCLUDE_ASM(btlGetFlagOff);
INCLUDE_ASM(btlGetCountZero);
INCLUDE_ASM(btlGetStateNone);
INCLUDE_ASM(btlGetKindNone);
INCLUDE_ASM(btlGetIndexNone);
INCLUDE_ASM(btlPassThroughU32);

void btlOnExitNoop(s64 arg)
{
}

s64 btlIsAvailable()
{
    return 1;
}

INCLUDE_ASM(btlGetInvalidId);
INCLUDE_ASM(btlGetFormationNone);
INCLUDE_ASM(btlGetInvalidCollisionType);

void btlOnDrawNoop(s64 arg)
{
}

INCLUDE_ASM(btlGetModeNone);

s64 btlIsVisible()
{
    return 1;
}

s64 btlIsEnabledAlways()
{
    return 1;
}

INCLUDE_ASM(btlGetSlotNone);
INCLUDE_ASM(btlGetUnitNone);

void btlOnUpdateNoop(s64 arg)
{
}

INCLUDE_ASM(btlGetResultNone);

void btlNoopThis(s64 arg)
{
}
