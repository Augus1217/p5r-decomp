#include "include_asm.h"
#include "app/battle/btlAnimationBoss_0x0C9.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN3btl9animation10Boss_0x0C9D0Ev);
bool btl::animation::Boss_0x0C9::CanAct()
{
    if (AnimationGetFirstValue() == 0 || AnimationGetFirstValue() == 2 || AnimationGetFirstValue() == 21 || IsDeath())
    {
        return true;
    }
    return IsProvoke();
}

#ifdef NON_MATCHING
// 6/13 words differ
s64 btl::animation::Boss_0x0C9::IsStateInMask()
{
    u32 no = AnimationGetNo();
    if (no <= 24)
    {
        return (0x1200007u >> no) & 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 6/13 words differ
s64 btl::animation::Boss_0x0C9::IsStateInMask()
{
    u32 no = AnimationGetNo();
    if (no <= 24)
    {
        return (0x1200007u >> no) & 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 6/13 words differ
s64 btl::animation::Boss_0x0C9::IsStateInMask()
{
    u32 no = AnimationGetNo();
    if (no > 24)
    {
        return 0;
    }
    u32 mask = 0x1200007u;
    return (mask >> no) & 1;
}
#else
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0C913IsStateInMaskEv);
#endif

#endif

#endif

INCLUDE_ASM(_ZN3btl9animation10Boss_0x0C911StartMotionEcceee);
#ifdef NON_MATCHING
// 1/29 words differ
s64 btl::animation::Boss_0x0C9::IsIdle()
{
    bool flag = datGetFlag(0x30000012);
    s32 first = AnimationGetFirstValue();
    if (flag)
    {
        if (first == 0 || AnimationGetFirstValue() == 2)
        {
            return 1;
        }
    }
    else if (first == 0)
    {
        return 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 1/29 words differ
s64 btl::animation::Boss_0x0C9::IsIdle()
{
    bool flag = datGetFlag(0x30000012);
    s32 first = AnimationGetFirstValue();
    if (flag)
    {
        if (first == 0 || AnimationGetFirstValue() == 2)
        {
            return 1;
        }
    }
    else if (first == 0)
    {
        return 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 1/29 words differ
s64 btl::animation::Boss_0x0C9::IsIdle()
{
    bool flag = datGetFlag(0x30000012);
    s32 first = AnimationGetFirstValue();
    if (flag)
    {
        if (first == 0 || AnimationGetFirstValue() == 2)
        {
            return 1;
        }
    }
    else if (first == 0)
    {
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0C96IsIdleEv);
#endif

#endif

#endif

INCLUDE_ASM(_ZN3btl9animation10Boss_0x0C918StartMotionNoBlendEbbfff);
char btl::animation::Boss_0x0C9::IsStandby()
{
    return 0;
}

#ifdef NON_MATCHING
// 1/2 words differ
bool btl::animation::Boss_0x0C9::HasDeathMotion()
{
    return false;
}

#else
bool btl::animation::Boss_0x0C9::HasDeathMotion()
{
    return false;
}

#endif

INCLUDE_ASM(_ZN3btl9animation10Boss_0x0C918StartMotionDefaultEbb);
#ifdef NON_MATCHING
// 9/9 words differ
bool btl::animation::Boss_0x0C9::IsDamaged()
{
    return IsIdle();
}

#else
#ifdef NON_MATCHING
// 9/9 words differ
bool btl::animation::Boss_0x0C9::IsDamaged()
{
    return IsIdle();
}
#else
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0C99IsDamagedEv);
#endif

#endif
