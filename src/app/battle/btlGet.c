#include "include_asm.h"
#include "app/battle/btlGet.h"

#ifdef NON_MATCHING
// 1/2 words differ
s64 btlGetFlagOff(void)
{
    return 0;
}
#else
INCLUDE_ASM(btlGetFlagOff);
#endif

#ifdef NON_MATCHING
// 1/2 words differ
s64 btlGetCountZero(void)
{
    return 0;
}
#else
INCLUDE_ASM(btlGetCountZero);
#endif

#ifdef NON_MATCHING
// 1/2 words differ
s64 btlGetStateNone(void)
{
    return 0;
}
#else
INCLUDE_ASM(btlGetStateNone);
#endif

#ifdef NON_MATCHING
// 1/2 words differ
s64 btlGetKindNone(void)
{
    return 0;
}
#else
INCLUDE_ASM(btlGetKindNone);
#endif

#ifdef NON_MATCHING
// 1/2 words differ
s64 btlGetIndexNone(void)
{
    return 0;
}
#else
INCLUDE_ASM(btlGetIndexNone);
#endif

INCLUDE_ASM(btlPassThroughU32);

void btlOnExitNoop(s64 arg)
{
}

s64 btlIsAvailable()
{
    return 1;
}

#ifdef NON_MATCHING
// 1/2 words differ
s64 btlGetInvalidId(void)
{
    return -1;
}
#else
INCLUDE_ASM(btlGetInvalidId);
#endif

#ifdef NON_MATCHING
// 1/2 words differ
s64 btlGetFormationNone(void)
{
    return 0;
}
#else
INCLUDE_ASM(btlGetFormationNone);
#endif

#ifdef NON_MATCHING
// 1/2 words differ
s64 btlGetInvalidCollisionType(void)
{
    return -1;
}
#else
INCLUDE_ASM(btlGetInvalidCollisionType);
#endif

void btlOnDrawNoop(s64 arg)
{
}

#ifdef NON_MATCHING
// 1/2 words differ
s64 btlGetModeNone(void)
{
    return 0;
}
#else
INCLUDE_ASM(btlGetModeNone);
#endif

s64 btlIsVisible()
{
    return 1;
}

s64 btlIsEnabledAlways()
{
    return 1;
}

#ifdef NON_MATCHING
// 1/2 words differ
s64 btlGetSlotNone(void)
{
    return 0;
}
#else
INCLUDE_ASM(btlGetSlotNone);
#endif

#ifdef NON_MATCHING
// 1/2 words differ
s64 btlGetUnitNone(void)
{
    return 0;
}
#else
INCLUDE_ASM(btlGetUnitNone);
#endif

void btlOnUpdateNoop(s64 arg)
{
}

#ifdef NON_MATCHING
// 1/2 words differ
s64 btlGetResultNone(void)
{
    return 0;
}
#else
INCLUDE_ASM(btlGetResultNone);
#endif

void btlNoopThis(s64 arg)
{
}
