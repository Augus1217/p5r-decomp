#include "include_asm.h"
#include "app/battle/btlGet.h"

#ifdef NON_MATCHING
// 1/2 words differ
s32 btlGetFlagOff(void)
{
    return 0;
}

#else
s32 btlGetFlagOff()
{
    return false;
}

#endif

#ifdef NON_MATCHING
// 1/2 words differ
s32 btlGetCountZero(void)
{
    return 0;
}

#else
s32 btlGetCountZero()
{
    return false;
}

#endif

#ifdef NON_MATCHING
// 1/2 words differ
s32 btlGetStateNone(void)
{
    return 0;
}

#else
s32 btlGetStateNone()
{
    return false;
}

#endif

#ifdef NON_MATCHING
// 1/2 words differ
s32 btlGetKindNone(void)
{
    return 0;
}

#else
s32 btlGetKindNone()
{
    return false;
}

#endif

#ifdef NON_MATCHING
// 1/2 words differ
s32 btlGetIndexNone(void)
{
    return 0;
}

#else
s32 btlGetIndexNone()
{
    return false;
}

#endif

#ifdef NON_MATCHING
// 1/2 words differ
s64 btlPassThroughU32(s64 a1, s64 a2, s64 a3, s64 a4)
{
    return (u32)a4;
}
#else
INCLUDE_ASM(btlPassThroughU32);
#endif

void btlOnExitNoop(s64 arg)
{
}

s64 btlIsAvailable()
{
    return 1;
}

#ifdef NON_MATCHING
// 1/2 words differ
s32 btlGetInvalidId(void)
{
    return -1;
}

#else
s32 btlGetInvalidId(void)
{
    return -1;
}

#endif

#ifdef NON_MATCHING
// 1/2 words differ
s32 btlGetFormationNone(void)
{
    return 0;
}

#else
s32 btlGetFormationNone()
{
    return false;
}

#endif

#ifdef NON_MATCHING
// 1/2 words differ
s32 btlGetInvalidCollisionType(void)
{
    return -1;
}

#else
s32 btlGetInvalidCollisionType(void)
{
    return -1;
}

#endif

void btlOnDrawNoop(s64 arg)
{
}

#ifdef NON_MATCHING
// 1/2 words differ
s32 btlGetModeNone(void)
{
    return 0;
}

#else
s32 btlGetModeNone()
{
    return false;
}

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
s32 btlGetSlotNone(void)
{
    return 0;
}

#else
s32 btlGetSlotNone()
{
    return false;
}

#endif

#ifdef NON_MATCHING
// 1/2 words differ
s32 btlGetUnitNone(void)
{
    return 0;
}

#else
s32 btlGetUnitNone()
{
    return false;
}

#endif

void btlOnUpdateNoop(s64 arg)
{
}

#ifdef NON_MATCHING
// 1/2 words differ
s32 btlGetResultNone(void)
{
    return 0;
}

#else
s32 btlGetResultNone()
{
    return false;
}

#endif

void btlNoopThis(s64 arg)
{
}
