#include "include_asm.h"
#include "app/battle/btlGet.h"

s32 btlGetFlagOff()
{
    return false;
}


s32 btlGetCountZero()
{
    return false;
}


s32 btlGetStateNone()
{
    return false;
}


s32 btlGetKindNone()
{
    return false;
}


s32 btlGetIndexNone()
{
    return false;
}


u32 btlPassThroughU32(s32 a1, s32 a2, s32 a3, u32 value)
{
    return value;
}

void btlOnExitNoop(s64 arg)
{
}

s64 btlIsAvailable()
{
    return 1;
}

s32 btlGetInvalidId(void)
{
    return -1;
}


s32 btlGetFormationNone()
{
    return false;
}


s32 btlGetInvalidCollisionType(void)
{
    return -1;
}


void btlOnDrawNoop(s64 arg)
{
}

s32 btlGetModeNone()
{
    return false;
}


s64 btlIsVisible()
{
    return 1;
}

s64 btlIsEnabledAlways()
{
    return 1;
}

s32 btlGetSlotNone()
{
    return false;
}


s32 btlGetUnitNone()
{
    return false;
}


void btlOnUpdateNoop(s64 arg)
{
}

s32 btlGetResultNone()
{
    return false;
}


void btlNoopThis(s64 arg)
{
}
